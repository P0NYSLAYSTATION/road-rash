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
