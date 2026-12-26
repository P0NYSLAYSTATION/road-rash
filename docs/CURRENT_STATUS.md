# Current status and evidence

## December 26, 2026 — retained contact-partner parity

New recorded-state comparisons exposed missing rider contact links: City tick919
and Sierra Nevada ticks1727/8674 had non-null original half+1a0 and zero native.
The working E:/RR executable writes both partner pointers at004369ea/004369f0,
before separation and callbacks. The port now retains reciprocal stable object
IDs at the same dispatch point, including the half-object mirror. No RNG or
movement rule changed. IDs identify node type and native pool/rider slot without
serializing native memory addresses.

Exact normalized partner identities now pass four saved City/Hiway/MEDLY L5 scene
CTests and the additional Hiwayseed2/Canyon/Napa recordings. Three affected
synthetic contact/scheduler/snapshot checks pass, including new assertions for
both partners and ineligible pairs. No skips. Evidence and limits below; this
is not a claim of complete game parity.

## December 26, 2026 — independent presentation and expanded AI startup checks

The DX9 wrapper now presents on an independent worker, repeating the newest
completed frame without waiting for another game frame. A latest-frame mailbox
bounds queued images. Game vsync pacing is separate from immediate presentation.
DX9Ex uses nonblocking presents; legacy DX9 remains supported and is now forced
through the same scaling regression on this PC.

Device creation/reset/release stay on the window thread. Reset APIs receive a
copy of the presentation parameters, preserving dimensions for resize detection.
Ex recovery uses CheckDeviceState; occluded/mode-change statuses are not counted
as accepted frames. Recoverable draw-stage device loss requests a reset instead
of permanently terminating the worker. Optional CSV tracing queues samples for
background disk writes, and drains all entries at normal shutdown.

Nine CTests pass: five display/logger checks plus four saved L5 scene replays.
The logger test preserves all 15,000 concurrent records, temporary stage names
and explicit cancellation. Expanded startup brain comparisons pass City, Hiway,
MEDLY, long CANYN and long NAPA captures. Hiway seed2 now compares 1,020 additional
initial AI scalar fields; golden-only count falls from 2,272 to 1,252. No captured
values are copied into the simulated brain, and capture driving is unchanged.

Matched fullscreen profiles still disclose producer overruns: active game
interval 21.730 ms, paused 18.802 ms, untraced active control 19.802 ms. Immediate
producer max is 2.043 ms. Accepted wrapper gaps stay below 16.667 ms in the paced
active/paused/resize profiles; immediate has one 16.8452-ms startup gap and
4.3961-ms maximum after five seconds. Fullscreen-transition game interval reaches
28.496 ms. These results do not prove complete removal of intermittent hitches
or whole-game parity. See VERIFICATION.md for exact scope and evidence.

The earlier authorization note was incorrect: the owner's explicit standing
build permission applies to this conversation. Builds and tests have resumed.
No installer was executed. The source remains on port/plan33b-windows.

## December 26, 2026 — physical building caches and terrain interpolation

The local correction now passes the13,005-tick MEDLY level5 arrest recording
and all43 sampled scene windows:1,669 placements/heights and10,716 scene nodes.
Both the tick6639 pedestrian ground mismatch and tick12700 building endface
mismatch are cleared on the compared fields. Golden-only2584 fields remain
outside that comparison, and13 nondeterministic RPM timing notes are disclosed.
This is not finish-line, every-frame, all-field, or whole-game acceptance.

Original0040b8e0 writes building heights to physical sub-slice+f4/+fc and zero-pixel
flags to+104/+10c. Hill interpolation reads those same words across terrain kinds.
Native now preserves this physical cache for movement/allocation and building
projection, with projected cache indices and prior-frame family state retained
in snapshots. Snapshot schema9 requires matching peer builds. Missing resources
consume the original fallback RNG draw before selecting the first-family fallback.

Nine focused CTests pass, zero skips. Existing City/Hiway/MEDLY L5 render checks
remain green. Long CANYN28,218ticks/231windows/58,361nodes and NAPA32,682ticks/
55windows/13,450nodes remain green. Source-build and validation evidence:
build/build-building-alias-20261224.log;build/building-alias-final-gates.log;
build/medly-building-cached-render-parity.log;
build/canyn-l5-forward-branches-20261130-building-alias.log;
build/napa-l5-forward-driver5-20261214-building-alias.log.
Compilation database preflight is healthy842entries; this does not prove client
LSP loading. Temporary quad diagnostics were removed before the final build.

Removed the recorded-prefix EOF handoff extension from the capture helper;
disabled its local launchers. Rebuilt helper at oracle/build-windows-live-clean
and live wrappers use it without an input-file override. Original installation
remains E:/RR. The completed original Hiway level5 seed2 live capture passes native
comparison for 7,349 ticks, 25 sampled scenes, 1,078 placements/heights and
7,041 nodes; 47 pedestrian animation states match. It ends in arrest, not a
finish. Its 2,272 golden-only fields remain outside full-state acceptance.
Evidence: build/hiway-l5-seed2-live-parity.log. No capture is active. The full-game parity task
continues. Latest owner request is work to quota exhaustion, then shutdown;
a thread-specific quota monitor is active. No installer execution.

## December 24, 2026 — City signal reuse and Sierra Nevada parity corrections

The saved City3147-tick and MEDLY12000-tick recordings now pass native simulation
and all saved scene comparisons. City matches11 scenes,286 placements/heights,
3504 nodes and71 pedestrian animation states. MEDLY matches40 scenes,1567
placements/heights,10645 nodes and251 pedestrian animation states (8 falls).

City signal reuse exposed a wrong previous inference: retirement walks the list
in the opposite direction from drawing. Equal-position signals return oldest
first, not newest first. Original snapshots show old signal3/0/1 reused while
old signal2 remains unchanged. Serial-ascending return ties clear tick1915.
The corresponding component expectation was corrected from the original evidence.

MEDLY tick130 had two pedestrians at position19757 (serials6 and5). The original
draws newer first; native pool iteration drew the older one first. Pedestrian
candidates are now preordered by creation order before the shared stable depth
sort. This avoids changing the comparator's ordering between actor categories.

