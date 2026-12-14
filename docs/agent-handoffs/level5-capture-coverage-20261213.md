## December 13, 2026 — level-5 coverage and capture failure retention

The interrupted NAPA level-5 attempt ended with access violation 3221225477
at tick7691. Its diagnostic first7500-tick prefix matches compared native
simulation/RNG fields (1935 golden-only fields remain unconsumed). The prefix
has a synthetic end marker and is not accepted capture or finish evidence.
Logs: build/napa-l5-interrupted-prefix-replay-20261213.log and
build/napa-l5-interrupted-prefix-7500-20261213.tsv.provenance.json.
The working E:/RR DLL was restored and its checksum verified.

Capture failures now preserve recorded controls, raw scenes/pixels, saves and
process logs with SHA256 manifests. Original embedded raw filenames and partial
aliases are retained using hard links where possible. Failed traces are never
published as accepted receipts. Fault diagnostics record module, relative EIP,
fault address and stack words. Three focused Python checks pass; the complete
28-test tooling suite passes with malformed inherited GIT_CONFIG_* entries
removed only in the child process. Initial full-suite failure was Git setup,
not capture preservation. Logs: build/capture-failure-preservation-tests-20261213.log
and build/capture-tooling-suite-clean-env-20261213.log.

Existing level-5 NAPA actor fixture: all56 actor nodes match in four frames;
original-list raster replay has zero differing pixels in those four frames.
Static-window comparison still fails with nine unmatched start-area sprites
(TRSTWSM0, BKM1SM5, FLGRL102/105), across three frames;1071 terrain/scenery
nodes and136 grounds match, with no terrain-order mismatch. This failure is
retained, not counted as a passing full native-scene check.
Logs: build/napa-l5-stored-actor-check-20261213.log,
build/napa-l5-original-list-raster-20261213.log,
build/napa-l5-static-window-verbose-20261213.log.

All231 saved CANYN level-5 original-list frames render with zero differing
pixels: build/canyn-l5-original-list-raster-20261213.log. This verifies the
rasterizer using original lists; native scene generation is separate evidence.
Neither result proves every-frame or finish-line parity.

A fresh NAPA level-5 run using exactly E:/RR/ROADRASH.EXE is currently active:
build/capture-napa-l5-faultdiag-20261213.py, command session26122. It passed the
previous fault tick. The harness owns restoration; do not interrupt by killing
unrelated processes. No accepted outcome yet. No installer execution.

Quota reserve: stop this task when either five-hour or weekly remaining usage
is20% or less. Poll get_usage_limits; usedPercent is consumed usage. Latest
observation:64% five-hour and60% weekly remaining. Preserve this constraint
across handoffs; another chat needs the reserve for a critical process.

Current source changes are uncommitted: oracle/aweman_proxy.c,
tools/oracle_windows.py,tests/agent_tooling_test.py. The latest supplied AGENTS
instruction prohibits new builds and remote operations absent explicit user
instruction; none was performed in this continuation. Existing built binaries
were used. Next: collect the active capture, diagnose any fault, run complete
native presentation comparison on its saved level-5 scenes, and record outcome.


## December 14, 2026 — complete NAPA level-5 wreck recording matches

The fresh capture napa-l5-finish-faultdiag-20261213 ended normally after18594
contiguous human ticks,seed1,outcome5 (wreck),race_finished=false. It is a
complete recording of an unsuccessful race, not finish-line evidence. The
working E:/RR/AWEMAN32.DLL was restored and verified against the working hash.
Original access violation at7691 did not recur; its cause remains unresolved.

All18594 compared state/RNG ticks pass without reanchor; all31 saved native
render-ring windows,911 cached placements/heights and7549 generated scene nodes
match.1935 golden-only names and234 nondeterministic sound timing notes remain.
Log: build/napa-l5-faultdiag-full-presentation-20261214.log,exit0. Source receipt:
analysis/oracle/napa-l5-finish-faultdiag-20261213.tsv.receipt.json. Trace SHA256:
bf97a42f569389ffff9191ad8ab5fea38bbcf21680d054e9f85c6e8ca075d9f7.
This is saved-window native construction coverage, not every-frame pixels.

