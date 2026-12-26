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

Baseline f4c9e80, branch port/plan33b-windows, E:/road-rash. Changed files:
src/course.cpp,src/game_types.cpp,src/traffic.cpp,tests/course_test.cpp,
tests/traffic_test.cpp,CMakeLists.txt and documentation. No parallel workers.
The active live capture owns E:/RR and analysis/oracle through ResourceClaims;
its exec session is57572. Wrapper restores the working AWEMAN automatically.
Do not kill the wrapper before restoration; stop only its owned ROADRASH child
if the owner reports another driver failure. No shutdown commands are allowed.
Builds and Windows branch commits/pushes/releases retain standing authorization.
Do not execute the installer. No menu or widescreen-only parity work.


## Follow-up: capture delivery diff and completed live run

Inspected the retired extension against build/capture-medly-l5-clock-20261224.py.
The bad wrapper added RR_ORACLE_INPUT and RR_ORACLE_INPUT_FALLBACK_DRIVE.
In oracle/aweman_proxy.c, hook_controls returns early when g_input is open;
hook_step then overwrites controls from the file each simulation tick. This
changed live feedback driving into recorded-command playback. The rejected run
failed before the proposed handoff. Blaming the later handoff was incorrect.
The retired wrapper remains disabled; the replacement has neither input setting.
Source history locates fallback support in d5eeef1; f4c9e80 only added the render
preparation counter and logging, not changes to the live steering algorithm.

Session 57572 has ended. Receipt reports 13005 contiguous human ticks, complete
trace, outcome 4 (arrest), race_finished false. This is not a completed race.
E:/RR/AWEMAN32.DLL SHA256 is restored to
ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022.

Ran the existing build/release/oracle-sim-test.exe without rebuilding:
--render-presentation --driver=human
analysis/oracle/medly-l5-live-extended-20261224.tsv E:/RR
Exit 1: first divergence frame6638/tick6639, ped.34abcb8.24 original134 native7.
168 saved pedestrian animation states and 6 fall cursors matched.
Initial RNG seed audit matched 3513311685. This new trace does not establish
full parity. Next investigation is the pedestrian field at offset0x24 and the
first differing tick. No new capture, build, remote change or shutdown was
performed during this follow-up. Latest supplied AGENTS restriction on builds
and remote actions takes precedence over earlier standing authorization.


## Capture extension removed; MEDLY ground mismatch isolated

Removed g_input_fallback_drive, its environment parsing, and its EOF handoff
from oracle/aweman_proxy.c, reverting the extension introduced in d5eeef1.
Preserved the preexisting recorded-input fixture path and EOF termination.
The MEDLY live wrapper contains no RR_ORACLE_INPUT setting. Also disabled the
older build/capture-prefix-handoff-probe.py and
build/capture-pch-prefix-finish-20261206.py entry points, which still activated
the discarded prefix arrangement. The failed MEDLY wrapper was already disabled.
Source removal is NOT a rebuilt helper: the installed working AWEMAN remains
restored and live driving does not select the discarded path. No new capture.

Continued parity investigation using the existing executable with
RR_SIM_TRACE_TICK=6639 and the new MEDLY trace. The failure is pedestrian
serial72's final out-of-window movement, not construction: position235892,
lateral163215, old sample921 now physically rebuilt as1049, current section4
local3/type4. Forward physical slot922 remains section0 local922/type0.
Native vertical() supplies that neighbour's zero hill points, yielding7.

Parsed the saved original scene6600.raw's memory and object records (no game
launch): pedestrian0x34abcb8 retains sub-slice0x4a3cb8; its forward pointer is
0x4a3fb0. The forward type0 slot contains point-alias words
[(0,880),(0,960),(0,1),(0,1),(0,0),(0,0)]. These are not zero terrain points.
Source/draw-time field alias lifetime must be modeled rather than merely
substituting future route geometry or returning the golden height.