MEDLY tick10986 was a missing construction event, not a teardown error. Race
preparation removes the sole short CESR record from section6's logical count
but original00447d99 leaves its storage untouched.00452690 still reads record0
with count0. Native parsing now retains that storage for sampled iterator state
while keeping the logical event list empty. Its forward start emits the measured
zero-length intersection at370176 and its three signals. Original assembly and
a disc-backed section6 regression establish this; no golden fields were relaxed.
The CANYN section9 nonempty-compaction regression remains unchanged and passes.

Nineteen focused CTests pass, zero skips, including newly registered original
CITY/HIWAY/MEDLY level5 render checks. Long CANYN/NAPA regressions still pass231/55
scenes. Evidence:build/ped-signal-event-final-gates.log;
build/oldest-signal-empty-event-regressions.json;build/city-oldest-signal-parity.log;
build/medly-empty-event-parity.log. All three previously recorded failures clear.
Full-race/all-field/every-frame coverage remains incomplete.

The attempted extension wrapper added RR_ORACLE_INPUT and fallback handoff,
bypassing live feedback during its prefix. That change broke the capture setup;
the owner reported it driving into obstacles. It failed before the handoff, so
the initial explanation blaming later generic driving was wrong. The wrapper
is retired; the restored live wrapper derives from the working MEDLY capture,
changing only length/timeout and output name. It has no input file or handoff.
The rejected trace remains diagnostic evidence and was not accepted as parity.
Current live verification:build/capture-medly-l5-live-extended-20261224.py;
log:build/capture-medly-l5-live-extended-20261224.log. Do not declare it successful
before its actual outcome and receipt are known. Latest owner instruction:
captures allowed, keep working, NO SHUTDOWN. This supersedes the earlier request.

## December 24, 2026 — City curb dispatch and measured render timing

Original level5 human captures now cover CITY3147 ticks (arrest), HIWAY6503
(arrest) and MEDLY12000 (tick limit while racing), seed1 in E:/RR only. Initial
City attempt was rejected after a restart because terminal-outcome stopping
was disabled; the corrected recording enables it. Working DLL SHA restored:
ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022.

City428/frame600 exposed an extra side-street opening curb. Original0040bde0
returns at0040be45..0040be89 before its third block0040c0d9..0040c13c. Native
emitted that block from its caller after the early return. Opening-curb emission
now belongs inside building_shoulder_nodes, with both-edge component checks.
Signal recycling also retains newest-first serial order at equal positions,
as the original00437df0 forward list walk does, rather than index order.

New captures record an instrumentation-only cumulative projection counter at
00443d70:render.clock_schema1 and per-tick render.preparations. Replay uses its
increase at the next tick, rejects invalid counters and retains pose inference
only for older recordings. This resolves stationary/off-screen timing ambiguity
without importing actor state or reanchoring RNG. HIWAY matches6503 compared
ticks,22 scenes,854 placements/heights,6037 nodes,35 pedestrian animation states,
with zero RPM-timing notes. CANYN/NAPA regressions still match231/55 scenes.
Sixteen focused CTests pass, zero skips (build/city-clock-final-gates.log).

Remaining strict failures: City1915 ring.32aeff0.signal_position original51632
(index2/phase2), native85936(index1/phase0); signal tie-order correction does not
clear it. MEDLY scene order fails130/frame300:AVGMSM06(node101) follows node102.
Simulation-only MEDLY reaches10986, then lacks four quiet/controller nodes at
370000/370176/370352. None of these captures finishes a race. Full parity remains
incomplete. Next work can reproduce all three failures from the saved recordings.

Logs:build/city-l5-signal-order-20261224.log;
build/hiway-l5-clock-parity-20261224.log;build/medly-l5-clock-parity-20261224.log;
build/medly-l5-clock-simulation-20261224.log;
build/city-clock-regression-results.json;build/city-clock-final-gates.log.

## December 24, 2026 — rider-half ground and stricter stored-scene checks

The previously unconsumed player-half `terrain_ground` field exposed a mismatch
at CANYN tick5748: original1, native0. Original004067f8..00406803 copies five
dwords from bike+1c to half+1c, including ground+24. Native mirroring retained
position/height/lateral but left ground in the half object stale. Birth,
live initialization, scheduled riding/remount and legacy mirroring now copy it.
Riding projection and captured presentation poses read the half ground;
detached bikes keep their independent ground. The existing snapshot image
already carries the corrected word; no wire-format change was required.

Stored pedestrian checks now compare all loaded pedestrians, not only falls:
animation, frame, queued selection, unsigned loop count and deadline. Original
block+70 uses signed bytes+10/+11/+12, deadline dword+14 and loop byte+18.
A local altered deadline is rejected at tick18155: original18158/native18157.
Accepted recordings were unchanged. The long CANYN recording matches119 such
states, including4 fall cursors; NAPA matches26, and the1987-tick crash matches10.

The scene reader now rejects version4 files missing the mandatory object count,
truncated payloads, half flags outside0/1 and unexpected trailing bytes.
Version3 remains supported without the version4 extension. All476 existing
level5 scene files pass strict structural parsing. Scene texture identity now
also requires the original base-mip width/height and complete pixel payload;
a matching prefix with a different row stride is no longer sufficient.

No new captures or shutdown commands were issued. Complete level5 race,
CITY/HIWAY/MEDLY, every-frame and visible mounted-player pedestrian-fall evidence
remain unavailable in the saved corpus. Passing sampled scenes does not establish
those missing cases or all-field/full-game parity.


Final strict original-list pixel checks match all231 CANYN and55 NAPA saved
frames with zero unmatched textures and zero differing pixels:
`build/strict-texture-pixel-results.json`. These rasterize the original draw
lists; the separate native-scene checks establish node construction in sampled
windows. Neither is a completed level5 race or every-frame acceptance.

## December 24, 2026 — shared actor visibility and recorded frame timing

Missing-anchor handling now runs in both shared actor projectors, covering
pedestrians and rotated actors as well as traffic. The raster verifier now fails
if an original rider node cannot be resolved. A temporary invalid sprite probe
failed with one unmatched node despite zero differing pixels, confirming the
former silent omission. Accepted source recordings were preserved.

Saved pedestrian fall checks compare the loaded knocked-down actor's animation
code and frame cursor by serial and anchor. All four observed CANYN fall cursors
match. A temporary altered cursor was rejected at tick18155.

