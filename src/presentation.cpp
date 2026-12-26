#include "runtime_timing.hpp"
#include "presentation.hpp"
#include "port_config.hpp"
#include "native_controllers.hpp"
#include <memory>
#include <unordered_map>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <atomic>
#include <mutex>
#include <thread>
#include <vector>
#ifdef _WIN32
#define NOMINMAX
#include <windows.h>
#include <d3d9.h>
#endif
namespace rr {
namespace {
struct PresentationFramebuffer {
    SDL_Texture* texture = nullptr;
    int width = 0, height = 0;
    ~PresentationFramebuffer() { if (texture) SDL_DestroyTexture(texture); }
};
std::unordered_map<SDL_Renderer*, std::unique_ptr<PresentationFramebuffer>> framebuffers;
}
SDL_RendererLogicalPresentation presentation_mode(SDL_Renderer* renderer) {
    SDL_RendererLogicalPresentation mode;
    SDL_GetRenderLogicalPresentation(renderer, nullptr, nullptr, &mode);
    return SDL_RendererLogicalPresentation(SDL_GetNumberProperty(SDL_GetRendererProperties(renderer),
                                                                  "rr.presentation.mode", mode));
}
bool presentation_set_logical(SDL_Renderer* renderer, int width, int height,
                              SDL_RendererLogicalPresentation mode) {
    SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.presentation.mode", mode);
    // Composition maps logical coordinates onto the selected native target.
    // Integer/fit/stretch apply only when presenting that target to the window.
    const auto internal = framebuffers.count(renderer) ? SDL_LOGICAL_PRESENTATION_STRETCH : mode;
    return SDL_SetRenderLogicalPresentation(renderer, width, height, internal);
}
bool presentation_framebuffer(SDL_Renderer* renderer, int width, int height) {
    if (width <= 0 || height <= 0) return SDL_SetError("Invalid presentation framebuffer size");
    auto& frame = framebuffers[renderer];
    if (!frame) frame = std::make_unique<PresentationFramebuffer>();
    if (!frame->texture || frame->width != width || frame->height != height) {
        SDL_Texture* texture = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_ARGB8888,
                                                 SDL_TEXTUREACCESS_TARGET, width, height);
        if (!texture) return false;
        int lw = 0, lh = 0;
        SDL_RendererLogicalPresentation mode;
        SDL_GetRenderLogicalPresentation(renderer, &lw, &lh, &mode);
        mode = presentation_mode(renderer);
        SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.presentation.mode", mode);
        if (!SDL_SetRenderTarget(renderer, texture)) { SDL_DestroyTexture(texture); return false; }
        if (frame->texture) SDL_DestroyTexture(frame->texture);
        frame->texture = texture;
        frame->width = width;
        frame->height = height;
        SDL_SetTextureBlendMode(texture, SDL_BLENDMODE_NONE);
        SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);
        if (!SDL_SetRenderLogicalPresentation(renderer, lw, lh, SDL_LOGICAL_PRESENTATION_STRETCH)) return false;
    } else if (SDL_GetRenderTarget(renderer) != frame->texture) {
        if (!SDL_SetRenderTarget(renderer, frame->texture)) return false;
    }
    SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.framebuffer.width", width);
    SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.framebuffer.height", height);
    return true;
}
SDL_FRect presentation_rectangle(int w, int h, int nw, int nh, SDL_RendererLogicalPresentation mode) {
    float factor = std::min(float(w) / nw, float(h) / nh);
    if (mode == SDL_LOGICAL_PRESENTATION_INTEGER_SCALE && factor >= 1) factor = std::floor(factor);
    float dw = mode == SDL_LOGICAL_PRESENTATION_STRETCH ? float(w) : nw * factor;
    float dh = mode == SDL_LOGICAL_PRESENTATION_STRETCH ? float(h) : nh * factor;
    return {(w - dw) / 2, (h - dh) / 2, dw, dh};
}
namespace {
SDL_FRect framebuffer_destination(SDL_Renderer* renderer, int w, int h, int fw, int fh,
                                  SDL_RendererLogicalPresentation mode) {
    const bool inset = SDL_GetBooleanProperty(SDL_GetRendererProperties(renderer), "rr.presentation.inset", false);
    auto rect = presentation_rectangle(w, h, fw * (inset ? 2 : 1), fh * (inset ? 2 : 1), mode);
    if (inset) { rect.x += rect.w / 4; rect.y += rect.h / 4; rect.w /= 2; rect.h /= 2; }
    return rect;
}
}
bool presentation_coordinates_from_window(SDL_Renderer* renderer, float x, float y, float* rx, float* ry) {
    const auto props = SDL_GetRendererProperties(renderer);
    const int fw = int(SDL_GetNumberProperty(props, "rr.framebuffer.width", 0));
    const int fh = int(SDL_GetNumberProperty(props, "rr.framebuffer.height", 0));
    if (fw <= 0 || fh <= 0) return SDL_RenderCoordinatesFromWindow(renderer, x, y, rx, ry);
    int lw = 0, lh = 0, w = 0, h = 0, ww = 0, wh = 0;
    SDL_RendererLogicalPresentation mode;
    SDL_GetRenderLogicalPresentation(renderer, &lw, &lh, &mode);
    if (lw < 2 || lh < 2) return SDL_RenderCoordinatesFromWindow(renderer, x, y, rx, ry);
    SDL_GetWindowSizeInPixels(SDL_GetRenderWindow(renderer), &w, &h);
    SDL_GetWindowSize(SDL_GetRenderWindow(renderer), &ww, &wh);
    auto rect = framebuffer_destination(renderer, w, h, fw, fh, presentation_mode(renderer));
    if (ww <= 0 || wh <= 0 || rect.w <= 0 || rect.h <= 0) return false;
    if (rx) *rx = (x * w / ww - rect.x) * lw / rect.w;
    if (ry) *ry = (y * h / wh - rect.y) * lh / rect.h;
    return true;
}
SDL_Surface* read_presentation_frame(SDL_Renderer* renderer) {
    int w = 0, h = 0;
    SDL_RendererLogicalPresentation mode;
    SDL_GetRenderLogicalPresentation(renderer, &w, &h, &mode);
    SDL_Rect viewport;
    SDL_GetRenderViewport(renderer, &viewport);
    const bool viewport_set = SDL_RenderViewportSet(renderer);
    float sx = 1, sy = 1;
    SDL_GetRenderScale(renderer, &sx, &sy);
    SDL_FlushRenderer(renderer);
    SDL_SetRenderLogicalPresentation(renderer, 0, 0, SDL_LOGICAL_PRESENTATION_DISABLED);
    SDL_SetRenderViewport(renderer, nullptr);
    SDL_Surface* surface = SDL_RenderReadPixels(renderer, nullptr);
    SDL_SetRenderLogicalPresentation(renderer, w, h, mode);
    SDL_SetRenderScale(renderer, sx, sy);
    SDL_SetRenderViewport(renderer, viewport_set ? &viewport : nullptr);
    return surface;
}
#ifdef _WIN32
namespace {
struct Backend {
    struct Frame {
        int width = 0, height = 0;
        float left = 0, top = 0, right = 0, bottom = 0;
        bool smooth = false;
        std::vector<uint32_t> pixels;
    };
    HWND hwnd = nullptr;
    std::thread worker;
    std::atomic<bool> stopping{false}, failed{false};
    std::atomic<HRESULT> failure_code{D3D_OK};
    std::atomic<bool> worker_done{false}, reset_pending{false};
    std::mutex device_mutex;
    std::mutex mailbox;
    std::shared_ptr<const Frame> latest;
    bool producer_vsync = true;
    uint64_t producer_interval = 16'666'667, producer_next = 0;
    // Device creation/reset/final release stay on the HWND owner thread.
    // The worker owns normal upload/draw/Present calls; lifecycle calls exclude it.
    IDirect3D9* api = nullptr;
    IDirect3DDevice9* device = nullptr;
    IDirect3DDevice9Ex* device_ex = nullptr;
    IDirect3DTexture9* texture = nullptr;
    D3DPRESENT_PARAMETERS parameters{};
    int texture_w = 0, texture_h = 0;
    bool present_pending = false;
    ~Backend() {
        stopping = true;
        if (worker.joinable()) {
            while (!worker_done) { SDL_PumpEvents(); SDL_Delay(1); }
            worker.join();
        }
        release_texture();
        if (device) device->Release();
        if (api) api->Release();
    }
    void release_texture() {
        if (texture && device) device->SetTexture(0, nullptr);
        if (texture) texture->Release();
        texture = nullptr;
        texture_w = texture_h = 0;
    }
    HRESULT reset(int w, int h) {
        RuntimeTiming timing("presentation.dx9.reset");
        present_pending = false;
        release_texture();
        auto requested = parameters;
        requested.BackBufferWidth = UINT(w);
        requested.BackBufferHeight = UINT(h);
        requested.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
        // Reset/ResetEx mutate their in/out structure, including zeroing its
        // dimensions. Preserve the requested dimensions for the resize test.
        auto result = requested;
        const HRESULT hr = device_ex ? device_ex->ResetEx(&result, nullptr) : device->Reset(&result);
        if (SUCCEEDED(hr)) parameters = requested;
        return hr;
    }
    bool create_device() {
        IDirect3D9Ex* extended = nullptr;
        // Diagnostic override also lets the fallback run on Ex-capable PCs.
        const bool legacy = SDL_GetHintBoolean("RR_DX9_LEGACY", false);
        if (!legacy && SUCCEEDED(Direct3DCreate9Ex(D3D_SDK_VERSION, &extended))) api = extended;
        else api = Direct3DCreate9(D3D_SDK_VERSION);
        if (!api) return false;
        RECT client{};
        GetClientRect(hwnd, &client);
        parameters.Windowed = TRUE;
        parameters.SwapEffect = D3DSWAPEFFECT_DISCARD;
        parameters.hDeviceWindow = hwnd;
        parameters.BackBufferFormat = D3DFMT_UNKNOWN;
        parameters.BackBufferWidth = UINT(std::max<LONG>(client.right, 1));
        parameters.BackBufferHeight = UINT(std::max<LONG>(client.bottom, 1));
        parameters.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
        DWORD flags = D3DCREATE_HARDWARE_VERTEXPROCESSING | D3DCREATE_FPU_PRESERVE |
                      D3DCREATE_MULTITHREADED | D3DCREATE_NOWINDOWCHANGES;
        const auto create = [&](DWORD behavior) {
            auto requested = parameters;
            if (!extended)
                return api->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, hwnd, behavior, &requested, &device);
            const HRESULT hr = extended->CreateDeviceEx(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, hwnd,
                behavior, &requested, nullptr, &device_ex);
            device = device_ex;
            return hr;
        };
        HRESULT hr = create(flags);
        if (FAILED(hr))
            hr = create(D3DCREATE_SOFTWARE_VERTEXPROCESSING | D3DCREATE_FPU_PRESERVE |
                        D3DCREATE_MULTITHREADED | D3DCREATE_NOWINDOWCHANGES);
        if (SUCCEEDED(hr) && device_ex) device_ex->SetMaximumFrameLatency(1);
        return SUCCEEDED(hr);
    }
    bool draw_failure(HRESULT result) {
        present_pending = false;
        if (result == D3DERR_DEVICELOST || result == D3DERR_DEVICENOTRESET) {
            reset_pending = true;
            return true;
        }
        failure_code = result;
        return false;
    }
    bool draw(const Frame& frame, bool upload, bool& consumed) {
        RECT client{};
        GetClientRect(hwnd, &client);
        if (client.right <= 0 || client.bottom <= 0) { SDL_Delay(10); return true; }
        if (int(parameters.BackBufferWidth) != client.right || int(parameters.BackBufferHeight) != client.bottom) {
            reset_pending = true;
            return true;
        }
        if (!present_pending) {
            if (!texture || texture_w != frame.width || texture_h != frame.height) {
                release_texture();
                texture_w = frame.width; texture_h = frame.height;
                const HRESULT hr = device->CreateTexture(UINT(texture_w), UINT(texture_h), 1, D3DUSAGE_DYNAMIC,
                        D3DFMT_A8R8G8B8, D3DPOOL_DEFAULT, &texture, nullptr);
                if (FAILED(hr)) return draw_failure(hr);
                upload = true;
            }
            if (upload) {
                RuntimeTiming timing("presentation.dx9.upload");
                D3DLOCKED_RECT locked{};
                const HRESULT hr = texture->LockRect(0, &locked, nullptr, D3DLOCK_DISCARD);
                if (FAILED(hr)) return draw_failure(hr);
                for (int y = 0; y < frame.height; ++y)
                    std::memcpy(static_cast<char*>(locked.pBits) + y * locked.Pitch,
                        frame.pixels.data() + size_t(y) * frame.width, size_t(frame.width) * 4);
                const HRESULT unlocked = texture->UnlockRect(0);
                if (FAILED(unlocked)) return draw_failure(unlocked);
            }
            struct Vertex { float x, y, z, rhw, u, v; };
            const Vertex vertices[] = {{frame.left, frame.top, 0, 1, 0, 0},
                {frame.right, frame.top, 0, 1, 1, 0}, {frame.left, frame.bottom, 0, 1, 0, 1},
                {frame.right, frame.bottom, 0, 1, 1, 1}};
            const HRESULT cleared = device->Clear(0, nullptr, D3DCLEAR_TARGET, 0, 1, 0);
            if (FAILED(cleared)) return draw_failure(cleared);
            const HRESULT begun = device->BeginScene();
            if (FAILED(begun)) return draw_failure(begun);
            device->SetRenderState(D3DRS_LIGHTING, FALSE);
            device->SetRenderState(D3DRS_ZENABLE, FALSE);
            device->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
            device->SetRenderState(D3DRS_ALPHABLENDENABLE, FALSE);
            device->SetTexture(0, texture);
            const auto filter = frame.smooth ? D3DTEXF_LINEAR : D3DTEXF_POINT;
            device->SetSamplerState(0, D3DSAMP_MINFILTER, filter);
            device->SetSamplerState(0, D3DSAMP_MAGFILTER, filter);
            device->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
            device->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
            device->SetFVF(D3DFVF_XYZRHW | D3DFVF_TEX1);
            const HRESULT hr = device->DrawPrimitiveUP(D3DPT_TRIANGLESTRIP, 2, vertices, sizeof(Vertex));
            const HRESULT ended = device->EndScene();
            if (FAILED(hr)) return draw_failure(hr);
            if (FAILED(ended)) return draw_failure(ended);
            present_pending = true;
            consumed = true;
        }
        RuntimeTiming timing("presentation.dx9.present");
        const HRESULT hr = device_ex ? device_ex->PresentEx(nullptr, nullptr, nullptr, nullptr, D3DPRESENT_DONOTWAIT)
                       : device->Present(nullptr, nullptr, nullptr, nullptr);
        if (hr == D3DERR_WASSTILLDRAWING) { timing.cancel(); return true; }
        present_pending = false;
        if (hr == D3D_OK) { RuntimeTiming accepted("presentation.dx9.present.accepted"); }
        if (hr == S_PRESENT_OCCLUDED) { SDL_Delay(10); return true; }
        if (hr == D3DERR_DEVICELOST || hr == S_PRESENT_MODE_CHANGED) {
            reset_pending = true;
            return true;
        }
        return SUCCEEDED(hr) || draw_failure(hr);
    }
    void run() {
        std::shared_ptr<const Frame> displayed;
        while (!stopping) {
            if (reset_pending) { SDL_Delay(1); continue; }
            std::shared_ptr<const Frame> frame;
            { std::lock_guard lock(mailbox); frame = latest; }
            if (!frame) { SDL_Delay(1); continue; }
            bool consumed = false;
            {
                std::lock_guard lock(device_mutex);
                if (reset_pending) continue;
                if (!draw(*frame, frame != displayed, consumed)) { failed = true; break; }
            }
            if (consumed) displayed = std::move(frame);
            // No frame cap or wait for a new game frame: repeat the newest
            // complete image as quickly as the swap chain accepts it.
            std::this_thread::yield();
        }
        worker_done = true;
    }
    bool initialize(SDL_Window* window) {
        hwnd = static_cast<HWND>(SDL_GetPointerProperty(SDL_GetWindowProperties(window),
            SDL_PROP_WINDOW_WIN32_HWND_POINTER, nullptr));
        if (!hwnd) return false;
        if (const auto* mode = SDL_GetCurrentDisplayMode(SDL_GetDisplayForWindow(window));
            mode && mode->refresh_rate > 0)
            producer_interval = uint64_t(1e9 / mode->refresh_rate);
        if (!create_device()) return false;
        SDL_SetBooleanProperty(SDL_GetWindowProperties(window), "rr.presentation.dx9ex", device_ex != nullptr);
        worker = std::thread([this] { run(); });
        return true;
    }
    void set_producer_vsync(bool enabled) {
        if (producer_vsync != enabled) {
            producer_vsync = enabled;
            producer_next = 0;
        }
    }
    bool present(SDL_Renderer* renderer) {
        if (failed) return SDL_SetError("Direct3D 9 presentation worker failed (0x%08lx)",
                                       static_cast<unsigned long>(failure_code.load()));
        RECT client{};
        GetClientRect(hwnd, &client);
        if (client.right <= 0 || client.bottom <= 0) return true;
        if (reset_pending) {
            std::lock_guard lock(device_mutex);
            // TestCooperativeLevel always returns S_OK for DX9Ex. Query
            // the Ex status only while recovering, never on the hot path.
            const HRESULT state = device_ex ? device_ex->CheckDeviceState(hwnd) : device->TestCooperativeLevel();
            if (state == D3DERR_DEVICELOST || state == S_PRESENT_OCCLUDED) {
                SDL_Delay(10);
                return true;
            }
            if (FAILED(state) && state != D3DERR_DEVICENOTRESET)
                return SDL_SetError("Direct3D 9 recovery failed (0x%08lx)", static_cast<unsigned long>(state));
            const HRESULT result = reset(client.right, client.bottom);
            if (FAILED(result)) {
                if (result == D3DERR_DEVICELOST || result == D3DERR_DEVICENOTRESET) return true;
                return SDL_SetError("Direct3D 9 reset failed (0x%08lx)", static_cast<unsigned long>(result));
            }
            reset_pending = false;
        }
        int logical_w = 640, logical_h = 480;
        SDL_RendererLogicalPresentation mode;
        SDL_GetRenderLogicalPresentation(renderer, &logical_w, &logical_h, &mode);
        mode = presentation_mode(renderer);
        // Read the game viewport, not a desktop-sized image with SDL's
        // presentation already baked in. D3D applies the output scale once.
        SDL_Surface* raw = SDL_RenderReadPixels(renderer, nullptr);
        if (!raw) return false;
        SDL_Surface* frame = SDL_ConvertSurface(raw, SDL_PIXELFORMAT_ARGB8888);
        SDL_DestroySurface(raw);
        if (!frame) return false;
        float left = -.5f, top = -.5f, right = float(client.right) - .5f, bottom = float(client.bottom) - .5f;
        if (logical_w > 0 && logical_h > 0 && mode != SDL_LOGICAL_PRESENTATION_DISABLED) {
            const auto props = SDL_GetRendererProperties(renderer);
            const int native_w = int(SDL_GetNumberProperty(props, "rr.framebuffer.width", logical_w));
            const int native_h = int(SDL_GetNumberProperty(props, "rr.framebuffer.height", logical_h));
            if (frame->w != native_w || frame->h != native_h) {
                auto* native = SDL_CreateSurface(native_w, native_h, SDL_PIXELFORMAT_ARGB8888);
                if (!native) {
                    SDL_DestroySurface(frame);
                    return false;
                }
                SDL_BlitSurfaceScaled(frame, nullptr, native, nullptr, SDL_SCALEMODE_NEAREST);
                SDL_DestroySurface(frame);
                frame = native;
            }
            auto rect = framebuffer_destination(renderer, client.right, client.bottom, native_w, native_h, mode);
            left = rect.x - .5f;
            top = rect.y - .5f;
            right = left + rect.w;
            bottom = top + rect.h;
        }
        SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.framebuffer.width", frame->w);
        SDL_SetNumberProperty(SDL_GetRendererProperties(renderer), "rr.framebuffer.height", frame->h);
        auto packet = std::make_shared<Frame>();
        packet->width = frame->w; packet->height = frame->h;
        packet->left = left; packet->top = top; packet->right = right; packet->bottom = bottom;
        packet->smooth = SDL_GetBooleanProperty(SDL_GetRendererProperties(renderer), "rr.presentation.smooth", false);
        packet->pixels.resize(size_t(frame->w) * frame->h);
        for (int y = 0; y < frame->h; ++y)
            std::memcpy(packet->pixels.data() + size_t(y) * frame->w,
                static_cast<const char*>(frame->pixels) + y * frame->pitch, size_t(frame->w) * 4);
        SDL_DestroySurface(frame);
        { std::lock_guard lock(mailbox); latest = std::move(packet); }
        if (producer_vsync) {
            const uint64_t now = SDL_GetTicksNS();
            if (producer_next > now) {
                RuntimeTiming timing("presentation.producer.wait");
                SDL_DelayPrecise(producer_next - now);
            }
            const uint64_t after = SDL_GetTicksNS();
            producer_next = std::max(producer_next + producer_interval, after);
        }
        return true;
    }
};
std::unordered_map<SDL_Renderer*, std::unique_ptr<Backend>> backends;
} // namespace
#endif
bool create_game_window_renderer(const char* title, int w, int h, SDL_WindowFlags flags, SDL_Window** window,
                                 SDL_Renderer** renderer) {
#ifdef _WIN32
    if (port_config().directx9 &&
        std::strcmp(SDL_GetCurrentVideoDriver() ? SDL_GetCurrentVideoDriver() : "", "dummy") != 0) {
        *window = SDL_CreateWindow(title, w, h, flags);
        if (!*window) return false;
        *renderer = SDL_CreateRenderer(*window, "software");
        if (!*renderer) {
            SDL_DestroyWindow(*window);
            *window = nullptr;
            return false;
        }
        controller_set_window(*window);
        auto backend = std::make_unique<Backend>();
        if (!backend->initialize(*window)) {
            SDL_DestroyRenderer(*renderer);
            SDL_DestroyWindow(*window);
            *renderer = nullptr;
            *window = nullptr;
            return SDL_SetError("Direct3D 9 device initialization failed");
        }
        backends[*renderer] = std::move(backend);
        SDL_Log("Presentation: Direct3D 9%s, independent worker, main window only",
                SDL_GetBooleanProperty(SDL_GetWindowProperties(*window), "rr.presentation.dx9ex", false) ? "Ex" : "");
        return true;
    }
#endif
    const bool ok = SDL_CreateWindowAndRenderer(title, w, h, flags, window, renderer);
    if (ok) controller_set_window(*window);
    return ok;
}
bool present_frame(SDL_Renderer* renderer) {
    RuntimeTiming timing("presentation.total");
#ifdef _WIN32
    auto it = backends.find(renderer);
    if (it != backends.end()) return it->second->present(renderer);
#endif
    const auto found = framebuffers.find(renderer);
    if (found != framebuffers.end()) {
        const auto& frame = *found->second;
        int w = 0, h = 0;
        SDL_RendererLogicalPresentation mode;
        SDL_GetRenderLogicalPresentation(renderer, nullptr, nullptr, &mode);
        mode = presentation_mode(renderer);
        SDL_FlushRenderer(renderer);
        if (!SDL_SetRenderTarget(renderer, nullptr)) return false;
        SDL_GetWindowSizeInPixels(SDL_GetRenderWindow(renderer), &w, &h);
        const auto rect = framebuffer_destination(renderer, w, h, frame.width, frame.height, mode);
        SDL_SetRenderLogicalPresentation(renderer, 0, 0, SDL_LOGICAL_PRESENTATION_DISABLED);
        SDL_SetRenderViewport(renderer, nullptr);
        SDL_SetRenderClipRect(renderer, nullptr);
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        const bool ok = SDL_RenderClear(renderer) &&
                        SDL_RenderTexture(renderer, frame.texture, nullptr, &rect) &&
                        SDL_RenderPresent(renderer);
        const bool restored = SDL_SetRenderTarget(renderer, frame.texture);
        return ok && restored;
    }

    return SDL_RenderPresent(renderer);
}
void destroy_game_renderer(SDL_Renderer* renderer) {
    SDL_SetRenderTarget(renderer, nullptr);
    framebuffers.erase(renderer);
#ifdef _WIN32
    backends.erase(renderer);
#endif
    SDL_DestroyRenderer(renderer);
}
void presentation_vsync(SDL_Renderer* renderer, int vsync) {
#ifdef _WIN32
    auto it = backends.find(renderer);
    if (it != backends.end()) {
        it->second->set_producer_vsync(vsync != 0);
        return;
    }
#endif
    SDL_SetRenderVSync(renderer, vsync);
}
void presentation_low_resolution(SDL_Renderer* renderer, bool low) {
    int lw = 640, lh = 480;
    SDL_GetRenderLogicalPresentation(renderer, &lw, &lh, nullptr);
    const int divisor = low ? 2 : 1;
    presentation_framebuffer(renderer, std::max(1, lw / divisor), std::max(1, lh / divisor));
}
bool uses_directx9(SDL_Renderer* renderer) {
#ifdef _WIN32
    return backends.find(renderer) != backends.end();
#else
    (void)renderer;
    return false;
#endif
}
} // namespace rr
