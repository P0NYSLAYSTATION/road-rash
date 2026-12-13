# Pacific Highway event-preparation continuation

## 2026-12-06 — split-entry event preparation (source change; validation pending)

Traced the accepted level-5 Pacific Highway replay's first mismatch at tick24666
without launching another capture. The two extra native nodes are a controller
at782080 and quiet signal2 at782256, created from section9's zero-length CESR
record. Original00447d44..00447da3 removes intersection records with span below3
and signed raw type -1..2 before race iterators initialize. Its compaction loop
increments after deletion; preserve that behavior, including skipped adjacent
records. The parser previously omitted this preparation entirely.

Implemented prepare_course_events and applied it before live sample/event
construction. read_course(...,false) retains untouched resource behavior for the
existing component oracle, which invokes the original iterator on raw bytes.
Added synthetic boundary/signed-type/compaction coverage and a CANYN section9
regression. No golden changed or comparison waived.

Offline evidence: build/course-event-preparation-evidence.json and reproducer
build/check-course-event-preparation.py. All2048 arithmetic/model cases agree
with the original instruction sequence. Disc census removes one record from
CANYN section9 and one each from MEDLY sections6/30; CITY,HIWAY,NAPA unchanged.
Saved original scene24240/tick24723 independently confirms sample3055/half0,
local0: marking0,type0,parameters[2,35,0]. Prepared native-model state matches;
raw disc record was[0,0,0,2,7,0]. This is source/model evidence, NOT a passing
C++ regression or replay result. First failure clearance is not yet measured.

No build, compilation, capture, commit, push or release action was performed
in this continuation. The latest supplied AGENTS instruction forbids builds and
remote actions without an explicit instruction; the earlier standing permission
is not treated as overriding that newly supplied restriction. No installer run.

Remaining numerical checks require the changed targets to be built: course-test,
traffic-test, oracle-sim-test, then both existing offline replays without
reanchoring. No new original-game capture is required for those checks. Accepted
28218tick trace remains last measured through24665; stopped16893tick diagnostic
passed on the preceding compiled baseline. New source has not been replayed.

Separate rendering investigation: raw scene mismatch1054/frame1200 is original
node118, dynamic resource00466684,bank0,frame321,colour2. Original quad is
[8276707,5482839,8667349,5482839,8667349,5669907,8276707,5669907]; native rotates
and scales the same texture differently. Next trace original00413ae0/0043af60
view selection and retained drawn angles (+68/+6c) against native orientation
inputs; do not flatten all rider rotation or disable smoothing on a guess.
Presentation-mode mismatch62 also remains. No all-frame visual analysis done.

Release1.1.38 was already published from e110ef3 before this continuation;
receipt build/windows-v1138-published.json. This new event fix is uncommitted and
is not in that installer. Existing src/traffic.cpp and tests/field_replay.hpp
trace diagnostics were preserved. Active branch remains port/plan33b-windows.

## Continued rendering fixes — 2026-12-06

Resolved the cause of raw scene1054/frame1200: original motorcycle03456ddc
(grid slot2) is crashed (+2f4=2), draw callback00446250, selected animation48,
physics roll -65536, final draw rotation+bc=0. Its half034591ec is detached and
uses004463e0. Original00446298 and004462e9 unconditionally clear+bc after
selecting the shadow/body frames. The native shared rider renderer instead
rotated the motorcycle by its simulation roll. Game::rider_nodes now overrides
body rotation with zero only for crash_active && !item.body; frame selection
still sees the real roll. Riding and detached rider bodies retain rotation.
Evidence build/crashed-bike-render-evidence.json, original saved scene1200;
no new original launch/capture. Added a CANYN level5 integration fixture through
Game::rider_nodes for animation48/sprite321 and both roll signs, run for both
biker-art modes. This fixture is ADDED, NOT RUN.

Removed invented scheduler-gap AI extrapolation from capture_view. Original
004384eb..0043851e copies current pose/angles into draw fields, without advancing
physics by ticks-sched_last. Previous raw scene62 matched but prediction-enabled
presentation first diverged there with exact matching cameras; existing log
build/pch-forward-camera-scene.log records the failure. Runtime and oracle now
capture the same pose; blend_view's interpolation between completed ticks stays.
Removed the prediction-only boolean and updated its seven call sites. Replaced
the regression that required invented motion with level5 scheduled-pose coverage;
added forward/reverse velocity checks to the view-state fixture. These tests
have NOT been compiled/run, and neither mismatch clearance is claimed yet.