The old 820-tick cliff recording exposed resource availability differing at699.
A fractional-position hypothesis failed earlier comparisons and was removed.
The recording contains several simulation ticks per rendered frame. Replay now
uses the drawn-position copy to supply frame-preparation timing, following the
player half after a crash because its abandoned bike can leave the view.
This supplies timing input and never imports actor state or changes the RNG anchor.
The normal game retains its one-preparation-per-tick behavior. When drawn position
is stationary, the pose signal cannot identify additional renders.

The 820-tick replay now matches32 saved windows and6215 nodes. The1987-tick
crash replay matches4 windows and1054 nodes. The long CANYN,NAPA and natural
mounted-cliff checks still pass231,55 and22 windows respectively. All eight
additional saved simulation fixtures pass, and the legacy level5 NAPA actor
fixture matches56 actor nodes across4 frames. Together with the original
cliff fixture in CTest, all13 saved level5 recordings pass their applicable checks.
Twelve focused regressions pass without skips.

Evidence:build/player-half-clock-final-gates.log;
build/level5-player-half-final-results.json;
build/postfall-player-half-clock.log;build/prefix-player-half-clock.log;
build/canyn-player-half-clock.log;build/napa-player-half-clock.log;
build/natural-player-half-clock.log;build/napa-actors-shared-anchor-final.log;
build/pedestrian-cursor-rejection.log. Strict raster checks passed55 NAPA,
231 CANYN and22 natural-cliff frames. The synthetic rejection probes stay local.

Remaining evidence gaps include level5 CITY,HIWAY andMEDLY original race
recordings, completed level5 races and a visible mounted-player pedestrian
fall sequence. The available fall recording verifies state/cursors but omits
the relevant pedestrian sprite from its nearby saved draw list. Full-game,
all-field and every-frame parity remain open. Capture permission is paused.
The owner removed the20% quota reserve and instructed that the PC stay on.

## December 17, 2026 — traffic interpolation across pool reuse

Traffic poses now retain the existing spawn serial. A new occupant of a reused
slot starts at its own pose, even when its longitudinal position is close to
the former occupant. Interpolation continues across ticks for the same car.

Six focused tests pass. The saved CANYN comparison still matches 28,218
compared ticks, 231 render windows and 58,361 scene nodes. The same replay
matches a pedestrian transition from standing to knocked down at tick 18126
near the mounted player. The nearby saved frame omits the pedestrian sprite,
so this establishes the state transition only.

Offline checks also matched 13,110 compared ticks in the CANYN branch replay
and 7,633 in the CANYN arrest replay. The 55 saved NAPA original draw lists
reproduce their reference pixels with zero differences. The draw-list raster
test starts with the original lists and the saved replays end before finish.

## December 17, 2026 — NAPA crossing-car visibility

The extra MUSTX0 crossing car at tick 14974 came from a missing animation
hotspot. The importer previously supplied default zero coordinates, which
made the traffic renderer emit a billboard. It now distinguishes an absent
hotspot from an authored zero anchor and suppresses the absent case.

The saved NAPA replay matches 32,682 compared ticks, 55 render windows and
13,450 generated nodes. The saved CANYN replay still matches 28,218 compared
ticks, 231 render windows and 58,361 nodes. Five focused tests pass.
These recordings provide sampled rendering coverage and end before race finish.
Logs are build/napa-l5-car-hotspot-20261217.log,
build/canyn-l5-car-hotspot-20261217.log and build/car-hotspot-gates-20261217.log.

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


## December 13, 2026 — live family residency; saved CANYN scene pass

Normal race drawing now resolves terrain/scenery selectors through the live
TrackRing resident-family slots, as the original's global table004b7f10 does.
The old per-sample prediction could select a future region's family while the
original still displayed another loaded family. At scene23280/tick23733 native
predicted TREEW12; original loaded slots192,203,193,18 resolve TREE5D2.
Explicit component-fixture overrides remain supported. Failure diagnostics now
print original/native family IDs when a textured node cannot be matched.

The entire stored28218tick CANYN level5 human recording now passes the native
presentation comparison without reanchor:231 saved render-ring windows,5780
cached placements/heights and58361 generated scene nodes match. Exit0:
build/pch-live-family-slots-render-replay.log. This compares the generated nodes
at saved windows; it is not every rendered frame, full-frame pixel equality,
all-field acceptance, or a finish-line run. The source recording intentionally
stops at sample3425.2175 golden-only field names and161 nondeterministic sound
notes remain disclosed. All ten focused checks pass,0skips:
build/pch-v1148-regression-gates.log. No new original capture was needed.

Next: inventory other stored level5/finish evidence, run applicable saved scene
checks, then extend finish coverage with the working E:/RR installation. Capture
permission is active. Do not run an installer or use a reference installation.


## December 13, 2026 — rider-half camera history

Completed the pending camera-heading correction. Original0044b4dc/0044b507
reads the rider half's retained +140/+13c slices and their raw bends. Native
used flattened-route bends and borrowed the bike's previous-slice history.
004067d0 copies both half pointers before later contacts can change the bike.
HalfMirror now retains that history; camera and additional-seat heading use
its physical bends. Crash-body and riding copy paths both preserve it.

Snapshot state hashing and serialization include the new history. Native
snapshot schema is8; peers must use matching builds. Decoder bounds checks
cover the history and the round-trip regression explicitly retains it.
The camera diagnostic now compares horizon angle as well as position/height.

Evidence: build/pch-half-history-camera-heading-coverage.log matches all231
saved camera observations, all28218 compared simulation/RNG ticks, and5780
cached placement/height checks.2175 golden-only field names and161 sound-channel
notes remain disclosed. This does not establish all-field or finish parity.
Ten focused checks passed in build/pch-v1147-regression-gates.log; the final
shared heading helper passed snapshot,snapshot-native and level5-gameplay in
build/pch-v1147-final-history-gates.log. The saved rendering comparison clears
SEA128 at15549 and next fails23733/frame23280,TREEW12:
build/pch-half-history-render-replay.log,exit1. No golden changed.