Numeric reconstruction with original neighbour alias960 exactly yields134:
fraction116, lateral637, shoulder blend495, outer blend977, inner-height9,
outer-height435; 9 + trunc((435-9)*(637-495)/(977-495)) =134.
Native zero neighbour alias gives7. This explains the compared ground field.
The original snapshot was at frame6600; it is not a new snapshot at6639.
Original building constructor4517b0 writes only type/selectors and leaves
these point words untouched. Do NOT cite444bc3/444bd1/444bdf as writes to the
physical sub-slice: those instructions write a projected structure (444636
saves the projected argument in ebx; physical sub-slice is ebp). The writer
of the retained physical words and its timing remain to be recovered.
The exact134 numeric reconstruction is established; attributing960 to a
building-height update is still a hypothesis, not an established writer.
TrackRing::raw_ground already retains some terrain storage, but type0 building
alias writes and the runtime ground query are not connected. CourseScene's
building_height is precomputed; using it indiscriminately would lose draw-time
lifetime and must not be treated as a verified fix.

No physics correction claimed yet. The existing diagnostic executable exits1
at6639 as above. No builds or remote changes: latest supplied AGENTS explicitly
prohibits both without a new explicit instruction. git diff --check passed.
Next: recover the exact type0 alias writes and frame timing; implement the
physical-slot overlay, then verify6639 and longer saved regressions when builds
are explicitly authorized. Do not alter goldens or restart prefix playback.


## Continued investigation: original physical alias writer recovered

The writer is now identified in working-original-disassembly.asm:
0040b8e0 takes physical sub-slice in ecx and projected row in edx.
0040b8f1 sets edi=sub+104; the two-side loop increments edi by8.
0040b925 resolves family category1; group byte+16 times16 is the height.
0040b957..0040b96a turns heights below17 into0 and selector255.
0040b98c uses height1204 when neither resource lookup succeeds.
0040b988 writes the selected texture byte to sub+104/+10c (only valid group
branch); 0040b991 writes height to edi-10, i.e. sub+f4/+fc.
This proves the height/texture fields alias the first two hill point Y words
and the following point Y words respectively. Not the projected-row writes
at444bc3 previously considered.

Call0044468e occurs in projected row initialization at444630. It executes only
for type0, after the resource cache index mismatch at444653..444655.
The cache is selected via source sample modulo the supplied draw count at
443e75..443e90 /444027..44403d. Its initialization copies36 words from4c10d0
and stores the current source sample index at444675. Exact row-cache lifetime
must therefore be represented; blindly updating every visible slice every tick
could reload a different family when original would retain its cache.

Snapshot comparisons for physical forward sub4a3fb0 in the saved MEDLY trace:
frame0/300 all12 point words0; frame3000 Y0/Y1=1200/880;
frame6000=960/720; frame6300/6600=880/960, Y2/Y3=1/1;
frame6900 slot has been rebuilt as type4. No new desktop capture was run.

Native insertion points located: Race::prepare_static_boxes/apply_static_boxes
already defer prior-frame preparation into the next simulation tick;
TrackRing::Shoulders::raw_ground retains physical terrain; Race::vertical
currently substitutes section-indexed ground(next), losing these alias values.
CourseScene has resident-family assets but its precomputed building_height
alone cannot represent the original cache update timing. Snapshot codec already
serializes TerrainSlice and raw_ground, but any added cache state also needs
explicit handling in src/net/snapshot_state.cpp. Do not claim134 is fixed until
the native replay and longer existing level5 regressions are run on rebuilt code.
No source physics approximation was inserted merely to match this one value.


## Local implementation draft: building aliases and physical ground

The objective remains 100% whole-game parity. This is one unverified local
correction, not completion of that objective or a measured parity fix.

Implemented local source changes in course_scene, track_ring, race,
race_pedestrians, race_setup, snapshot_state, and related headers:
- Physical-slot building resource loads write height into point0/1 Y and the
  original zero-pixel flag into point2/3 Y (450ab0 returns pixel==0).
- Source sample modulo33 resource cache indices suppress duplicate loads;
  setup initializes them to-1. Retained terrain is exposed for movement and
  allocation, including the right-forward branch at split entry.
- Prior-frame preparation captures resident family IDs and applies loads on
  the following step, preserving the fallback RNG draw's position relative
  to pre-render oracle snapshots. The missing-group path consumes random&3,
  resolves the first FAM resource's category1 fallback, and only then uses
  original1204 when no group resolves. Height<17 clears selector to255.
- Snapshot state includes cache keys and pending family IDs; schema9 rejects
  schema8 rather than misdecoding the changed layout. No release published.