A separate first12000-tick live diagnostic prefix also passed19 saved windows,
678 placements/heights and4762 generated nodes. It is explicitly synthetic-ended
and not accepted capture evidence; the final18594-tick receipt supersedes that
prefix for measured coverage. Log: build/napa-l5-live-prefix-presentation-20261213.log.
The nine start-area nodes absent from the old static-only fixture's generated
list are not a failing full-scene comparison: the new complete scene replay
includes dynamic actors and matches all saved windows. The narrower fixture's
failure remains disclosed rather than being suppressed.

A new NAPA level-5 finish attempt uses existing driver5, ordinary inputs only,
with lower normal speed targets to reduce collision damage. It changes neither
physics nor bike condition. Script: build/capture-napa-l5-driver5-20261214.py;
command session40075. No accepted result yet. No new compilation, remote changes,
or installer execution. User quota reserve remains20% remaining in either window;
latest observation60% five-hour,59% weekly. Continue polling during work.


Player/camera extension: build/napa-l5-player-camera-20261214.log exits0,
31/31 camera observations match (including horizon angle),36 player body nodes
match animation frame,quad and flips across31 windows. This complements the
7549-node full-scene result; the two modes are separate checks.
The complete failure-path regression now generates synthetic AV exit3221225477
with controls and scene dumps, verifies saved manifests and restored phase,
and preserves the previous accepted output.28/28 tests pass,0skips:
build/capture-tooling-suite-clean-env-20261214.log.
Driver5 progress at tick11600:position199145,condition181,crash0,speed5879.
The60000-tick recording cap may end before NAPA's level5 finish at approximately
6164..6259 route samples; do not equate its end marker with a finish. A longer
limit will be necessary if this recording reaches the cap without an outcome.
Quota observation:57% five-hour,59% weekly remaining. Stop at20% remaining.


## December 14, 2026 — scheduled traffic-animation detail correction (unbuilt)

The second NAPA level5 recording is complete at32682 human ticks,seed1,
outcome4 (arrest),not finish. Working E:/RR/AWEMAN32.DLL restored with its
verified hash; no capture remains active. Immutable receipt:
analysis/oracle/napa-l5-forward-driver5-20261214.tsv.receipt.json; trace SHA256:
a9d736d7aab8a4c07595acf0235ce2bd66ca9fdf0b6a03fe71fd6ce7fc77398b.

Existing executable at3d9f5b0 matches all32682 compared state/RNG ticks:
build/napa-l5-driver5-simulation-20261214.log,exit0.1935 golden-only names and
46 nondeterministic RPM notes remain disclosed. Separate player/camera check
passes55 windows,1477 placements/heights and55 player nodes:
build/napa-l5-driver5-player-camera-20261214.log,exit0.
Full native-scene comparison fails14974/frame15000,PICKUPS0:
build/napa-l5-driver5-presentation-camera-20261214.log,exit1.

Original0044ef3b..0044ef86 computes detail in scheduled car think, using
absolute position distance to004b7ef4 (view reference);00438509 copies the
selected animation for drawing. Native traffic_car_node recomputed detail
from current render distance. Pickup vehicle6 last thought at14973:pre-think
position273281,view271976,distance1305. At saved draw14974:view272020,
distance1261. It crossed0x500 between think and draw. Original RRAN frame1
is44x17 with doubled size; native frame0 is87x33. With base scale31925,
the original width2809400/top7296555 and native width2777475/top7328480 are
reproduced exactly. Local arithmetic evidence:
build/napa-pickup-detail-evidence-20261214.json. Original assembly:
build/car-think-44e710-20261214.asm (its beginning; tail inspected directly),
build/traffic-draw-446830-20261214.asm and build/actor-view-43af60-20261214.asm.

Source correction retains the selected code in existing car.motion byte+80;
initial-1 resolves bank0 as0043ae90 does. Scheduled think chooses before movement
using the pre-driver view reference (ring camera minus0x100); drawing retains
that choice. Existing Bike snapshot bytes already serialize it; state_hash now
includes active cars' retained selectors. Added synthetic render-threshold and
initial-bank regression, plus explicit snapshot round-trip assertion.
Files:src/traffic.cpp,src/race_state.cpp,tests/traffic_test.cpp,
tests/snapshot_test.cpp. git diff --check passes. These C++ edits are UNBUILT
and their regressions UNEXECUTED; no rendering fix or passing replay is claimed
for the changed source. No commit,push,installer build or release for this step.

