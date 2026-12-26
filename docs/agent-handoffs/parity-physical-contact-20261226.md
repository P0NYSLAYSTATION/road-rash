# Recorded-state parity expansion — December26,2026

Latest user instruction: work on PARITY only and continue. Do not revisit fixed
pedestrian/cliff/HUD/hitch issues or investigate random comments. New work is
extending actual numeric comparisons of existing original captures. No new
captures, driving changes, renderer work or installers in this slice.

Repo E:/road-rash, Windows branch port/plan33b-windows, baselineb1eb528. No
subagents. Standing explicit build/push authorization remains applicable.
Only changed source tests/field_replay.hpp; new handoff is this file. Nothing
from this slice committed yet. Previous1.1.57 release alreadypublished.

Added startup_bikes for FULL-FIELD captures only (solo frozen state is seeded,
so excluded). Compares captured previous position/height/ground/lateral,
velocities,flags,crash and previous-slice identity.165more headerkeys inHiway.
Raw+40 is a retained pointer, not scalar. Normalize originalfixed128-row ring
base49f250,stride2f8,subhalves30/194 toslot+half. It survives current+2c invisibility.
Added per-tick BOTH slot andphysicalhalf comparison for +140 slice_ptr; previously
only slotwaschecked. Added startup_grid: forwardphysicalslice identity,rightlane
Q8 width,roadcentre,8look-aheadangles. +b4 is atan_ratio(bend)<<14 wrapped24bit,
not rawpathbend.195more headerkeys inHiway. Replay seeds/RNG unchanged; no state
hydration added. Corrected route_for misuse: argument is ROAD0/1, not riderindex;
also fixed old spawn-diagnostic lookup. Intermediate pointer-normalization and
route-index failures were checker mistakes, not simulation defects.

Verified before newest contact assertion: Hiwayseed2 7349ticks/25windows/7041nodes,
892golden-only (previous1252); CANYN28218/231/58361,794extras(previous1154);
NAPA32682/55/13450,554extras(previous914). Four City/Hiway/MEDLY L5 render CTests
pass. Logs build/hiway-l5-seed2-grid-audit.log,
build/{canyn-l5-forward-branches-20261130,napa-l5-forward-driver5-20261214}-grid-audit.log,
build/grid-geometry-scene-gates.log. Those are parity checks, not old gameplaytests.

Newest addition tests raw_1a0 contact-link NULL/non-NULL against native
r.half_object.i32(1a0), rather than excluding it. Process-specific partneridentity
not yetcompared. Hiwayseed2 passes current checker, still892uncomparedkeys because
raw_1a0 was previously silently markedused. Current CTest run contact-link-scene-
gates.log checks four saved L5 captures. Collect its execsession next. If a real
contact-state divergence occurs, trace original004368f0 and native pair dispatch,
then implement stable logical partner identities (never native32bit pointers).
Don't bless divergence or changegoldens. No game behavior fix claimed yet.

Buildhelper build/build-napa-detail-oracle.ps1 rebuilds oracle-sim-test. Last
buildpasses. Currentlogbuild/hiway-l5-seed2-contact-link-audit.log passes7349ticks.
Continue checker coverage and fix actual measured differences, no prematurestop.

## Measured contact-state defect and implementation

New contact presence test FAILED Citytick919/nativeRider10 and MEDLYticks1727,
8674/player0. Originalbody+1a0 nonzero,native0. Failure log
build/contact-link-scene-gates.log. Firstpartners directlymatch headernodes:
Citytype8halves;MEDLYplayer'sown type4bike. Working E:/RR/ROADRASH.EXE bytes at
004369ea are89bea001000089b7a0010000, confirming reciprocalwrites before00436a40
and callbacks. Existing disassembly was spot-checked against this working EXE.

Implemented in src/race.cpp central collide_riders pass BEFORE separation and
callbacks. Both objectsretainstabletypedIDs;type8half_object mirror updated.
Helper contact_node_id(type,slot) in race.hpp encodes0x40000000|type<<20|slot;
staticcontact keepsoriginalfixedidentity4c3e90. No native pointers serialized.
Presence assertions then PASS all4City/Hiway/MEDLY scene CTests in
build/contact-link-fix-scene-gates.log. No old gameplay issue reopened or claimed.

CURRENT newestchecker compares exactpartneridentity, notonlynonnull. Added
contact_nodes map populated from existing validated car/ped matches eachframe,
retainedafterretirement. RiderIDsresolveheaderidentity and perframebikebacklinks;
staticIDfixed. Unknownoriginalpartner is a FAIL, not silently skipped. Deferred
contactcomparison until aftercars/peds matched;type4slots only (raw1a0islinkedhalf).
Currentlybuild/test execsession48399,logbuild/contact-identity-scene-gates.log.
Collect it and fixactualremainingdifferences. src/race.cpp/race.hpp and
 tests/field_replay.hpp are uncommitted;handoff also modified. Standingbuildauth
applies. No originalcaptures/sourcehooks changed in this slice.

## Verified current checkpoint

ExactpartnerIDs pass all4sceneCTests and3longreplays; logcontact-identity-scene-
gates.log and *-contact-identity-audit.log. Newbidirectional/no-contact checks in
tests/car_contact_test.cpp pass withrace_schedule/snapshot3/3. Sourcechanges:
race.cpp,race.hpp,field_replay.hpp,car_contact_test.cpp;docsupdated. No other task.
Readycommit/pushWindowsbranch, thenCONTINUE parity. No finalstop aftercommit.
No newinstaller needed for checker-only work; this checkpoint includes a real
contactstate implementation fix. No claim allgameparitydone.