The owner reauthorized original captures on December13. None was needed for
this step; continue the saved tree mismatch first. Working original remains
E:/RR/ROADRASH.EXE, exact location. Installer execution is excluded.


## December 6, 2026 — real-merge grids, divider and scenery offset

Fixed three distinct issues exposed by saved CANYN level5 scene12360/tick12446.
The camera and road centres were already correct; the earlier hypothesis of
selecting a wrong camera/road centre was disproved by numeric tracing.

On a real merge, each branch keeps its own lane grid through the final pair,
although both use the common far projection. Native widened each grid to the
whole common road, overlapping panels. Original near left/right counts are2/1
and0/2, common counts2/3. The right branch's grid origin stays0 relative to its
offset250; it must not expand to-750. Lane-origin trace:
build/pch-merge-lane-origin-trace.log. Preserving the two grids clears PLAIN.

The common far slot retains a stale dual-road separation word. Divider
geometry must explicitly close to one apex on the common road, not draw a
crossed dark gap. Original node60 apex(11500305,5030352), near corners
(11814034,5134584)/(11734825,5134584) exactly match this construction.
Finally, static scenery keeps its current sub-slice's absolute placement offset
while interpolating the curved centreline. Averaging section offsets shifted
TREE22 left125world units (252500Q16 at scale2020). Original left x12999650,
native12747150. Keeping the current offset clears that mismatch.

Added a level5 merge component regression in both art modes for separate lane
grids, a single divider apex despite stale separation, and a tree retaining its
branch offset250 rather than125. Final test passes:
build/pch-v1146-complete-merge-regression.log. Both affected level5 gates pass:
build/pch-v1146-final-level5-gates.log; the ten focused gates also passed for
the lane-grid change in build/pch-v1146-regression-gates.log. No golden changed.

Saved presentation/ring replay now reaches15549/frame15360, first unmatched
SEA128 background quad: build/pch-merge-scenery-offset-render-replay.log,exit1.
Full rendering/field/finish acceptance remains incomplete. No new original
captures, desktop takeover, or installer execution.


## December 6, 2026 — final inner strips at branch closure

Restored terrain strips on the final two-road-to-one-road pair. Original
scene10920/tick10951, samples1481/1482, retains an inner shoulder and a
hill bridge whose opposite endpoint follows the discarded arm's self-link.
Native collapsed the pair early and lost both strips. It now preserves their
inner-side classification and emits shoulder, bridge, then inner hills.

The original shoulder is DRKLITEL/category5 terrain, not a roadside light.
That earlier identification from the texture name was incorrect; release1.1.44
wording was corrected. Original node4's shoulder has quantized row8912896
at all four vertices. Node5's hill bridge connects far selected terminal
(19370398,7930596) to discarded terminal(135028665,8628139); the latter
is repeated because its link closes onto itself. Numeric evidence:
build/pch-closing-branch-strip-evidence.json. First correction matched geometry
but failed draw order5after6; the final ordering clears that failure.

All ten focused checks pass,0skips: build/pch-v1145-final-regression-gates.log.
Saved presentation/ring comparison now reaches12446/frame12360, first
unmatched PLAIN quad: build/pch-closing-branch-order-render-replay.log,exit1.
Full rendering/field/finish parity remains incomplete. No new captures or
desktop takeover, and no installer execution.


## December 6, 2026 — cached split scenery ground

Fixed a second caller of the type4 hill-ground routine that selected the wrong
forward branch. 00439cbc loads sub+c before testing either side; 00439e9c
continues to use that pointer for left-side interpolation. The static prop cache
instead selected the left-forward link for left-side props. Rider vertical and
allocation paths already selected the right branch; they were not changed.
This supersedes cache_static_ground's incorrect comment that the original
uses sub+8 on the left and sub+c on the right.

Added a level5 component regression in both art modes with distinct departing
branch offsets: a left-side prop must cache ground65 through the right-forward
link, rather than15 through the left. All ten focused checks pass,0skips:
build/pch-v1144-regression-gates.log. All28218 compared state/RNG ticks still
match without reanchor: build/pch-split-prop-ground-simulation-replay.log,
exit0.2175 golden-only fields and161 sound-channel notes remain disclosed.

Saved presentation/ring replay clears10456's BORR original7/native0 mismatch.
It next fails10951/frame10920,missing DRKLITEL and HILL41C nodes:
build/pch-split-prop-ground-render-replay.log,exit1. This is one roadside light
and one hill polygon, not two hills. Full rendering/field/finish acceptance
remains incomplete. The original capture prohibition is still active and no
new capture, desktop takeover, or installer execution occurred.


## December 6, 2026 — hill shoulder projection height

Corrected type4 hill shoulders carrying DLSR curb height into projection.
0044477d/00444783 initializes projected +64/+6c to the road row, and
0041d6d0 projects the six hill vertices without changing those shoulders.
Only building curb projection applies the DLSR heights. Native had also
applied them to hills. At saved level5 CANYN scene8040/tick8006, original
row32 is6137967, quantized shoulder6127616; native instead drew6094848.
The original and native horizontal coordinates were already identical.

Added a level5 continuous-hill-window regression in both art modes: changing
building-only DLSR curb heights must not change projected road-edge geometry.
The fixture compares terrain attached to projected road edges; artificially
changing ground inputs can separately move scenery grounding, so whole-scene
invariance was an invalid initial fixture assumption. No golden changed.
Final level5 test passes: build/pch-v1143-hill-fixture-final.log. Other nine
focused checks passed in build/pch-v1143-final-regression-gates.log, where the
initial broader fixture failed before correction. No failed check is waived.

Saved offline presentation replay clears8006 and first fails10456/frame10440:
BORR ground at sample1401 half0 is original7/native0. Log:
build/pch-hill-curb-height-render-replay.log,exit1. This cached scenery field
was not covered by the earlier28218tick state comparison. Full-field and
rendering parity remain incomplete; the recording also stops before finish.
No new original captures, desktop interaction, or installer execution.


## December 6, 2026 — building-boundary shoulder and exterior ground

Corrected hill/mountain shoulders adjoining a building row. 0041d31c reads
projected +64/+6c at road height; native instead reused the building curb
height. Saved CANYN level5 scene7440/tick7394 now matches at that boundary.
The original quad242 has both rows6258688; native previously raised the far
row to6209536. Building facade/sidewalk heights remain separate.