The owner explicitly authorized builds for anything in this conversation;
that standing authorization satisfies the AGENTS exception. The earlier claim
that fresh authorization was required was incorrect and is superseded here.
Build is now running through build/build-building-progress.ps1,session92596.
Next validation:run focused gates;
replay this accepted32682-tick capture with --render-presentation --render-camera,
then both prior NAPA and CANYN saved presentation corpora. No new capture is
needed to validate this correction. Finish evidence remains absent at level5;
unchanged drivers6/5 ended in wreck/arrest. Future genuine finish attempt needs
a sufficient frame cap and improved ordinary-input driving, not condition edits.

Other retained evidence: current existing executable matches the natural
mounted-cliff23218-tick capture,22 player/camera windows and6478 generated
scene nodes. Logs:build/canyn-l5-natural-cliff-player-camera-20261214.log and
build/canyn-l5-natural-cliff-presentation-20261214.log,exit0.2173 golden-only
names and278 sound notes remain. This recheck is not new cliff coverage.

The superseded live12000-tick prefix and its raw copies were removed to avoid
retaining redundant bulk. Its provenance and logs remain; the immutable18594-
tick full recording retains source bytes and reconstructs the prefix.
No accepted recording or required failure evidence was removed.

Quota reserve:stop task at20% remaining in either five-hour or weekly window.
Latest observation38% five-hour,56% weekly. No active captures or test processes.
Poll again before further substantive work; preserve the reserve for the owner's
other critical chat. Uncommitted files include this correction and the capture
failure-preservation changes. Windows branch remains at3d9f5b0;release1.1.48 is
unchanged. This is not full-race/all-frame/all-field parity completion.


Authorization correction: proceed under existing explicit conversation-wide build
and remote authorization. Do not stop or ask for it again. The quota reserve
remains20% remaining, latest36% five-hour/55% weekly.


## December 14, 2026 — traffic detail retention built and verified

Retained scheduled car detail in the original object image (+80); rendering
no longer recomputes it after crossing distance thresholds. Initial-1 resolves
bank zero. Snapshot raw motion already carries the selector; state_hash includes
active car selectors. Traffic threshold and snapshot regressions are included.
Build succeeded after correcting const texture construction in the synthetic
fixture. Ten affected tests pass,zero skips:
build/napa-detail-regression-gates-20261214.log. CANYN retains all28218 compared
ticks,231 windows,5780 placements/heights and58361 matching scene nodes:
build/canyn-l5-latched-detail-presentation-20261214.log,exit0.

NAPA clears the measured PICKUPS0 mismatch at14974/frame15000. It next fails
on an extra crossing MUSTX0 sprite in that same frame. Diagnostic log:
build/napa-l5-car-view-diagnostic-20261214.log,exit1. Vehicle7:position272769,
lateral-294249,heading4194304,retained detail0,last think14973. No same-prefix
original texture was found in that saved list. Its original ring node is
3392e28; native physical/sample/visibility gating and actual drawn heading need
further tracing. Do not suppress this node or alter the golden to pass. Original
438610 checks drawn physical sub-slice identity at+54 before lateral bounds;
original413ae0 reads drawn yaw+68. Native currently uses slice_half/sample and
car.heading. These are leads,not confirmed causes. No further capture yet.

The complete longer NAPA recording's simulation and55 player/camera windows
pass on the pre-correction executable; the scene fix does not claim full NAPA
rendering acceptance. All level5 recordings here end in wreck/arrest/explicit
stop rather than finish. Full-race/all-field/every-frame parity remains open.

Build and remote authorization remains the owner's explicit conversation-wide
permission. Earlier claims of a fresh permission requirement were incorrect;
they do not block continuing. Quota reserve is the active stop condition:stop
at20% remaining in either five-hour or weekly window. Last check24% five-hour,
54% weekly. No capture/game/test processes remain active. Working DLL hash
ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022 restored.
Next concrete step: investigate the saved MUSTX0 mismatch with current diagnostics;
no unchanged capture-driver reruns. Original car memory was absent from the
saved scene blocks; targeted car draw-state instrumentation may be necessary if
static tracing cannot resolve the visibility difference.