- Added source tests for cache reuse/copy state and the measured134-versus7
  terrain interpolation. These tests are NOT compiled or executed yet.

Static checks: git diff --check passes. No new desktop captures, builds,
installer executions, commits, pushes or shutdown. Existing binaries predate
this draft and cannot verify it. Latest user-supplied AGENTS prohibition on
compilation and remote actions still applies; prior standing permission does
not override that newer instruction.

Review/verification required before acceptance: compile the changed targets;
run focused terrain/track-ring/snapshot tests; replay MEDLY live13005 capture
with render presentation; then saved long CANYN/NAPA and other level5 captures.
Verify projection reach and opposite-branch visibility against original saved
scenes: the current cache walk is33 physical rows, and its ordering/visibility
has not been measured. Verify first-FAM fallback selection from saved original
memory and its RNG calls; recovered dispatch supports the implementation but
no native execution of this draft has established it. Review physical terrain
reads for wall/tunnel and split regressions. Do not relax goldens to accept it.
Do not restart the retired prefix playback capture arrangement.


## December26 execution update — builds resumed, keep working to quota

Owner again explicitly directed execution under the conversation's build
permission. Builds and validation resumed. Do not cite the earlier restriction
as a reason to stop. Latest request: continue working until usage runs out,
then SHUT DOWN. This supersedes the earlier no-shutdown request.

Automatic quota shutdown watcher is running hidden: PID28832,
build/watch_usage_shutdown.py; state build/usage-shutdown-watch.json.
It watches fresh rate-limit events ONLY for thread01a1b3b3-249f-7ed0-9c51-b01c2e85a690,
requires a current unreset window at100% and no usable paid credits, then calls
shutdown.exe /s /t60 WITHOUT /f. To cancel if owner reverses request: create
build/usage-shutdown-watch.stop; stop only watcher PID if necessary; shutdown /a
if already scheduled. Do not shut down early based on context/token budget.
At last read primary18% used, secondary3% used; plenty of work remains.

Compiled terrain_ground-test track_ring-test snapshot-test oracle-sim-test
rr-game using build/build-building-alias-20261224.ps1. Build succeeded.
Focused terrain_ground/track_ring/snapshot/snapshot-native:4/4 passed.
Existing City/Hiway/MEDLY L5 render regressions:3/3 passed.
New MEDLY live trace: all13005 simulation ticks pass compared fields;
2584 golden-only fields remain unexamined,13 nondeterministic RPM notes.
Log build/building-alias-medly-simulation.log. This is an arrest trace, not
race finish. Initial render comparison passes old6639 but fails12700/frame12600
on a VICT21 building endface. No new original capture.

Recovered follow-up cause from diagnostic and saved original snapshot:
near sample1683 section2 local165 uses world height800 in original physical
cache; native renderer still used precomputed720. Original projected right
near height1654400, forward1634400; native1488960/1470960. Native far1684
height1634400 was correct, so wrong comparison emitted an extra endface.
The original rectangle at far1682 begins x51872; the extra native rectangle
at far1684 begins-1002029. Not an arbitrary clipping issue.

Added cached_building_ground() guard in TrackRing and use cached metadata in
CourseScene's terrain_image for type0 projection. This is currently compiling
and then replaying in exec session22086. Wrapper logs:
build/napa-detail-oracle-build-20261214.log;
build/medly-building-cached-render-parity.log.
A temporary RR_BUILDING_TRACE_X diagnostic remains in course_scene.cpp;
remove it before accepting/committing (search trace_context/building-emission).
Its first variant had mismatched %zu diagnostics; fixed to%u before rerun.

Capture helper source fallback was removed and helper rebuilt successfully at
oracle/build-windows-live-clean/AWEMAN32.DLL. Warnings retained in
build/oracle-live-clean-build.log. It was NOT installed or used for a capture.
Original E:/RR AWEMAN remains restored. Prefix launchers remain disabled.

Next: collect22086 result, fix any new failure, remove temporary diagnostics,
rebuild affected tests and game, repeat focused gates and run long saved
CANYN/NAPA render regressions. Commit explicit source/tests/docs to Windows
branch and push only accepted work; update installer/release as progress
warrants. Do not run installer. Continue further parity work; don't stop after
this one correction. No subagents. Keep owner updated about every60seconds.