Changed files added in this slice: src/game_types.cpp,src/view_state.cpp/.hpp,
src/race_screen.cpp,tests/level5_gameplay_test.cpp,tests/view_state_test.cpp,
tests/oracle_sim_test.cpp. Earlier event-preparation edits and diagnostics stay.
Manual API/call-site review and git diff --check pass. No captures, compilation,
remote actions or installer execution. New source remains uncommitted.

Next required validation: build course-test,view_state-test,level5-gameplay-test,
oracle-sim-test and rr-game; run focused regressions and saved28218tick replay,
then saved sparse --render-presentation comparison. No new capture is needed.
The latest supplied AGENTS restriction currently disallows those builds/remote
actions without an explicit user instruction. No approval request was sent.

## Captures permitted again — 2026-12-06

The owner explicitly permitted original captures again. This supersedes the
November30 no-capture restriction. All race tests still use displayed level5.
Launched only E:/RR/ROADRASH.EXE with the existing helper and reversible working
AWEMAN instrumentation. Capture canyn-l5-finish-20261206.tsv has7633 contiguous
human-control ticks, seed1, one anchor, complete receipt, but ended in ARREST
(outcome4), NOT a finish. It is not full-race acceptance. Starting state matches
the earlier accepted partial run; input streams first differ at433 because this
was a new automatic drive, not input replay. No simulation state was modified
for route following. Five-second stuck handling remains in the driver.

The existing compiled oracle-sim-test replayed all7633ticks with no compared
state/RNG mismatch: build/pch-fullrun-new-fields.log. Coverage-only rerun also
exit0, build/pch-fullrun-coverage.log, but lists two remaining final-frame
ring.*.motion_40 fields. These are previous physical slice pointers, not portable
numeric motion words. Therefore do not call this complete all-field parity.
The helper captured19 distinct motion-word names;18 are numeric observations
covered by the current source comparison, while motion_40 needs an association
comparison if retained. Current helper includes40 rather than the prepared
source's3c. Receipt build/pch-capture-validation-20261206.json records binary
hash, limits and restored DLL hash. No new C++ source was compiled or validated.

This run has NO render scenes: RR_ORACLE_PIXELS=0 also disables capture_frame,
which gates scene dumps. I caught this during the run and corrected the earlier
expectation of sparse scenes; retained the useful simulation/RNG trace rather
than restarting it. Existing saved scenes still support pending rendering fixes.
The working AWEMAN hash after restoration is
ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022.
All capture/replay sessions have exited; no game left running.

New source changes:
- FieldReplay coverage now retains keys seen throughout the run, excluding
  caller-address attribution records. Previously only the last frame was
  audited, hiding unconsumed fields from cars that had disappeared. With unknown
  fields, the report now says ticks matched on compared fields rather than
  unqualified identical ticks. This coverage change is not yet built/tested.
- Oracle input replay has an explicit RR_ORACLE_INPUT_FALLBACK_DRIVE opt-in:
  EOF closes the input file and hands off to the configured ordinary driver,
  recording capture.input_handoff_tick. Default EOF coast/stop remains intact;
  malformed input is not treated as successful EOF. Only controls change, no
  rider/traffic/RNG writes. This source has not been built or run.
- Prepared build/capture-pch-prefix-finish-20261206.py to reuse the earlier
  28218tick control prefix then continue toward finish, with PIXELS=1 and sparse
  scenes every600frames. It refuses to launch unless the DLL contains the new
  handoff marker. Do NOT run the old DLL with this script. This avoids repeatedly
  gambling on the automatic driver's previously traversed opening section.

Next: compile pending port/tests and oracle helper, run focused regressions,
replay the existing accepted28218ticks without reanchor and compare saved sparse
rendering. Then run the guarded input-prefix extension to cover the remaining
track. Capture permission remains active. Compilation and remote actions remain
restricted by the owner's latest supplied AGENTS instruction; no such action or
permission question was issued here. No commit/push/installer/release changes.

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