Next fixed the absent-facade flat ground fill. 0040c952..0040ca6f reads
ordinary shoulder/curb endpoints regardless of marking flags8/16. Those flags
only select transition endpoints in the nonzero-height roof branch and facade.
Native incorrectly applied them to ground too. Scene7800/tick7762 expected
near(5235372,6765756), but native used transition(5265244,6715990).
Added a synthetic component regression for flags0,8,16; the whole-race data
used for diagnosis is level5. No golden changed.
Ten focused checks pass,0skips: build/pch-v1142-final-regression-gates.log.

Offline saved presentation replay now clears both failures and next differs
at8006/frame8040 on an RRSSTA quad: build/pch-building-ground-render-replay.log,
exit1. Full rendering parity is still incomplete. No new captures, desktop
interaction, or installer execution. Existing compared simulation coverage and
2175 unconsumed capture fields remain as previously documented.


## December 6, 2026 — retained tunnel projection and actor ties

Saved level-5 CANYN scene3360/tick3245 proved that projected row32,
now terrain type1, retains +f4/+f8 from its previous tunnel projection.
Before and after are both (16255015,5500563); row31/type3 updates to
(16181497,5402013). Together with the two wall bases these exactly reproduce
the missing CLIFF3B quad. 00444a98 skips tunnel writes for non-type3;
00444bc3/00444bef write the point for type3; 0040d392 reads both rows
without requiring the far row to remain a tunnel. CourseScene now preserves
these points by projection row/road slot across draws, matching buffer reuse.
Local numeric evidence: build/pch-tunnel-projection-retention-evidence.json.

Offline presentation replay clears3245 and next failed6295/frame6360:
two riders shared position208491 but native pool order reversed their painter
order. 00438490 registers the retained object list; native equal-position
riders now follow schedule_order, including the separate bike/half nodes.
Added a level5 equal-position crashed-motorcycle fixture in both art modes.
Nine focused checks pass,0skips: build/pch-v1141-regression-gates.log.

Saved replay with both fixes advances to7394/frame7440, where an RRSSTA
terrain quad differs. Log: build/pch-retained-tunnel-and-tie-render-replay.log,
exit1. This is progress, not complete rendering parity. The existing28218tick
simulation result covers compared fields only and stops before the finish;
2175 unconsumed field names remain open. No new original captures or desktop
takeover occurred. Installer execution remains excluded.


## December 6, 2026 — physical merge trackers

Fixed premature opponent wakeup on reintroduced merge arms. Tracker traversal
previously incremented the physical ring slot but kept half0 when the continuing
road moved into half1. It consequently failed to seed the discarded arm's lower
wake bound. Original00450e17/00450ee3 follows sub-slice links; native now uses
forward_slice/backward_slice, retaining closure/generation behavior consistently.

The level5 synthetic right-branch merge regression failed before the change
(build/pch-merge-tracker-before.log) and passes after it
(build/pch-merge-tracker-after.log). Nine focused CTests pass,0skips:
build/pch-v1140-regression-gates.log. The stored28218tick human-control capture
now matches every compared state/RNG check without reanchor, through both splits
and exits:build/pch-physical-trackers-replay.log. It ends at sample3425, NOT the
finish. Across-frame coverage still lists2175 unconsumed capture fields (mostly
startup nodeaddr observations; classification/coverage remains open) and161
nondeterministic sound-channel notes. Do not call this complete all-field or
whole-race parity. Sparse rendering still first misses a CLIFF3B panel at3245.

The owner has again prohibited new original captures. No capture was launched
after that instruction. Continue saved data/source work. Builds and publishing
remain authorized. Progress release1.1.39 was published fromd5eeef1; this tracker
fix is the next validated Windows progress step. No installer execution.


## December 6, 2026 — validated event and rendering corrections

Built the port and native capture helper under the owner's explicit standing
conversation-wide authorization. The earlier handoff's permission-blocking
interpretation was wrong; it is superseded here. No further approval is needed
for task builds, commits, pushes or progress releases already requested.

Corrected runtime CESR preparation, crashed-motorcycle rotation, AI presentation
extrapolation, and the original camera+18..floor(camera)+32-sample actor draw
window. Parked pace-band eligibility now reads the human's physical split arm,
not its flattened route node. A new level5 synthetic two-arm fixture distinguishes
those paths. Police bend audit now follows actual retained forward links: its
old helper incorrectly froze on a flattened arm's self-link. That was a read-only
comparison defect, not evidence of a gameplay bend error.

Focused gate build/pch-v1139-regression-gates.log:9/9pass,0skips (course,race,
traffic,track_ring,snapshot,snapshot-native,view-state,level5-gameplay,
level5-cliff-render),exit0. Course direct regression also0failures,57980 route
samples. Existing stored cliff capture remains passing. Handoff probe:180
contiguous human ticks, input-file-to-driver handoff logged at17,complete receipt,
working DLL restored. Helper source compiled successfully; no installer executed.

Accepted28218tick active trace now matches checked simulation/RNG through26569;
first actual remaining failure26570:original3 active rider slots,native4 (wake
membership). Log build/pch-linked-police-replay.log,exit1. Earlier failures24666
(extra nodes) and25205 (parked position/pace) are cleared. The stopped derived
16893tick diagnostic still matches compared fields, not acceptance evidence.
Across-frame coverage now exposes2175 unconsumed capture field names in that
separate diagnostic, including initialization/render observations; these must be
classified/covered, not hidden by a final-frame-only report.

Sparse presentation scene comparison clears62,1054 and1785, then first fails
3245/frame3360:one originalCLIFF3B polygon missing. Log
build/pch-registration-render-replay.log,exit1. Full rendering parity is open.
No all-frame visual analysis was performed; comparisons are numerical.

Capture extension attempt canyn-l5-prefix-finish-20261206 ended in wreck at1987,
BEFORE input EOF, so it proves neither handoff nor finish. Its recorded inputs
replay against native on compared fields, but this original run did not reproduce
the earlier original run's outcome with the same input prefix. Investigate
original frame/input timing before repeating that finish attempt. Earlier fresh
driver attempt ended in arrest7633. Both are documented, not full-race successes.
No game process remains. New capture permission remains active.

