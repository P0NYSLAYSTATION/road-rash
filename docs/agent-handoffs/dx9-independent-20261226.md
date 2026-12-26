# Independent presenter and AI startup parity — December26,2026

Work E:/road-rash on port/plan33b-windows. Baseline270f20f. No subagents.
Continue whole-game parity and hitches without stopping after one fix. All race
tests level5. No menu/widescreen-only slices. No installer execution. Original
reference only E:/RR/ROADRASH.EXE; no new original capture in this slice.
Explicit standing authorization for builds and pushes applies to this task;
the earlier note requiring another authorization was incorrect.

Changes: independent DX9 worker, latest-image mailbox, main-thread lifecycle,
DX9Ex nonblocking immediate presents, dynamic texture upload only on new packet.
Game vsync paces production separately. Reset/creation receive copies of mutable
D3DPRESENT_PARAMETERS. Ex recovery CheckDeviceState, occluded/mode-change status
handling, recoverable draw-stage device loss, fatal HRESULT diagnostics. Forced
RR_DX9_LEGACY diagnostic and regression test. Optional RuntimeTiming now queues
CSV writes on a background thread and drains all records on exit; enabled bool
allows a valid timestamp0. Tests verify15000 concurrent records, temporary labels
and cancellation. Source read/modify always UTF8 (fixed incidental CMake mojibake).

AI startup_brains compares68 scalars per bike after original tick1 countdown:
60 rating/target words,3ease,byteindex,lane,bias,targetx,targetposition. RD32 is
SIGNED int32 (initialcheckerunsignedcast was wrong and corrected). No hydration,
RNG changes, capture-driver steering changes or prefix-input interventions.

Verified:5 focused CTests pass (runtime-timing,framebuffer,display,integer paths
Ex+legacy),4 L5 scene CTests pass City/Hiway/MEDLY/extendedMEDLY.3 additional
saved-capture runs pass Hiwayseed2,CANYN,NAPA with render-presentation+coverage.
Hiway7349ticks25windows7041nodes,1252golden-only; Canyon28218/231/58361,1154extras;
Napa32682/55/13450,914extras.1020 more startup scalar fields compared each capture.
No whole-game/everyframe/everyfield proof. CPU/header late captures remain disclosed.

Build helper build/build-presenter-20261226.ps1, log build/presenter-final-build.log.
Parity helper build/build-napa-detail-oracle.ps1. Gate logs
build/presenter-final-gates.log and build/presenter-startup-regression.log.
Additional logs build/hiway-l5-seed2-startup-audit.log,
build/canyn-l5-forward-branches-20261130-startup-audit.log,
build/napa-l5-forward-driver5-20261214-startup-audit.log.

Final queued logger profiles build/hitch-profile/queue-*.json/csv/summary:
active21.730ms game /16.3576 wrapper;control(noCSV)19.802 game;
paused18.802/16.2012;resize28.496/16.6452,exactly2resets;immediate2.043/16.8452
(only overbudget wrappergap at0.106s,after5s max4.3961). Allprofileexit0.
Don't call 17+ms harmless. Ordinary race45s later found steady32.7377ms wrapper
and37.482ms game gap. This is OPEN. Main producerwait and GPU Present both pause
about33ms. Pref vsync1. Need compare normalvsync0 DX9 vsSDL/D3D11, then follow
actual evidence; no claim periodic100ms hitch fully eliminated.

RUNNING execsession95317: build/profile_normal_presenters.py. Sequential45s
normalL5 fullscreen tests, isolatedprefs vsync0, dx9 thenSDLwithD3D11 requested.
Only owned test windows receiveWM_CLOSE. Unique logs normal-immediate-dx9/sdl.
Collect results; no new game build while these owned rr-game processes run.
Prior45s analysis typo fixed by reprocessing originaldata, not repeatingrun.

Next: inspectfinaldiff,commitexplicitfiles andpushWindowsbranch. Receipt
build/presenter-final-verification.json has9passed/0skip andsourcehashes.
Prepared build/publish_v1157.py expects cleanWindowsHEAD and9tests, ownerlogin
andremotebranch checks. Cleanbuild aftercommit, package:
python tools/build_fork_installer.py --build-dir build/release --version1.1.57
(actual CLI version argument requires separate value). Never executeinstaller.
Publishscript uploadsinstaller,SHA,FFmpegsource,7zipSource. Body describes measured
progress and remaininghitches, no irrelevant pastbranch/releasehistory. Then
continue debugging33ms normalrace event and any newly exposedparity gaps.

Quota shutdown remains authorized at100% unreset allowance, not context stop.
Corrected hidden watcher PID4380 build/watch_usage_shutdown.py reads bounded
1MB tail and supports fresh publicquota tool results plus token events. No/f.
State build/usage-shutdown-watch.json. Latest toolcheck primary14%used;later
sessionevent18%. Newwindow reset occurred; do not use old73%value. Poll tool
periodically. Do not stop or shut down early merely because a progressstep ended.

Normal-loop comparison completed:45s level5 fullscreen each, isolated prefs and
vsync0, no benchmark/autopilot. DX9 after5s max accepted-present gap14.752ms,
max game-presentation start gap14.8945ms, zero intervals above16.667ms. SDL with
D3D11 requested has max game-presentation start gap11.5264ms, also zero overbudget.
Both game processes exit0. This does not erase the earlier vsync1 event (wrapper
32.7377ms/main37.482ms). Remaining hitch investigation focuses on paced operation
and confirming the owner's intermittent report over longer ordinary play.
Evidence build/hitch-profile/normal-immediate-{dx9,sdl}-summary.json and traces.
No original capture, installer execution, or capture-driver change in this slice.