Next independent work: trace premature rider wake at26570 (virtual tracker
window/physical arm); trace missing far CLIFF3B at3245; classify whole-run coverage;
resolve original-to-original input replay timing before another long finish run.


## December 6, 2026 - active level-5 race parity progress

Fixed further full-field Pacific Highway (CANYN) divergences: signed boost throttle, repeated-hit timing, conditional contact sorting, physical traffic contact references and lane lookahead, pedestrian crossing scans, first-draw collision-family selection, recycled-car placement, cached cop target lifetime, and discarded-arm backward self-links. Traffic sprites now include collision lift and allocation ground. Snapshot schema7 preserves reverse closures, retired cop images and mutable police state; peers need the same version.

Current focused gate:7/7 passed, no skips, including a new CANYN level5 cop removal/respawn snapshot regression. The completed original capture canyn-l5-forward-branches-20261130.tsv contains28218 contiguous human ticks, seed1, through both split branches and exits; it intentionally stops at sample3425 rather than the finish. Strict native replay matches through24665 and first fails24666 on two extra non-rendering roadside nodes. Do not call the whole capture matched. The separately stopped drive's derived diagnostic prefix now matches all16893 completed ticks; it remains an interrupted recording, not accepted full-race evidence.

Saved sparse native scenes now match past the traffic-height failure at tick931/frame1080; first remaining raw-scene mismatch is a rotated actor quad at tick1054/frame1200. Presentation prediction separately differs at tick62. Full rendering parity remains open. Existing isolated level5 cliff replay and its native scene windows remain covered by the passing focused gate.

No new captures after the owner's November30 restriction. No installer execution. Numerical evidence and commands:docs/VERIFICATION.md; detailed continuation:docs/agent-handoffs/pch-active-field-20261130.md.

## November 29, 2026 - physical split-road actor continuity

Fixed retained-road identity for level-5 Pacific Highway (CANYN) splits/merges.
Wall collision geometry, repeated branch choices, merge half reassignment,
parked-opponent default graph traversal/wake-up, opponent steering targets,
traffic movement/spawn lanes/intersections, shared-road collision masks and
traffic drawing now use actual physical slices rather than stale flattened
route coordinates. Copied terrain walkers rebind their RNG callback to their
own advancing ring. Snapshot schema6 preserves the new traffic pointer and
slice build order; multiplayer peers need the same version.

Final offline checks:7/7 passed, no skips. Existing level-5 isolated recording:
23218 ticks including RNG identical,0 ignored golden fields,22 native scene
windows/178 placements/6478 nodes match.278 nondeterministic audio-RPM notes
are separate from simulation. Existing active full-field prefix:13110 ticks
identical; it ended in arrest before split1402. These are complementary scopes,
not full-field split acceptance or a full-race parity claim.

No new captures after the owner's November29 restriction; no installer execution.
The exact three live incidents and active full-field comparison through both
splits still require targeted captures. The upright pedestrian report remains
unresolved by this change. Evidence and original addresses:
docs/agent-handoffs/pch-level5-teleports-20261125.md.

## November 21, 2026 - natural unguarded cliff rendering verified

The CANYN level-5 mounted-bike case now matches the working E:/RR original.
The bike drives through the guardrail-free right opening at sample2003; it is
still mounted at tick23043 and falls at23044. This is not the earlier wall impact.
The final capture preserves the actual player-half pointer after detachment,
so its tail includes natural motion rather than the old isolation freeze.

Strict single-anchor replay: 23218 ticks including RNG identical, zero ignored
golden state fields. All 22 complete native scene windows match camera,
geometry, materials and order: 178 prop placements/heights, 6478 generated
nodes. Original-list raster comparisons for all 22 frames have zero differing
pixels. Evidence: build/natural-cliff-render-receipt.log and
build/natural-cliff-other-receipt.log; capture/receipt:
analysis/oracle/canyn-l5-mounted-cliff-natural-20261121.tsv[.receipt.json].
The capture ends174 ticks after the fatal drop, before the frontend transition.
This verifies the measured level-5 cliff sequence, not every course/frame.

Removed the synthetic fall bridge from1.1.35: the original briefly loses the bike
from view at the fatal drop and then draws the detached rider. Forcing continuous
on-screen motion produced extra nodes absent from the original. Fixed the actual
camera lift baseline150, rider-half ground source and result ramp; preserved
original body/bike tie order. Corrected tunnel shoulder projection. Natural-tail
verification also exposed missing stamina-regeneration guards: damage wrapping
was already correct, but regeneration clamped an above-cap wrapped value. Original
00407ce7/00407d1c skips that operation; both native AI regeneration paths now do too.

The oracle's isolated human replay now uses live scheduling, correct null-callback
cadence/contacts/removal, police decisions and frozen controller behavior. Frozen
background state is a declared one-time fixture input; player state is never
imported or reanchored. The old isolation behavior remains reproducible for older
recordings without probe.preserve_player_half. The human-function invocation
counter stops after the fatal transition changes dispatch; the player half remains
active, with two rider slots and natural motion through the final frame.

Final validation on the same source: level5-cliff-render1/1 PASS
(build/natural-cliff-render-final.log), remaining level5/bob/view-state9/9 PASS
(build/natural-cliff-other-final-gates.log). Combined10/10, no skips. The earlier
9/10 log remains as failure history and is superseded. There are278 explicitly
nondeterministic audio-RPM notes, zero far-edge slice-load notes. Release game
build succeeds. All capture processes ended; E:/RR/AWEMAN32.DLL restored to
ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022.
No installer was executed. The separately reported upright pedestrian bug remains
open; controlled upright checks passing do not dismiss it.

## November 21, 2026 - visible cliff-fall correction

The CANYN level-5 edge-crossing regression reproduces the disappearance without
an original-game capture: a fatal cliff step changes physical ground from road
height to hundreds of units below it and resets relative height. Using that pose
directly projects the bike/body below the viewport immediately. The original
0043a50b..0043a532 reset exists too; it was not removed from simulation.

Presentation now retains a continuous vertical fall across that reset, using
the actor's vertical velocity and gravity at 60 Hz. Bike and detached-body poses
are tracked separately; shadows retain physical ground. Game::rider_nodes now
uses the vertical component of the captured pose. Physics, contacts, wreck timing
and gameplay RNG remain untouched. This is a presentation correction, not a claim
of measured original post-cliff rendering parity.

The real CANYN level-5 outer edge is crossed with actual accelerate/turn inputs
in both biker-art modes. Disabling the correction (--cliff-raw) fails the entry
continuity assertion; enabling it keeps the player visible for the first 12 fall
frames and verifies continued downward motion over 90 ticks. All six level-5
CTest gates pass, including the retained 712-tick native scene comparison and
65 original-list raster frames with zero pixel differences. Logs:
build/level5-cliff-raw-failure-20261121.log,
build/level5-cliff-continuity-20261121.log,
build/level5-cliff-final-gates-20261121.log.

The Release rr-game executable also builds successfully; focused bob and
view-state component tests pass (2/2). Logs: build/cliff-game-build-20261121.log
and build/cliff-components-20261121.log.

No game window, original capture or installer execution was used. The separate
reported upright-pedestrian failure remains unresolved; its controlled native
checks passing do not contradict the report.

**Windows race rendering, November 20:**42 focused regressions pass without skips.
Native camera/world construction matches52 Napa and35 Highway sampled composed
scene lists through finished recordings;87 original-list raster checks have zero
pixel differences. Remaining complete-course/level/frame-history coverage is
explicitly open. [Current evidence and capture constraint](agent-handoffs/native-camera-parity-20261120.md).

Generated from `agent-status.json`. Historical entries describe their own checkpoints.

| Area | Implementation | Verification / remaining acceptance | Evidence |
| --- | --- | --- | --- |
| Native build | Playable native game + research viewer | Windows optimized MSVC Release:152 selected CTests pass, zero failures/CTest skips; owner excludes menu pixel comparisons and widescreen-only checks. Actual compiler configuration now recorded in build metadata. Historical macOS/Linux gates retain their own dates.; Release1.1.19 published and public checksum verified;1.1.18->1.1.19update preserves600checked files. Further simulation coverage remains separate. | [VERIFICATION.md](VERIFICATION.md), [RUN_NATIVE.md](RUN_NATIVE.md), [field-parity-20261018.md](agent-handoffs/field-parity-20261018.md) |
| Simulation parity | Original live rider/car scheduler, native countdown, scene construction, AI combat/relationships, car callbacks, marking lifetimes and single-anchor replay | Optimized five Level1 human races match143764 ticks from tick1 through finish with one RNG anchor. HighwayLevel5 matches94929ticks through arrest. Ten required police/crash cases match35916ticks. Initial-slot geometry and both normal/crashed finish-result integration verified.; Higher-level/branch finish combinations remain unmeasured. Release1.1.19publishes the verified milestone. Menu and widescreen-only parity excluded by owner. Multiplayer held. | [skip-removal-20261112.md](agent-handoffs/skip-removal-20261112.md), [parity-resource-lookup-20261112.md](agent-handoffs/parity-resource-lookup-20261112.md), [parity-city-visibility-20261112.md](agent-handoffs/parity-city-visibility-20261112.md), [parity-projected-velocity-20261112.md](agent-handoffs/parity-projected-velocity-20261112.md), [parity-mixed-contacts-20261112.md](agent-handoffs/parity-mixed-contacts-20261112.md), [parity-finish-pools-20261112.md](agent-handoffs/parity-finish-pools-20261112.md), [SIM_SCENARIOS.md](SIM_SCENARIOS.md), [10-simulation-oracle.md](plans/10-simulation-oracle.md), [VERIFICATION.md](VERIFICATION.md), [field-parity-20261018.md](agent-handoffs/field-parity-20261018.md), [remount-mirror-20261104.md](agent-handoffs/remount-mirror-20261104.md), [split-ring-latest-20261104.md](agent-handoffs/split-ring-latest-20261104.md) |
| Napa race | Native scene, riders, traffic, live police and collision scheduling | Strict completed L1/seed1 human recording29055/29055 ticks identical including RNG, single seed anchor (Windows November12); Other levels, branches, inputs and behavior outside the measured recording | [NAPA_IMPLEMENTATION.md](NAPA_IMPLEMENTATION.md), [11a-napa-playtest-fixes.md](plans/11a-napa-playtest-fixes.md), [16-gameplay-systems.md](plans/16-gameplay-systems.md) |
| Other courses | Course data supported; composed renderer work pending | Strict human full-race replays match Hiway14084, Napa29055, Canyn29620, City33819 and Medly37186 ticks including RNG from one anchor (Windows November12; Level1, Medly seed2, others seed1); Five completed L1 human recordings pass strict whole-race acceptance; other levels/branches and unexercised behavior remain unverified. | [parity-resource-lookup-20261112.md](agent-handoffs/parity-resource-lookup-20261112.md), [17-all-courses-port.md](plans/17-all-courses-port.md), [parity-finish-pools-20261112.md](agent-handoffs/parity-finish-pools-20261112.md) |
| Frontend/settings | Menus, career, saves, jukebox, sound mix and controls implemented; online mano-a-mano (plan 34) live through `rr-netd` with room codes, invite links and six-platform CI cross-play | Windows GDI memory components match9856 disc glyphs per surface,672 system glyphs per surface,196608 RGB565 blends,292 line heights,7 extents and6 wrapped rectangles. Functional menu/network-menu components pass. Historical Wine screen counts are not current Windows acceptance.; Menu pixel parity excluded by owner. Native original finished-City RRS equals its152-byte memory payload; native parser/writer byte identity and memory place/cash checks pass. | [skip-removal-20261112.md](agent-handoffs/skip-removal-20261112.md), [18-settings-and-options.md](plans/18-settings-and-options.md), [13-music-and-frontend-completion.md](plans/13-music-and-frontend-completion.md), [frontend-layout-20261026.md](agent-handoffs/frontend-layout-20261026.md), [frontend-exact-20261031.md](agent-handoffs/frontend-exact-20261031.md), [34-multiplayer.md](plans/34-multiplayer.md) |
| Android | Native asset-free APK build | Hardware validation remains unverified; Device import/render/input/lifecycle/performance | [14-android-port.md](plans/14-android-port.md), [VERIFICATION.md](VERIFICATION.md) |
| Packaging | Source/commit/config/compiler stamp and manifest check | Current package receipt below if run; Owner signing/release acceptance | [USER_GUIDE.md](USER_GUIDE.md), [15-release-and-acceptance.md](plans/15-release-and-acceptance.md) |
| Agent tooling | Canonical instructions, claims, gates, capture validation, evidence index | Tooling regression suite; receipts below; Clients must honor claims; direct unmanaged commands bypass them | [AGENT_TOOLING.md](AGENT_TOOLING.md), [REVIEW.md](agent-review/REVIEW.md) |
| Linux/Windows | Plan 33 Part A portability groundwork; 33b Windows (Tasks 1-7) and 33a Linux/Steam Deck (Tasks 1-7) done in software: Linux sniper-SDK tarball/AppImage and Flatpak, pad/keyboard import with an in-game browser and disc search, Deck/gamescope first-run defaults, Steam keyboard hint and pad name entry, suspend pause, Linux CI and release assets | Linux GCC 14 / Clang 19 on x86-64 and ARM64 (Debian trixie, Docker, disc mounted): full suite on all four, goldens equal to macOS, ASan/UBSan and TSan clean; Linux packages verified (glibc <= 2.30, libc/libm/libdl/libpthread only, no game data) and launched on clean Ubuntu 20.04, Debian 12, Fedora and Arch; X11 (Xvfb) and Wayland (Weston, scale 1 and 2) render; Flatpak built and launched headless; determinism matrix equal on Linux GCC/Clang x86-64/ARM64 (synthetic and disc); Windows CI (plan 33b): MSVC x64 and ARM64 full suite (disc tests skipped), packages verified and install-tested, unsigned; cross-play CI: six platforms (Linux x86-64/ARM64, macOS, Windows x64/ARM64, wasm32) official with equal hashes and the disc race equal; no hardware or Steam Deck runs yet; Hardware acceptance on both: desktop Linux (GNOME/KDE/gamescope, 150% scale, idle inhibitor, audio device switching, controllers, Flatpak import and play) and Steam Deck (Desktop and Game Mode, on-screen keyboard, sleep, legibility, battery benchmark, disc determinism) for 33a; real controllers, headset swap, 144 Hz and the firewall prompt for 33b; Windows signing certificate and Flathub submission (owner) | [33-linux-windows-ports.md](plans/33-linux-windows-ports.md), [33a-linux-steam-deck.md](plans/33a-linux-steam-deck.md), [33b-windows.md](plans/33b-windows.md) |

## Latest gate receipts

- **android-debug**: passed; source `c231b349b122`; commit `25daed6d1f41`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/playtest-audio-ai-loading-android/receipt.json`.
- **android-release**: passed; source `50298bc9812a`; commit `b76ffc899e20`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/p0-p1-android-release-final/receipt.json`.
- **native**: passed; source `8718e6d4f13b`; commit `992106d9ee74`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/field-parity-20261018-native/receipt.json`.
- **oracle**: failed; source `c326c2b97d5a`; commit `b76ffc899e20`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/p0-p1-strict-final/receipt.json`.
- **package**: passed; source `0f31a63359bf`; commit `b76ffc899e20`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/p0-p1-package-final/receipt.json`.
- **sanitizers**: passed; source `8718e6d4f13b`; commit `992106d9ee74`; receipt `/Users/archit/Dev/rr/native-port/analysis/agent-gates/field-parity-20261018-sanitizers/receipt.json`.

## November 20: CANYN level-5 work (superseded by November 21 above)

Rendering/gameplay changes are pending and uncommitted in the Windows checkout.
The latest source adds original shared rider-template page behavior after tracing
four raster differences to empty shadows. It is unbuilt; do not treat earlier
passing scene/replay logs as validation of the latest tree. Original pedestrian
impact and full visible cliff-fall behavior remain open. Captures are stopped at
the owner's request. [Resumable status](agent-handoffs/canyn-level5-gameplay-20261120.md).

## November 21: upright pedestrian investigation

The reported upright impact remains unresolved; crashed-bike/half fixes are not
claimed as its solution. Focused console targets now build under the owner's
standing build authorization. Controlled upright CANYN level-5 checks cover 13
representative pedestrian families and four approach speeds through actual scene
emission, in both biker-art modes. Both new upright CTest cases pass. The three
existing level-5 gates also pass; shared-template rendering now has zero differing
pixels in all 65 retained CANYN frames. No new game windows, captures, remote
actions or installer execution. [Results, failed probes and remaining investigation](agent-handoffs/canyn-level5-gameplay-20261120.md).

## 2026-12-06: split-entry event preparation

Implemented the missing original CESR race preparation (00447d44..00447da3),
which removes short intersection records. This explains the extra controller
and hidden signal at the accepted Pacific Highway level-5 replay's tick24666.
Offline assembly/model checks and saved scene memory support the change; C++
build/regression/replay validation remains pending. No captures, builds or remote
actions in this continuation. Full rendering parity remains open.
See [evidence and next checks](agent-handoffs/pch-event-preparation-20261206.md).

## 2026-12-06: crashed-bike drawing and scheduled presentation poses

Corrected crashed motorcycle drawing to follow00446250: select the animation
using real roll, then force sprite rotation to zero. Also removed AI movement
prediction absent from original00438450 frame preparation; normal completed-tick
interpolation remains. Added level5 integration and scheduled-pose regressions.
Saved scene/binary evidence identifies both causes, but new C++ tests and replay
checks have not run. No captures/builds/remote actions.
[Evidence and validation still required](agent-handoffs/pch-event-preparation-20261206.md).

## 2026-12-06: new level5 original capture and coverage correction

Original capture permission resumed. A new Pacific Highway level5 run ended
in arrest at7633ticks, not finish. The existing compiled replay matched all
compared state/RNG across those ticks; two final-frame previous-slice pointer
fields remain unverified. No new source has been compiled. The verifier source
now reports fields observed throughout the run, rather than only the last frame.
Prepared an opt-in recorded-prefix-to-driver handoff for the next finish attempt;
it requires a rebuilt hook. Working E:/RR DLL restored; all owned processes ended.
[Evidence, source changes and pending validation](agent-handoffs/pch-event-preparation-20261206.md).
