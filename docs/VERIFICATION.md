# Verification log (all sessions September 28, 2026)

## December 26, 2026 — contact identity and physical slice checks

Build: build/build-napa-detail-oracle.ps1 and build/build-contact-state-units.ps1,
exit0. Regression before fix: contact-link-scene-gates.log failed City919,
MEDLY1727 and extendedMEDLY8674 on raw_1a0 presence. After reciprocal writes,
contact-link-fix-scene-gates.log passes4/4. Stronger exact partner normalization
also passes4/4 in build/contact-identity-scene-gates.log, with no state hydration.

Additional --render-presentation --driver=human --coverage replays pass:
Hiway7349ticks/25windows/7041nodes/892uncomparedkeys;
Canyon28218/231/58361/794;Napa32682/55/13450/554.
Logs build/{hiway-l5-seed2-live-20261226,canyn-l5-forward-branches-20261130,
napa-l5-forward-driver5-20261214}-contact-identity-audit.log.
Compared initial bike history/flags/velocities, cached previous-slice identity,
AI next-slice lane width/centre/eight bend angles and per-tick physical slice
HALF as well as slot.360 additional header observations checked per15-bike capture.

`ctest --test-dir build/release --output-on-failure -R '^(car_contact|race_schedule|snapshot)$'`
passes3/3, zero skips; log build/contact-state-final-unit-gates.log. New synthetic
assertions require reciprocal bike/car and car/car IDs, no link for ineligible
pairs, and links preserved through callbacks. Snapshot test covers byte-state
round-trip. Race tests with real assets remain level5; no original capture,
HUD investigation or unrelated fixed-issue tests in this parity slice.

Checker corrections during extension: +40 is a retained slice pointer, not an
integer coordinate; its presence is independent of current +2c visibility.
route_for takes road0/1, not rider index. Those intermediate checker failures
were corrected and are not counted as simulation defects. Full-game/every-frame
rendering/every-field parity remains open. Existing RPM timing notes remain
reported separately; goldens and replay driving are unchanged.

## December 26, 2026 — independent presenter final gate

Build: build/build-presenter-20261226.ps1, exit 0; log
build/presenter-final-build.log. Fresh targets rr-game, modern-port-test,
runtime-timing-test, framebuffer-test and display-test. The checker was rebuilt
with build/build-napa-detail-oracle.ps1 after correcting its RD32 signedness.

Five CTests pass, zero skips:
`ctest --test-dir build/release --output-on-failure -R '^(runtime-timing|framebuffer|display|integer-framebuffer|integer-framebuffer-legacy)$'`
Evidence: build/presenter-final-gates.log. Unlike the earlier baseline pass,
these checks use the rebuilt presenter. The new logger subprocess verifies
15,000 records from three producers, temporary stage-name ownership, cancellation
and complete draining at exit. A valid zero initial timestamp is retained.

Four saved L5 scene CTests pass, zero skips:
`ctest --test-dir build/release --output-on-failure -R '^level5-(city|hiway|medly).*render$'`
Evidence: build/presenter-startup-regression.log. They cover City3147, Hiway6503,
MEDLY12000 and extended MEDLY13005 ticks, including the added initial AI checks.

Additional saved-capture checks, all --render-presentation --driver=human
--coverage against E:/RR, exit0:
- Hiway seed2:7349ticks/25windows/1078placements/7041nodes/47pedstates;
  1252 golden-only fields,0RPM notes. build/hiway-l5-seed2-startup-audit.log.
- CANYN:28218ticks/231windows/5780placements/58361nodes/119pedstates/4falls;
  1154golden-only fields,161RPM notes.
  build/canyn-l5-forward-branches-20261130-startup-audit.log.
- NAPA:32682ticks/55windows/1477placements/13450nodes/26pedstates;
  914golden-only fields,46RPM notes.
  build/napa-l5-forward-driver5-20261214-startup-audit.log.

Final profiles use the rebuilt queued logger, course4 level5, isolated prefs,
and explicit fullscreen. Profiles are sequential; no original capture is run.

| Profile | Frames | Max game interval ms | Accepted presents | Max accepted-present gap ms | Resets |
| --- | ---: | ---: | ---: | ---: | ---: |
| queue-active |1800|21.730|7550|16.3576|1|
| queue-control (no CSV) |1800|19.802|not traced|not traced|not traced|
| queue-paused |1800|18.802|7550|16.2012|1|
| queue-resize |600|28.496|2873|16.6452|2|
| queue-immediate |6000|2.043|2385|16.8452|1|

All exit0. Paced profiles have zero wrapper gaps above16.667ms. Immediate has
one such gap at0.106s; after5s its maximum is4.3961ms, zero over-budget gaps.
Game intervals above16.667ms remain disclosed hitches. Startup and fullscreen
transitions are not silently excluded. The queued tracer's game-present record
counts equal measured frames+60warmup+2 for every traced profile, with no loss.
Evidence: build/hitch-profile/<profile>.json, <profile>-runtime.csv,
<profile>-summary.json and <profile>.log. Captured windows are1920x1080 except
resize, which ends640x480. The older final-active-no-trace run is640x480 and
cannot establish a causal comparison with1920x1080 traced runs. The earlier
ex-stability overlapping-launch results remain excluded.

The original periodic100ms stall was not reproduced in these final tests.
These are bounded measurements, not whole-game, every-frame, every-field or
unconditional hitch-free acceptance. No installer execution or new original
capture. No capture-driver steering/input change.

API facts used for reset/recovery:
[ResetEx](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9ex-resetex),
[CheckDeviceState](https://learn.microsoft.com/en-us/windows/win32/api/d3d9/nf-d3d9-idirect3ddevice9ex-checkdevicestate).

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


## December 6, 2026 - offline active-field progress gate

All new real-game scenarios use level5; exact original install E:/RR. No new captures after the owner's restriction.

- Build: powershell -NoProfile -ExecutionPolicy Bypass -File build/build-branch-origin.ps1; exit0,log build/branch-origin-build.log. An initial optional<Rider> caused confirmed stack overflow0xc00000fd in race-test; heap-backed deep-copy storage fixed it. build/pch-race-heap-regression.log:0failures.
- Focused gate: ctest --test-dir build/release -R '^(race|traffic|track_ring|snapshot|snapshot-native|view-state|level5-cliff-render)$' --output-on-failure; exit0,7/7pass,0skips. Log build/pch-progress-regression-gates.log. Includes car reuse, fork links, backward merge self-links and new CANYN level5 cop retirement/snapshot/respawn checks.
- Stopped diagnostic: oracle-sim-test.exe --driver=human build/pch-active-prefix-diagnostic.tsv E:/RR; exit0,16893ticks identical. Log build/pch-stopped-back-event-replay.log. Derived completed-tick prefix with synthetic end delimiter from an intentionally interrupted recording; diagnostic only, not accepted capture completion.
- Accepted capture: analysis/oracle/canyn-l5-forward-branches-20261130.tsv,28218contiguous human ticks,seed1,SHA2568317487fefe503dc296b41052b9f80a7ba9e1bd8b0b39d2f66e7032d3b352e8a. Receipt complete=true,race_finished=false (intentional sample3425 stop),working DLL restored. Strict no-reanchor replay first fails24666 on two extra roadside nodes; prior24665ticks including RNG match. Log build/pch-forward-back-links-replay.log; exit1, not a passed whole-capture gate.
- Raw sparse scene comparison: same capture with --driver=human --render-scene; first remaining mismatch1054/frame1200,rotated actor quad. Log build/pch-forward-car-height-scene.log; exit1. Traffic mismatch931/frame1080 is fixed: original6147>>8=24units height,24*2013=48312Q16 vertical units. Separate --render-presentation comparison first differs62.

No simulation fields or RNG differences waived. Existing audio-RPM timing notes remain separate. Full-field second-split, full rendering and full-race parity are not claimed. Installer execution remains prohibited; package generation is not installation validation.

## November 29, 2026 - Pacific Highway physical-road regressions

No new captures after the owner's restriction. Release build succeeded with
build/build-branch-origin.ps1 (MSVC Release, existing build/release).
Final focused gate:
`ctest --test-dir build/release -R '^(race|traffic|track_ring|snapshot|snapshot-native|view-state|level5-cliff-render)$' --output-on-failure`.
7/7 PASS,0 skips; log build/pch-branch-final-gates.log. Native snapshot fixture
uses CANYN level5 and explicitly checks traffic physical pointer round-trip.
Synthetic regressions cover wrong-origin wall pushes in both directions,
repeated split choices, default parked routing, merge half reassignment in
both directions, copied-ring advancement, physical car steering/spawn RNG
and selected-half build order.

Existing human fixture replay (one seed anchor, no reanchoring/imported player
state):23218 ticks identical,0 ignored golden fields;22 native render windows,
178 placements/heights and6478 nodes match.278 nondeterministic audio-RPM
notes,0 far-edge load notes. This is the isolated
analysis/oracle/canyn-l5-mounted-cliff-natural-20261121.tsv fixture through the
first split/merge and cliff; not an active full-field branch run.

`oracle-sim-test.exe --driver=human analysis/oracle/canyn-l5-field-branches-20261125.tsv E:/RR`:
13110 ticks identical; log build/pch-branch-final-field.log. The November25
capture ended in arrest at sample1148, before first split1402, despite its
scenario name. Exact reported live incidents and active full-field first/second
split comparisons remain unverified. No new original frames/pixels captured.

Failures resolved, not waived: original wrong-origin wall regression failed
twice before correction (build/branch-origin-before.log); merge forward-link
regression failed before graph-node continuity correction
(build/branch-links-before.log). Initial half1 timer interpretation caused a
missing RNG draw at15393; original454d10 proves row+0c is half0. Resolved before
final gates; diagnostic build/pch-spawn-rng-diagnostic.log and failed gate
build/pch-branch-before-half-correction.log retained. Misplaced build-order
assertion moved to its intended split fixture. No golden altered.

Receipt:build/pch-branch-verification.json records changed-source hashes.
No installer execution. Original E:/RR DLL hash restored and no capture process
running at the end of November25 capture work. See session handoff for scope.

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

## November 20, 2026 - no imported viewport in composed replay

PASS:oracle-sim-test --render-camera --driver=human
analysis/oracle/hiway-native-render-finish-20261119.tsv E:/RR.
All35 native camera positions, absolute X offsets, heights and physical halves
match the captured original (build/hiway-native-camera-audit.log).
The mode exits nonzero if any viewport differs and reports numeric details.

--render-scene now uses race.camera_position(),race.camera_half(),race.camera(),
and the native ring road offset. Original viewport fields are expectations only.
PASS:ctest --test-dir build/release --output-on-failure -R
'^oracle-render-native-(napa|hiway)$':2/2, no skips,16.32seconds.
Log:build/native-view-composed-gate.log; build:native-view-composed-build.log.
Same9896 Highway and1869 short Napa composed nodes as before; no imported world,
actor,placement,terrain or camera inputs. This is sampled simulation-tick rendering,
not verification of every frame, raster pixel or higher-refresh interpolation.

Published runtime milestone:3do-1.1.33 at936dff892a1ec8884bc66b2bb54ec1619875e92e.
Installer SHA256:ed42a64b949fd729935af1dbc45004e7c01ca41ac61fda32d9fbd35e112a01c5.
Receipt:build/windows-v1133-published.json. Installer was not executed.


## November 20, 2026 - native composed finish recording

- Original:analysis/oracle/hiway-native-render-finish-20261119.tsv;
  20710contiguous human ticks, seed1 before setup, level1, finish true/outcome3.
  Working E:/RR DLL restored; no capture process active.
- PASS:build/release/oracle-sim-test.exe --render-scene --driver=human
  analysis/oracle/hiway-native-render-finish-20261119.tsv E:/RR.
  20,710 ticks identical;35 windows;1434prop placements/heights;9896generated
  complete-list nodes exact, no missing/extra/order mismatch.
  Log:build/hiway-native-finish-surface.log. Only viewport imported; this does
  not establish native-camera evolution, every race frame or pixel parity.
- Independent model:build/hiway-reverse-shoulder-proof.json.10/10captured branch
  shoulders match reverse Q16 stepping and exactly explain the prior vertex error.
- Full Release build passes:build/native-composed-final-build.log.
  Expanded regression gate:build/native-composed-final-gate.log PASS37/37, no skips.
  Strict five-finish gate:build/native-composed-final-five-finishes.json PASS 5/5,
  143,764 ticks including RNG, no skips, known divergences or unexpected failures.
  Earlier32/32 and143764tick gates preceded the latest ring changes.
- Synthetic regressions now cover reverse cursor rounding/reversal/copy and
  sub-sample movement, marked terrain entry/exit/translation, indexed actor bounds,
  snapshot presentation state, and finish-surface material priority.


## November 14, 2026 — terrain parity milestone

The owner's continuing build/push/release authorization applies. The earlier
claim that fresh authorization was required was mistaken and is superseded.

- Full optimized build succeeds: `build/render-milestone-full-build2.log`.
  The first full build exposed an unconverted pedestrian ActorEmitter callback;
  it now receives and applies the original lateral ranges.
- `build/render-milestone-whole-sweep2.log`: both complete Napa branch sweeps
  pass,6,134 frames each;24,847+25,368=50,215 lane probes,zero covered lanes.
  The imported route extends beyond the finish, so this posed diagnostic now
  disables finish handling and collision sources and asserts an unchanged
  chase distance. This is terrain integration coverage, not a simulation replay.
- Seven complete original component windows compare exact native terrain points,
  materials, flips (irrelevant solid-colour texture flips normalized), polygon
  counts and order. Hiway197,Canyn282,City226,Medly244,Napa143 nodes, and Napa
  right entries486/275:zero missing/extra/order differences. Exact original
  world inputs and band/countdown/family state are imported; projected vertices
  are independently generated. This is component rendering, not native race
  construction acceptance. Registered `oracle-terrain-window-*` and
  `oracle-terrain-split-*` cases also check fresh ground-query parity.
- `build/{canyn,city,medly,napa}-settled-800-20261114-raster.log`: all original
  complete display-list nodes rendered,zero unknown textures/differing pixels.
  Includes actors/scenery from the ORIGINAL list; it does not yet verify native
  actor/scenery list construction.
- `build/render-milestone-focused-tests.log`:43/44 pass; cache test crashes on
  its obsolete presentation-buffer read after retained-world conversion. Fixed
  to inspect world_rgb, compare only horizon rows and verify lower world rows
  survive untouched. `build/render-cache-contract.log` passes all12 cases.
  Final registered original/cache gate: `build/render-milestone-original-gate.log`.
- `build/render-milestone-five-finishes.json`: strict whole-race acceptance=true,
  five passes,zero skips/known divergences/failures,143,764 identical ticks
  including RNG from one anchor per race. Hiway14,084,Napa29,055,Canyn29,620,
  City33,819,Medly seed2 37,186. No reanchor or golden changes.

The old cross-course diagnostic mismatches were incomplete flush capture and
unserviced asynchronous MSRR loads during accelerated posing. All seven flush
sites are now covered; posed traversal settles the original resource worker.
Neither mechanism is used to alter simulation acceptance. Remaining work:
full native scenery/actor list construction, multi-frame pixel acceptance and
broader course/level/branch rendering coverage. Menu/widescreen-only parity excluded.


## November 12, 2026 — offline Windows repair gate

`build/offline-parity-final-build.log` and
`build/offline-final-logging-build.log` complete successfully (MSVC Release).
`build/native-frontend-helper-final-build.log` compiles the32-bit helper; it was
not installed or run. The ten memory/file/synthetic component CTests pass with
zero failures/skips in11.57s: `build/offline-components-verified.log` and
`build/release/offline-components.xml`. Command:

```powershell
ctest --test-dir build/release -R '^(text(-system-.*)?|assets|frontend|net_frontend|net_deploy|terrain_ground|agent-tooling|portability-lint)$' --output-on-failure --output-junit offline-components.xml
```

Font checks cover9,856 disc glyphs per surface,672 system glyphs per surface,
196,608 RGB565 blend samples,292 line heights,7 string extents and6 wrapped
rectangles; black-shadow/transparency regressions pass. The ground component
checks2,112 original samples. Synthetic tooling passes27 tests without skips
(`build/offline-tooling-full-gate.log`); mocked capture-contract tests do not
launch any original game or replay.

`build/missing-original-evidence-negative-check.log` intentionally returns CTest8:
`frontend-original` rejects missing configured original screenshots/cache data;
`career-save-corpus` rejects missing naturally driven original save evidence.
They are unresolved acceptance requirements, not passed checks. The seeded
original writer separately matches its full160-byte output buffer to its RRS
file: `build/seeded-save-byte-evidence.json`, SHA256
`45c601fd78b074b440b12188e3353a73f3b4c9ff9f2338c7853a5463619c388a`.
That capture predates the PC-use pause and its DLL restoration is receipted.

The full145-test gate, seven missing render captures plus native actor coverage,
native menu/picture/save captures and fresh finished-race replays remain pending.
No game, recorded simulation replay or GUI gate ran during the pause. No new
commit, installer or release is claimed. Details and next commands are in the
[current handoff](agent-handoffs/skip-removal-20261112.md).

## November 12, 2026 — higher-level prefix and extended contact checks

`build/hiway-l5-prefix-acceptance.json` passes all 2,400 ticks of the completed Hiway Level 5/seed1 human prefix, including RNG from one anchor. `build/extended-contact-parity-audit.json` passes three immutable collision/split prefixes: Hiway6,500, City1,300 and Napa1,310, with zero skips, known divergences or unexpected failures. These are prefix checks, not additional finished races.

The separate pedestrian ground-field helper compiles (`build/ped-ground-helper-build.log`), and the native replay target compiles (`build/ped-ground-replay-build.log`). Its older-schema Level 5 regression remains exact (`build/ped-ground-schema-prefix-regression.log`). `verify_sim.py --timeout 600` also passes that prefix (`build/hiway-l5-prefix-extended-timeout.json`); timeout failure handling is covered by the synthetic tooling suite:26 tests,2 existing platform skips,zero failures (`build/higher-level-agent-tooling-tests.log`). Extended ground fields have not yet been captured from the original, so their parity is unverified. Full higher-level capture is ongoing in E:/RR; no completion claim or GUI gate during that capture.

Release1.1.18's clean stamp/public checksum/update preservation and installed SDL smoke are recorded in `build/v1118-publish.log` and `build/parity-v1118-upgrade-validation.json`. See [handoff](agent-handoffs/parity-higher-levels-20261112.md).

## November 12, 2026 — all five completed human recordings

Direct free-running replays from a single RNG anchor match Hiway L1/seed1 (14,084 ticks), Napa L1/seed1 (29,055), Canyn L1/seed1 (29,620), City L1/seed1 (33,819), and Medly L1/seed2 (37,186). City also compares all19 previously uncovered police identity/cycle/bend words. Strict five-race receipt and four prefix regressions pass; the final MSVC Release/SDL native gate passes104 tests with35 explicit skips and2 unavailable Direct3D exclusions (38.22s). Checkpoint1.1.18 packaging follows. These are the measured level/seed/input scenarios; other levels, branch choices and unexercised behavior remain unverified. Multiplayer stays held.
[Evidence](agent-handoffs/parity-resource-lookup-20261112.md).

Strict commands and receipts: `python tools/verify_sim.py --mode acceptance --whole-race --binary build/release/oracle-sim-test.exe --assets E:/RR` with the five finished fixtures listed in `build/v1118-whole-race-acceptance.json`:5 pass,0 skips,0 known divergences,0 unexpected failures,143764 ticks. Prefix receipt `build/v1118-release-regressions.json`:4 pass. Build `tools/build-local.ps1 -Configuration Release`; native gate `ctest --test-dir build/release --exclude-regex '^(directx9-main-window|integer-framebuffer)$' --output-on-failure` with `RR_ASSETS=E:/RR`, `RR_RENDERER=sdl`; logs `build/v1118-source-build.log`, `build/v1118-native-tests.log`. Imported police/pedestrian and synthetic queue/traffic regressions pass. No C++ LSP was available; MSVC diagnostics and focused/full compilation supplied validation. Originals and accepted traces remain unchanged.

## November 12, 2026 — Canyn and pool return order

Canyn original29620 ends with outcome3, trace SHA7ae419ba5784a62d7cb12b4b4abff9e7f6ae03e10bca5dd6fefe8c8cdef2eacc. Direct whole replay matches including RNG, alongside Hiway14084/Napa29055. New focused pedestrian test verifies linked return order determines retained crossing lane; marked crossing-car test verifies final motion. Medly seed2 original37186 finished; native exact20645, first20646 resource availability. City original33819 finished; native exact18307, first18308 resource availability. Strict receipts build/v1117-whole-race-acceptance.json and build/v1117-release-regressions.json pass all three complete races and four prefixes. Full Release build and native suite pass104 tests with35 explicit skips and2 unavailable Direct3D exclusions (build/canyn-checkpoint-native-tests.log).
[Evidence](agent-handoffs/parity-city-visibility-20261112.md).

## November 12, 2026 — complete Napa acceptance

`build/napa-result-delay.json`: acceptance_met=true, all29055 ticks identical including RNG, strict whole-race single-anchor human replay. Original trace SHA88182a0ca77be490a2ef1789211debaa76aa001e492e245f7f113caa2f56350c; receipt confirms outcome3 and working DLL restored. City moving2400 passes (`build/city-projected-velocity.json`). Full original City33819 finishes but replay matches18,307 ticks; first fails18,308 pedestrian resource availability. `build/v1116-hiway-acceptance.json` passes both full races; `build/v1116-release-regressions.json` passes four prefixes. Full MSVC Release and SDL gate:104 passed,35 explicit skips,zero failures, two unavailable Direct3D checks excluded (`build/projected-final-full-build.log`, `build/projected-final-native-tests.log`).
[Evidence](agent-handoffs/parity-projected-velocity-20261112.md).

## November 12, 2026 — mixed contacts and removal gates

`build/mixed-contact-final-hiway.json`: strict whole-race Hiway14084 exact including
RNG, acceptance=true. `build/mixed-contact-final-regressions.json`: moving Napa2400,
expanded Napa2400 and City signal600 pass. Moving City remains failed at1559 car
position34152/native34150 (`build/city-car-removal-store-order.json`). MSVC Release
build and SDL gate pass:104 passed,35 explicit skips,zero failures, two unavailable
Direct3D tests excluded (`build/mixed-contact-final-full-build.log`,
`build/mixed-contact-final-native-tests.log`). Focused synthetic tests cover inner
scan termination, pedestrian BORR/marking callbacks, and distinct car-removal
store order. [Receipts and rejected prototype](agent-handoffs/parity-mixed-contacts-20261112.md).

## November 12, 2026 — strict completed Hiway acceptance

`build/hiway-finish-place-animation.json`: acceptance_met=true, all14084 ticks
identical, including RNG, with `--mode acceptance --whole-race`, no reanchor.
The original immutable trace SHA256 remains
0fe2e9d7dd984990c528ee4b05cf80015c37b2e7a84b2c442e0b524e27d5975d.
It reaches original finish outcome3. Strict Napa2400/City600 remain exact
(`build/hiway-complete-regressions.json`). MSVC Release build succeeds; SDL native
gate104 passed,35 explicit skips,zero failures; two unavailable Direct3D checks
excluded (`build/hiway-complete-full-build.log`, `build/hiway-complete-native-tests.log`).
New tests cover recycled pedestrian allocation/reset/LIFO and finish-half timing
plus post-finish contact eligibility. Broader course acceptance remains open.
[Detailed evidence](agent-handoffs/parity-finish-pools-20261112.md).

## November 12, 2026 — physical static collision gate

`build/hiway-physical-static-half.json`: exact through11158 including RNG;
first11159 riders5/native6, exit1 remains failed whole-race acceptance.
Full MSVC Release build and SDL gate pass:104 passed,35 explicit skips,zero failures;
two unavailable Direct3D checks excluded (`build/physical-static-half-native-tests.log`).
Focused marking tests include shifted physical section/local and pass
(`build/physical-static-half-tests.log`). Strict Napa2400/City600 pass
(`build/physical-static-half-regressions.json`). Original diagnostic10090
captures10090 validated controls and restores the working DLL (trace SHA256
998628e6eee06c9b8ebccf63260e42573686822e733ce3536f9688257821652f).
At10073 its current slice has selector128/type10/one box/local4096 (16 samples),
where native canonical local15 had no static entry. Its probe word4 was initially
mislabeled lateral; only raw words and selector/type/count are used as evidence.

## November 12, 2026 — physical force, wall and graph gate

`build/hiway-physical-graph-finish.json`: unchanged completed14084-tick Hiway
trace matches through10072 including RNG, first10073 half+1e8 original384/native131.
Whole-race acceptance fails (exit1). Focused wall regression passes. MSVC Release
build succeeds; SDL gate104 passed,35 explicit skips,zero failures, two unavailable
Direct3D tests excluded (`build/v1112-full-build.log`, `build/v1112-native-tests.log`).
Strict Napa2400/City600 pass (`build/v1112-release-regressions.json`). Capture ground
means contact force+160, not terrain height+24. No golden changes or reanchor.

## November 12, 2026 — family cursor, physical lanes and curvature

`build/hiway-physical-ai-curvature.json` matches the unchanged completed Hiway
trace through9748 including RNG;9749 opponent ground64/native71 remains a
failed whole-race acceptance (exit1). Napa2400/City600 strict regressions pass
(`build/family-lanes-curvature-regressions.json`). Full build and SDL gate pass:
104 tests,35 explicit skips,zero failures; two unavailable Direct3D tests are
excluded (`build/family-lanes-curvature-native-tests.log`). The new original9420
prefix matches all standard compared fields, but its121 extra terrain
diagnostics remain un-compared, so strict verification rejects it; do not call
it a strict pass (`build/family-physical-lanes-original-diagnostic.json`).

## November 12, 2026 — physical traffic motion gate

`build/hiway-traffic-physical-motion.json`: unchanged completed Hiway trace
matches through9406 including RNG. First gap9407 pedestrian resource
availability original1/native0; exit1 remains failed whole-race acceptance.
Strict Napa2400/City600 pass (`build/traffic-physical-motion-regressions.json`).
Full build succeeds; SDL gate104 passed,35 skips,zero failures, two Direct3D
tests excluded (`build/traffic-physical-motion-native-tests.log`).

## November 12, 2026 — crashed contact gate

`build/hiway-crashed-car-sound-gate.json`: unchanged completed Hiway trace
matches through9335 including RNG. First difference9336 car motion+12c
original72/native99; exit1 remains failed whole-race acceptance. Strict
Napa2400/City600 pass (`build/crashed-contact-checkpoint-regressions.json`).
Build succeeds; fresh SDL gate104 passed,35 skips,zero failures, two Direct3D
tests excluded (`build/crashed-contact-checkpoint-native-retry-tests.log`).
The initial test's assertion omitted unrelated startup RNG; its corrected
paired baseline passes and checks preserved speed and vertical bump.

## November 12, 2026 — repeated police lifetime gate

`build/hiway-police-replan-lifetime.json` matches the unchanged completed
Hiway trace through8349 including RNG. First difference8350: original
18043582/native3799689000, original2 calls/native4; exit1 remains failed
whole-race acceptance. Strict Napa2400/City600 pass
(`build/police-lifetime-checkpoint-regressions.json`). Full build succeeds;
SDL gate104 passed,35 skips,zero failures, two unavailable Direct3D tests
excluded (`build/police-lifetime-checkpoint-native-tests.log`).

## November 12, 2026 — traffic wall and signal lifetime gate

`build/hiway-signal-lifetime.json`: unchanged14084-tick completed original trace
matches through8191 including RNG;8192 police brain+140 is12/native0, exit1.
This remains failed whole-race acceptance. Strict Napa2400/City600 pass
(`build/traffic-lifetime-checkpoint-regressions.json`). Original car-wall
diagnostics each validate8140 controls and restore the working E:/RR DLL.
Synthetic tests cover kind-specific allocation constants and retained signal
data/references after teardown. [Receipts and limits](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — parking and physical-half continuation

`build/hiway-standings-road-mask.json` checks the unchanged14084-tick completed
Hiway original trace with one initial RNG anchor: exact through8131, first
difference8132 ring actor0x336fb08 lateral152320/native201994. Exit1 remains
an acceptance failure, not a whole-race pass. The strict Napa2400/City600
regressions pass (`build/parking-checkpoint-regressions.json`). Original
diagnostic6680-tick prefix validates all controls and restores E:/RR's DLL.
Current Direct3D device creation is unavailable even for published1.1.5
(HRESULT0x88760868); SDL checks explicitly exclude two Direct3D tests.
[Full evidence and validation receipts](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — scenery half-cull gate

`build/scenery-road-cull-full-build.log` succeeds. Normal-host native gate
`build/scenery-road-cull-native-tests.log`:106 passed,35 explicit skips,
zero failures. `build/scenery-road-cull-regressions.json` passes established
Napa2400/City600 strict human replays. The unchanged completed Hiway fixture
now matches through6603 including RNG;6604 parked-position gap remains
(`build/hiway-scenery-road-cull.json`, exits1). Two diagnostic original prefixes
retain6600 validated control words each and restore the working DLL. These
are not new whole-race acceptance. [Evidence](agent-handoffs/parity-scenery-culling-20261112.md).

## November 12, 2026 — graph finish and physical split gate

Published [1.1.4](https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.4)
from clean c8f72b60d645939effdf5efc796c1730d77e8e0a. Installer SHA256
`2adac8847e91d754f4a7f5ef4da99d9992c6a5c0df92f6558a83e057ed7a3fef`;
public download checksum verified (`build/v114-publish.log`). Isolated test-AppId
upgrade1.1.3->1.1.4 preserved600 files, including game data, saves, settings,
3DO audio and soundfonts, with no asset arguments and a passing installed-menu
smoke test (`build/parity-v114-upgrade-validation.json`). Clean source build and
public/test installer logs: `build/v114-clean-source-build.log`,
`build/v114-installer-build.log`, `build/v114-test-installer-build.log`.
Fresh release regression receipt `build/v114-release-regressions.json` passes
both established human captures. Asset-free package includes no disc content.

MSVC Release build succeeds (`build/closed-split-link-build.log`). Normal-host
`RR_ASSETS=E:/RR ctest --test-dir build/release --output-on-failure`:141 registered,
106 passed,35 explicit corpus/platform skips, zero failures
(`build/split-link-final-native-tests.log`). The hardcoded reference-path wiring
test skips; explicit `rr-game --console --assets E:/RR --race --print-wiring`
passes with terrain/traffic/pedestrians/ring/crash/ride/nitro/finish/personalities
enabled and15 racers (`build/split-geometry-live-wiring.log`). Earlier transient
D3D9 initialization failures passed on recheck before the final full gate;
no display code changed to bypass them.

`build/split-link-parity-corpus.json`: Napa-expanded2400 and City-signal600 pass
strictly. Longer moving Napa first gap remains1259, City1251; this aggregate
command exits1 and is not a passing all-track gate. The unchanged completed
Hiway human trace now matches through6556;6557 steering remains different
(`build/hiway-closed-split-link.json`, command exits1). Acceptance replays anchor
once and never reseed. Original6600-tick diagnostic records all controls and
restores the working AWEMAN32.DLL; it is not a completed-race fixture.

Tooling regression25 tests, two platform skips, no failures; the restricted
temporary-directory run failed with filesystem permissions, then the normal-host
run passed (`build/recorded-controls-tooling-tests.log`). Synthetic shoulder,
copied ring and discarded-half self-link tests pass as part of the final gate.
Full start-to-finish parity across all tracks is still open. See
[current evidence](agent-handoffs/parity-split-geometry-20261112.md).

## November 12, 2026 — scheduler/resource progress gate

Current Release build: `powershell -ExecutionPolicy Bypass -File
tools/build-local.ps1 -Configuration Release` exits0
(`build/parity-progress-release-build.log`). Full normal-host native gate with
`RR_ASSETS=E:/RR`, `ctest --test-dir build/release --output-on-failure`: 141
registered,106 passed,35 explicit corpus/platform skips,0 failed
(`build/parity-progress-release-tests.log`). The restricted run's file/network
errors are not acceptance evidence; a non-live snapshot field-count regression
found there was corrected before the successful host gate.

Strict single-anchor regression: Napa expanded human2400 and City signal600
both pass (`build/parity-progress-release-corpus.json`). Exact completed Hiway
capture now matches ticks1..6006, first failure6007: native rider2 finish
distance232828 versus original227708
(`build/hiway-streamed-rng-inherited-families.json`). No reanchor or altered
golden was used. This does not pass whole-race acceptance.

Focused real-asset regressions cover retained RRAN tail bytes, cross-section
slot inheritance, the final pedestrian move through a reused road slice,
pre-green overlap and the20-node in-road scenery pool. Synthetic regressions
cover controller ordering, equal-key scan order, circular owner-link markers
and split-window events. The save/load finish test now follows the pavement
and replays identical recorded controls, with its finish/hash assertions intact.

## November 12, 2026 — streamed RNG caller log

`build/streamed-rng-full-race-verification.json` records the completed original
Hiway capture: 14,084 ticks, finish outcome 3, 52,137 caller entries numbered
continuously from 0 to 52,136, no overflow, and working-install DLL restoration.
The count reconciles to 8,848 pre-tick entries plus 43,289 in-race calls.
Trace SHA-256: `0fe2e9d7dd984990c528ee4b05cf80015c37b2e7a84b2c442e0b524e27d5975d`.
Per-tick flushing preserves these entries in the trace while resetting only
the RAM buffer. The overflow rejection regression passes in
`build/streamed-rng-tooling-tests.log` (24 tests, 2 explicit skips).
These existing results verify capture completeness; they do not establish
start-to-finish native parity.

## Windows fork — November 7, 2026

`powershell -ExecutionPolicy Bypass -File tools/build-local.ps1 -Configuration Release`
and `ctest --preset windows-local-release --output-on-failure -j 6` succeed:
138 tests, 102 passed, 36 explicitly skipped, zero failed. Debug also compiles
and passes its enabled tests. Reference/corpus skips require original oracle
fixtures absent from this checkout; a skip is not parity evidence.

Additional real-asset runs:

- `frontend-test.exe path/to/imported/game`: passes, including save creation,
  reload, mixed-case RRS enumeration and forward/backward three-page browsing.
  Historical screenshot-golden comparisons skip when their PNGs are absent.
- `fork-audio-test.exe race-midi path/to/PC/assets`: all five GRUNGE songs and
  Klown produce nonzero PCM using the actual built-in MIDI sequencer.
- `fork-audio-test.exe mixer`: raw-frequency stepping, sustain-loop bounds,
  quiet/full amplitude, interpolation, pan endpoints and integer angle quadrants.
- `fork-audio-test.exe native-bank path/to/3DO/WAVs`: original sampled road-skid
  sustain loop, live mute and voice stopping pass with the extracted bank.
- `fork-audio-test.exe midi`: synthesizer output, Windows gm.dls fallback and
  local DLS bank priority.
- `fork-audio-test.exe dx9`: real Windows Direct3D 9 device, hidden main window,
  present, resize/reset, no child HWND.
- Inno Setup builds an installer; `/VERYSILENT /PCASSETS=...` installs PC mode
  with the optional audio folder blank. Supplying `/THREEDOAUDIO=...` installs
  3DO mode. Both installed executables auto-find copied assets, exit successfully,
  and render six seconds of nonzero 44.1 kHz stereo PCM. Source assets are not
  modified; copied 3DO samples match byte for byte.

The Debug filesystem check was rerun after removing a validation-only portable
marker; the tooling check was rerun after making Markdown reads explicitly
UTF-8 on Windows. Both pass. MSVC compilation and text inspection were used;
no language-server session was available.

Source and mix limitations are recorded in [FORK_AUDIO.md](FORK_AUDIO.md).
Local evidence paths and tool versions: [FORK_WORK.md](FORK_WORK.md).



## Crashed cop uses the cop animation bank (November 8, 2026)

Sentry ROAD-RASH-E (web build `40829db`): `vector::at` thrown from
`select_actor_view` via `ActorNodes::rider`. Owned Debug build
`build-agent-sentry-e` at baseline `40829db`.

- Probe against the disc library: rider-bank playback drawn with cop views
  fails 157/159 frames; cop-bank playback with cop views fails 0/35.
- New `police-test` block (Napa level 3, cop spawned at 4096, cop bike forced
  into crash state 1 at speed 6000): every crash rider/bike frame must come
  from the cop bank and select within the cop views. It fails on the old
  behaviour (`Cop crash animation code lies in the cop bank`) and passes with
  the fix (1493 crashed ticks).
- Full build exit 0; `ctest --test-dir build-agent-sentry-e -j8`: 135/135
  passed. `python3 tools/cpp_quality.py format-check`: clean.
- Not covered: no original capture of a crashing cop exists, so cop crash
  numeric fields are not compared tick by tick.

## Remount rejoins the half on the remount tick (November 4, 2026)

Owned Debug build `build-agent-remount-20261104` at baseline `d063704` plus
the change (one line in `src/race.cpp`, one block in `tests/crash_test.cpp`).

- Full build, `cmake --build build-agent-remount-20261104 --parallel`:
  exit 0. `python3 tools/cpp_quality.py format-check`: 0 violations.
- New `crash-test` block (live-schedule Race, crash state 3 with the
  pickup animation past 41, bike moved on, only the half node due):
  fails without the fix (`Live remount did not rejoin the half: mirror
  17920/32768`), passes with it (`Live remount rejoins the half on the
  remount tick`); `crash-test` exit 0.
- `oracle-sim-test --driver=human` first divergence, post-fix binary:

| Scenario | Baseline `d063704` | Now |
| --- | --- | --- |
| traffic-field | 2279 (shadow 75067 vs 75033) | **4381/4381 identical** (full pass) |
| steal-farm | 3627 | 4059 (ring car lateral) |
| steal-farm-l1 | 2837 | 5697 (RNG) |
| contact / fight-steal / fight-steal-l5 / steal-bunch / steal-vary | 4096 / 896 / 816 / 1399 / 941 | unchanged |

- No regressions (same post-fix binary): `napa-field-l1`,
  `napa-field-l1-schema2-20261018`, `napa-field-l5-20261018` each
  2400/2400; `police-test` city `cops-parked-20261026` RNG/riders/cop to
  4552 with the arrest, both `city-parked-randlog*` 2400/2400;
  `python3 tools/verify_sim.py --mode acceptance` 1431/1431, exit 0.
- Full `ctest --test-dir build-agent-remount-20261104 --output-on-failure`:
  **127/135 passed** (log `build-agent-remount-20261104.ctest.log`). The 8
  failures (`first-run-smoke`, `first-run-smoke-unicode`,
  `game-race-wiring`, `net_ws`, `net_hostile_ws`, `server_health`,
  `net_presentation`, `net_rtc`) fail identically with the untouched
  baseline build `build-agent-city-rng-20261102` (same 8 test IDs): no
  displays and no TCP bind in this sandbox (`The video driver did not add
  any displays`; `TCP server socket binding failed`). Not run: Android,
  sanitizers, package gates (simulation-only change; same scope as Nov 3).

## City pedestrian RNG parity (November 3, 2026)

Owned Debug build `build-agent-city-rng-20261102` at baseline `1f02453` plus
the change. Baseline comparison build: detached worktree
`/Users/archit/Dev/rr/wt-baseline-cityrng-20261102` at `1f02453`.

- Full build, `ctest --test-dir build-agent-city-rng-20261102 -j8`:
  **135/135 passed**, 0 failed (474 s). `police-test` prints three
  pre-existing fixture skips (`napa-randlog1/2-20261018`,
  `napa-backward-ring-randlog-20261018` are not on this disk).
- `python3 tools/agent_gate.py oracle --build-dir build-agent-city-rng-20261102`
  (= `make verify-sim`): **passed**, receipt
  `analysis/agent-gates/oracle-73edceeaebce42afb0dab044da569331/receipt.json`.
- `police-test` (one RNG anchor at tick 1):

| Capture | Baseline `1f02453` | Now |
| --- | --- | --- |
| `city-cops-parked-20261026` | RNG to 954, riders to 4551 | RNG/riders/cop to **4552**, arrest 4552 asserted |
| `city-parked-randlog-20261102` | RNG to 954 | **2400/2400** |
| `city-parked-randlog2-20261102` | RNG to 954 | **2400/2400** |
| Napa parked / crashed / foot / foot2 | 4730 / 4715 / 4700 / 4700 | unchanged |

  "Riders" means the riders the capture dumps each tick (those inside the
  ring window). Parked riders outside it are covered only through the RNG.
- `oracle-sim-test --driver=human` first divergence, baseline vs now
  (identical on both): contact 4096, fight-steal 896, fight-steal-l5 816,
  steal-bunch 1399, steal-farm 3627, steal-farm-l1 2837, steal-vary 941,
  traffic-field 2279. traffic-field body/box/slice/carcrash and fight: full
  length identical (4381 / 2581).
- New captures (original, receipted, valid; private install
  `prefix/drive_c/ElectronicArts/RoadRashOracle-cityrng20261102`, proxy
  `b02fffda7725`, built from this commit's proxy before clang-format
  whitespace only). Shared install untouched (`30f4a83e8c48`).
- Not run: Android, sanitizers, package gates (simulation-only change).

## CI: multi-config pinned libraries and touch-control fixture (November 2, 2026)

GitHub Actions had failed since `278dd5e`: every Windows job (Windows, Determinism
matrix, Cross-play) stopped at `ninja: error: FindFirstFileExA(jpeg-scalar/build/$<CONFIG>)`,
and Deploy browser game failed `tests/web_recovery.cjs` with `matchMedia is not
defined` after `a7e1f57` added the on-screen touch controls.

- `cmake/jpeg_scalar.cmake`: `IMPORTED_LOCATION` takes no generator expressions.
  Multi-config generators (the Windows presets' Ninja Multi-Config) now get one
  `IMPORTED_LOCATION_<CONFIG>` per configuration; single-config builds keep the
  flat path.
- `cmake/freetype.cmake`: the Release subdirectory is chosen by
  `GENERATOR_IS_MULTI_CONFIG`, not `MSVC`. The old rule linked a missing
  `freetype/build/libfreetype.a` under any non-MSVC multi-config generator.
- `tests/web_recovery.cjs`: the VM sandbox provides `matchMedia` and
  `document.body.classList.toggle`.

Checks on macOS ARM64: `node tests/web_recovery.cjs` passes all six groups.
`cmake -G Xcode` (multi-config) builds `rr-determinism` in Release, links
`jpeg-scalar/build/Release/libjpeg.a` and `freetype/build/Release/libfreetype.a`,
and `--synthetic` runs. The single-config Debug build and `ctest` pass.
No Windows host was available locally; the Windows jobs on the pushed commit are the check
for MSVC and clang-cl.

Follow-up after `315454b`: with the paths found, Windows links failed on
`freetype.lib(ftbase.c.obj) : error LNK2019: unresolved external symbol
__imp_strncpy` (LNK4098 `MSVCRT` conflicts). FreeType's `cmake_minimum_required(3.0...3.5)`
leaves CMP0091 unset, so it built against the DLL CRT while the port links the
static one (`cmake/msvc.cmake`). FreeType now gets `CMAKE_POLICY_DEFAULT_CMP0091=NEW`
and the port's `CMAKE_MSVC_RUNTIME_LIBRARY`. The parent evaluates that expression,
so a Debug port gets `/MTd` (checked with a scratch ExternalProject). libjpeg-turbo
chooses its own static CRT from `CMAKE_BUILD_TYPE`, which was empty under
multi-config, so it now receives `$<CONFIG>`. The Xcode build script shows
`-DCMAKE_BUILD_TYPE=Debug/Release/...` per configuration; Release `rr-determinism`
and the single-config Debug unit tests still pass on macOS.

## Joystick codes in the Configure Input table (November 2, 2026)

- Scope: native component tests against decompiled flow and EXE tables. No
  original capture with a joystick; no physical pad exercised by hand.
- Evidence: decompiled `0044f800.c`, `0044f880.c`, `0044fa00.c`,
  `0044fa50.c`, `0044fa80.c`, `0040f6d0.c`, `0040f7a0.c`, `0040fc70.c`,
  `0040e760.c`, `0044f7c0.c`, `0040ad30.c`, `0040ad10.c`, `00434660.c`;
  EXE bytes `0x00476c00` (row bit + edge flag, 8-byte stride) and
  `0x00476ca0` (hat angles 0/9000/18000/27000).
- `input-test`: capture codes for stick, pedal, hat, single and multiple
  buttons; race bits and analog values from the joystick defaults table;
  brake row's wide edge; keys reset analog in VK order.
- `race-test`: full analog deflection equals the digital bike state; half
  stick steers less; a throttle cut lowers speed.
- `settings-test`: legacy `0028` loads as Return; joystick defaults survive
  a round trip with the marker.
- `frontend-test`: held arming button ignored; button 3 binds swing with its
  label; stick left fills stick right; Lean takes two joystick codes and
  ignores keys; keyboard first half ignores the pad; armed capture is modal
  and Android Back cancels.
- Build `build-agent-keylabels` (Debug): build PASS; `ctest` 134/134 PASS
  (macOS, disc present); clang-format PASS; `tools/portability_check.py` 0
  problems; `tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-64f578be41584b1696b5e41004bc80c3`,
  hardware not run).
- Not run: sanitizers, oracle sim (sim unchanged when no joystick code is
  bound: the analog path is gated off), web build, Linux/Windows, a pad by hand.

## Configure Input rows, key codes and Turn/Lean pairs (November 1, 2026)

- Scope: native component tests against EXE tables and decompiled flow. No
  original capture of a rebind or of race input from a custom table.
- Evidence: EXE bytes `0x00476c00` (row bits), `0x00465fe8` (US VK table),
  `0x00466618`/`0x00466630` (defaults); decompiled `0040fc70.c`,
  `0040fbf0.c`, `0040fdf0.c`, `0040fd90.c`, `0040e7b0.c`, `0044fa80.c`.
- Build `build-agent-keylabels` (Debug): build PASS; `ctest` 134/134 PASS
  (macOS, disc present).
- `input-test`: every original default key drives its row's bit (Up/KP8
  accelerate, Home lean down, PgUp lean up, n nitro, Insert punch, Enter
  kick, Space backhand, d nothing); code table round trip over all codes.
- `settings-test`: legacy SDL capture `001a` loads as `7700`; pair clear on
  conflict; `apply_pair_rebind`.
- `frontend-test`: default labels per row, Turn waits for a second distinct
  key and ignores F1, Left fills Right for Lean, Keyboard/Joystick defaults
  rows load their tables and relabel; the controls golden stays 0 pixels.
- clang-format on changed files PASS; `python3 tools/portability_check.py`
  0 problems; `python3 tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-2a48ae2c3c2a4483906d25cc98318aaf`,
  hardware not run).
- Not run: sanitizers, web build, Linux/Windows, a live race with a custom
  table by hand.

## Controls key labels and Wingdings arrow keys (November 1, 2026)

- Scope: native frontend component tests and rendered frames. No original
  capture shows filled labels, so nothing here is a measured match.
- Build `build-agent-keylabels` (Debug): build PASS; `ctest` 134/134 PASS
  (macOS, disc present).
- `frontend-test`: new checks for the default Up/Left labels
  (`"\x1a<Keyboard> \x03 "`, `"\x1a<Keyboard> \x01 "`), the unbound row
  (`"\x1a<Unassigned> "`), the rebind label, and that the arrow label draws
  a different frame than the same label without the arrow byte. The controls
  acceptance golden stays at 0 pixels full frame (bare entry shows stale
  slots).
- `frontend-test --dump <dir>` writes `controls-arrow-labels.bmp` and
  `-2x.bmp`; inspected by eye at 1x and 2x (arrows in place after
  "<Keyboard>").
- clang-format on changed files PASS; `python3 tools/portability_check.py`
  0 problems; `python3 tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-11acb77fde3849e89204bcfc260d884d`,
  hardware not run).
- Not run: sanitizers, web build, Linux/Windows.

## Reverb and chorus buses in the race-music renderer (November 1, 2026)

- Scope: native component and render tests of stand-in effects. No EMU8000
  oracle exists, so nothing here is a measured match.
- Build `build-sbk-timbre` (Debug): build PASS; `ctest` 134/134 PASS. First
  failing run (before the test change): `music` failed six dry voice-rule
  checks (loop gate, release level/silence, unset release, hard pan),
  because the power-on reverb depth 40 now adds a tail. The engine was
  right; those checks now zero CC91/93 first, and the new effect checks
  cover the default depth itself.
- `music-test ../cdrom/ROADRASH`: 57 synthetic SF1 checks pass (7 new for
  the effects) plus the corpus checks (eleven songs parse, the AWE songs and
  Napa render, the factory-note audit, the live Napa stream over thirty
  seconds, stop silences).
- Scratch corpus dump (not committed): SBKGRNG1..5 mono peaks
  19575/21236/17096/15235/19402, zero clipped samples. CC91/93 census of the
  disc songs (scratch Python): every SBKGRNG/GRUNGE song sets both per
  channel (reverb 10–100, chorus 0–70); KLOWN sets neither.
- `make format-check` on the changed files PASS;
  `python3 tools/portability_check.py` 0 problems.
- `python3 tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-ded4d33de53143f3861486ddb32a1c75`,
  hardware not run). Nothing was played on a device or by ear.
- Not run: sanitizers, fuzzers (parser unchanged), emscripten,
  Linux/Windows.

## SBK generator semantics in the race-music renderer (October 31, 2026, night)

- Scope: native component and render tests of a spec-derived synthesizer.
  There is no EMU8000 timbre oracle (Wine has none), so nothing here is a
  measured match against the original's music.
- Build `build-sbk-timbre` (Debug): configure/build PASS; `ctest` 134/134
  PASS, zero failures. A first run on an earlier revision failed only
  `portability-lint` (A11: `std::` libm calls); the maths now goes through
  `det_math` plus a series sine.
- `music-test ../cdrom/ROADRASH`: all 50 synthetic SF1 rule checks pass
  (fixture builder in the test, no disc bytes). They cover attenuation
  levels and the rendered 19.8 dB ratio, samplePitch/58 root and cents, an
  882 Hz pitch from a 44100 Hz sample, loop offsets with +1/+2 and the
  end + 1 clamp, the sampleModes gate, global zones, the SF1 merge, unit
  conversions, envelope stages (attack ramp, decay to the silent SBK
  default sustain, a release linear in dB), the Fc cut and mod-env sweep, Q,
  vibrato and tremolo, hard pan, the exclusive class, CC7 and the RPN 0 bend
  range. The corpus checks still pass: eleven songs parse, the five AWE
  songs and Napa render audibly, the factory-note audit (SBKGRNG1 190,
  KLOWN 2850), and the live Napa stream over thirty seconds.
- Scratch corpus dump (not committed): SBKGRNG1..5 mono peaks
  19777/20835/17021/15237/19610, zero clipped samples, at the −12 dB master
  gain.
- Pitch evidence (scratch Python on the local disc): the GRUNGE2/5 zones
  with only samplePitch 4281/4782 autocorrelate to 42.8/47.9 semitones at
  44100 Hz.
- `python3 tools/cpp_quality.py format-check` on the changed files PASS;
  `python3 tools/portability_check.py` 0 problems.
- `python3 tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-de212f0b7f0a4af5a74848da71ce1e00`,
  hardware not run). Nothing was played back on a device or by ear.
- Not run: sanitizers, fuzzers (the `read_sf1` interface is unchanged),
  emscripten, Linux/Windows.

## System faces, footers and full-frame menus (October 31, 2026, evening)

- Ground truth: `glyphprobe.exe <dir> {mono|gray} sys` (Wine 11.18 Staging,
  scratch prefix, which registers the macOS system fonts) dumps the game's
  Wingdings 18/12 and New Courier Bold 18 LOGFONTs:
  `analysis/frontend/glyphs-20261031/sysmono.txt`, `sysgray.txt`
  (git-ignored). A scratch `ppemprobe` sweep (heights 8..48, seven faces)
  established the VDMX rule; it is not committed.
- `text-test`: "mono system-face glyphs exact 667/667, advances 667" and
  "smoothed system-face glyphs exact 667/667, advances 667" with the macOS
  `Wingdings.ttf` and `Courier New Bold.ttf`; skipped without them or the
  dumps. The built-in Wine Wingdings is checked for the three arrow glyphs
  (coverage and ink), not against a probe. Earlier results unchanged
  (8446/8448, 8448/8448, 491520/491520).
- `frontend-test` full-frame ceilings (macOS host): 0 pixels on characters,
  restroom, jukebox, controls, thrash, loading, olleys, showroom, panzer,
  schmooze, bulletin, wrecked, busted, won, lost, penalty, standings and
  street; graphics 704 (port-only Display row); main menu and menu-09 852
  (Mano-À-Mano greyed without a network transport). Hosts without the macOS
  Wingdings get 119 pixels of slack for the arrow. The controls test now
  reaches Configure Input through the restroom Controls row.
- Build `build-agent-frontend-exact-20261031` (Debug): `ctest` 134/134 PASS;
  clang-format check on the changed C++ files PASS.
- Not run: Linux and Windows packages (licence lists updated and checked by
  their verifiers only when those gates run), Android hardware, the
  Courier/Wingdings fallbacks on a real Linux or Android host.

## Exact menu text: FreeType 2.13.3 and smoothed GDI glyphs (October 31, 2026)

- Ground truth (Wine 11.18 Staging, scratch prefix with the default
  grayscale smoothing; i686 mingw builds of the probes). `tools/glyphprobe.c`
  (1bpp DIB) and `glyphprobe.exe <TEXT dir> gray` (32bpp, white on black)
  each dump 9856 glyphs. `tools/blendprobe.c` gives 491520 RGB565 blend
  samples, and `tools/textprobe.c` gives the CALCRECT widths. Outputs are in
  `analysis/frontend/glyphs-20261031/` (git-ignored, disc-derived).
- `text-test` replays them: "mono glyphs exact 8446/8448, advances 8448" (the
  two misses are BADLOC 14 `Í`/`Ú`, pinned by name), "smoothed glyphs exact
  8448/8448, advances 8448", "16-bit text blend exact 491520/491520". It
  skips (77) without the dumps.
- `frontend-test`: 226 picture caches bit-exact as before. Full-frame
  ceilings (unmasked): characters 119, restroom 83 and jukebox 83 differing
  pixels (all in the Wingdings focus arrow); graphics 787 (arrow plus the
  port-only Display row); loading, schmooze, wrecked, busted and lost 0.
  Masked exact is 100% on characters, restroom, jukebox and graphics (pins
  0.999/0.99). Scratch full-frame sweep: restroom 95.9 to 100.0%, jukebox
  97.8 to 100.0%, graphics 96.6 to 99.7%, characters 95.5 to 100.0%; also
  olleys 100.0%, panzer 96.1%, won 98.8%, penalty 99.0%. Showroom (94.7%),
  thrash/bulletin (95.9%) and standings (87.3%) keep known y=380
  footer and New Courier gaps.
- `race-cache`: the RGB hashes were re-recorded because HUD glyphs now come
  from FreeType. All six `original_scene` (no-HUD) hashes are unchanged and
  every dashboard-pixel check passes. `hud-test` exposed the MiniDash readout
  record offset (21 to 20) once DrawText clipping was in. The countdown checks
  vs the original stay 1209/1209, 1241/1241 and 750/750.
- Build `build-agent-frontend-exact-20261031` (Debug): `ctest` 134/134 PASS.
  `python3 tools/cpp_quality.py format-check` PASS. `python3
  tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-46675a655cb643ab98d2482bc1a97e24`,
  hardware not run). Its first attempt failed because the FreeType sub-build
  had no `CMAKE_MAKE_PROGRAM`; both ExternalProject modules now forward it.
  Emscripten Release build PASS with `EMSDK_PYTHON` set to emsdk's 3.13 (the
  system python3 is 3.9); its ctest was not run. Offline configure with
  `RR_FREETYPE_SOURCE_DIR`: "No download step for 'rr-freetype-build'",
  library built.
- Not run here: Linux/Windows package builds, the MSVC branch of
  `cmake/freetype.cmake` (`Release/freetype.lib`), and Android hardware.

## Exact menu pictures, dark fills and text colours (October 31, 2026)

- Build `build-agent-frontend-exact-20261031` (Debug): configure/build PASS;
  `ctest` 121/121 PASS before the rebase onto upstream and 134/134
  PASS after it, zero failures.
- `frontend-test ../cdrom/ROADRASH`: "original picture caches compared
  bit-exact: 226" (all `fe-*-cache<i>.raw` named slots under
  `analysis/frontend/acceptance-*`); masked screens characters 90%,
  restroom 95%, jukebox 97%, controls 96%, graphics 93% exact (pins 0.88,
  0.93, 0.95, 0.94, 0.91).
- `python3 tools/cpp_quality.py format-check` PASS;
  `python3 tools/agent_gate.py android-debug` PASS (receipt
  `analysis/agent-gates/android-debug-03e2011a872746da99ee3f1feb8c163d`,
  hardware not run); emscripten Release build PASS
  (`build-agent-frontend-exact-web`, ctest not run).
- After rebasing onto `6b3b6be` (Linux/Windows packaging): the JPEG
  licences join the Linux tarball/Flatpak and Windows package lists (and
  their verifiers), and the Flatpak supplies libjpeg-turbo as a pinned
  archive through the new `RR_JPEG_SOURCE_DIR` (offline configure checked
  locally: "No download step", frontend-test 226/226). Linux and Windows
  package builds, and the MSVC path of `cmake/jpeg_scalar.cmake`, were not
  run on this Mac.
- Glyph research: `tools/glyphprobe.c` (i686 mingw, Wine 11.18 Staging,
  scratch prefix) wrote 9856 glyphs; scratch comparator against Homebrew
  FreeType 2.14.3: 6986/8448 covered glyphs exact, ASCII 4185/4224. Not a
  shipped renderer and not an acceptance claim.
## run-linux.sh and run-windows.bat (October 31, 2026)

- **Linux, Docker (ARM64), from a Git checkout of the tree:** each container
  first ran `./run-linux.sh --version` with no build tools; the script
  stopped with the distribution's install command. That command was then
  run as printed (non-interactive flags added), followed by
  `./run-linux.sh --version` and `--first-run-smoke` (SDL dummy drivers).
  - Ubuntu 24.04 (GCC 13.3): built; Release `--version` and the smoke
    passed; SDL X11 and Wayland backends ON.
  - Fedora 42 (GCC 15.2): the same.
  - Debian 12 (GCC 12): stops before configuring with "g++ 12 is too old"
    (an earlier run without that check failed compiling `frontend.cpp`).
  - Arch: every package in the printed `pacman` command exists
    (`pacman -Si`/`-Sg`, x86-64 under emulation); not built.
  - Without `.git` the build fails in `tools/build_info.py`
    (`git ls-files`), as it does for every platform's build.
- **Windows, CI (`windows-2022`, x64):** the `run-windows-script` job runs
  `run-windows.bat --console --version` without `msvc-dev-cmd`. Run
  41206637178 failed at vcpkg (missing `VCPKG_DEFAULT_BINARY_CACHE`
  folder, now created by the script); run 41206790403 built and launched
  the game but the check parsed the build log; run 41207524158 passed:
  Release, MSVC 19.44, commit `877fd2e`. ARM64 and a real desktop are not
  covered.
- `pwsh` parser and PSScriptAnalyzer: no findings (`PSAvoidUsingWriteHost`
  excluded). `sh -n run-linux.sh` passes.

## Plan 33a: Linux and Steam Deck, Tasks 1–7 (October 30–31, 2026)

- **Gate, local** (`linux/gate.Dockerfile` image: Debian trixie, GCC 14.2.0,
  Clang 19.1.7, pinned SDL 3.4.18 with all desktop backends, OpenSSL 3.5;
  disc and oracle fixtures mounted; `tools/linux_gate.sh`; SDL dummy drivers):
  - First run (tree before the Task 5 code, 132 tests): GCC and Clang, ARM64
    and x86-64 (Rosetta), 132/132 on all four, zero skips.
  - At `3689f12` (134 tests): ARM64 GCC 134/134 and ARM64 Clang 134/134,
    zero skips; x86-64 GCC 134/134 and x86-64 Clang 134/134 (Rosetta), zero skips.
  - All oracle, pixel and determinism goldens equal the committed macOS pins.
    No golden changed.
- **Sanitizers** (ARM64, Clang 19, `linux-asan` preset):
  - First full run: 130/134. Fixed:
    - `race-cache` and `race_state`: alloc-dealloc mismatch.
      `alloc_counter.hpp` lacked the nothrow `new` that
      `std::stable_sort`'s buffer uses.
    - `net_hostile_ws` and `net_rtc`: UBSan in libdatachannel
      `wstransport.cpp:390` (misaligned 64-bit store) and libjuice
      `picohash.h:680` (function type). These are third-party, now in
      `tools/sanitizer_ignorelist.txt`.
  - Second full run at `4c2a0d1`: 131/134. `portability-lint` failed because
    clang-format had moved a `total-order:` note (fixed in `37d251c`), and
    the two `oracle-terrain*` tests were killed for memory at `-j12` within
    Docker's 8.8 GB.
  - Serial rerun of those and of every network test (14 tests): 14/14.
  - TSan (`tools/tsan.sh`, Clang 19): 15/15 thread-relevant tests, plus the
    mixer-device, first-run-import and 1800-tick headless-race scenarios,
    with no reports. Two fixes were needed first:
    - The Linux TSan runtime defines `operator new`, so the allocation
      counter is off there.
    - `tsan.sh` had passed a quoted regex and run no tests at all.
- **Determinism** (`tools/determinism_matrix.py macos linux linux-clang
  linux-arm64 linux-arm64-clang` with `RR_DISC_MOUNT=1`): all eight Linux
  outputs equal the synthetic reference and the macOS disc run.
  - CI run `41178597804` (`4c2a0d1`): all nine jobs passed, including the new
    `linux-x86_64-clang`, `linux-arm64` and `linux-arm64-clang`.
- **Cross-play** run `41178597827` (`4c2a0d1`): six seats in room `J5XSBY`
  (Linux x86-64, Linux ARM64, macOS, Windows x64, Windows ARM64, wasm32
  under Node).
  - Fingerprint `44b26ee2c9a9702f`; each seat confirmed tick 480 at hash
    `1387611608435030573`, and the result was official.
  - The disc race was equal on all six.
- **Packages** (`tools/build_linux_package.sh`; sniper SDK
  `sdk@sha256:bb30053d…`, `sdk/arm64@sha256:966ad3ef…`; OpenSSL 3.5.9
  static; AppImage runtime 20251108):
  - At `4c2a0d1`: aarch64 tarball 7.3 MB, AppImage 7.6 MB. Both
    architectures have `NEEDED` libc/libm/libdl/libpthread (+ ld-linux)
    only, newest `GLIBC_2.30`, and no `GLIBCXX`.
  - `verify_linux_package.py` passed.
  - `linux_clean_host_smoke.sh` passed: aarch64 on Ubuntu 20.04 (glibc
    2.31), Debian 12 and Fedora 44; x86-64 on those and Arch (glibc 2.44,
    after adding `pacman --disable-sandbox` for emulation).
  - CI Linux run `41179325675` (`37d251c`): gate GCC x86-64, GCC ARM64 and
    Clang x86-64 each 134 tests, 34 skipped (29 disc, 5 fixture; the skip
    check passed). The package jobs ran the verifier with `--run` (launches
    both packages) on both architectures, the four-distribution smoke, and
    the x86-64 Flatpak smoke.
- **Flatpak** (`tools/build_linux_flatpak.sh aarch64`, flathub-infra
  freedesktop-24.08 image, commit `e1bdf07`): built from source offline,
  exported, installed into a scratch user installation, `--version` Release
  at that commit, `--first-run-smoke` OK, log in
  `~/.var/app/org.roadrash.nativeport/data/...`.
  - It reported `dirty` because git saw the unpacked `deps/`; `/deps/` is now
    ignored.
- **Display (headless):** the packaged aarch64 `rr-game` renders the import
  screen on Xvfb (X11, 1280x960), headless Weston at scale 1 (1280x960)
  and at scale 2 (2560x1920, pixel density 2).
  - The first frame on Weston scale 2 was laid out for scale 1, so
    screenshot mode now captures the fourth frame; the rerun is correct.
- **macOS** (`build-plan33`, Homebrew SDL): 134/134 including the new
  `file_browser` and `platform_linux` tests, and screenshots of the import
  screen and browser.
- **Not covered (hardware):** GNOME/KDE/gamescope desktops, 150% scaling,
  fullscreen toggle and cursor; the GNOME idle inhibitor; PipeWire,
  PulseAudio and ALSA device switching; real controllers; Steam on-screen
  keyboard; suspend on a real machine; Flatpak import and play; everything
  on a Steam Deck (plan 33a Task 8, Task 6 Step 2).

## Plan 33b Task 6: determinism matrix and cross-play (October 30, 2026)

- Determinism matrix run `41166186066` (`main`, `6f94c35`): all six jobs
  passed (macOS, Linux x86-64, wasm32, and the new `windows` MSVC x64,
  `windows-clang-cl` and `windows-arm64` MSVC); synthetic hashes equal the
  reference.
- Cross-play run `41167612427` (`main`, `e55eb3a`): all jobs passed.
  - Five seats in public production room `48CVQV`: Linux x86-64 (GCC 14),
    macOS ARM64 (Apple clang), Windows x64 and ARM64 (MSVC), and wasm32 under
    Node 22.
  - Every bot printed fingerprint `fcd49d17...` (same build, CRLF
    normalised) and confirmed tick 480 with hash `17197354468746764753`.
    The server's result was official, with every seat reporting.
  - `rr-determinism --disc` on the verified hosted data: all five equal
    (Windows output compared without CR). The Linux output also equals the
    local macOS run on the original disc (`cdrom/ROADRASH`).
  - The earlier run `41166186114` (`6f94c35`, before the disc step) was
    official in room `W28HRK` with equal hashes.
- How the runs got there:
  - The first run (`41164323603`) failed both Windows seats with "course
    scene NAPA: Compressed distance too far back": MSVC's operand order in
    `explode.cpp`.
  - That run's other three seats passed, because the server agrees over
    the seats that reported. `net-bots` now requires every seat to report.
  - The room alias was empty because of the `${RUN: -14}` bash slice.
- Windows CI run `41166186070` (`main`, `6f94c35`): all six jobs passed.
  `net_ws` (the OS root store check) and `resource-bounds` (blast
  back-reference) pass on MSVC x64/ARM64.
- Local macOS: 132/132.
  - `resource-bounds` fails when the distance reads are swapped back to
    MSVC's order (mutation check), and passes with the fix.
  - With `SSL_CERT_FILE`/`SSL_CERT_DIR` pointing nowhere (a Mac without
    Homebrew), net-bots failed against `wss://road-rash.archit.xyz/net`
    before the fix and was welcomed after it (157 roots).
  - A three-process room on a local `rr-netd` (two native processes plus a
    wasm/Node process) was official with equal hashes.
- The fingerprint's CRLF normalisation leaves LF hashes unchanged: all 208
  sources hash the same as `file(SHA256)`.
- Not covered: the Windows Defender Firewall prompt (needs a desktop; Task
  8), a real browser tab in a mixed room (plan 34 Task 10 Step 3), and
  negative-path proof of the every-seat check (reviewed in code only).

## Plan 33b Task 4: input layouts, controllers, audio device change, pacing (October 30, 2026)

- Windows CI run `41159614938` (branch, commit `d5eb32c`): all six jobs
  passed.
  - MSVC x64 and ARM64, Debug and Release: 132/132 passed, with the skip
    check "132 tests, 35 skipped (disc 29, fixture 5, posix 1)".
  - clang-cl and MSYS2 unit tests: 85/85.
  - Synthetic determinism matches the macOS reference on all six jobs.
  - Both packages: 14 system DLLs, no game data, launched,
    install/uninstall.
- macOS Debug (`build-plan33`): 132/132.
- MinGW cross build under Wine (local check, not Windows acceptance):
  `input`, `session`, `mixer`, `mixer-device` and `frontend` passed.
- What the tests cover:
  - `input`: synthetic AZERTY/QWERTZ/Dvorak label lookups; physical-key
    binding bits; pad names for Xbox One, DS4, DualSense, Switch Pro and
    generic pads; swap rows; SDL virtual-gamepad hot-plug (open on add, no
    takeover by a second pad, removal reported once, fallback, reconnect).
  - `frontend`: Gamepad page rows for no pad and a DualSense, including the
    swap.
  - `mixer-device`: an unrelated device removal leaves the stream alone; the
    stream's own removal reopens it.
  - `session`: 10 simulated minutes at 60, 144, 165 and 59.94 Hz and with
    vsync-off jitter. The clock stays within one tick of wall time,
    interpolated time is monotonic, 144 Hz steps are an even 5/12 tick, and
    the bench pacing books balance.
- Real pacing run on this Mac (Release app, MacBook Pro built-in 3456×2234 ProMotion
  display at 120 Hz, vsync on, Napa autopilot):
  `rr-game --bench 72000 --bench-warmup 120 --bench-vsync` then
  `tools/bench_report.py --max-drift 1`.
  - 601.5 s, 120.3 fps mean.
  - drift -0.000 ticks.
  - frame interval p50 8.27 ms, p99 9.42 ms, max 79.97 ms.
  - steps 0/1/2/3+: 35921/36071/6/2; 0 clock resets.
  - Shorter Debug runs before the fix showed drift -1.2 ticks. The cause was
    a startup focus-gained clock reset charged as drift. The bench now counts
    resets separately, and `--bench-vsync` now really turns vsync on (the
    first "vsync" run had reported `"vsync": 0`).
- Not covered (Task 8 hardware): real Xbox/DualShock 4/DualSense/DirectInput
  pads on Windows, a WASAPI headset swap mid-race and mid-video, 144 Hz
  Windows displays with vsync on and off.

## Plan 33b Task 7: CI skip check and release assets (October 30, 2026)

- Windows CI run `41120901367` (branch, commit `91fb572`): all six jobs
  passed.
  - The new skip check passed after the Debug CTest on MSVC x64/ARM64 and
    after the Release CTest in both package jobs: "132 tests, 35 skipped
    (disc 29, fixture 5, posix 1)".
  - clang-cl and MSYS2 unit tests: 85/85.
  - Negative check run locally: a JUnit file with `platform_files` (labelled
    `unit`) marked as skipped makes `ctest_skip_check.py` exit 1.
- Release dry runs (`workflow_dispatch` on `main`; the publish step is
  skipped, no release created):
  - `41123154604`: cancelled after 50 minutes in the macOS job. GitHub keeps
    no log for a cancelled job.
  - `41129918354`, `90f782b`, failed. Its log showed two problems:
    - the macOS build alone took 69 minutes: `build_macos_app.sh` used a bare
      `--parallel` (unbounded `make -j`) on the runner;
    - `net_ws` "malformed URL fails" timed out: `not a url` reached
      libdatachannel, which failed only after DNS and its 10 s timeout.

    Fixes: CPU-count jobs plus a 900 s per-test timeout; `ws_connect`
    rejects anything without a `ws://` or `wss://` prefix, or with
    whitespace, at once.
  - `41139932100` (`4a8a0bf`): success, with the macOS job down to 4.5
    minutes.
  - `41141212670` (`fa546bf`): success, with the final naming. The publish
    job checked exactly one of each asset and wrote `SHA256SUMS.txt` for:
    - `RoadRashNative-0.0.0-gfa546bf-macos-arm64.zip`;
    - `-windows-x64.zip` and `-windows-arm64.zip`;
    - `-setup-x64.exe` and `-setup-arm64.exe`.

    Each Windows job also ran the Release CTest, the skip check,
    determinism, the verifier and the install test. "Publish GitHub
    Release" was skipped; `gh release list` is empty.
- Tag version check, run locally with a temporary unpushed tag `v9.8`:
  `package_version()` gives `9.8.0`, matching the workflow's tag-derived
  name `RoadRashNative-9.8.0-windows-x64.zip`. The tag was deleted.
- Regression from the relabelling: the wasm determinism configure on `main`
  (`91fb572`, `4a8a0bf`) failed. `set_property` named `game-race-wiring`,
  which the browser build does not define. The label loops now skip
  missing tests; locally the wasm configure and `determinism_matrix.sh
  wasm` pass, and macOS still lists disc 30 and fixture 5.
- Not run:
  - a real `v*` tag release (publishing is the owner's call);
  - signing with real secrets (none configured).

## Plan 33b Task 5: Windows packages (October 30, 2026)

- Windows CI run `41113561902` (`port/plan33b-windows`, commit `cd554cb`):
  all six jobs successful.
  - `package-x64` (windows-2022) and `package-arm64` (windows-11-arm):
    - Release CTest 132/132 (35 disc/fixture/Linux-only skips);
    - synthetic determinism in Release equal to the macOS reference;
    - `build_windows_package.py --installer require`, then
      `verify_windows_package.py --run --installer --install-test`: PASS.
  - Debug jobs: `msvc-x64` and `msvc-arm64` 132/132; `clang-cl-x64` and
    `msys2-clang64` unit 88/88; determinism equal on all four.
- What the verifier established on each architecture:
  - **Zip:** exactly `Road Rash Native/{rr-game.exe, README.txt,
    portable.txt, licenses/*}` (7 licences). No disc extensions, none of the
    341 reference SHA-256 hashes, no ISO or AVI magic.
  - **`rr-game.exe`:** machine AMD64 or ARM64, GUI subsystem; one manifest
    (UTF-8 code page, PerMonitorV2, longPathAware); icon group;
    ProductVersion `0.0.0 (cd554cb2f417)`, with no `+dirty`.
  - **Imports:** 14 system DLLs, identical on both architectures:
    `advapi32 bcrypt crypt32 gdi32 imm32 kernel32 ole32 oleaut32 setupapi
    shell32 user32 version winmm ws2_32`. No CRT or SDL DLL.
  - **Launch:** the unzipped `rr-game.exe --console --version` printed a
    Release build of the current source, and portable mode wrote
    `data/rr-game.log` beside it.
  - **Install test:**
    1. The silent install went to `%LOCALAPPDATA%\Programs\Road Rash
       Native`, with a Start-menu shortcut, no `portable.txt`, an exe
       byte-identical to the zip's, and a log in
       `%LOCALAPPDATA%\RoadRashNative\RoadRash`.
    2. The silent uninstall removed the program and shortcut and kept the
       data.
    3. A reinstall followed by an uninstall with `/PURGE=1` removed the
       data too.
- Earlier runs on the branch found:
  - Runs `41109866741` and `41112058693`:
    - version stamped `+dirty` (untracked `.vcpkg-cache`);
    - pefile's file mapping blocked temp cleanup;
    - the install test reinstalled while the first uninstaller was still
      finishing (it now waits for the folder to go);
    - `mixer-device` failed once on MSYS2 with a 100 ms first-callback
      bound (now 5 s, with messages).
  - Local: `rr-game --console --version` started the game instead of
    printing the version. Fixed; CTest `game-version-console`.
- Local supplement (not Windows acceptance):
  - The MinGW GCC Release cross build passed
    `verify_windows_package.py --allow-mingw-crt --run` under Wine
    (`--wine`): 23 imports including the UCRT API sets, launched, portable
    log present.
  - The `agent_gate.py windows-package` profile on that build passed
    (3/3 steps).
  - `sign_windows.ps1` without `RR_SIGN_*` prints "signing skipped" and exits
    0; `-Check` exits 1.
  - macOS Debug CTest 132/132, 0 skipped.
- On `main` after the merge (`5fa0554`): Windows and browser deploy passed.
  The determinism matrix's macOS job was cancelled by a scheduled `macos-14`
  runner brownout (the image retires November 2, 2026). `determinism.yml`
  and `release.yml` now use `macos-15`. Run `41116328025` (`443347d`) passed
  macOS, Linux x86-64 and wasm32. `release.yml` on `macos-15` runs only on
  the next `v*` tag.
- Not run:
  - signing with a real certificate (none is configured; owner decision);
  - the interactive uninstall prompt;
  - SmartScreen, and installing on real Windows desktops (Task 8).

## Plan 33b Tasks 2–3: manifest, file safety, game executable (October 30, 2026)

- Windows CI run `41027970095` (`port/plan33b-windows`), all jobs successful:
  `msvc-x64` and `msvc-arm64` CTest 131/131 (35 disc/fixture/Linux-only
  skips), `clang-cl-x64` and `msys2-clang64` unit 87/87; synthetic
  determinism equal to the macOS reference on all four.
- New Windows evidence in that run:
  - `utf8_path`: settings save/load and a synthetic folder import under
    `Tëst ディレクトリ` through the game's `std::string` paths. This needs
    the UTF-8 code page from the embedded manifest.
  - `first-run-smoke-unicode`: first run with `RR_PREF_OVERRIDE` in a
    non-ASCII directory.
  - `game-version`: `rr-game --version` output reaches CTest from the
    GUI-subsystem executable.
  - `platform_files`: a destination held without `FILE_SHARE_DELETE` for
    150 ms is replaced after retries; a 3 s hold fails cleanly, keeping the
    old file and removing the temporary.
  - `system_fonts`: Segoe UI loads from `%WINDIR%\Fonts`.
- Bugs found on the way:
  - Run `41024878116`: a retried rename kept the first attempt's error code,
    so `write_file_atomic` reported failure on all four jobs. Reproduced and
    fixed under Wine.
  - Run `41025942765`: a vcpkg applocal post-link race ("used by another
    process"); applocal is now off for static triplets.
  - Run `41026975309`: the platform_files holder thread raced the write on
    MSYS2; the test now waits for the open handle.
- Resources checked on the MinGW cross build with `objdump -p`: `rr-game.exe`
  is subsystem 2 (Windows GUI) with ICON (4 images), GROUP_ICON, VERSIONINFO
  and exactly one RT_MANIFEST. Test executables carry the manifest.
- macOS after the changes: Debug CTest 131/131, 0 skipped. Android debug
  gate passed (with `platform_game.cpp` added to the library sources).
- Not run: anything on real Windows hardware (taskbar icon, Alt+F4,
  fullscreen toggle, the log file location, a migration from a real
  `%APPDATA%` import).

## Plan 33b Task 1: Windows native gate (October 30, 2026)

- GitHub Actions workflow `Windows` (`.github/workflows/windows.yml`), run
  `41018820912` on `port/plan33b-windows`, all jobs successful:
  - `msvc-x64` (MSVC 19.44.35229, `windows-2022`, preset `windows-msvc`, Debug,
    static CRT, static SDL 3.4.18, vcpkg OpenSSL `x64-windows-static`): CTest
    128/128 passed, 35 skipped (28 disc-labelled, the git-ignored oracle
    fixtures, `oracle-patch`, `net_deploy`).
  - `msvc-arm64` (MSVC 19.51.36260, VS 18, native ARM64 on `windows-11-arm`):
    128/128 passed, the same 35 skipped.
  - `clang-cl-x64` (Clang 19.1.5): build plus `-L unit` 84/84.
  - `msys2-clang64` (Clang 22.1.8, libc++): build plus `-L unit` 84/84.
  - `rr-determinism --synthetic` equals `tests/data/determinism_synthetic.txt`
    on all four.
- Earlier rounds: `41013464975` (MSVC x64 built on the first try, 125/128:
  `oracle-sim` without its fixture, POSIX-only Python, `net_deploy`; ARM64 VS
  generator missing; clang-cl duplicate symbols), `41015360373` (only
  `agent-tooling`), `41016975934` (intermittent `render-threads-alloc` on MSVC
  x64/ARM64 and MSYS2, diagnosed with the new allocation sizes: four 23,040-byte
  `thread_local` vectors plus MSVC debug proxies).
- macOS after these changes: Debug `ctest -j6` 128/128, 0 skipped; Android
  debug gate (`agent_gate.py android-debug`) passed with the trimmed
  `RR_GAME_SOURCES`; `render_threads_alloc-test` passed 3 of 3 repeated runs.
- Local supplement, not Windows acceptance: MinGW GCC 14 cross-build
  (`cmake/toolchains/mingw-w64-x86_64.cmake`, network transport off) under
  Wine Staging with a private prefix and the disc: 125/125, 0 skipped,
  including `oracle-sim`, `oracle-sim-field`, `-schema2` and `-l5`.
- Not run: any test on real Windows hardware with the disc (Task 1 Step 7),
  the Windows disc determinism race, packaging, display/audio/controllers.

## Plan 33 Part A: portability groundwork (October 29, 2026)

Worktree `port/plan33-part-a` (baseline `c9eb240`). Logs are local in that
worktree (`ctest-*.log`, `web-*.log`, `gate-package.log`) and in the session
scratchpad `linux/` directory (Docker runs).

- **macOS ARM64 Debug** (AppleClang, Homebrew SDL 3.4.8, disc present):
  baseline before the changes 121/121. After Part A, `ctest -j6`: **128/128
  passed, 0 skipped** (436 s), including the new `wide_math`, `det_math`,
  `fp_contract`, `importer_case`, `utf8_path`, `system_fonts` and
  `portability-lint`.
- **macOS package gate** (`agent_gate.py package`; Release, static SDL
  **3.4.18**, `verify_macos_app.py`): passed. Release CTest **128/128, 0
  skipped**. `oracle-sim` remains the pinned known divergence at frame 209.
  Receipt: `analysis/agent-gates/package-92d2ce0b2de440ca928299824554fd4f/`.
- **Linux ARM64** (Docker `debian:trixie`, GCC 14.2; distribution SDL 3.2.10
  rejected, so the pinned 3.4.18 was built with `-DRR_SDL_HEADLESS=ON`): full
  build passed. `ctest -j4`: 127/128; the one failure was `oracle-sim` with no
  fixtures, because the worktree's `analysis/oracle` symlink was not mounted.
  With the fixtures mounted, `ctest -L "sim|disc"` gave **44/44 passed**,
  including `oracle-sim`, all three `oracle-sim-field*` replays, `race-soak`,
  `rollback`, `race_state` and `net_client`. The October 29 failures
  `oracle-actor-record`, `raster-rgb-alloc` and `input` all pass.
- **Linux desktop configure** (same image plus SDL's X11/Wayland/libdecor/
  PulseAudio/PipeWire/ALSA/udev/D-Bus dev packages, `-DRR_STATIC_SDL=ON`):
  configure passed with X11, Wayland, libdecor, PipeWire, PulseAudio and ALSA
  all ON and dynamically loaded (`*_SHARED` ON). Without the X11 extension
  headers, SDL 3.4.18 stops at configure (missing XTEST), which is why
  `RR_SDL_HEADLESS` exists.
- **Root cause of the old `raster-rgb-alloc` mismatch:** with
  `-ffp-contract=off` on both hosts, the macOS and Linux frames are identical
  (`RR_RGB_DUMP`, 0 of 307,200 pixels differ). The old pin
  `0x861b81d25eb5f7db` was contraction-dependent; the new pin is
  `0xbab29462f0960895`. Replacing libm alone did not change it, so F16's
  libm hypothesis was wrong for this test.
- **det_math:** bit hash `0x2012804f2dd7f3bf` on macOS and Linux. The volume,
  pan and fog tables equal their pre-change macOS values (`0xd60ac8d951ecfb3`,
  `0xd97c7fe8650f96e1`, `0x3f1744b8f436f1ec`). Worst error against the host
  libm is 1 ulp for both exp and log.
- **wasm32 under Node** (emsdk 6.0.10, SDL 3.4.18): 113 passed, 8 skipped
  (browser-only SDL devices and network tests that skip under Node), and
  `net_protocol` failed because the test lacked `rr_web_hostfs` and could not
  read its vector file. With that fixed (`cmake/net_tests.cmake`), it passes.
  **`raster-rgb-alloc` now passes under wasm**, closing the "remaining
  portability difference" in WEB.md. All four `oracle-sim*` replays pass.
- `tools/portability_check.py`: 0 problems. `tools/doc_checks.py`: OK.
- Not run: Linux x86-64 full gate, Clang on Linux, sanitizers on Linux, any
  Windows compile (33b Task 1), Android (SDL AAR unchanged at 3.4.8), devices.

## Plan 33: first Linux native gate (October 29, 2026)

- Host: Docker `debian:trixie` `--platform linux/arm64` on the Apple-silicon
  Mac; GCC 14.2.0, `libsdl3-dev` 3.2.10, OpenSSL 3.5.7, CMake + Ninja, Debug,
  default options (network transport on). Source mounted read-only, disc
  mounted read-only at `../cdrom`.
- Configure passed. The first build failed on `tests/world_renderer_test.cpp:184`
  (`std::copy_n` without `<algorithm>`); with that include added, the build
  passed.
- `SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy ctest -j6`: 117/121 passed
  (129 s). Failures: `oracle-actor-record` (`char clip == -7`; char is
  unsigned on ARM64 Linux), `raster-rgb-alloc` (pinned fog checksum
  `0x861b81d25eb5f7db` differs), `input` (phone overlay pixel at 30,345 is
  black under SDL 3.2.10), `agent-tooling` (doc check ran before the 33a/33b
  index rows existed; `tools/doc_checks.py` passes now).
- Diagnostic: a separate tree with `-DCMAKE_CXX_FLAGS=-ffp-contract=off`
  (transport off) still fails `raster-rgb-alloc` and `input`, so FP
  contraction is not the cause.
- Logs (local, not committed):
  `/private/tmp/claude-501/-Users-archit-Dev-rr/c7126a90-a6ef-4a85-b9a4-cffc8eda7b7d/scratchpad/linux/`
  (`build3.log`, `ctest3.log`); Docker volumes `rr-plan33-linux-build`,
  `rr-plan33-linux-fpc`.
- Not run: Linux x86-64 full gate, Clang, Release, sanitizers, pinned static
  SDL, display/audio hardware, Steam Deck, Windows.

## Plan 34 Task 3: snapshots, rollback, determinism (October 26, 2026)

- `make verify-sim BUILD_DIR=build-p34`: passed after the shared-data and
  ring-terrain changes. `ctest -j6`: 113/113, 0 skipped.
- `race_state` (disc, ~9 s Debug): save at every 400th tick of a 9000-tick
  scripted Napa race, run 120, load, re-run: 2640 compared ticks identical
  (2186 crashed rider-ticks, 1876 walking, cop present, 3042 pedestrian
  rider-ticks); across the split (second branch taken near tick 9393) and
  across the finish line; a two-human race with two ring windows (840
  ticks). Warmed `save_state` allocates 0 times.
- `rollback` (disc, ~30 s Debug): sealed timeline with 12% late
  substitutions and seat 1 AI-driven for ticks 300–419; frames delivered
  with random delay 0..depth (out of order). Depths 0–16 (2 humans, 600
  ticks) and 0/1/4/8/16 (8 humans, 480 ticks): final and every 60-tick
  hash equal to the straight run; deepest correction equals the depth;
  no stalls.
- `rollback-bench` (Release, M3 Pro): see PERFORMANCE.md "Rollback cost".
- Determinism matrix (`tools/determinism_matrix.sh macos linux` with the
  disc mounted, then `wasm`): macOS synthetic = reference; Linux x86-64
  (Docker `debian:trixie`, `--platform linux/amd64`) synthetic = reference
  and disc = macOS disc; wasm32 (Emscripten 6.0.10, Node) synthetic =
  reference and disc = macOS disc. Debug and Release macOS builds also
  agree. Outputs in `/Users/archit/Dev/rr/.plan34-logs/det/` (local).
- Not run: Android (no device), Windows (plan 33), the GitHub workflow
  itself (runs on the push).
## Web canvas fill and widescreen (October 26, 2026)

- `RR_WEB_BUILD_DIR=build-agent-web-widescreen-20261026 tools/build_web.sh`: passed.
- `RR_WEB_URL=http://localhost:8791 node tests/web_hosted_smoke.cjs` (bundle +
  local hosted assets over `python3 -m http.server`): all 9 PASS lines, exit 0.
  The fit check now asserts that the canvas fills `.viewport` and that the buffer
  aspect matches the CSS box at 1907x1280, 1280x960, 1440x900, 390x844 and 844x390,
  with SDL inline sizes at scale 1 and 2.
- Manual check in the in-app browser (DPR 2), `widescreen=3`: a quick race at
  1280x720 has a 1280x668 CSS canvas with a 2560x1336 buffer, side bars only
  (1.92:1 is beyond the 16:9 cap). After a live resize to 1280x860 the canvas
  is 1280x808 with a 2560x1616 buffer, edge to edge with no bars. The Game Mode
  menu fills at the widescreen width and mouse hover selects the right item.
- Native Debug `build-agent-web-widescreen-native`: build passed; full CTest
  result recorded in the handoff `docs/agent-handoffs/web-widescreen-20261026.md`.
- Not checked: Safari/Firefox, real mobile devices, browser fullscreen
  on hardware.

## Plan 34 Task 2 C3/C4: traffic and police per human (October 26, 2026)

- `make verify-sim BUILD_DIR=build-p34`: passed. `ctest -j8`: 111/111, 0
  skipped (all traffic, actor_traffic, police and oracle tests unchanged).
- `race_multi` (NAPA L0, seat 0 brakes, seat 1 accelerates): 5,626 car-ticks
  inside seat 1's own window beyond seat 0's (ticks 1200–2400); no odd-kind
  car in any tick; a cop spawned from seat 1 at sample 404 inside its
  window, with the same relationship row on both humans. Before the pool
  partition all 16 (then 32) slots filled in seat 0's window — the reason
  each window now owns 16 slots.

## Plan 34 Task 2 C1/C2 and rr-netd image (October 26, 2026)

- `make verify-sim BUILD_DIR=build-p34`: passed; `ctest -L sim`: 19/19.
- `race_multi` new C1 case (NAPA L0, full field): seat 0 brakes, seat 1
  accelerates 2400 ticks; seat 0 window samples 2..130, seat 1 at sample 311
  inside its own window 263..391, two live A.I. near seat 1.
- Docker (OrbStack): `docker build --platform linux/amd64 -f server/Dockerfile`
  over a context of only `cmake/net.cmake`, `src/net`, `server` — passed,
  image 86 MB; `docker run` → `GET /net/health` 200 with
  `"rev":"7402147…"`, SIGTERM logs `stop`. This is also the first Linux
  (GCC 12) compile of `src/net` and `server/`.

## Plan 34 Task 2 first slice: multi-human races (October 26, 2026)

- `make verify-sim BUILD_DIR=build-p34`: passed after the change (receipt
  under the worktree's `analysis/agent-gates/oracle-*`), so the receipted
  human capture stays bit-identical.
- `ctest --test-dir build-p34 -j8`: 111/111 passed, 0 skipped (goldens from
  the main checkout), including every sim/disc test.
- `race_multi` (new, disc, ~10 s): 6-human limited field layout (grid
  `0x00464258`, seats on rows, A.I. rows by entry), humans-only field, two-
  and eight-human 1500-tick runs with identical per-tick field hashes, view
  seat 7 vs 0 identical, AI hand-over at tick 700 deterministic and
  unchanged before T.
- Not covered yet: merged ring windows, LOD/traffic/police per human,
  traffic gates; cross-platform identity (Task 3).

## Plan 34 Tasks 4–5: protocol, channels, rr-netd core (October 26, 2026)

- Worktree build `build-p34` (Debug, macOS ARM64, AppleClang):
  `cmake --build build-p34 --parallel` clean; full `ctest` 108/108 passed,
  0 skipped (goldens from the main checkout's `analysis/oracle`, symlinked),
  before the server tests were added; then
  `ctest -R "net_|server_"` 4/4 (`net_protocol`, `net_ws`, `server_sealer`,
  `server_room`).
- `net_ws` uses a real localhost libdatachannel WebSocket server/client:
  100 ordered messages, a 18,445-byte LogChunk, close propagation.
- Strict warnings: every new file passes `-Wall -Wextra -Wshadow -Wconversion
  -Wno-sign-conversion` (`-fsyntax-only`).
- Fuzz: `build-p34-fuzz` (Homebrew LLVM, ASan/UBSan/libFuzzer)
  `fuzz_net_protocol` 120 s, 5,238,043 runs, 0 crashes, 638 new units
  (local corpus, not committed); `fuzz-seeds` rewrote only the new
  `fuzz/seeds/fuzz_net_protocol/`.
- `rr-netd` smoke (local): `GET /net/health` → 200 JSON, unknown path → 404,
  SIGTERM logs `stop`. Standalone `cmake -S server` Release build links.
- Not run: the Docker image build (OrbStack daemon not running), Linux
  compile, `net_bots` (needs Task 6).

## Plan 34 Task 1: mano-a-mano rules trace (October 26, 2026)

- Documentation only; no build or capture. Sources: `analysis/decompiled/`
  exports `00405600`, `004317a0`, `00431840`, `0042fbb0`, `00415fc0`,
  `00442f60`, `00440340`, `004395e0`, `00442dd0`, `00430690`, `004305f0`,
  `0042f920`, `00446c30`, `00416010`, `00416120`, `004163d0`, `00430e00`,
  `004314d0`, `00432440`, `00444fb0`, `00421df0`, and disassembly at
  `0x00423345..0x00423477` and `0x00423d5a..0x00423d6a`.
- String references checked by searching the disassembly for loads at
  `0x6ac`/`0x6b0`/`0x6b4` (427–429): none. `0x0046b1f0` (`DUEL`) has one code
  reference (attract timer).
- Not done: the optional two-instance Wine capture (plan 34 Task 1 Step 2);
  no rule stayed ambiguous enough to need it.

## Full police pursuit parity (October 26, 2026)

Owned Debug `build-agent-open` + ASan/UBSan `build-agent-open-san`:
`police-test` 0 failures — parked (cop 635 ticks, RNG/field 4730, arrest
4552), crashed (cop 935, field 5030, RNG 4715, no arrest), foot (cop 605,
full 4700, arrest 4616), foot2 (cop 605, full 4700, arrest 4544), city
(cop 456, field 4551, RNG 954; original arrest 4552 measured, unasserted).
Captures: `analysis/oracle/{napa,city}-cops-*-20261026.tsv` with receipts;
quit-mid-race `FRAMES` + `ORDER=1` (tick reset past race end, end_timer only
with ORDER).

## Menu pixel acceptance: all acceptance-run screens green (October 26, 2026)

- `frontend-test ../cdrom/ROADRASH`: 0 failures (full gate 106/106 in
  `build-agent-menu-gaps`). Still green: `menu-09` (60% masked, 98% exact,
  0% large-diff), `fe-main` (60%/98%/0%), `fe-street` (67%/96%/0%).
- GDI rule (ppem advances + tmHeight pitch from the Wine textprobe ground
  truth, 292/292 metrics, 380/380 ASCII advances) replaces the cell-scale
  renderer: characters 86%/6% (pin 0.80/0.08), graphics 77%/4% (standard
  pins now). Bitmaps stay unhinted stb: remaining fringe is GDI-shape
  residual, documented open.
- New: the test replays all three 20261027 acceptance runs and pins
  thirteen more goldens with the same item-rect-driven mask, all at
  standard pins unless noted: `fe-thrash`/`fe-bulletin` 98%/0%,
  `fe-olleys`/`fe-panzer` 98%/0%, `fe-loading` 94%/0%,
  `fe-wrecked` 93%/0%, `fe-busted` 96%/0%, `fe-won` 97%/0%,
  `fe-lost` 96%/0%, `fe-penalty` 100%/0%, `fe-standings` 100%/0%
  (mask 94%, ceiling 0.95), `fe-schmooze` 100%/0% (Pearl-N via override),
  `fe-showroom` 93%/4% (standard).
  Result variants (Wreck4/Bust4/Win4/Lose1) come from the run-2 trace and
  the test override; jukebox/graphics inheritance re-verified.
- Fidelity fixes behind the pins: desc fill gated on raw `flags & 8`
  (course/showroom/characters bios have no box); standings rows/title move
  to the 0x00421290 handler with conditional darken (bare direct entry,
  footer from the dynamic slot); showroom blurb-only desc + Demi-24 Length
  footer at the traced y=301; player/price footers centered at y=380 with
  fully mapped content (formats, slots 29/30/31/504/505, trade = price/2,
  0x420aa0 bike names), visually verified (masked in tests).
  Disassembly evidence in REVERSE_ENGINEERING.md "Front end".
- `race_cache_test`: scale-2/scale-4 RGB baselines re-recorded after the
  advance rule (HUD glyphs move by whole pixels); `original_scene` scene
  hashes unchanged, all downstream pixel/allocation checks pass.

## Police parked-scenario parity; original-driven save (October 26, 2026)

- `napa-cops-parked-20261026.tsv` (Wine, COURSE=4 LEVEL=3 SEED=1 HUMAN=1,
  FRAMES=4800, quit at race end): `police-test` reports
  "cop matches on 635 ticks; RNG matches to 4730, opponents to 4730" and
  "NAPA arrest on tick 4552 as the original". Truncated past the race-end
  tick reset (frames 4732+ belong to post-race); re-run with
  `RR_ORACLE_ORDER=1` and mid-race `FRAMES` in progress for direct
  `race.end_timer` evidence.
- `fe-career.RRS` + `fe-career-saved.state`: `career-test --save-corpus`
  passes (0 failures), pinning the original-driven round trip.

## Tunnel engine variant (October 26, 2026)

Owned Debug build `build-agent-open` plus ASan/UBSan tree `build-agent-open-san`:

- `sound-test ../cdrom/ROADRASH`: 0 failures, including the new
  `Race::player_in_tunnel` pins (no terrain false; terrain type 3 true;
  type 2 false). Player engine mix now reads the flag (`0x00434a80`) and
  selects slot 2 (`EngTunne`) instead of always slot 0.

## Gameplay and frontend open items (October 26, 2026)

Owned Debug build `build-agent-open` (`cmake -S . -B build-agent-open`,
`cmake --build build-agent-open --parallel`):

- `sound-test ../cdrom/ROADRASH`: 0 failures, including the new car-engine
  pins (slots 4/6 `Engcar11` vs 3/5 `EngOther`; near car audible in the
  others channel, far vehicles silent).
- `career-test`, `career-test --corpus ../cdrom/ROADRASH`,
  `career-test --save-corpus`: 0 failures, including the new driven-career
  round trip (Cydney, win City, affordable upgrade, save, reload equality +
  byte identity) and the seeded `save-seed-20261026.rrs` check.
- `frontend-test ../cdrom/ROADRASH`: 0 failures; all 223 original items
  swept (2 scrollable below the fold, 28 hidden placeholders), main-menu
  1x/2x/4x ink checks, menu-09 masked capture (60% masked, 98% exact,
  0% large-diff).
- `police-test`, `crash-test`, `traffic-test`, `pedestrian-test`,
  `car_contact-test`, `music-test ../cdrom/ROADRASH`, `race-test`: 0 failures
  (police live spawn/chase/arrest and on-foot arrest pass; cop oracle
  fixtures absent in this tree, skipped).

## Napa contact scenario to tick 3840, pinned single-static divergence (October 26, 2026)

- New capture `sim-napa-contact` (course 4, seed 1, field/HUMAN=1,
  4,200-word throttle-only script, FRAMES=4500): ended at 4,381 ticks
  via the `0xb4` quit rule; validated as a partial (`validate
  --simulation --frames 4381`): header, contiguous ticks 1-4381, EXE
  hash, exit 0, `control_branch human`, `complete true`. Promoted to
  `analysis/oracle/sim-napa-contact.tsv` (git-ignored). Trace
  `7ea88dc3…`. No accepted capture overwritten.
- Owned Debug build `build-solo-split-845` (`oracle-sim-test`, auto
  human): replay identical through tick 3840 with 0 sim-field
  divergences. Fixes along the way: camera follows the half image
  (`0x00437c30` reads `*(player+0x2fc)+0x138`; post-move pre-contact
  mirror, so contact shoves no longer leak into the ring -- tick 1469
  lag gone); half `+0x1a0` contact-link words excluded as host
  addresses (20986896 = bike node at 2700); remount clears the half
  crash bits (`+0xc0` 7 -> 4 at the 2724 walk-back remount).
- First divergence at tick 3841: RNG draw (2 native, 0 golden) plus the
  glance response -- a single-box BORR static the native triple-wide
  rule overlaps marginally. Root-caused to the `0x004373f0` triple
  gate (sub-slice `+0xac` bit `0x4000`): no writer found in the export
  set, triple required at the 2055 crash but spurious here. Pinned
  without touching goldens; see the SIM_SCENARIOS entry and the
  `napa-contact-20261026` handoff. No CTest registration.
- No regressions at pin: splits 6681 each, fight 2581, cov2 1431,
  script 1801, L1/schema2 2400 (all clean/unchanged).

## Napa fight scenario fully green (October 26, 2026)

- New capture `sim-napa-fight` (course 4, seed 1, field/HUMAN=1, 2,400-word
  throttle script with punch every 30th word, FRAMES=2700): ended at 2,581
  ticks via the `0xb4` quit rule; validated as a partial (`validate
  --simulation --frames 2581`): header, contiguous ticks 1-2581, EXE hash,
  exit 0, `control_branch human`, `complete true`. Promoted to
  `analysis/oracle/sim-napa-fight.tsv` (git-ignored). No accepted capture
  overwritten.
- Baseline `14204b5` (splits green). Owned Debug build
  `build-solo-split-845` (`oracle-sim-test`, auto human driver):
  `sim-napa-fight.tsv` 30 -> 780 -> 2239 -> 2377 -> full `2581 ticks
  identical`, 0 uncovered sim gaps (57 golden-only; 0 rpm notes).
- Fixes: human punch acquire (`0x00409400` nearest-half rule + brain
  record, `0x004095d0` side incl. car/ped fallback; REA 6.4.0 confirms
  the export); crash stamina wrapper regen (+dt when crash != 1, on top
  of the `0x00407bd0` passes); walk-back `0x7800` override gated on raw
  control bits (+ human + racing), old bike-bit mapping removed;
  harness rpm rule shared with solo + nondeterministic-channel demotion
  (field + solo harnesses), nulled-body node listing.
- No regressions (same build): splits 6681 each, cov2 1431, script 1801,
  L1/schema2 2400 (all clean/unchanged).
- Full owned-Debug gate: 105/106 + isolated pass (the one failure is the
  known-flaky `render-threads-alloc` steady-state count under parallel
  load -- identical 4-allocation signature as the October 18 concurrent
  run, passes in isolation; renderer untouched by this slice).
  `clangd --check` clean on touched sources; `rg` throughout.
- Remaining (Task 6 order): `napa-fight` dedicated steal/isolated cases,
  `napa-contact`, traffic-solo/field; CTest registration stays manual.

## Solo splits fully green; crash/static/half/freeze/rpm (October 26, 2026)

- Baseline `a4572e0` (split 845->2056). Owned Debug build
  `build-solo-split-845` (`oracle-sim-test --driver=human`, git-ignored
  split captures): `sim-napa-solo-split-left/right.tsv` advance 2056 ->
  full `6681 ticks identical` each, 0 uncovered sim gaps (19 golden-only;
  8/94 rpm-timing notes on the nondeterministic channel).
- Fixes in `src/race.cpp` (all cited to original addresses):
  `collide_hazards` runs the `0x004373f0`/`0x00437660` static sweep for
  crashed riders (tables path still rejects; `contact_static` crashed
  path gives the 2056 bump/nudge/kick); crash half follows the body
  (`sync_crash_half`, body pre-filled with half spec words at entry);
  `update_halves` no longer clobbers crash mirror/finish with bike words;
  place refresh runs while crashed but stops once nulled; solo
  freeze-hack mirror (`Rider::half_frozen` past 256 bike-body gap: bike
  parts continue, half parts stop; harness lists the nulled body as a
  half scheduler node). Harness (`tests/oracle_sim_test.cpp`): rpm
  updates per frame, plus per tick while crashed grounded; rpm mismatches
  demoted to diagnostic notes (proven nondeterministic: identical
  inputs+seed disagree on 252 ticks while sim matches everywhere).
- No regressions (same build): `napa-field-l1` 2400 identical,
  `schema2` 2400 identical, `sched-human-cov2` 1431 identical,
  `sim-napa-solo-script` 1801 identical (+5 golden-only).
- Full owned-Debug gate: **106/106 passed** (`ctest -j8`, exit 0, 159.80 s;
  `clangd --check` clean on `src/race.cpp`/`race.hpp`/
  `tests/oracle_sim_test.cpp`; `rg` throughout).
- Remaining: split CTest registration (manual like script/L5d/L5e);
  `napa-solo-jump`, `napa-fight`, `napa-contact`,
  `napa-traffic-solo/field` (same Task 5/7 procedure).

## Solo split contact gates, flash, crash entry and brain (October 26, 2026)

- Baseline `e101f2d`. Owned Debug build `build-solo-split-845`
  (`oracle-sim-test --driver=human`, git-ignored solo-split captures):
  `sim-napa-solo-split-left.tsv` and `-right.tsv` advance from the
  tick-845 divergence (`rider.0.lateral` original 70 vs native -1952,
  RNG in sync) to tick 2056 (`rider.0.lateral` 212334 vs 220494,
  RNG in sync; scripts identical through tick 4500, so shared).
- Fixes in `src/race.cpp` (all cited to original addresses):
  `collide_riders` enforces `0x004368f0` outer `+0xc0&6==6` and inner
  `+0xc0&5==5` even when `!live_schedule_` (the overlapping frozen is
  `c0=4` and correctly ignored) -> 845 to 1423; solo uncrashed
  `0x00407a90` scenery-mark flash refresh in `step_rider` (same form as
  `crash_bike_animation`/`run_bike_node`) -> 1423 to 2055;
  `anim_deadline` snapshot sign (`int32_t`: `0xFFFFFFFF` as -1, harness
  artifact, no sim change); crash-entry half copies (`0x00403d60`
  lines 52-112: entry word set to `half_object` plus `+0xc0 |= 3` in
  both `crash_entry` and `crash`) -> half flags/ground at the 2055
  reason-2 gap crash; solo crash brain (`ai_transition` + state clock +
  replan + crash-gated stamina in `step_crash`, dispatch no-op for
  states 8/9) -> state 9/ticks/replan at 2056.
- No regressions (same build): `napa-field-l1` 2400 identical,
  `schema2` 2400 identical, `sched-human-cov2` 1431 identical,
  `sim-napa-solo-script` 1801 identical (+5 golden-only).
- Full owned-Debug gate: **106/106 passed** (`ctest -j8`, exit 0).
  `tools/agent_lsp.py` healthy (187 entries);
  `clangd --check=src/race.cpp` exit 0. `rg` used throughout.
- Remaining: tick-2056 crash-motion gap (lateral + velocity + steer,
  RNG in sync; likely riderless-bike vertical `0x0043a190` and/or
  `0x0043a610` wall stand-ins, plan 11 Task 4). Split captures stay
  manual (golden-only suffix), not registered as CTest.

## Focused ASan/UBSan (October 26, 2026)

- Baseline `3ab6f5b` + docs (no src changes since `b619cb4`).
  Owned ASan+UBSan build `build-agent-asan-split`
  (`-fsanitize=address,undefined -fno-sanitize-recover=all`):
  `race-test` 0 failures, `traffic-test` 0 failures
  (car contact synthetic boundaries pass; CANYN walls, MEDLY/CITY/NAPA
  intersections, Napa spawns/density all pass).
  Receipts `analysis/agent-gates/asan-focused-20261026/` (git-ignored).
  Full ASan suite NOT run (focused only; integer sim logic, no new
  allocation/threading -- same justification as prior slices).
- Android debug assembly already green (`assembleDebug BUILD SUCCESSFUL`,
  same tree). Device/hardware still open (plan 14).

## Original browser fonts (October 25, 2026)

- Preview READY: https://road-rash-o4j8h7nq2-arkits.vercel.app, shell `ba1fe64`, engine `096bff2`.
  Deployment `dpl_C919ivGcxzuxZjk82DwMYZBy1L4i`. JS/CSS in the seven-file
  prebuilt output byte-match source. No deployed-URL fetch performed.

- `src/text.cpp` identifies original TrueType disc fonts (`TEXT/*.DLL`). The
  browser shell loads the four verified files directly from OPFS using binary
  FontFace sources; headings use Badloc and control/body text uses Futura.
- Chromium/Playwright with original disc folder import: all four FontFace entries
  report loaded, CSS resolves headings/buttons to the intended families, fonts
  restore on page reload, quick race runs, controls popup works, and 390×844 /
  844×390 toolbar/canvas geometry fits without overflow. No JS errors or font/DLL
  network requests. Same checks with generated deployment CSP headers.
- Evidence: `analysis/browser-fonts-20261025/` (local screenshots/logs only).
  JavaScript syntax, whitespace and seven-file exclusion check pass. Reused
  validated engine `096bff2`; no C++ changes or new native/wasm test run required.
  Actual font files match; browser antialiasing is not claimed to match GDI pixels.

## Android debug assembly (October 26, 2026)

- Baseline `ae5ea41` + docs (no src changes since `b619cb4` gate).
  `android/gradlew -p android assembleDebug -PdevAssets=true`
  (`JAVA_HOME` openjdk@21): `BUILD SUCCESSFUL in 17s`
  (`verifyDebugNoGameData` passes; developer assets enabled for debug,
  local research only). Covers the `collide_traffic`/`contact_car`
  crashed paths and `+0x324` writes (pure integer sim logic, no Android
  API). No device connected; hardware import/render/input/lifecycle
  still unverified (plan 14).

## Focused ASan/UBSan for crash-contact + type-word (October 26, 2026)

- Baseline `b619cb4` + docs (no src changes since the 106/106 gate).
  Owned ASan+UBSan build `build-agent-asan-split`
  (`-fsanitize=address,undefined -fno-sanitize-recover=all`):
  configure/build exit 0. Focused `race-test` 0 failures,
  `traffic-test` 0 failures (car contact synthetic boundaries pass;
  CANYN walls, MEDLY/CITY/NAPA intersections, Napa spawns/density all
  pass). Covers the `collide_traffic`/`contact_car` crashed paths and
  `+0x324` writes (write-only field, no readers yet).
- Full ASan suite / Android assembly not run (same justification as
  prior slices: no sanitizer-sensitive allocation/threading change,
  no Android-specific code; integer sim logic only).

## Browser layout revision (October 25, 2026)

- Shell `7d8f7d7`, engine `096bff2`: Vercel preview READY at
  https://road-rash-32f5uhubr-arkits.vercel.app
  (`dpl_4GgoKCBX6fL6kUzQ8wr3ME7RAdiV`). Asset-free prebuilt upload; no
  deployed-URL fetch. Receipt retained with local layout evidence.

- HTML/CSS/status-label change only. Reused the clean, validated `096bff2`
  wasm engine from `build-agent-browser-release/dist`, copied the changed web
  shell into `build-agent-browser-layout/dist`, and ran the seven-file asset
  exclusion/staging check successfully. No native source/build changes.
- Playwright/Chromium local visual check with real disc folder import and quick
  race: 1440×900, 1907×1280, 1280×800, 390×844 and 844×390. Canvas stays 4:3,
  fully visible, no page scroll; desktop/landscape height is within 80 px of the
  viewport. Title 24 px desktop / 20 px mobile. Controls popup works; no JS errors.
- Measured 1907×1280 canvas: 1610.66×1208, y=48..1256. Screenshots and layout
  log under `analysis/browser-layout-20261025/`. JS syntax and whitespace pass.
  No new native/Node suite run: game binary and simulation were unchanged.

## Playable browser port (October 25, 2026)

- Final Vercel preview **READY**: [https://road-rash-exd6fu2sm-arkits.vercel.app](https://road-rash-exd6fu2sm-arkits.vercel.app), deployment
  `dpl_8YqHHSB6mrtaCJj7BgxoDmkKXoYb`, clean engine/config commit `096bff2`
  (implementation `8673a75`). CLI inspection confirms preview/Ready. Existing
  project Vercel authentication applies. No deployed-URL fetch was made (deploy
  skill restriction); the exact static release was tested locally with its
  content policy, then uploaded prebuilt. Final packaging change aligns
  `vercel.json` and output headers; browser/game behavior is unchanged.
- Clean release worktree built with `dirty=false`; source fingerprint and bundle
  SHA-256 receipt in `analysis/browser-20261025/`. The full browser smoke passes
  on the clean committed game, including visible-pixel assertions for every
  course and frontend. Logs copied there alongside native/Node CTest logs.
- Browser clangd check could not fully resolve the Emscripten driver/host C++
  headers (`xlocale.h`); native assets check is clean and the real wasm compiler
  builds all guarded browser sources. This is an LSP environment limit.


- Owned browser build `build-agent-browser`: pinned emsdk 6.0.10 / SDL 3.4.8,
  `tools/build_web.sh`, Release, shared `rr-game`, no pthreads. Only seven
  allowlisted code/metadata/licence files staged in `.vercel/output/static`;
  reference-hash exclusion passes. Wasm about 3.2 MiB raw.
- Native Debug configure/build and full CTest in `build-agent-browser-native`:
  **106/106 passed**, zero skips, 165.35 s (final native run). Source changes
  after that run are launcher/tests/docs and deployment settings/tooling only.
- Node suite in `build-agent-browser-tests`: **101 pass / 2 skip / 1 fail** of
  104 (33.07 s). `race-screen` and `mixer-device` skip 77 under Node. Remaining
  failure is `raster-rgb-alloc`'s pre-change native pixel checksum; allocation
  and repeat-frame checks pass. Golden unchanged. No full-colour pixel-parity
  claim. Original renderer, hires, sim replays and terrain oracles pass.
- Fixed wasm thread-constructor failures with inline render bands on non-pthread
  builds. PCH terrain's 150 MB TSV expands beyond the default 2 GiB wasm heap:
  Node-test-only 4 GiB maximum fixes `std::bad_alloc`. Added scene-test exception
  reporting so this failure is readable instead of an opaque CppException.
- Launcher redesign (October 25): built bundle from
  `build-agent-web-viewport-loading-20261025/dist` with the new `web/` files,
  served on localhost:8765. Ready view checked in the browser pane at 800x600,
  375x812 and 800x420, including Start Game hover. `tests/web_browser_smoke.cjs`
  passed every functional step (malformed ISO, folder import, cancel, quota,
  reload, quick race + audio, pause/fullscreen, courses 1-4, frontend, missing
  file recovery). The first run's final console-error assertion failed on 9 404s
  for `/game-assets/manifest.json`, the hosted-asset probe that a plain local
  server does not provide (the probe predates the redesign). The smoke test now
  ignores only a 404 console error whose resource path is exactly that manifest;
  every other console/page error still fails. Rerun: all 14 steps PASS, exit 0.
- `tests/web_browser_smoke.cjs` with bundled Playwright **1.62.1**, existing
  Chromium install, local static server and original disc. Also tested a local
  ISO made with `hdiutil makehybrid -iso` from `../cdrom` (fixture stays in the
  ignored build tree). Tests cover malformed ISO, 341-file folder/ISO verification,
  cancellation/quota preservation, OPFS and IDBFS reload, all five courses,
  keyboard acceleration, running AudioContext + nonzero PCM, pause, lifecycle
  bridge, fullscreen, frontend and eviction recovery. HTTP requests restricted
  to same-origin GETs; no game-data transfer or JS errors. Deployment CSP tested
  locally using the generated output headers. Screenshots/network evidence:
  `analysis/browser-20261025/` (local only).
- Native clangd check of `src/assets.cpp`: zero diagnostics using the owned
  compilation database. Browser build compiles its guarded code. JS/shell/Python
  syntax checks and `git diff --check` pass. No Android rebuild, device input,
  Firefox/Safari, full career round trip, new oracle capture or sanitizers in
  this browser slice. Other OMP captures/changes were preserved.

## Solo braking/steering script, player-control green (October 26, 2026)

- Baseline `b619cb4`. New oracle capture `sim-napa-solo-script`
  (course 4, seed 1, solo, HUMAN=1, 1,620-word script, FRAMES=1801):
  validated header, 1801 contiguous ticks 1-1801, end marker, EXE
  `73d7f974…`, exit 0, `demo_hold == 0` (player-control; first attempt
  without HUMAN=1 gave demo branch, rejected). Trace `97ec1aac…`,
  receipt git-ignored (analysis/oracle/ never committed).
- Native replay with owned Debug build `build-agent-crash-2278`
  (`oracle-sim-test`, auto human driver): `1801 ticks identical`
  (+5 golden-only, 0 uncovered). No divergence -- no src changes.
  Like L5d (+13) / L5e (+43), the golden-only suffix can neither pass
  nor pin, so verified manually, not registered as CTest.
- No sanitizers/Android run (no src changes; capture + replay only).

## Bike +0x324 rider type, no behavior change (October 26, 2026)

- Baseline `77b0b7c`. `src/race.cpp` `place_rider` sets bike `+0x324`
  (`0x00405990:20`, 0 player / 1 opponent; 2 cop already in
  `police.cpp:90`). `+0x328` stays 0 for all, so the `0x0043a580`
  walls branch gate still always calls walls; write-only, nothing
  reads `+0x324` yet (`rg -n "0x324" src/` shows only the two writes).
- Replays with owned Debug build `build-agent-crash-2278`:
  L5d `2400 identical` (+13 golden-only), L1 `2400 identical`.
- Full owned-Debug gate: **106/106 passed** (L5d/L5e verified manually
  outside CTest; sanitizers/Android not run: write-only fidelity
  field, no simulation readers yet).

## Crashed car contact and L5d full green (October 26, 2026)

- Baseline `f8a4c59`. `src/race.cpp` `collide_traffic` runs separation
  + `contact_car` for crashed (removed the `+0x2f4` early-return;
  `0x004368f0` never gates on crash). `contact_car` for crashed
  (`+0x2f4 != 0`) does the `+0xf4 += 0x150` bump, skips `knock_off`
  (down stays false), skips the `|184|/4` bleed and the `shit/2`
  steer-rate shove; tail kick baseline is `magnitude` (`full>>10`) vs
  `+0xf0` (e.g. 2 vs 0 gives -2). `0x004049c0` crashed path, REA 6.4.0
  `0x0043a580` (gated `0x0043a610` walls not the trigger here:
  routes 0/0 same), disassembly `4060e4-4060f2`/`406165-40616e`.
- Replays with owned Debug build `build-agent-crash-2278`:
  L1/schema2/L5 `2400 identical`; L5e `2400 identical (+43
  golden-only)`; strict human `sched-human-cov2-20261017`
  `1431 identical`; L5d 2278 lateral (-12032) / velocity (+330) /
  speed (-427 bleed) / steer (+857 vs -2 kick) sequence gone --
  L5d now `2400 ticks identical` (+13 golden-only; pin retired, CTest
  unregistered like L5e since a golden-only suffix can neither pass
  nor pin -- verified manually, no golden changed).
- Full owned-Debug gate: **106/106 passed** (see receipt below;
  L5d/L5e verified manually outside CTest; sanitizers/Android not run:
  no sanitizer-sensitive or Android-affecting change beyond the car-contact
  lines + pin retirement + CTest unregistration).

## Crash-entry finish recompute and L5d 2267 -> 2278 (October 26, 2026)

- Baseline `14df8b2`. `src/race.cpp` `crash_entry` (contact path) and
  `Race::crash` (half-node entry) now mirror the `0x00403d60` tail:
  after `begin_crash` + `sync_half_mirror`, when `finish_q8_ != 0` and
  the bike holds a live slice (`bike_slice_present`, proxy for body
  `+0x2c != 0`), set
  `r.finish_distance = finish_q8_ - body_pos`
  (`r.crash_actor.motion.i32(0x1c)`). This is the
  `thunk_FUN_00407410(body)` direct path
  (`DAT_004b6e58 - body+0x1c` when finish known and slice present;
  `analysis/decompiled/00403d60.c:135`,
  `analysis/decompiled/00407410.c:20-24`; REA 6.4.0 `function
  0x00407410`, Ghidra 12.1.4, Node v25.8.1, `JAVA_HOME` openjdk@21).
  It discards any split-branch walk offset at crash entry, which is
  what lets a branch rider rejoining the trunk match (L5d tick 2267:
  native rider 9, slot 9/10 overtake, +374 move, crash 0->1,
  `-23 -> 0` reset; `RR_FIELD_TRACE=9`).
- `0x004060b0` gate (from `analysis/original-disassembly.txt`
  `4060e4-4060f2` / `406165-40616e`): the same-node incremental vs
  `0x00407410` recompute test compares `*(slice_ptr)` (first DWORD =
  next link) before/after the `0x0043a580` move, not node IDs.
  Native still compares `road[sample].node`; the slice-identity port
  (plan-17 ring work) stays open. The crash-entry reset above is
  independent of that gate.
- `0x00406890` (`analysis/decompiled/00406890.c:15-16`): crashed-half
  callback does `+0x1f8 += +0x30 - +0x1c` (body delta). Native
  `crash_body_motion` already does `body_before - body_after`; with
  the entry reset both sides integrate the same body delta
  (half_mirror/body positions already match).
- Replays with owned Debug build `build-agent-crash-2267`:
  L1/schema2/L5 `2400 identical`; L5e `2400 identical (+43
  golden-only)`; strict human `sched-human-cov2-20261017`
  `1431 identical`; L5d 2267 gone, advances to tick 2278
  (`rider.10.lateral original 62008 native 49976`, riderless-bike
  lateral for the same crashed rider; pos/speed/crash/finish/RNG
  identical). Re-pinned as known-divergence (diagnostic, not
  acceptance). Full owned-Debug gate: **107/107 passed** (see
  `VERIFICATION.md`; sanitizers/Android not run: no
  sanitizer-sensitive or Android-affecting change beyond the two
  finish lines + pins).
- Remaining: tick-2278 riderless-bike lateral (`0x0043a580` /
  `0x0043a610` wall path for the crash bike, steer 0 vs -2);
  uncrashed `0x004049c0:267-268` trailing `0x00407410` not ported
  (deliberately: would reset branch offsets on every contact);
  full `0x00407410` branch-aware walk not ported (the `+23/-23/+298`
  offsets from tick 2240 onward; plan-17 ring/slice work).

## Slot-rule lane validity and L5 removal-run closure (October 26, 2026)

- Baseline `61b9a0c` through `32605ef` (docs/format only in between).
  `src/traffic.cpp` `plan_speed` ports the `0x0044e710:122-215`
  lane-validity block with the kind asymmetry intact (kind 0
  non-strict `count <= lane` outside; kind 2 strict `count < -lane`
  outside) plus the step-then-recheck-then-stop-or-restore shape;
  lane words are read from the newest same-residue ring slot
  at/under the ring front (mod-128 over the 0x8000 window, new
  `front_q8` parameter). `tests/traffic_test.cpp` gains 6 synthetic
  pins (kind-0 step+stop, pull-to-0 without stop, cruise holds,
  kind-2 step+stop, both no-fire cases).
- Oracle captures (all `RR_ORACLE_COURSE=4 RR_ORACLE_LEVEL=5
  RR_ORACLE_SEED=1 RR_ORACLE_SIM=1 RR_ORACLE_DRIVE=2
  RR_ORACLE_FRAMES=2400 RR_ORACLE_RATINGS=1`, receipts local and
  git-ignored): `napa-field-l5d` (proxy `0572d4ce`, w2c/we8
  branch words) and `napa-field-l5e` (proxy `30f4a83e`, per-tick
  car `+0x140/+0x2c/+0x30`/link-selector/linked-slice words).
- Replays with the owned Debug build (`build-agent-l5d`):
  L1/schema2 `2400 ticks identical`; L5 (1995) now identical
  (old pin retired); L5e identical plus 43 golden-only
  diagnostic keys (kept unregistered: a golden-only suffix can
  neither pass nor pin); L5d advances 2002 -> 2267 and is
  re-pinned on a single rider finish-distance word (+23, all
  cars/riders/RNG otherwise identical -- split/merge handover,
  known-open).
- Full owned-Debug gate (`build-agent-l5d`): **107/107 passed,
  zero failures**. Sanitizers/Android not run in this slice
  (no sanitizer-sensitive or Android-affecting change: native
  traffic logic + tests + oracle proxy + pins only).

## Menu capture and RGB565 picture pipeline (October 26, 2026)

- Baseline `1eab47e`. New proxy mode `RR_ORACLE_MENU=<screen>` in
  `oracle/aweman_proxy.c`: a watchdog thread polls `0x0046a660` for the
  target screen, dumps the live `0x00485df8` colour table to
  `C:\menu-table.bin`, then screenshots the 640×480 client window to
  `C:\menu-<id>.bmp`. Read-only w.r.t. game state; the driver kills the game
  once the BMP lands. `oracle/build.sh` gains `-lgdi32`.
- Screen 9 run under an `agent_resource` claim (prefix + install), cnc-ddraw
  gdi renderer temporarily at 640×480 (`ddraw.ini` restored, hash-verified):
  `analysis/oracle/menu-09-20261026.bmp` (+ `.receipt.json`; TSV hex + window
  dump agree). Boot takes ~100 s under Wine (intro video), so the watchdog
  allows 300 s. Failure analysis on the way: an unflushed 120 s watchdog and
  the ini-size question were both settled with heartbeat logging.
- Findings: the live table maps every 555-grid input to RGB565 (32768/32768,
  no odd 6-bit greens) — the picture surface is 565. Port fix: `quantise565`
  in `src/rri.*` (green channel now matches). Dark fills measure as
  halved-555 of the decoded photo (button bar/desc boxes within JPEG noise),
  contradicting the naive table-mask reading; the halving path is unlocated,
  so dark fills stay `darken555` and the question is recorded open in
  REVERSE_ENGINEERING.md rather than guessed.
- `tests/frontend_test.cpp`: unit pins updated (`quantise565`,
  `darken555`) plus a screen-9 golden comparison (text/chrome masked 60%;
  unmasked exact 15% floor, large-diff (>32) ceiling 5%; currently 15%/1%).
  Thresholds are characterization pins; full-pixel acceptance stays open.
- Full owned-Release gate (`build-agent-frontend-menu-26`): **106/106 passed**,
  zero failures. `make verify-sim` / sanitizers / Android not run in this
  slice (no sim, sanitizer-sensitive, or Android-affecting change: proxy is a
  separate mingw build, game changes are render-path only).

## Original save-file writer capture (October 26, 2026)

- Baseline `fe33fd9`. New proxy mode `RR_ORACLE_SAVE=1` in
  `oracle/aweman_proxy.c` (`capture_save`, mirroring the raster mode-2
  attach-time pattern): seeds the 32-byte state `0x004b8a10`
  (player 0, character 3, level 2, qualified 0x05, bike 7, course 4,
  place 1, flags 1, cash 0x12345678, name `SAVETEST`), the 10 personality
  triples at `0x004c6b40` for rider index 2 (`0x00467a6c`, from
  `0x00415fc0`), points `DAT_004b8900` at `C:\save-seed.RRS`, calls the
  original writer `0x0042f000`, hex-dumps its `0x00497090` buffer. The
  reader `0x0042f110` is not called in-proxy (it runs the UI string setter
  `0x00444fb0`, unsafe before a window exists); the native reader is pinned
  by the byte-identity test instead. No menu driving was needed
  (`RR_ORACLE_KEYS` only posts race-frame keys).
- `oracle/build.sh` (mingw, one pre-existing palette `-Wformat-truncation`
  warning, unrelated), `oracle/install.sh` → proxy
  `ec1ac9e564e0b3195cd058e866ffc7ec798cca9d516ce377472a83289cf35a3d`.
  Direct Wine run of the installed `ROADRASH.EXE` under an
  `agent_resource` claim on the prefix/install; killed only its own process
  group once `C:\save-seed.RRS` reached 0xa0 bytes.
- Golden `analysis/oracle/save-seed-20261026.rrs` (sha256 `45c601fd…3619c388`)
  plus `.receipt.json` (proxy/EXE hashes, seed, method); TSV dump matches the
  file byte-for-byte. Magic `0xcafedead`, header, cash, name and all 30
  seeded triples (including negatives and `0x7fffffff`) read back as seeded.
- `tests/career_test.cpp --save-corpus` (new `career-save-corpus` CTest, skip
  77 without the git-ignored golden): `read_save` accepts the original file,
  every field matches, `write_save` is byte-identical. Synthetic
  `career-test` still 0 failures. Full owned-Debug gate
  (`build-agent-frontend-save-26`): **106/106 passed**. This pins the writer
  format, not a driven career save (plan 13 Task 6 Step 1's menu-driven
  variant stays open), and no menu pixel comparison was attempted.

## Crash-think flash and player-only nitro (October 25, 2026)

- Baseline `ec7f0c1`. Disassembly evidence: `analysis/original-disassembly.txt`
  `407a91-407b0b` (player check, +0x7c clear, flash words), `40b1a0-40b1fa`
  (global charge `DAT_004c5f10`, dt = bike +0x18), `437e69-437e6f` (+0x10
  stored before think). REA has no `0x00407a90` procedure entry (known gap
  #8); `0x0040b1a0` was REA-confirmed instead (whitespace-identical to the
  export, 438 chars).
- `race-test`: new player-only nitro pin (AI charge stays 0 while the player
  recharges over 10 ticks). `crash-test`: new pickup-flash pin on the live
  Napa race (gap-1 mirror to 1, 20-tick staleness expiry, off-sample clear)
  plus crashed-player nitro tick. Both pins fail before the fix by
  construction (AI recharged; +0x81 stayed 0) and pass after.
- Owned Debug build `build-agent-crash-flash`: configure/build exit 0.
  Focused `race-test`/`crash-test` pass. Full
  `ctest --test-dir build-agent-crash-flash --parallel 8`: **105/105 passed,
  zero skips**. `make verify-sim BUILD_DIR=build-agent-crash-flash`: exit 0
  (strict human 1431 ticks identical; field replays green, no new divergence
  pin). Owned ASan+UBSan build `build-agent-crash-asan`: focused
  `crash-test`/`race-test` and all four sim/field tests pass, then the full
  suite **106/106 passed, zero skips**. `tools/determinism_check.sh`
  (Debug `build-agent-crash-flash` vs Release `build-agent-crash-release`):
  determinism OK (3 hashes). No Android/oracle-capture run.
- Live parity note: the run_bike_node flash was first rewritten to the exact
  bike words (position>>8, +0x10) and the field replays diverged at tick 1301
  (`rider.3.raw_1e8` 896 vs 128: mark kept vs cleared); the think was
  restored to the accepted sample form and the helper flash was gated to the
  non-live loop only, after which all three field replays pass.
- Exact-word follow-up closed (same day, same build): the rider was
  uncrashed, ruling out the helper. A scratch `DESYNC` probe in bike think
  (reverted after the run, never committed) showed native `r.sample` equals
  bike +0x1c>>8 at every bike think over the full 2400-tick L1 replay (0
  mismatches). Root cause was the tick word: no `i32(0x10)` write exists
  anywhere in native code, so the rewrite read a dead word (always 0) and
  the gap never stayed below 12. The +0x10 image is `Rider::sched_last`
  (the field replay compares it against golden `bike_10` tick-for-tick),
  stored to `ticks_` immediately above the think. The think now reads
  `r.sched_last`; behavior identical, all replays green.

## Crash pickup and walk-back render (October 24, 2026)

- Baseline `1a43c5e`. `crash` test gained live-Napa checks: the riderless bike
  has no selected frame on consecutive state-3 ticks, and the crash-body view
  pose carries +0x5c/+0x60 while walking (animation 38). Both checks failed
  before the fix (each verified independently) and pass after.
- Debug full build (`build-pickup`) and all **105/105 CTests passed, zero
  skips**, parallel 8. `make verify-sim BUILD_DIR=build-pickup` passed
  (receipt `analysis/agent-gates/oracle-b0ae1168162a48b79f83c317c71e0c48/`).
- Not done: no in-game visual capture of the fixed pickup/walk frames; the
  front-facing walk frames come from the existing view selection by yaw.

## Proximity-aware demo combat correction (October 24, 2026)

- Baseline `e865dd6`. The original cut used `autopilot()`'s unconditional
  `ticks % 40` punch. Replaced it with a same-road, active-rider check using
  the native weapon/longitudinal/height reach; no new swing while one is active.
  This changes the demo driver's control requests, not native combat rules.
- Release full build passed. Focused `race-screen` passed, including nearby
  left/right/behind targets, empty road on tick zero, distance/elevation/branch
  rejection, parked/inactive/crashed/detached targets and busy-swing rejection.
- Debug full build and all **105/105 CTests passed, zero skips**, parallel 8,
  209.96 seconds. Logs are in `analysis/demo-video/twitter-2min-proximity-combat/`.
- Local deterministic gameplay audit: the corrected driver requests HIWAY
  punches at ticks 1640 and 1673, records a player hit on rider 11, and requests
  CANYN punches at ticks 1847 and 2134 in the selected window. Other courses
  show normal riding in this window. Audit: `combat-audit.log` in output folder.
- Corrected render command: `python3 tools/render_demo.py --build
  build-agent-demo-video-20261024 --no-build --warmup 960 --courses 2 3 0 1 4
  --out analysis/demo-video/twitter-2min-proximity-combat`.
- Final corrected assembly passed all stream/frame/duration checks:
  **120.000 seconds, 7,200 frames, 1280x960 at 60 fps, H.264/yuv420p + AAC**,
  302,938,864 bytes. The old periodic-punch cut is superseded.
  Receipt: `analysis/demo-video/twitter-2min-proximity-combat/receipt.json`.
- Visual QA of completed combat clips: ordinary riding with opponents ahead
  (`riding.jpg`), a punch with the yellow rider alongside (`combat.jpg`), and
  a punch toward a rider on the left (`combat-pacific-highway.jpg`).
- C++ client LSP remains unavailable. clangd check of race_helpers.cpp parses
  the source but reports 26 ExtractFunction tweak failures on loop control;
  no non-tweak error lines. Release/Debug compilation and runtime tests pass.
- Corrected the demo guide's course-name mapping using the existing original
  index/horizon mapping: HIWAY=Sierra, CANYN=Pacific Highway, MEDLY=Peninsula.
- Desktop driver/capture coverage only. Android, sanitizer and new original-game
  oracle captures not run; no new simulation-fidelity claim.

## Offline native demo export (October 24, 2026)

- Baseline `be2ded7`, owned Release build `build-agent-demo-video-20261024`:
  configure/full build passed; full CTest **105/105 passed, zero skips**.
  Logs: `analysis/demo-video/twitter-2min/ctest-release.log`.
- Owned Debug build `build-agent-demo-video-debug`: configure/full build passed;
  full `ctest --parallel 8`: **105/105 passed, zero skips**, 193.58 seconds.
  Log: `analysis/demo-video/twitter-2min/ctest-debug.log`. An initial serial
  attempt was interrupted for runtime and its owned child terminated; this
  result is the completed fresh parallel suite.
- `python3 tests/demo_capture_test.py build-agent-demo-video-20261024/rr-game`:
  passed on both Release and Debug: seven-frame captures after 361 warm-up
  ticks, exact RGB/PCM lengths,
  non-flat/moving frames, non-silent audio, identical video/audio SHA-256 across
  launches more than one second apart, and malformed CLI rejection.
- Five-course wrapper smoke tests passed: 60 total frames with zero warm-up
  (`analysis/demo-video/smoke-02/`), and 62 total frames split 13/13/12/12/12
  with one warm-up tick (`smoke-odd/`). These exercise anonymous-pipe video,
  odd fractional audio counts, AAC muxing and exact-frame final assembly.
- Full command: `python3 tools/render_demo.py --no-build --out
  analysis/demo-video/twitter-2min` (then-default owned Release build above).
  Final `road-rash-native-demo.mp4`: **120.000 seconds, 7,200 frames,
  1280×960, 60/1 fps, H.264/yuv420p + AAC stereo**, 299,795,586 bytes.
  All five course clips are 1,440 frames/24 seconds. `receipt.json` preserves
  embedded binary identity and actual probed streams. Native engine/effect
  audio only, no soundtrack. The current script defaults to `build-demo-video`;
  `--build build-agent-demo-video-20261024 --no-build` selects this exact build.
- Full 120-second video/audio decode passed; blackdetect reported no black
  intervals of 0.1 seconds or longer; audio is non-silent (mean -25.2 dB).
  Log: `analysis/demo-video/twitter-2min/av-quality.log`.
- Visual QA: native frame grabs early/late in Napa and midpoint samples in all
  five courses (`review-grid.jpg`), including roads, terrain, urban buildings,
  traffic, riders and the uncropped full dashboard. This is capture/output
  coverage; no new original-game fidelity or human-driver parity claim.
- Python syntax compilation and `git diff --check` passed. No client C++ LSP
  channel is available; owned compilation database preflight is healthy
  (187 entries). clangd on `game_main.cpp` reports zero errors. RaceScreen's
  clangd parse reports two ExtractFunction tweak failures on existing loop
  constructs, while native compilers accept it; recorded as a tooling limit.
- No Wine captures, Android/device, sanitizer or packaging checks were run:
  this change is desktop offline export, with no new simulation code.

## Shared-tree integration commit (October 24, 2026)

- Build `build-agent-commit-push` (Debug), baseline `7fe5973` plus the shared
  tree's Oct 18–19 session edits. `cmake --build`: exit 0.
- `ctest -j8`: 104/105 pass before pinning; `oracle-sim-field-l5` failed with
  `first divergence at frame 1994 (tick 1995): ring.13e2038.position original
  87436 native 87105` (countdown closes on the green anchor; all earlier
  ticks equal). Pinned in `tools/sim_known_divergences.json` as a diagnostic
  known divergence; rerun passes as `known-divergence`. Not acceptance.
- `verify-sim` (strict, `sched-human-cov2-20261017`, human): 1431 ticks
  identical, exit 0. `oracle-sim-field` and `-schema2` pass.
- Not run: sanitizers, Android assembly, a visual check of the import screen.

## Race frame performance (October 24, 2026)

- Isolated worktree `../native-port-perf` at `289def9` plus only this change.
  Release `ctest`: 104/104 pass, disc present, local oracle captures
  symlinked. The shared tree's `oracle-sim-field-l5` failure comes from another
  session's uncommitted simulation edits (that test is not in HEAD).
- `post-chain` adds pooled == inline over four frames with all effects on.
  `raster-rgb-threads` (1 vs N threads, byte-equal) passes with the new
  banding. A scratch harness hashed HEAD's and the new inline post chain on the
  same 852×480 frames: both `362dcc05`.
- Benchmarks: `tools/bench_game.sh` (Napa autopilot, 600 frames after 90
  warm-up, vsync off). Local reports are in `analysis/bench/{baseline,final}-*`.
  Owner settings: Release 69.0 to 120.2 fps (present-capped). Debug 9.7 to
  30.3 fps. Scale 2, everything on: 64.0 to 71.7 fps. Tables are in
  [PERFORMANCE.md](PERFORMANCE.md).
- Not done: no Android or other-machine benchmark. No interactive play-through
  after the change; the bench drives the real race loop and window with
  autopilot.

## Original offline fields in rr-game (October 18, 2026)

- Isolated checkout `/Users/archit/Dev/rr/.field-count-20261018`, baseline
  `6044526`; shared `native-port/` edits and its divergent local `main` were
  preserved. Owned Debug build: `build-agent-field-count-20261018`.
- Original evidence: disc EXE SHA-256 matches `analysis/inventory.json`
  (`73d7f9744b5b1a9482b3909950cdf3fe34119fe13d023b031e9c6739a60f18a2`).
  Existing exports `analysis/decompiled/00405600.c`, `00407990.c`,
  `00402d60.c`, `00402e10.c`, `00446bf0.c`, `00437860.c` and constructor
  assembly `analysis/original-disassembly.txt` establish fourteen AI rows in
  offline Thrash, and the selected-character skip in Big Game (thirteen AI).
  This corrects prior unconditional fourteen-opponent wording. No new Wine
  capture was made; the shared oracle resources were in use by another session.
- Configure/build: `cmake -S . -B build-agent-field-count-20261018
  -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON`, then
  `cmake --build build-agent-field-count-20261018 --parallel 8`: passed.
- Focused `ctest --test-dir build-agent-field-count-20261018
  --output-on-failure -R '^(race_setup|race-screen)$'`: 2/2 passed.
  Setup checks both modes for all eight characters, every spare speed table,
  all five course name sets and the 42/69 special name branches without RNG
  consumption. The HUD resolves row 14 and the last race place; the screen
  timing/pause/restart/reset tests now run with all fifteen racers.
- `frontend`: passed with a fifteen-row standings fixture and the player's
  fifteenth-place name visible in the fourth displayed row.
- CLI, with `SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy` and
  `rr-game --assets ../cdrom/ROADRASH --print-wiring`: default `--race` and
  explicit `--opponents 14` report `racers=15`; `--opponents 7` reports 8,
  `--opponents 0` reports 1. All exit 0. Final `game-race-wiring` CTest passed
  after adding the racer count to that diagnostic output.
- No client C++ LSP was exposed. Homebrew `clangd --check=src/race_setup.cpp
  --compile-commands-dir=build-agent-field-count-20261018 --tweaks=none`
  and the same check for `src/game_main.cpp`: passed, zero errors. Without
  disabling tweak probes, clangd reports ExtractFunction applicability errors
  for loop-control statements; the actual compiler build passes.
- Full `ctest --test-dir build-agent-field-count-20261018 --output-on-failure
  --parallel 4`: **104/104 passed, zero skips**, 286.31 seconds, including
  `oracle-sim`, `oracle-sim-field`, `oracle-sim-field-schema2`, `police`,
  `race-screen`, `race_setup`, `frontend` and `race-soak`. Existing oracle fixtures are linked from
  the shared checkout for replay only; no golden or capture was modified.
  Native tests establish field construction/UI behavior; they do not extend
  full live gameplay parity, Android device coverage or simulation acceptance.


## Live police (October 18, 2026, plan 32 D)

- Follow-up 2 (arrest -> screen outcome): clean worktree at 2dcd4e6, build +
  `SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy ctest -j4`: 104 of 104 pass.
  `race-screen` now also drives a live Napa level-3 arrest through
  `Game`/`RaceScreen` and checks `RaceOutcome::busted` through the run-on
  and fade-out. The git-ignored `sim-napa-solo.tsv` fixture was copied into
  the worktree for `oracle-sim`; without it that test fails on the missing
  file only. No original-capture comparison of cop movement yet (see the
  police handoff's Open section).
- Follow-up (siren, on-foot arrest): isolated worktree at the committed content (no other
  session's edits), `SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy ctest -j4`: 104 of 104 pass,
  including `oracle-sim-field`, `oracle-sim-field-schema2`, `police` (new on-foot arrest),
  `sound` (new siren cases) and `race-soak`. The shared tree does not build `oracle-sim-test`
  right now (another session's uncommitted `tests/field_replay.hpp`).

- Baseline at 919c339 plus the police slice: `cmake --build build --parallel` exit 0;
  `SDL_VIDEODRIVER=dummy SDL_AUDIODRIVER=dummy ctest --test-dir build -j4`: 104 of 105
  pass. The sandbox has no display, so `first-run-smoke` and `game-race-wiring` need the
  dummy drivers. `oracle-sim-field-l5` (another session's in-flight test, uncommitted
  CMake/ring changes) fails with "ring setup does not close on the green anchor"; it
  does not touch police code (cops spawn at tick 4096, captures end at 2400).
- `oracle-sim-field`, `oracle-sim-field-schema2`, `race`, `race_schedule` and `race-soak`
  still pass, so the 2400-tick field parity is unchanged.
- New: `police-test` live section (Napa level 3, parked player): no cop before tick 4096,
  cop on slice 11 at 4096 (player slice 50 - 39, as in `napa-police-spawn.tsv`), chase in
  follow state, `busted()` 440 ticks later. Native behavior only; no original comparison
  of cop movement yet.

## Post-merge full gate (October 14, 2026, integrator)

- Tree: `c2ab4d9` + worktree (contact-guard code, gemini parser fixes,
  codex MiniDash hud work, codex-goal doc edits; SIM-owner oracle
  diagnostics untouched and unbuilt).
- `cmake --build build-integrator --parallel`: exit 0, no warnings.
- `ctest --test-dir build-integrator --output-on-failure`: **95/95 pass**
  (incl. new `car_contact`), zero skips/failures. This discharges the
  shared-tree full gate requested by `codex-contact-guard-20261014.md`;
  isolated-gate receipts for Android/ASan remain worker-run evidence in
  that handoff.

## Previous-copy sync (October 14, 2026, plan 10 Task 6 fix order #1a)

- `cmake --build build-integrator --target race-test oracle-sim-test`:
  exit 0, no warnings.
- `./build-integrator/race-test`: 0 failures.
- `oracle-sim-test --driver=demo sim-napa-solo.tsv`: first divergence at
  frame 221 (tick 222) lateral, rng in sync; output hash matches the
  refreshed `tools/sim_known_divergences.json` demo entry.
- `oracle-sim-test --driver=demo sim-napa-solo-human.tsv`: byte-identical
  output, still frame 209 (tick 210) rng.
- `verify_sim.py --mode diagnostic --binary
  build-integrator/oracle-sim-test`: exit 0, known-divergence.
  (Note: the default `--binary build/oracle-sim-test` is stale; pass the
  owned build dir explicitly.)
- `ctest --test-dir build-integrator --output-on-failure`: **94/94 pass**.
- `tools/determinism_check.sh build-integrator build-release` (after
  rebuilding `race_soak-test` in `build-release` at this source):
  `determinism OK (3 hashes)` — contact/prev-copy integer paths agree
  across optimization levels.
- Open: 0x28 placement anchor (fix order #1b); SIM-capture 2-tick fault.

## Tick-208 contact classes (October 14, 2026, plan 10 Task 5)

- `cmake --build build-integrator --parallel`: exit 0, no warnings.
- `./build-integrator/race-test`: 0 failures (2 new: class-3 knock-tail kick
  recomputed exactly, class-1 contained transfer/damage).
- `./build-integrator/oracle-sim-test --driver=demo
  analysis/oracle/sim-napa-solo-human.tsv`: exit 1, first divergence at
  frame 209 (tick 210) rng; tick-208 steer matches exactly (2392).
  Output hash matches `tools/sim_known_divergences.json` human entry.
- Demo golden `sim-napa-solo.tsv`: output byte-identical, still diverges at
  frame 207 (tick 208) position — expected (no node laterals in that era).
- `python3 tools/verify_sim.py --mode diagnostic`: exit 0 (known-divergence).
- `ctest --test-dir build-integrator --output-on-failure`: **94/94 pass**.
- LSP: `python3 tools/agent_lsp.py --check src/race.cpp` parsed (clangd
  ExtractFunction tweak FAILs only, no diagnostics).
- Open: tick-210 grid-setup cause; SIM-capture 2-tick fault blocks fresh
  frozen-word captures (see `docs/agent-handoffs/sim-fault-20261014.md`).

## Intersections second pass (October 12, 2026, plan 24 Task 1)

- `cmake --build build-fixes --parallel`: pass, no warnings.
- `traffic-test`: pass. The rewritten `test_intersections` and `test_signal_phase` (see plan 24 Step 3) and the five-course sweep all pass. The Napa density check now reads 123 against 727 at fixed density 6: cars follow obstacles now, so the stream shifts.
- `pedestrian-test`: pass. A natural CITY race shows only rider knock-downs (temporary instrumentation, reverted); cars brake for pedestrians.
- `rr-game --course N --ticks 90000 --autopilot`: all five courses finish (NAPA 46296, CITY 80920, HIWAY 44206, CANYN 46177, MEDLY 44574 ticks).
- `ctest --test-dir build-fixes --output-on-failure`: **69/69 pass**.
- Scratch CITY render (demo-hold player, traffic and pedestrians, not committed) shows crossing cars side-on on the cross road at an intersection, with a jogger on the crosswalk.
- The same harness over 20,000 ticks held up to 13 cars at one CITY intersection: a road car and two crossing cars blocking each other. This is recorded as an open capture question.
- Not run: original capture (pipeline down per `analysis/intersection-capture-notes.md`), sanitizers, Android.

## Pedestrians (October 12, 2026, plan 24 Task 4)

- `cmake --build build-fixes --parallel`: pass, no warnings.
- `build-fixes/pedestrian-test <frame.bmp>`:
  - CITY level 1 has 359 pedestrian and 6 police DZHR records after the level gate, 357 of them with category-2 artwork.
  - Natural 12,000-tick race (demo-hold player, 7 opponents, density-6 traffic): 22 spawned, at most 15 active, 7 crossed more than one lane, identical on a second run (spawn count, travel, RNG).
  - Staged hits: speed 12000 gives state 2 with animation 3; speed 800 gives state 3; the rider is never knocked off.
  - The frame shows pedestrians on both curbs, one stepping off mid-crossing (scratch, not committed).
- `rr-game --course N --ticks 90000 --autopilot`: all five courses finish. Pedestrians spawned: NAPA 31, CITY 337, HIWAY 33, CANYN 24, MEDLY 231.
- `ctest --test-dir build-fixes --output-on-failure`: **68/68 pass**, including the `oracle-sim` diagnostic, whose scenarios set no pedestrians.
- Not run: an original capture/golden (plan 24 Task 4 Steps 2/5), sanitizers, Android, and a listening check of voice 0x16.

## Playtest fixes: courses, opponent HUD, meters, traffic density (October 12, 2026)

Build tree `build-fixes` (Debug), from baseline `791da21` plus the uncommitted `playtest-visual-fixes` edits to `course_scene.cpp`/`video_player.*`, which were kept.

- Reproduced: `build/rr-game --assets ../cdrom/ROADRASH --course 1 --ticks 300 --screenshot x.bmp` exits 1 with `vector`. lldb on `__cxa_throw` stops in `CourseScene::draw_nodes` at `depths.scale.at(4352)` (size 4352). Course 4 behaves the same; courses 0, 2 and 3 exit 0.
- After the fix: courses 0–4 exit 0 at the grid (`--ticks 300 --screenshot`). With `--level 3 --ticks 3000 --autopilot` courses 0, 1, 2 and 4 exit 0. Full races `--ticks 90000 --autopilot` finish on all five courses (finish ticks 44928, 77212, 43763, 46294, 44086).
- `course_scene-test`: 5 courses × 2 branches × every sample × fraction {0, 255} build (CITY to CANYN, 21–25k views each); about 47 s Debug. Pass.
- `hud-test`: nearest-opponent rule (behind wins at 4 vs 10, ahead wins at 6 vs 10, behind-only case), target name/meter from the nearest rider, and a solo race names no target. Pass.
- `traffic-test`: `traffic_set_density` keeps behind/ahead timers and a negative value sets rate and cruise; zone events fire on the initial fill, at the ring front and again after backing off; Napa corpus run at 0x60/tick gives 123 spawns with 34 zone events against 733 at fixed density 6. Pass.
- `sound-test`: 0 failures. Screenshots of Napa at tick 900 show "Pearl", a full opponent meter, a red `0.009` with an up arrow, and a moving tachometer needle (scratch only, not committed).
- `tools/verify_sim.py --mode diagnostic --binary build-fixes/oracle-sim-test`: `known-divergence`, first divergence frame 74 (tick 75) `rider.0.lateral`, the same before and after the change. The solo scenario has no live traffic.
- `ctest --test-dir build-fixes --output-on-failure`: **67/67 pass**.
- Not run: sanitizers, Android assembly, a new Wine capture (ring offset, zone timing), and a pixel comparison of the dashboard against the original.

## Start-grid ordering research (October 12, 2026)

- Disc EXE SHA-256 matches `analysis/inventory.json`:
  `73d7f9744b5b1a9482b3909950cdf3fe34119fe13d023b031e9c6739a60f18a2`.
- `npx --yes rea-agents@6.4.0 function ../cdrom/ROADRASH/ROADRASH.EXE
  <address> --format json` on `0x00443af0`, `0x00438610`, `0x00443cd0`:
  all exit 0 with Ghidra 12.1.4; all pseudocode exactly matches existing
  exports. Assembly confirms world-before-objects, byte threshold and callbacks.
- Python integrity/node audit: PASS. `napa-start` frame 0 and `napa-drive`
  frames 0–900 have valid headers, expected EXE hash, contiguous frame numbers
  and completion markers. Scene-0 v3 files have exact recorded lengths/counts;
  near road nodes precede shadow/body in both saved list tails. Receipt:
  `analysis/oracle/start-grid-order-audit.json`; REA JSON evidence and full
  commands are in [the research report](research/2026-10-12-start-grid-order.md).
- Scope: recovered original ordering plus saved original near-grid layering.
  The current native front-half-only delay differs. No native source edits,
  build/CTest, new Wine capture or full native frame comparison in this task.
  Plan 11a Task 3 acceptance remains open; actor state recapture is still needed.

## Session 1: macOS ARM64

- CMake configure and C++17 build succeeded on macOS 27.0 / Apple silicon.
- `file build/rr-viewer`: Mach-O 64-bit executable arm64.
- Dynamic dependencies: native SDL3, libc++, libSystem. No Windows runtime dependency.
- CTest resource-bounds test passed: valid synthetic resource, truncated inputs, invalid signature, overflowing/out-of-range offsets, sizes and counts.
- Original corpus: all 13 resource containers accepted, 429 directory entries validated against file bounds.
- Viewer smoke run decoded and rendered all nine configured screens without error.
- Original menu screenshot and Napa panorama screenshot visually inspected: `analysis/native-viewer.png`, `analysis/native-panorama.png`.

## Session 1: Android ARM64

- Gradle `assembleDebug` succeeded with NDK r28c, SDK 35, AGP 8.9.2 and SDL3 3.4.8.
- APK: `android/app/build/outputs/apk/debug/app-debug.apk` (approximately 4.1 MB).
- Installed successfully on connected MANGMI AIR X (`arm64-v8a`).
- Activity launch reported success. SDL runtime log confirms entry into `SDL_main` from `libmain.so` in the device's ARM64 library directory.
- **Visual rendering and touch navigation are not yet verified on Android.** The device was locked; screenshots showed the lock screen or sleeping display and SDL reported pause/stop lifecycle transitions. No device security settings were changed.
- Open `Road Rash Native Research` after unlocking to complete the device check. Tap to cycle the nine asset screens. Gameplay is not implemented.

## Session 1: analysis

- Ghidra 12.1.4 imported the original executable and saved its project.
- Export script produced 1,585 function pseudocode files with zero export failures.
- This is not a claim that all 1,585 functions have correct types or recovered semantics.
- Original asset inventory and executable hash recorded in `analysis/inventory.json`.
- Exact instruction disassembly saved in `analysis/original-disassembly.txt` for checking inferred pseudocode.

## Session 2: course geometry and road projection

- `rr-course --exe ../cdrom/ROADRASH/ROADRASH.EXE` on all five courses: every node reachable and counted; both branch routes built (CANYN 5,423/5,443, CITY 5,606/5,606, HIWAY 6,005/6,075, MEDLY 5,634/5,645, NAPA 6,224/6,319 samples).
- The same run projected 927,680 camera positions (every 1/16 sample, both branches, all courses) without errors. Projected road rows stayed in 15..762 of the 240-row view space, so no road lands above the top of the screen.
- Depth table read from the reference executable: 4,352 entries, positive and non-increasing; entry 256 = 32,768 (2^24/512).
- CTest `road-projection` passed: flat convergence, double-integrated curvature, single-integrated rise, fractional-camera rounding, route-end truncation, rejection of non-PE input. Synthetic depth table; no original data in tests.
- macOS viewer smoke run decoded all nine images and all five courses. Screenshot `analysis/native-road-napa.png` (NAPA sample 300) visually inspected: converging lanes, a crest, and the road reappearing on a further rise. HIWAY 2500 and CANYN 800 were also checked.
- **Not compared against the original game's output.** Placement matches the recovered arithmetic, but no Wine capture at a matching position has been diffed. Shading, scenery and split roads are placeholders or absent.
- Android: `assembleDebug` succeeded; APK (4.9 MB) contains `libmain.so` (ELF aarch64) with the road renderer, the five `.CRS` files and `ROADRASH.EXE`. **No device was connected in this session**, so the Android road view is built but not run. Touch taps cycle screens and the road auto-drives. Speed and branch controls are keyboard-only.

## Session 3: split and merge roadways

- `rr-course` on all five courses, both routes: every split opens an 82-sample dual stretch and every merge restores an 81-sample window. Lateral separation is exactly 0 one sample before every merge; the tool aborts otherwise. Height mismatches between paired branches mirror exactly between routes A and B and close to within ±5 units one sample before each merge.
- Projection sweep (every 1/16 sample, both routes) projected about 1.9 million second-road slices without errors. Rows stayed within 37..722; centre columns reach ±174,000 px mid-branch, consistent with separations of up to about 32,000 world units.
- CTest `road-projection` extended: split ahead (both halves start together, own offsets, own bend and rise), camera inside a dual stretch (stored separation), then own-bend integration. Passed.
- Screenshots inspected: NAPA 740 (just after the split) and 960 (second road converging onto the merge point; saved as `analysis/native-road-merge.png`).
  - A first renderer draft let the second road's verge bands cut through the rider's road. The bands are a placeholder, not taken from the original; only the rider's own road now lays them.
- Android APK rebuilt (5.3 MB). **Still no device connected; not run on hardware.**
- Still not compared against Wine captures of the original.

## Session 4: section chunk survey

- Every section row on all five courses carries `HTPR`, `MSRR`, `DLSR`, `NALR` and `DZHR` chunks (109 sections); `BORR` is in 108, `CESR` in 97, and a terrain chunk in all 109 (`LIHR` 64, `DLBR` 34, `NTMR` 11).
- `DLSR`: 389 records. The extent is 16 + 36·n in all 109 chunks. All 261 records with end > start have Q16 slopes equal to `(end byte − start byte)·65536/(end − start)` within ±1, with zero mismatches. 274 of 280 consecutive record pairs start where the previous one ended.
- Survey scripts were one-off Python checks; not yet part of `tools/` or CTest. No code change to the native reader or renderer in this session, so build and test status is unchanged from session 3.
- Shoulder rendering (same session): `walk_intervals` accepts every `NALR` and `DLSR` table on all five courses (the corpus sweep and smoke run are unchanged and pass).
  - Lane widths compared before and after the walker: 34,182 samples, 6 changed (HIWAY section 6, samples 1–6, one iterator step earlier), matching `0x00452920`.
  - CTest `road-projection` gained a shoulder-edge check; both tests pass.
  - Screenshots inspected: NAPA 300 and CITY 1500 (asymmetric shoulders; saved as `analysis/native-road-shoulders.png`).
  - APK rebuilt; no device connected.

## Session 5: playable Napa

- CTest: 7/7 pass (`resource-bounds`, `road-projection`, `framebuffer`, `assets`, `bike`, `race`, `input`).
  - `bike`/`race` expectations are hand-computed from the ported routines.
  - Red steps were observed as missing headers or symbols (for `bike`, after the fact, by removing the implementation).
- Headless ride on the real Napa data (real physics tables and `SPEC`s) with a keep-to-centre bot finishes the full route:
  - bike 1: 9.7 min, 0 crashes
  - bike 8: 7.2 min, 1 crash
  - bike 15: 10.0 min, 3 crashes
  - top speeds 11,776 / 16,640 / 12,288
- `rr-game --autopilot` screenshots at ticks 30, 1,800 and 9,000 were inspected: countdown, fifth gear at speed ~111 on a curve, a crest at 24%. Saved as `analysis/native-game-napa.png`.
- A real-time 8-second run completed without errors.
- A refactor check (road drawing moved out of the viewer): viewer screenshot byte-identical before and after.
- Android: APK built (5.3 MB) with the game as `libmain.so`. **Not run: no device connected.**
- **Not verified against the original game:** no oracle; handling, speeds and crash behaviour may differ from the 1996 game.

## Session 6: opponents and combat

- CTest: 8/8 pass, also under UBSan/ASan. New checks:
  - bob decoding (synthetic, plus the corpus: `HIBOB` 326 frames with frame 3 at 56×128, `LOCOP` 45, remap row 0 entry 2 = 80)
  - the opponent field from the executable
  - AI holds its target speed and stays on the road
  - riders never stay inside each other
  - punches drain stamina and knock a rider off; out-of-reach punches do nothing
- All five sprite files decode with every byte consumed. Frames were rendered through all 9 remaps and inspected.
- Headless Napa, level 1, bot player plus 7 AI:
  - without contact: AI finish times 599–703 s, no crashes
  - with contact: 641–703 s, no crashes
- Screenshots inspected: the start grid, AI racing ahead, side-by-side riders, and a punch landing (opponent stamina bar drops; saved as `analysis/native-game-combat.png`).
- The input-mapping additions for attack bits were written together with their tests (red not observed separately).
- **Not verified:** nothing is compared against the original game. Android was rebuilt but has not run on hardware.

## Session 7: lifecycle, multi-touch and frame timing (October 1, 2026)

- Debug configure/build succeeded; CTest **9/9 passed**. Existing resource/course/physics/race/sprite checks remain passing.
- Sanitizer build (`-fsanitize=undefined,address -fno-sanitize-recover=undefined`): **9/9 passed**.
- New `session` checks use synthetic SDL events: background pauses immediately; background/unfocused resume is refused; foreground/focus gain requires explicit resume; clock reset is consumed once. Rational timing produces exactly 600 steps over 10 seconds at each of 30, 60, 120 and 144 Hz. Paused time and partial ticks are discarded; `UINT64_MAX` elapsed time is capped at 20 steps without multiplication overflow or remaining catch-up debt.
- Expanded `input` checks: two-finger steering/punching, independent release, touch-device/finger ID pairs, brake priority over auto-throttle, motion between zones, cancellation, and clearing all fingers. These test intent aggregation; they do not establish Android's physical event delivery.
- Native game smoke: `build/rr-game --assets ../cdrom/ROADRASH --autopilot --ticks 1800 --paused --screenshot analysis/native-game-paused.bmp` exited successfully. Converted PNG visually inspected: dimmed race, centred pause title and readable resume/quit instructions (`analysis/native-game-paused.png`). `--ticks` pre-runs the simulation before `--paused` takes effect.
- `JAVA_HOME=/opt/homebrew/opt/openjdk@21/libexec/openjdk.jdk/Contents/Home android/gradlew -p android assembleDebug`: **BUILD SUCCESSFUL**. `aapt dump badging` confirms `arm64-v8a`, min SDK 23/target SDK 35 and optional gamepad/touchscreen features. `apksigner verify --verbose` passes with the debug signature (v1/v2; v3/v4 not enabled). It reports the standard unsigned Gradle metadata entry warning.
- `git diff --check` passes. `adb devices` lists no devices: **no Android hardware validation performed**.
- Remaining platform checks: physical multi-touch/gamepad input, background/foreground and controller disconnect in a live Android race, actual render-device reset, ultrawide/portrait resizing and device frame-time measurements. Mixer/career pause/save and final import/release packaging remain unimplemented. Rendering and simulation still have the previously documented original-game deviations.

## Session 8: original oracle and data import (October 2, 2026)

- `oracle/build.sh`: i686 forwarding DLL built; `oracle/install.sh` creates a separate RoadRashOracle install and verifies the reference EXE hash. Host patch test passes. Runtime frame hooks load and produce complete golden captures.
- `RR_ORACLE_FRAMES=600 oracle/run.sh napa-attract`: captured 600 original CITY frames, final `end` marker present. Recorded camera positions span Q8 12,544–19,159 with 409 distinct positions. All compared projection fields match in `oracle-road`: **600 compared, 0 mismatches**. First mismatch investigation corrected the oracle's course-index mapping; no expectations were relaxed.
- `cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug`, build and CTest: **16/16 pass**, including hash vectors, all truncated lengths of a synthetic ISO, invalid endian/extent/cycle checks, folder/ISO import, corrupt/missing input, retained destination and staging cleanup. Malformed existing oracle data fails instead of silently skipping.
- `build/rr-import <real ISO> .tools/imported-game`: **341/341 verified**; output is local/ignored. `build/rr-viewer --assets .tools/imported-game --smoke` decodes nine images and all five courses. All-course projection sweep also passes.
- `RR_PREF_OVERRIDE=.tools/first-run-empty build/rr-game --first-run-smoke --screenshot analysis/native-import.bmp`: exits successfully. `analysis/native-import.png` visually inspected: title, import explanation and both desktop picker buttons fit without clipping.
- Android `assembleDebug`: **BUILD SUCCESSFUL**, including `verifyDebugNoGameData`. Actual ZIP listing has `lib/arm64-v8a/libmain.so` and no `assets/game/` entries.
- `adb devices`: no devices. Hardware import/input/rendering/lifecycle, additional oracle scenarios, deterministic replay, all original pixels and gameplay fidelity remain unverified. This is progress toward the full port, not final acceptance.

Import follow-up (October 2): nonseekable ISO input now caches inside the owned staging directory and the cached ISO is removed before commit. A synthetic FIFO import and cancellation/cleanup tests pass. First-run UI is now a CTest smoke check. Hardware SAF remains unverified.

Final import milestone checks: 16/16 tests also pass under address/undefined sanitizers. Android was rebuilt after stream-cache support and passed APK asset exclusion again.

## Session 9: original frame capture and audio/video (October 2, 2026)

- `RR_ORACLE_FRAMES=60 RR_ORACLE_PIXELS=1 RR_ORACLE_SHOT_EVERY=30 oracle/run.sh city-pixels`: captured 60 original CITY frames and two raw indexed images. `build/oracle-road-test analysis/oracle/city-pixels.tsv`: **60 compared, 0 mismatches**. Frame 30 conversion was visually inspected; full original road/scenery/riders and palette are captured. This is not a native pixel comparison.
- Native CTest: **23/23 pass**. Includes WAV chunk/alignment/truncation/fact tests, IMA predictor/index/group/clipping tests, mixer pitch/pan/saturation/queue/retirement/cursor/pause tests, dummy-device removal retaining a paused voice, AVI synthetic headers/truncated tails and all 59 file scans, Cinepak synthetic V1/skip/truncation rollback, synthetic silent-video clock/pause/finish tests and the available disc video clock checks.
- `python3 tools/verify_video_audio.py ../cdrom/ROADRASH/VIDEO --video-decoder build/cinepak-test`: **59/59 files pass; 24,900 RGB frames and 67,840,002 int16 audio samples match FFmpeg byte for byte**. There are 44 audio streams and 15 silent showcases. Logs: `analysis/video-codec-verification.log` (ignored). The script uses one temporary native/reference pair at a time and deletes it on completion.
- `wav-test --corpus`: **72 effects + 14 RRA tracks decode**, expected channel/rate assertions pass.
- Sanitizer CTest: **23/23 pass** after the codec additions. Runtime playback/cursor/retirement follow-up is also checked in the sanitizer build; see the final milestone record below.
- `rr-game --assets ../cdrom/ROADRASH --video VIDEO/INTRO.AVI --ticks 600 --screenshot analysis/native-video.bmp`: succeeds. PNG visually inspected: the decoded ten-second intro frame is centered at native size on black. Screenshot simulation is silent and does not measure device A/V latency.
- Original `0x00402820` confirms the normal native-size centered destination rectangle. Frontend mode selection and doubled/top placement remain unverified in native flow.
- `rr-viewer --assets ../cdrom/ROADRASH --smoke` and all-course `rr-course` projection sweep pass.
- Android follow-up initially failed because NDK `uint64_t` is unsigned long while an expression used unsigned long long in `std::max`. An explicit fixed-width template resolves it. Rebuild including video player: **BUILD SUCCESSFUL**, `verifyDebugNoGameData` passes.
- `adb devices`: no devices. Physical playback, audio focus/device latency, frame times and full original gameplay acceptance are still open. Codec equality does not establish original simulation, effect triggers, cutscene selection or frontend fidelity.

Final Session 9 follow-up: address/undefined sanitizer CTest remains **23/23 passing**, including playback clock and mixer cursor/retirement tests. The latest Android ARM64 debug build includes `video_player.cpp` and again passes APK game-data exclusion.

## Session 10: standalone and Android release packaging (October 2, 2026)

- Downloaded official SDL source tarball; `shasum -a 256` matches the GitHub release asset digest. `RR_BUNDLE_SDL=ON` builds static SDL without shared SDL/Homebrew runtime dependency.
- `tools/build_macos_app.sh`: successful configure/build, **23/23 release tests pass**, strict bundle verification and ZIP creation. Application is 3 MB, ARM64 with 22 system library/framework dependencies; plist validates, bundled SDL/stb licences present, no original assets. Ad-hoc signature passes `codesign --verify --deep --strict`.
- `RR_PREF_OVERRIDE=<isolated pref> <bundle executable> --first-run-smoke --screenshot analysis/bundle-import.bmp`: succeeds. Converted screen visually inspected; both picker controls and instructions fit. A run with the bundle executable from `/tmp` also succeeds. Finder launch/Gatekeeper/notarization behavior is not established by this CLI smoke.
- `assembleDebug assembleRelease -PreleaseDebugSigning=true`: successful. Both variant asset verifiers pass. Release `apksigner verify --verbose` passes v1/v2 with one local debug signer. Standard Gradle metadata unsigned-entry warnings remain. APK asset listing contains only `assets/licenses/LICENSE` and `assets/licenses/SDL-LICENSE.txt`.
- `tools/ci.sh`: native configure/build/tests, image/resource smoke, all-course sweep, Android debug build and APK check finish with **CI OK**.
- Owner-key signing configuration and tag-based naming are implemented; an owner production key was not supplied/tested. Device remains absent. Installation, SAF import, input/audio lifecycle, hardware rendering/frame times and career persistence are not validated.

## Session 11: flat polygon raster oracle (October 2, 2026)

- Synthetic raster checks pass: inclusive bottom/exclusive span right, shared diamond endpoints, horizontal span, clipping negative vertices, duplicate-point triangle and rotated ordering.
- `RR_ORACLE_RASTER=2 oracle/run.sh raster-fixtures 3`: complete golden plus 64 raw 640×480 component images. Every fixture is initialized to index zero and drawn by original `0x0044d620`. Recorded vertices reflect original normalization. Loader-only capture avoids cinema timing and restores the temporary globals.
- `build/oracle-raster-test` and sanitizer equivalent: **64 fixtures compared, 0 mismatched**, comparing all 19,660,800 indexed pixels. Malformed metadata/missing raw images fail; absent captures alone skip 77. These are original-function component comparisons, not native/full-original race screenshots.
- CTest: **25/25 pass**, also **25/25 under address/undefined sanitizers**. Viewer/resource smoke and five-course sweep pass. Android debug build and no-game-data verifier pass.
- No scene integration, arbitrary-quad normalization, textured spans, terrain/scenery, low view mode or Android hardware pixels are claimed by these results.

## Session 12: view mapping (October 2, 2026)

- Recaptured loader-only `raster-fixtures`: 24 original `0x0040ffc0` coordinate conversions, including signed extremes and fractional boundaries. `view-test` compares every mapping exactly.
- Raster remains **64 fixtures, zero mismatches**, now including the full high-view coordinate extremes.
- Debug and address/undefined sanitizer CTest: **26/26 pass**. Android debug build and game-data exclusion pass. Logs: ignored `analysis/view-tests.log`, `analysis/view-sanitizer-tests.log`, `analysis/android-view-build.log`.
- Low and inset dimensions come from disassembly; component mapping equality does not establish full low/inset rendered-frame equality or hardware presentation.

## Session 13: terrain decoding (October 2, 2026)

- Loader-only original oracle now adds 864 synthetic terrain slices: building/wall/hill × random 0/123/32767 × forward/backward × 48 samples. `terrain-test` compares every selector, wall triple, hill coordinate and shade exactly: **zero mismatches**.
- All five disc courses: **109 terrain sections** decode and traverse forward and backward with a deterministic CRT-style random callback. This is native bounds/traversal coverage, not an original corpus comparison.
- All truncated lengths of three synthetic payloads and malformed size/count/tag/sample/point bounds reject. Debug CTest **27/27 pass**. Android debug build and game-data exclusion pass.
- Component fixtures run the original init/step/export functions while temporarily selecting its fixed-random wrapper mode. Mode/random globals are restored. Golden data stays ignored; original EXE on disk is unchanged.
- Shared race randomness/cache state, fractional stepping, full scene and split transforms require further comparison.

Session 13 sanitizer follow-up: **27/27 pass** under address/undefined sanitizers; log `analysis/terrain-sanitizer-tests.log`.

## Session 14: hill projection (October 2, 2026)

- Recaptured loader-only component golden: 96 calls to original `0x0041d6d0`, six scale groups including 65,535/65,536 boundary and synthetic signed extremes, varied world/camera offsets and odd/even view width. All 1,152 coordinates and 96 maximum rows match exactly in `scene-test`.
- Camera x/height and view-width globals are saved/restored around capture. No original assets or golden outputs are bundled. Source fixtures are synthetic.
- Scene integration/full frame visibility and physical Android output remain open.

Session 14 final checks: **28/28 native and address/undefined sanitizer tests pass**; Android ARM64 debug build and asset exclusion pass. Logs: `analysis/hill-tests.log`, `analysis/hill-sanitizer-tests.log`, `analysis/android-hill-build.log`.

## Session 15: polygon normalization (October 2, 2026)

- Loader-only oracle calls original `0x0044ce60` on 2,048 synthetic quads with flags 0/8/4; records all input/output coordinates, acceptance low byte and texture-flip byte. Native compares **zero mismatches**. The temporary current-node pointer is restored.
- Raster capture now records pre-normalization points. `oracle-raster-test` checks both `fill_quad` on normalized points and `draw_flat_quad` on original points against every reference pixel: **64 fixtures, zero mismatches**.
- These are pure original-function comparisons. Full race/display-list/textured pixels and pathological rejected-polygon raster behavior remain open.

Session 15 final checks: **29/29 native and address/undefined sanitizer tests pass**; Android ARM64 debug build and asset exclusion pass.

## Session 16: indexed texture raster (October 2, 2026)

- Original span corpus: 1,008 calls = opaque/transparent × nine strides × four alignments × seven lengths × stationary/moving row. Every output byte and surrounding sentinel byte compares exactly.
- Original `0x004180b0` quad corpus: 64 raw 640×480 images, synthetic 32×32 / 16×16 / 8×8 mip data. Native mip level and every one of 19,660,800 palette indices match exactly, including transparency, sloped edges and clipping.
- Oracle saves/restores both edge tables, UV globals, current-node pointer, buffer/clip/bbox globals and span dispatch/pointers. `run.sh` cleans and copies texture raw outputs alongside existing captures. Original EXE on disk remains unchanged.
- Native structural tests cover invalid stride and out-of-storage UVs. Golden parser tests additionally reject int64 overflow, repeated fields/headers and skipped frame IDs.
- Original texture resource/mip decoding, scene/display-list wiring, full race frames and Android hardware output are still unverified.

Session 16 final checks: **30/30 native and address/undefined sanitizer tests pass**. Android ARM64 debug build and game-data exclusion pass. Viewer/resource smoke and all-course projection sweep pass. Logs: `analysis/texture-tests.log`, `analysis/texture-sanitizer-tests.log`, `analysis/android-texture-build.log`. The final capture includes visible opaque and transparent level-2 mip quads; native fixture rerun remains exact.

## Session 17: CEL and PC mip resource decoding (October 2, 2026)

- Synthetic CCB+PLUT+indexed PDAT: exact dimensions, palette endian and pixels; every shorter length rejects, as do invalid relative mip offsets and invalid stride.
- Real corpus: 42 CEL resources in GLOBAL and five courses; 17 textures with 117 mip blocks and 25 retained legacy words. Original `0x0040b800` loader comparison checks all dimensions, flags, texture metadata, legacy words and every relocated mip byte. **Zero mismatches**.
- Golden pixel blocks are ignored `analysis/oracle/*-cel*-mip*.raw`; oracle copies the source resources before relocating pointers and restores the temporary dimension table. Runtime original disc files stay unchanged.
- Legacy drawing, CEL table/selector resolution, CCB transforms and world integration remain open.

The 117 original-loader mip blocks contain **189,266 palette indices**, all compared byte for byte.

Session 17 final checks: **31/31 native and address/undefined sanitizer tests pass**. Android ARM64 debug build and game-data exclusion pass. Logs: `analysis/cel-tests.log`, `analysis/cel-sanitizer-tests.log`, `analysis/android-cel-build.log`.

### Display-list renderer component oracle (October 2, 2026)

- Original calls: `0x0040ff40`, `0x0040ffc0`, `0x00410080`, `0x0044d300` on isolated buffers. 32 lists ×12 nodes, both resolutions, three quality masks, texture flags 0/2/4/8/16/32, flat overrides, UV flips, clipping and overlap. **6,144,000 pixels, zero mismatches**.
- All four signed texture bounds from each of 17 real indexed CELs match original-loader values.
- Fixture resource-pointer correction is recorded in PROGRESS/REVERSE_ENGINEERING. Original disc bytes remain untouched; fixture captures stay ignored.
- Natural scene geometry/order, dynamic rider specialization and Android device pixels remain unverified.

Session 18 build checks: native CTest 32/32, ASAN+UBSAN CTest 32/32; Android `assembleDebug` BUILD SUCCESSFUL including `verifyDebugNoGameData`. Viewer resource smoke and all-five-course projection sweep pass. Logs: `analysis/nodes-tests.log`, `analysis/nodes-sanitizer-tests.log`, `analysis/android-nodes-build.log`, `analysis/nodes-smoke.log`, `analysis/nodes-courses.log`.

### Road-panel construction and material integration (October 2, 2026)

- 128 original `0x0043c170` cases, 343 emitted quads: all Q16 coordinates, material slots, PRE0 and flips exact.
- The original loads road textures from the owned disc with `0x0040b800`, substitutes their pixel-resource pointers into panel lists, and draws with `0x0040ff40`. Native panel construction + executable descriptor lookup + CEL decode + display-list rendering matches all **24,576,000 indexed pixels** in both modes and quality masks 16/48/112.
- PE data reader rejects all 530 truncated prefixes required by its synthetic payload, unmapped/below-base addresses and reads crossing raw section boundaries. Material binding rejects missing IDs and truncated resource data; synthetic material rendering passes. Eight slots bind successfully from actual imported GLOBAL/executable data.
- These are isolated road-component fixtures; natural course scene construction, full race frames and Android hardware output remain open.

Session 19 final validation: native CTest 35/35; ASAN+UBSAN CTest 35/35; standalone release CTest 35/35 and macOS bundle verifier PASS (ARM64, 22 system dependencies, ad-hoc signature, no game assets). Android debug and development-signed optimized release BUILD SUCCESSFUL with data exclusion; APK v1/v2 signature verifies. Viewer smoke and all-five-course projection sweep pass. `adb devices` lists no connected device. Logs: `analysis/panels-tests.log`, `analysis/panels-sanitizer-tests.log`, `analysis/panels-macos-release.log`, `analysis/android-panels-build.log`, `analysis/android-panels-release.log`, `analysis/android-panels-signature.log`, `analysis/panels-smoke.log`, `analysis/panels-courses.log`.

## Session 20: language string tables (October 2, 2026)

- `pe_strings-test`: synthetic PE string block (UTF-16 to UTF-8, Windows-1252 conversion), rejection of every truncated length and a bad PE signature, the `0x0042f5d0` continuation splice, buffer truncation and malformed continuation. Passes.
- `pe-strings-corpus` (skips without the disc): all five language DLLs decode to 985 populated slots each. Passes.
- `career-test` (synthetic): prize for 1st at level 1 and loser pay at level 3; a fine larger than cash (game over restarts the career) and a fine exactly equal to cash; repair cost; buying with exactly enough cash, owning already, unaffordable; level-up on the fifth qualification and the finale at level 5; Thrash wreck; results video names; save round trip with byte identity; rejection of every truncation, 2,000 garbage buffers (half with a valid magic) and a single flipped bit; the checksum definition on a two-byte input. Passes.
- `career-corpus`: starting cash, prize, bike price, default bike and relation tables read from the user's EXE; Cydney starts with $1000. Passes.
- **Not verified:** round trip of a save written by the original game. No original save has been captured yet.
- `text-test` (skips without the disc): all four disc TrueType faces (Badloc, Futura Condensed Regular/Bold/Demi) load; empty width is 0; ink is confined to the measured box and drawn in the exact colour; the longest string of each language word-wraps into a 300-pixel description box. An invalid font buffer is rejected. Passes.
- **Not verified:** glyph-level equality with Windows GDI. GDI hinting is not reproduced, and coverage is thresholded at 50% without anti-aliasing.
- `frontend-test` (skips without the disc). It reads the screen, popup, pattern and Schmooze tables from the EXE and drives the original menu flow:
  - credits timer, main menu, Thrash course select, Start video, loading screen, race-start event;
  - win screen and video, standings text, return with the qualified course skipped;
  - wreck and Thrash penalty;
  - Big Game character select (Cydney: $1000), Olley's, Rat bikes, showroom video, refused purchase;
  - Panzer Klub and Schmooze;
  - restroom with Save Game skipped while disabled, Save As, Load;
  - busted game over;
  - the unsaved-game prompt on Go Home.
  
  Every visited screen draws a 640×480 frame. `settings-test` covers settings parse/format/file round trip and rejection of invalid values. All 42 tests pass.
- Visual inspection: native main menu, character select (Slim Jim bio with 6'2"/142 lbs/125cc Perro Pico/$600), showroom, "IN YOUR DREAMS!", Schmooze, winner and race results frames were rendered and inspected (copies in `analysis/frontend/`, git-ignored).
- **Not verified:** pixel or layout equality with the original menus. The original front end could not be captured: the macOS screen capture is unavailable to the sandboxed session, and the oracle hooks only cover the race surface.
- Front-end integration in `rr-game` (default mode; `--race` or the old race options keep the single-race tool). `rr-game --menu-frames 3 --screenshot` renders the credits screen inside the app. `rr-game --course 1 --ticks 900 --autopilot --screenshot` still renders a race. The credits-roll frame (left text with tab stops and colour codes) was inspected. 42/42 tests pass.
- **Not verified:** a complete interactive Big Game played through the app window on macOS or Android. The menu flow is covered by `frontend-test` driving the same `Frontend` class with synthetic input.
- `sound-test`:
  - synthetic dB/pan/frequency conversions;
  - (with disc) the 101-entry volume curve decoded from `0x004362e0`'s code, all 68 effect files present, an audible engine after 120 accelerating ticks, a crash event, the soundtrack playing T_Auto.
  
  Passes. A full-app run with the dummy audio driver starts the intro without errors. 43/43 tests pass.
- **Not verified:** sound timing or levels against the original. The DirectSound oracle hook was not built. Race MIDI plays through the native SF1 sampler (`music-test`: all 11 songs parse, all 5 AWE renders audible with factory presets, sequencer streams through the mixer with pause/stop semantics; October 2026); exact AWE-timbre fidelity and a human listening check remain open (plan 13 Task 2 Step 5).
- **Natural-frame renderer equality.** The oracle gained `dump_scene`, run before `0x00450420` on captured frames. It writes the ring slices, projected entries, scratch blocks and every pending display node, with its resource header and an FNV-1a hash of mip 0. `RR_ORACLE_FRAMES=61 RR_ORACLE_PIXELS=1 RR_ORACLE_SHOT_EVERY=10 oracle/run.sh city-scene` captured 7 CITY attract frames.
- `oracle-scene` (skips without the capture) works as follows:
  - It decodes every texture natively: GLOBAL and course CELs, families exploded and walked including cel groups, and pixel resources in animation/CAR payloads.
  - It identifies each node's resource by hash and specialises rider nodes from HIBOB/remaps.
  - It renders the original node list with the native renderer over the original frame.
  
  Result: **all 98 nodes in each of 7 frames are rendered and 0 of 307,200 pixels differ** (2,150,400 compared). Road, buildings, sky panels, trees, pedestrians and riders are included. With the low-resolution bike sheet 5,233 pixels differ, which is consistent with the attract race using high-resolution bikers.
- Limits:
  - This proves the drawing stage on natural frames. The display list itself still comes from the original; native scene construction from course data is not yet ported or compared.
  - Frames 10–60 of this capture are identical (the attract race had not started moving).
  - The horizon/sky backdrop drawn before the nodes was already present in the original frame used as the background.
- `unpack_resource`: all 163 packed FAM records explode with matching size and CRC-32.

## Session 21: native and Android menu controls (October 10, 2026)

- Native Debug CTest: **44/44 pass**, including existing original-component and natural display-list oracle fixtures. Log: `analysis/menu-input-tests.log`.
- Address/undefined sanitizer CTest: **44/44 pass**, with no sanitizer failures. Log: `analysis/menu-input-sanitizer-tests.log`.
- Extended `input-test` covers stick activation/release boundaries, signed minimum/maximum, dominant-axis diagonals, immediate reversal, 350/100 ms repeat timing, bounded repeat after a stall, and neutral rearming after interruption. These check native menu conveniences; no original gamepad-menu equivalence is claimed.
- Viewer resource smoke, all-five-course projection sweep and `rr-game --menu-frames 3 --screenshot analysis/menu-input-menu.bmp` pass. Logs: `analysis/menu-input-smoke.log`, `analysis/menu-input-courses.log`, `analysis/menu-input-frontend.log`. The frontend smoke renders without errors; no physical gamepad interaction or screenshot fidelity comparison was performed.
- Android ARM64 `assembleDebug assembleRelease -PreleaseDebugSigning=true`: **BUILD SUCCESSFUL**, including both no-game-data checks. Each APK contains only `assets/licenses/LICENSE` and `assets/licenses/SDL-LICENSE.txt`. Development release v1/v2 signatures verify with JDK 21. Logs: `analysis/android-menu-input-build.log`, `analysis/android-menu-input-signature.log`.
- Standalone macOS Release CTest: **44/44 pass**. Refreshed `.app` and ZIP pass ARM64, 22 system-library dependencies, ad-hoc signature and game-data exclusion checks. Log: `analysis/menu-input-macos-release.log`.
- `adb devices` reports no connected device. Android rendering, Storage Access Framework import, physical stick/buttons and controller reconnection remain unverified on hardware. Tests verify stick intent separately from the SDL controller discovery/event path.

### Opening Napa scene work (October 11, 2026, ongoing)

- `family-test`: 163 populated disc families, 577 groups, 786 indexed variants; 176 original group selections matched (`analysis/oracle/napa-groups.tsv`).
- `scene-test`: existing 96 hill projections, 128 new original perspective strip cases (`napa-hill-strips.tsv`), 256 original hill-band cases producing 1,164 nodes (`napa-hill-panels.tsv`); zero differences in points or flips. Input/output fixtures call the original executable's functions; offsets/depth tables are imported from the owned executable.
- `oracle-scene-test analysis/oracle/napa-start.tsv`: 15 nodes rendered, zero unmatched resources and zero pixel differences. This is display-list replay over the captured frame, not independently constructed live Napa scenery.
- Current geometry changes have not yet completed the full native/sanitizer/Android release gate. Full integration remains active.

Additional Session 22 checks: `scene-test` compares 256 shoulder cases / 527 nodes with zero differences (`napa-shoulders.tsv`). `course-test` compares 7,949 original Napa event samples with zero differences (`napa-events.tsv`) and validates source metadata for both roadways in all five course routes. `oracle-road-test analysis/oracle/napa-start.tsv` compares one Napa frame with no mismatches. Logs are `analysis/napa-{shoulders,course}-tests.log`.

Session 22 regression gate: native Debug and address/undefined sanitizer each
pass **46/46 tests** (`analysis/napa-native-tests.log`,
`analysis/napa-sanitizer-tests.log`). Android ARM64 debug and optimized
release with development signing both build successfully and pass the existing
asset exclusion tasks (`analysis/android-napa-scene-build.log`). No physical
Android validation was possible.

The corrected bootstrap completes `napa-moving.tsv` with 121 frames. Camera
position remains 12544 throughout, so this is a stationary capture despite the
filename. Road projection matches all 121 frames. Display-list replay matches
all 48 nodes in five sampled frames, with zero unmatched resources or differing
pixels (`analysis/napa-moving-render.log`). Background remains the captured
original frame; independent scene construction remains unverified.

October 11 playable Napa renderer continuation:

- `build/oracle-scene-test analysis/oracle/napa-drive.tsv`: all four available moving-frame samples match every final indexed pixel (frames 0/150/300/750). Five zero-size shadows in frame 750 are omitted; 125 nonempty nodes render.
- `build/world_renderer-test analysis/oracle/napa-edge-raster.tsv`: 33 original-function display lists, including the exact thin hill quad from the native sweep, match all pixels. This fixture confirms unsigned address wrapping at a fractional UV edge.
- `build/course_scene-test`: 7,949 terrain samples, 7,589 hill samples, zero unresolved hill materials; 2,509 geometry windows across both routes and 503 rasterized windows pass.
- `build/rr-game --assets ../cdrom/ROADRASH --race --ticks 600 --autopilot --screenshot analysis/napa-playable.bmp`: exits successfully with the new playable renderer. This is an early-race smoke check, not a complete race.

Updated live renderer gate: 47/47 native and address/undefined sanitizer tests
pass; Android ARM64 debug/release both build asset-free
(`analysis/napa-live-{native,sanitizer}-tests.log`,
`analysis/android-napa-live-build.log`). This gate precedes dashboard changes.
The denser course sweep now renders all 2,509 tested geometry views; undefined
original reads beyond imported storage use documented native zero guards.
`build/cel-test analysis/oracle/napa-edge-raster.tsv` verifies newly captured
complete partial mip rows with zero failures. The bounded 60,000-tick Napa
autopilot reaches first-place finish at 9:49 (`analysis/napa-finish.bmp`).
`build/hud-test` passes 24 imported dashboard variants and synthetic meter
boundaries; dashboard changes are awaiting the next full regression gate.

Napa animation/scenery gate (October 11): native 50/50 and ASan/UBSan 50/50
pass; both Android variants assemble. Full branch raster sweep: 2,509 views,
624,832 nodes, 6,471 scenery objects with no unresolved frames. Direct roadside
fixtures: 1,024 samples match. These checks do not establish complete race parity.
Logs: `analysis/napa-scenery-native-tests.log`,
`analysis/napa-scenery-sanitizer-tests.log`, `analysis/android-napa-scenery-build.log`,
`analysis/napa-scenery-raster-sweep.log`.

### Android traffic-module build check (October 11, 2026)

- `src/traffic.cpp` (new, uncommitted) compiles cleanly for ARM64 under both
  Gradle CMake configurations: `traffic.cpp.o` builds as ARM aarch64 in
  `android/app/.cxx/Debug` and `android/app/.cxx/RelWithDebInfo`, with
  `VehicleLibrary`/`TrafficSystem` symbols present in each object file.
- The symbols are intentionally absent from `libmain.so`: nothing references
  the traffic module yet (race/game integration is pending), so the static
  archive member is dropped at link time. This is expected, not a missing
  module.
- `assembleDebug` and `assembleRelease -PreleaseDebugSigning=true` both
  succeed with the module present. Debug APK (6.6 MB) and release APK
  (4.4 MB) are arm64-v8a only, signed v1/v2, and contain no `assets/game/`
  entries (`verifyDebugNoGameData`/`verifyReleaseNoGameData` pass).
- The APK `libmain.so` matches the stripped intermediate (SHA-256 identical).
  `adb devices` lists no device, so on-hardware rendering, import and input
  remain unverified.
- REA (`npx rea-agents@latest`) was used for environment checks: adb client
  37.0.0 present with zero attached devices. REA's ELF layout provider covers
  Linux x64 only, so ARM64 `.so` verification was done with local
  `llvm-nm`/`apksigner`/`aapt` instead.

## Session 23: free traffic (October 11, 2026)

- `ctest` (Debug): **53/53 passed** including the new `traffic` suite (synthetic timer/lane/placement/pool/movement/horn checks always run; the CARS corpus part uses the mounted disc).
- Sanitizer build (`-fsanitize=undefined,address -fno-sanitize-recover=undefined`): **53/53 passed** (`analysis/traffic-sanitizer-tests.log`).
- `build/rr-viewer --assets ../cdrom/ROADRASH --smoke` and the five-course `rr-course --exe` sweep pass.
- Live check: `rr-game --autopilot --ticks 2400 --screenshot analysis/napa-traffic.bmp` on Napa renders with traffic active; a byte-diff against the same run from an assets tree without `DATA/CARS` differs (436,231 pixels), confirming the traffic render path executes. The diff is not car-localised: traffic shares the race's rand stream, so rider AI also shifts — expected, since the original uses one CRT stream.
- Geometry probe (headless, real NAPA.CAR + NAPA route): after 2400 autopilot-style steps, 14 active cars with phases 192..319, speeds ramping to the 1,800..3,100 targets, kinds 0/2 mixed, depths spanning the 128-sample ring; visible cars produce textured display nodes within the depth-table span.
- Android: `assembleDebug` and `assembleRelease -PreleaseDebugSigning=true` succeed; the debug APK contains no `assets/game/` entries and `lib/arm64-v8a/libmain.so` includes the traffic code (`analysis/traffic-android-build.log`).
- Not verified: tick-level equality with the original (no traffic oracle capture exists), car animation timing/CCB scaling, rider-car collisions. No Android device was connected.

### Sim-hold replay (October 11, 2026, in progress)

Solo-golden replay (`oracle-sim-test` on `sim-napa-solo.tsv`) runs 124 green
ticks (tick 60 green through tick 183) with zero field divergence, up from an
immediate frame-0 RNG mismatch. Findings, each verified against the golden:
- RNG anchor: the hook dumps post-step state; the race-setup stream
  (11,461 calls, per randlog) is not reproduced, so replay anchors at the
  frame-0 golden rng and re-anchors every tick. Mid-race consumers (scenery
  `0x451xxx`, combat `0x404bxx`, traffic `0x44dexx`, per `RR_ORACLE_RANDLOG=1`
  capture) run in the original tick but are unported; stream-position
  equality is plan 11 work, field comparison is the signal.
- Start-hold: ticks 1-59 frozen (pre-green countdown); replay starts at the
  first moving frame (tick 60) with RNG re-anchored there.
- Demo player: the capture runs the AI branch (`rider.1` think `0x00434660`
  head with mode != 1; only `0x00421430 = 0` writes hold in the tree).
  `Race::set_demo_hold` routes the player through `ai_think` with rider-8
  params (base 95 = personality 8 level-0). Lane shortlist {0,1} (lane 2
  diverges at frame 72); base/lane/bias final fit open.
- SPEC: golden condition 142 = SPEC id 2 (`specs.at(1)`); flags bit 2 set at
  scheduler insert (`0x00437bb0`: `(table & ~8) | 4`).
- Grid lateral: route offset scaled by 256 (Q8); Napa absolute road-base 7
  world units measured from frame 0, traversal mechanism open.
- Steer-state fields (`steer`/`steer_rate`/`lat_vel`/`ground`) added to both
  field tables; golden shows `steer`/`steer_rate` 0 with `latvel` -1..-3
  through tick 181 (bend push only).
- Next gap (tick 184): the demo AI starts steering right (`steer` 0 -> 330
  by tick 184, replan at ~179) while native lane-keeping holds left. Open:
  AI state machine (`0x00408ad0`/`0x00408df0`/table `0x00465980`,
  `0x00409f70` owner check) and overtake gate `0x00408e40`.

Plan 11 Task 1 verification (October 11, 2026): every rule in `src/traffic.cpp` carries its address comment (`0x0044db80`, `0x0044dd00`, `0x0044dd90`, `0x0044df60`, `0x004465f0`, `0x0044efa0`, `0x0040b5f0`/`0x0040b620` SNAC chain, 16-object pool `0x00438b70`); container reads go through bounds-checked `read_resources`/`read_exe_data` plus the SNAC range guard, with truncated-`CARS`/`SNAC` rejection tests in `tests/traffic_test.cpp`. Regression gate: native `ctest` 62/62 pass, sanitizer `traffic`+`actor_traffic` pass. Smoke: `rr-game --race --ticks 3600 --autopilot` renders a car ahead on the Napa road with the rider at speed. Tick order and car/rider draw order remain unverified (plan 10 acceptance input).

## Session 23: simulation oracle, plan 10 tasks 1–4 (October 11, 2026)

- Task 1 (trace): step hook site `0x0044b324` → `0x0044b3b0`; live CRT rand
  state at `getptd()+0x14` (`0x004592b0`); scheduler ring `S=[0x46dcc8]`,
  end `[S]`, first `[[S+4]+4]`; think at `+0xe0`. Committed as docs.
- Task 2 (tables/snapshot): `sim_fields-test` passes (native/oracle table
  agreement + synthetic snapshot). `ctest` 54/54.
- Task 3 (oracle): `oracle-patch-test` preflights the step/controls sites
  against the reference EXE. `sim-napa-solo` (level 1 Napa, seed 1, drive-2
  autopilot, solo): input-driven capture and replay are pairwise identical
  over 2,402 frames (`tools/golden_diff.py`, zero differing fields).
  Controls: `sim-napa-solo.controls` (2,221 words; 181 coast ticks follow
  input exhaustion per the plan's 0xb4 rule).
- Determinism findings: seeding must happen at menu entry (race setup
  consumes rand: grid slots differ run to run otherwise); controls must be
  consumed per step, not per poll (menu polls eat file words); full-field
  captures diverge mid-race (attack landings ride animation frames that
  advance with frame pacing — no rng change), so acceptance goldens are
  solo (`RR_ORACLE_SOLO=1` freezes non-player nodes via NULL think/move and
  nulls the traffic pool). Full-field `sim-napa-solo-straight` kept as
  task 6 input.
- Task 4 (replay test): `oracle-sim-test` builds the same race as
  `Game::restart` (solo when the header says so) and reports the first
  divergence. Current result: diverges at tick 1 on `rng` (original seeded
  stream includes race-setup consumption; native construction consumes
  none yet — plan 10 task 6 item 1). Marked `WILL_FAIL` until then.

Actor animation playback: `build/actor_animation-test` matches all 2,048
original-function steps in `napa-actor-animation-fixtures.tsv`. This validates
selection/queue/timing/loops/retained-frame state, not actor graphics descriptor
construction or live merged actor drawing. REA static evidence is retained in
`analysis/oracle/rea-actor-animation.json`.

Actor graphics fixtures (`analysis/oracle/napa-actor-animation-fixtures.tsv`): 672 CANS/RRAN view cells, 9,312 descriptor view selections, and 256 orientation/projection cases (235 accepted billboards) match original private calls. `actor_descriptors-test` checks selected frame, flags, roll and hotspots; `actor_render-test` checks visibility and all Q16 corners. `actor_nodes-test` exercises owned HI Bob/copy/shadow pages and their stable ownership. Runtime fixture capture restores modified graphics CCBs and projection globals. These module checks do not establish live race ordering or animation-trigger parity.

`actor_traffic-test` checks all ten original Napa car masks (including inherited CANS), 207 graphics cells, 30 playback descriptors and 1,440 yaw/lean view selections against runtime helper captures in the actor fixture. Car live rendering uses the verified `actor_node` projection; per-car movement-derived heading and complete object-chain ordering still require race goldens.

Crash modules now have original-function evidence: 64 local entry cases compare 49 words/byte-containing words on each actor and animation state; 1,024 crash-bike and 2,048 crash-rider animation steps compare state and selected descriptor. The entry fixture is `analysis/oracle/napa-crash-entry-fixtures.tsv`. These tests cover numerical entry and animation only, excluding network ownership, landmark bookkeeping, independent motion, collision callbacks and walking/remount AI. The live native crash path still uses its prior timer stand-in.

`build/crash-test` compares 64 original crash entries (49 fields on each actor), 512 local motion inputs and 256 offline recovery decisions from the private `napa-crash-entry-fixtures.tsv` capture. The separate descriptor test compares 1,024 crash-bike and 2,048 crash-rider animation steps. Fixtures contain scratch pointer values only as opaque field IDs and are ignored/unbundled. These gates prove the scoped routines, not complete crash gameplay.

Crash reset gate additionally compares 64 original `0x00404560` calls, 34 fields per actor and both playback states. The native integration scenario starts with the traction crash flag, verifies both actors have drawable states, detects their positions separate, and requires remount within 4,000 ticks with restored original drag and dimensions (currently 434 ticks). This is an integration regression alongside the individual original-function comparisons; it is not a recorded original live-race tick golden.

Police configuration gate: `build/police-test` compares imported pursuit/relationship fields and rider stats against the explicitly induced level-1 Napa cop constructor in `analysis/oracle/napa-police-spawn.tsv`. It also compares 1,024 local arrest outcomes/delays from `napa-police-arrest.tsv`, requiring both the complete count and successful restoration marker. For that scoped probe, the nearby-cop lookup is temporarily substituted only after a five-byte entry preflight; the actual `0x00407f30` decision and `0x00416010` outcome routine run on scratch actors. This gate excludes actual lookup traversal, spawning cadence and chase movement. Private fixtures/REA data remain unbundled.

`make_police_actor` is checked against 50 original bike fields and 43 valid original rider fields in the bounded level-1 constructor capture (excluding the stats pointer and all bike-only fields beyond rider allocation 0x208). Ground and lane target are caller inputs; dynamic AI/scheduler links are not verified by this snapshot. `crash-test` additionally matches 256 original directed player walking decisions in `napa-crash-walking.tsv`, including resetting the mutable recovery timer. Full checkpoint gate: 62/62 native/sanitizer plus Android debug/release passed.

## Tick-184 AI kink probe (October 12, 2026)

- Extended `dump_sim_tick` in `oracle/aweman_proxy.c`: rider-half raw window
  16→32 words (`+0x180..+0x1fc`), new AI-brain chase (`rider.<slot>.brain_<off>`
  for brain `+0x138..+0x19c` via `rider_half+0x1d8`), bike lateral chain
  (`lat104/lat108/lat10c`, `yaw60`) and steer-rate words
  (`bike_18/2a0/2a4/2a8/2ac/29c/2b0/2d0/2d4`). `oracle-patch-test` preflights
  clean (no new hook sites).
- `sim-kink-probe4.tsv` (Napa level 1, seed 1, drive 2, solo, ticks 2–220):
  demo rider state (`brain_160`) 1→5 at tick 183, `brain_194` (target_x)
  18688→43264, bike `steer` ramps +165/tick from tick 183, `lat10c` −34→+86 at
  tick 184. Native `oracle-sim-test` on `sim-napa-solo.tsv` still diverges at
  frame 183 (tick 184) on `rider.0.lateral` (original 17073, native 16953):
  native `ai_think` has no state machine and never steers here.
- Steer-rate cross-check: live `bike_2a8/bike_2ac` = 165/141; native
  `apply_spec` for SPEC id 2 computes 165/141 exactly (SPEC d62/d63 = 60/70,
  mass 256, either rider value 90/91). No divergence in steer rates.
- Open (plan 10 task 6 input): replay harness must build the 7 frozen
  opponents in solo mode (the original constructs them with nulled think/move
  and replan `0x00408cd0` picks `+0x168` among them); then port `0x00408ad0`
  transitions, state dispatch (`0x00465980`), `0x00408e40` and the
  `0x0040a410`/`0x0040a100` lookahead.

## Fight-target identification (October 12, 2026)

- `dump_sim_tick` now logs every scheduler-ring node's address, think, position
  and kind in the header frame (`nodeaddr.<i>[.think/.position/.kind]`), plus a
  restored readability guard. `oracle-patch-test` preflights clean.
- `sim-kink-probe6.tsv` (same Napa solo settings): the demo rider's
  `brain_168` target `0x1402f60` is ring node 28 with think 0 (a frozen
  opponent node, position 13312, kind 1); the player bike is ring node 32
  (`0x1403c10`). The tick-183 state 1→5 transition targets a frozen opponent
  the rider is pulling away from (gap trips `0x0040a4a0`'s 0xf0 window).
- Consequence for the native replay harness (plan 10 task 6 item 1): solo
  replay must construct the 7 opponents frozen at their grid slots with think
  and move skipped but positions present for the replan/target scans. Port
  order: `0x00408cd0` neighbour pick → `0x00408ad0` transitions → state
  dispatch (`0x00465980`, states 1 and 5 first) → `0x00408e40` →
  `0x0040a410`/`0x0040a100` lookahead.

## Solo grid layout (October 12, 2026)

- `nodeaddr` header entries now carry `type` (+0xc4), `lateral` (+0x28) and
  `half` (+0x2fc). `sim-kink-probe7.tsv` (same Napa solo settings) maps all 38
  ring nodes: 15 bike/half pairs (type 4 bike with `half` pointing at its type 8
  half) plus traffic-pool and scenery nodes.
- Group A (the race field, 8 pairs): player at 12800 plus opponents at
  13056–14592 in consecutive 0x100 steps (samples 50–57). Positions equal the
  `0x00464088` table selectors (level < 4, full 16-rider construction);
  opponent slots by position are 9, 4, 10, 2, 11, 3, 12. Every rider-half
  lateral matches its table lateral exactly (40960/16384).
- Group B (7 pairs at 21248–31488, ahead of the field): extra constructed
  bikes, out of the replan/overtake scan windows at the tick-184 transition;
  relevance for later-race scans is open.
- Anomaly (not explained, mirrored as-is): two group-A bike laterals are wild
  (ring 18: 83712, ring 20: 108032) while their halves are normal; the other
  five equal table lateral plus the local road centre (1792–3584 across
  samples 50–57, consistent with road_base 7 world units at sample 50).
- Native `grid_position`/`grid_lateral` (two rows at 0x3200/0x3300 with four
  fixed offsets) does not match this construction; the replay harness must use
  per-slot table positions/laterals (open).

## Field composition and replan helpers (October 12, 2026)

- `sim-field-probe2.tsv` (full field, solo=0, ticks 1–220) header ring map:
  11 racing opponent pairs (bike think `0x00407a90`, half think `0x00407bd0`,
  bike `net`(+0x324) 1) at 13056–25088; 3 parked pairs (think 0, same net/kind)
  at 27648/30208/31488; player pair (net 0) at 12800; live traffic pool
  (type 32, think `0x00440dd0`) and scenery. Native races 7 opponents; the
  original builds 14 (11 racing + 3 parked). Park mechanism is open.
- Dead end recorded: `rider_half+0x78` reads `0x474bd8` identically for every
  bike, so it is not the per-rider stats row in this path; the stats-dump hunk
  was removed again. Rider identity per node remains open (not needed for the
  solo frozen harness: only position/lateral/scan flags matter).
- Replan helpers fully traced, no oracle needed: `0x00432500` = move-nonnull
  test (+0xe4); `0x00449c20` = absolute position gap; `0x00441750` = CRT rand
  (or fixed `0x0049bce8` in mode 3); `0x00449da0` = nearest ring node by slice
  on each side. Full `0x004082f0` body recovered (replan easing of the 10-entry
  brain table, neighbour pick, overtake-step rating, speed cases).

## Napa playtest fixes: launch paths and tachometer (October 11, 2026, plan 11a)

- **Task 4 (one game, every launch path):**
  - `tools/verify_macos_app.py` now reads `RRBuildCommit` from the app plist
    and fails when it differs from `git rev-parse --short HEAD`. Run against
    the stale October 10 bundle: failed with
    `App build commit None != HEAD '5e40cc5'`.
  - `tools/build_macos_app.sh` stamps `RRBuildCommit` into the built plist and
    re-signs. Full standalone rebuild passed:
    `PASS: ARM64, 22 system libraries/frameworks, valid ad-hoc signature, no
    game data, built from 5e40cc5`.
  - Renamed the research-viewer target `rr-native` → `rr-viewer` (CMake target,
    `src/viewer.cpp` usage string, `tools/ci.sh`, README, RUN_NATIVE, PROGRESS
    tool table, plans 00/01/04/08/15, VERIFICATION). `run-macos.sh` now builds
    and launches `rr-game` (passing `--assets` when the disc is mounted, else
    first-run import); new `run-viewer.sh` launches the viewer. `tools/ci.sh`
    fails a stale `build-release` bundle unless `RR_STANDALONE_APP=1` rebuilds it.
  - `build/rr-viewer --assets ../cdrom/ROADRASH --smoke` passes; `rr-game`
    links.
- **Task 2 (tachometer), rpm part:**
  - `update_engine_rpm(Bike&)` (literal port of `0x004349c0`) added to
    `bike.cpp`; `SoundSystem::update` now takes `Race&`, calls it for the
    player and the two nearest opponents, and reads `+0x2dc` for the engine
    pitch. The private `rpm_`/`rpm_speed_` state is deleted.
  - `bike_test` drives the port over ten synthetic cases (stationary,
    acceleration, gear change at constant speed, airborne ± cap, crashed
    above/below the 0x2001 boundary, unchanged-speed cache, ±0x2000 rate
    limits); `hud_test` asserts `Hud::state(...).rpm_angle` follows `+0x2dc`.
  - Native CTest: **62/62 pass**.
  - The distance readout is traced (see REVERSE_ENGINEERING.md "Dashboard
    distance readout") but not ported: it needs `0x00407410`'s cumulative
    distance in feet and oracle calibration.

## Scan-filter correction (October 12, 2026)

- `0x00449ce0`'s `piVar3[0x31]` is word index `0x31` = byte `+0xC4` (node type),
  not byte `+0x31`. The replan/overtake scans walk rider-half nodes whose type
  8 always passes the `& 8` filter; slice `+0x36` reads 7 on every Napa node
  (`sim-kink-probe8.tsv`, all 15 bikes). A dumped `flags31` byte-`+0x31` field
  turned out to be the previous-position sample byte and was removed again;
  `slice36` stays as the documented constant. No port code reads either.

## Rider-car contact and single-anchor replay (October 12, 2026)

- **11a Task 1 (rider–car collision), trace + fixture + port:**
  - `collide_traffic`/`contact_car`/`crash_car` in `src/race.cpp` with a
    `cars_mut()` accessor in `src/traffic.hpp`; called for player and AI at
    the traced point in `Race::step`. Fixture
    `analysis/oracle/napa-car-contact.tsv` (git-ignored): 256 isolated
    `0x004049c0` calls, 0 faults — 32 fast-contained crashes (reason 2,
    anim 29), 32 slow-contained speed transfers, 64 side shoves, 128
    crashed-rider rejections. Golden comparison and the live
    `--steer-into-traffic` 6000-tick log remain open.
- **Plan 10 Task 5 Step 2a (single-anchor replay):** `oracle-sim-test`
  defaults to one RNG anchor at the green light; `--reanchor` keeps
  per-tick re-anchoring as a diagnostic only. The tick-120 speed gap
  root-caused to the harness (solo replay built `Race` without
  personalities; fixed by loading `0x00464558` rows) — physics now green
  through frame 138 (speed 1919). Next divergence frame 138 (tick 139):
  RNG original 2574079260 vs native 1133891140, fields matching — the
  unported `0x0044dd90` traffic-spawn timer draw. Pinned in
  `tools/sim_known_divergences.json`; `oracle-sim` diagnostic gate passes.
  New `napa-solo-human` scripted-controls scenario (1,431 frames,
  self-check + input replay zero differences). Full Debug suite 63/63.
- **Plan 18 Task 1 (options trace):** findings merged into
  REVERSE_ENGINEERING.md "Options screens and pause"; plan 18's screen map
  corrected (Sound off Restroom as a native dialog look-alike, Pause purely
  native). **11a Task 3 (bike/shadow nodes), Steps 1–2 done October 12:**
  scene dump v4 (`dump_rider_objects` in the proxy; `napa-drive-v4`
  recapture, v4 pixel mode 0 differing pixels) and `--native-actors` mode
  (oracle-scene-test) CONFIRMED FAILING 4/4 frames, isolated to the
  view/subframe selection base (`read_actor_sequence` stores a descriptor
  index where the original resolves a CANS group id). Fix + Step 4 open:
  dispatch-entry hooks, recapture, `select_actor_view` fix, mid-jump frame.

## Native determinism and soak (plan 16 Task 7, October 12, 2026)

`race-soak` (`tests/race_soak_test.cpp`): seed 1, seven opponents,
accelerate held, 108,000 ticks or finish; FNV-1a over every tick
snapshot; same setup twice must hash equal. Rider positions monotonic
within one sample outside crashes (contact separation shoves back a few
Q8 units); pools never exceed 16 cars / 10 controllers / 40 signals.
Default gate runs Napa L0 twice (~30 s Debug). `RR_SOAK_FULL=1` runs all
25 course x level combos (deterministic; ~13 min Debug):

- CITY L0–L4: 108000 ticks each (no finish on accelerate-only)
- HIWAY/MEDLY/NAPA/CANYN L0–L4: 108000 ticks each
- NAPA L0 hash `dec5230d1d4adf99` (representative; per-run hashes printed
  by the test, not pinned — any sim change re-baselines them)

### October 12, 2026 — audio/AI/loading playtest checks

Owned Debug build: `build-agent-playtest-audio-ai-loading`. Source fingerprint
`c231b349b122a14f1c21e0a6dadb31189b89966d863f27ac0aa7131b9a8806db`.

- `cmake -S . -B build-agent-playtest-audio-ai-loading -DCMAKE_BUILD_TYPE=Debug`
  and `cmake --build build-agent-playtest-audio-ai-loading --parallel`: pass.
- Focused `ctest` (`race|pedestrian|sound|music`): 4/4 pass after corrections.
  Engine test renders at native audio cadence for 2,400 ticks and checks that
  the player remains audible beyond the start listener's hearing radius.
  Napa MIDI test pumps/consumes thirty seconds, checks buffer backpressure and
  silence after stream detach. AI tests cover a stale replan target, a distinct
  passing candidate, scalar demo speed surviving replans and all seven riders
  making progress over the last 600 ticks of a 3,600-tick Napa setup.
- `python3 tools/agent_gate.py sanitizers --build-dir build-agent-playtest-audio-ai-loading-asan --tests '^(race|sound|music|mixer|pedestrian)$' --output analysis/agent-gates/playtest-audio-ai-loading-asan-final --session playtest-audio-ai-loading`: **5/5 pass**, no skips.
- `python3 tools/agent_gate.py android-debug --output analysis/agent-gates/playtest-audio-ai-loading-android --session playtest-audio-ai-loading`: **pass**, including APK asset inspection. Hardware not run.
- Normal `build/rr-game` was rebuilt to the same source fingerprint.
- UI smoke: `rr-game --menu-frames 2 --screenshot analysis/playtest-menu.bmp`,
  `rr-game --video VIDEO/INTRO.AVI --ticks 600 --screenshot analysis/playtest-intro.bmp`,
  and interactive-audio `rr-game --race --paused --screenshot analysis/playtest-pause.bmp`
  all exit 0 (with `--assets ../cdrom/ROADRASH`). The pause PNG was inspected at
  `analysis/oracle/playtest-audio-ai-loading/playtest-pause.png`: native dimmed
  frame/debug glyphs, not an original Windows modal dialog. Startup loading is
  exercised by these paths; its animation was not independently screen-captured.

Initial full CTest caught the scalar demo's absent speed table: 68/69, with
CITY pedestrian crossing stalled at the start. The fallback correction restores
the test without changing its assertions. Initial ASan caught an existing
music-test fixture reading 1,024 stereo frames from only 1,024 samples; its
input buffer now holds 2,048 samples. One intermediate native receipt was
invalidated by edits during the gate; use the `-final` receipts only.

No new original runtime capture, human simulation acceptance, crash pixel
comparison, Android device observation, Android release assembly or standalone
macOS packaging was performed. AI changes are assembly-backed and have native
regressions; full AI/scheduler/RNG parity remains open. The existing `oracle-sim`
CTest diagnostic records a known divergence; a passing diagnostic is not strict
simulation acceptance. Visual audit/implementation details are in
[the handoff](agent-handoffs/playtest-audio-ai-loading.md).

Final integration receipt:
`python3 tools/agent_gate.py native --build-dir build-agent-playtest-audio-ai-loading --output analysis/agent-gates/playtest-audio-ai-loading-final --session playtest-audio-ai-loading`: **pass, 69/69 CTests**, no skips, 214.74 seconds. The receipt confirms a stable source fingerprint. The included `oracle-sim` pass is the documented known-divergence diagnostic, not simulation parity.

## Web port Task 2 (October 12, 2026): full suite under Node

Baseline `e2dce9a` plus other workers' uncommitted sim/audio changes
(`src/game_main.cpp`, `src/race.cpp`, `src/mixer.*`, `src/sound.cpp` — untouched).
Owned edits: `src/bike.cpp`, `tests/bike_test.cpp`, `tests/importer_test.cpp`,
`tests/mixer_test.cpp`, `cmake/emscripten.cmake`, `CMakeLists.txt`,
`tools/verify_sim.py`, `tools/ci.sh`, `docs/WEB.md`.

- Configure/build: `source .tools/emsdk/emsdk_env.sh` (with Homebrew python on
  PATH), `.tools/emsdk/upstream/emscripten/emcmake cmake -S . -B build-web
  -DCMAKE_BUILD_TYPE=Release`, `cmake --build build-web --parallel` — exit 0.
- `ctest --test-dir build-web`: **68/68 pass** (67 pass + `mixer-device`
  skipped 77, no audio clock under Node). Former Task 1 failures resolved:
  `race` (wasm 64 KiB stack too small for sim call chains; `-sSTACK_SIZE=1MB`
  for web links), `sim_fields` (real UB: `apply_spec` divided by zero on
  zeroed specs — `src/bike.cpp:104-115`; every divisor now guarded to zero,
  matching ARM64; real specs never hit a zero divisor), `importer` (FIFO test
  gated out under `__EMSCRIPTEN__`; web nonseekable input goes through the
  Task 4 ImportJob), `mixer-device` (binary exits 77 under Emscripten;
  ctest maps 77 to skip), `oracle-sim` (`verify_sim.py` runs `.js` through
  Node). The 12 Task 1 skips are gone: `-sNODERAWFS=1` per test executable
  (`rr_web_hostfs` in `cmake/emscripten.cmake`) exposes the mounted disc and
  `analysis/oracle/` goldens; `oracle-patch/road/scene/raster` and all corpus
  tests pass. `oracle-sim` diagnostic records `known-divergence` (the pinned
  demo-hold trace), same as native — not acceptance.
- Native gate after the `bike.cpp` fix: `ctest --test-dir build` (Debug)
  **69/69 pass** (includes `first-run-smoke`, excluded for EMSCRIPTEN by
  design). ASan/UBSan tree `build-asan`: `bike/race/sim_fields/importer/mixer`
  all exit 0 with **zero** `division by zero` reports (previously 6 in
  `bike.cpp`).
- Step 3 audit: `Iso9660::ReadAt` offsets are `uint64_t` (ISO is 518 MB);
  the only `long`-as-counter uses are `game_main.cpp` tick/frame locals owned
  by the Task 3 refactor (file has another worker's uncommitted changes;
  Task 3 stays blocked on that). `long()` casts elsewhere convert bounded
  in-memory sizes (< 2 GB). No `size_t` file-offset arithmetic above 2 GB.
- Skipped separately: `mixer-device` only (no audio under Node). No known divergences blessed: the `apply_spec` guards reproduce
  native ARM64 values exactly on all previously-valid inputs.
- Evidence: `build-web/ctest-full.log` (pre-skip-mapping run),
  `build-web/oracle-diagnostic.json`, `build-asan-*.log`. Handoff:
  `docs/agent-handoffs/archive/2026-10/2026-10-12-web-task2.md`.

## Web port Task 4 (October 12, 2026): pull-based import job

Owned edits: `src/import_job.hpp/.cpp` (new), `src/sha256.hpp/.cpp`
(`Sha256Stream`; one-shot is now a wrapper), `src/importer.cpp`
(`import_game` reimplemented as a sync driver over the job;
`FilesystemSink` keeps staging/marker/rename semantics),
`tests/import_job_test.cpp` (new, plan's six cases), `CMakeLists.txt`
(`import_job` target + library source).

- TDD: stub ran first — 19 failures (`import_job-test`); implementation
  brings it to 0 failures, `sha256-test` still 0 failures (same vectors).
- `importer_test.cpp` passes **unchanged** (all 8 cases: corrupt import
  leaves no destination, missing file atomic, existing data preserved on
  retry, traversal rejected, ISO/folder/cancel/FIFO paths, staging cleanup).
- Full gates after the rework: native `ctest --test-dir build` (Debug)
  **70/70**; `ctest --test-dir build-web` (emsdk Node 24.19.0) **69/69**
  (incl. the new `import_job` test; `mixer-device` still the single
  environment skip). ASan/UBSan `build-asan`: `importer`, `import_job`,
  `sha256`, `iso9660` all exit 0 with no reports.
- Deliberate interface extension beyond the plan sketch:
  `missing_file(message)` (folder files absent/unreadable record per-file
  `missing` and continue; `fail_source` would abort everything) and lazy
  `mutable` need storage (observing the job stores the offer; transitions
  happen in `supply()`).
- Handoff: `docs/agent-handoffs/archive/2026-10/2026-10-12-web-task4.md`.

## Plan 18 Task 3 Step 6 (October 12, 2026): display fullscreen toggle

- `build/rr-game --assets ../cdrom/ROADRASH --race --ticks 300 --toggle-fullscreen-at 150 --screenshot /tmp/fs-toggle.bmp`: exit 0, screenshot 2560×1920 (fullscreen desktop after the toggle) with 48872/49152 non-black samples.
- `build/rr-game --assets ../cdrom/ROADRASH --video VIDEO/INTRO.AVI --ticks 300 --toggle-fullscreen-at 150 --screenshot /tmp/fs-video.bmp`: exit 0, screenshot 2560×1920 with 39323/49152 non-black samples.
- Both prove the toggle path re-applies window size + logical presentation mid-race and mid-video with no stretch for a frame (screenshots are content, not black). Screenshots in /tmp, not committed.
- Full gate after the Task 3 wiring: native `ctest --test-dir build` (Debug) **72/72** (incl. new `display-test`).
- Note: the race keeps logical 640×480 (dashboard is composed inside the frame); no 510 path exists, so `display_config(..., 480, ...)` is used everywhere. The module supports 510 when a real 510-tall path lands.

## Plan 18 Task 5 Step 4 (October 12, 2026): native Display screen

- `native_screens-test`: 0 failures (slot text, geometry copy, nav chain, Back link, mobile 6-count, 0x13 linkage). `frontend-test`: 0 failures (scripted Restroom → Graphics → Display → Scaling → Integer → Back: settings, file `scale_mode=1`, focus restore).
- `build/rr-game --assets ../cdrom/ROADRASH --menu-script restroom,graphics,display --menu-frames 60 --screenshot /tmp/display-screen.bmp`: exit 0. Display vs Graphics Options screenshots share 5493314/6553628 pixels (84% — same background picture; differences are the buttons/title/focus only). Fonts, colours and arrow come from the shared item draw path. Screenshot in /tmp, not committed (original art).
- Deviations from the plan sketch (all test-covered): the 0x13 Display entry repurposes dead item 2 instead of appending (table size stable, existing 1→2→3 nav chain reused); touch opacity gets a 5-choice popup (`native_popup::touch` + `touch_0..100` slots — the sketch's 5 popups had no touch home); `--menu-script` enters named screens directly (debug-only) rather than synthesizing MenuInput keys.
- Full gate after the wiring: native `ctest --test-dir build` (Debug) **73/73** (incl. new `native_screens-test`).

## Plan 18 Task 6 Step 4 (October 12, 2026): Sound mix with live channel levels

- `frontend-test`: 0 failures (Sound screen via restroom row; Music 80 → 50 via 3× Left; End → 100; Mute toggle; Back to restroom; `apply_mixer` emitted; file round-trips `music_volume=100`; slider bit absent from all original EXE items/popups).
- `mixer-test`: 0 failures (voice `set()` between renders rescales the next block; old level gone — Review Focus 3 at the Mixer layer; `SoundSystem::play_loop` re-voices every update so `set_levels` lands on the next update).
- Preview click: none. Task 1 found no wave playback in the dlgproc (scroll/edit post the live-apply thread message; button 0xBC1 re-posts it) — the `apply_mixer` event is the native equivalent.
- Deviations: mute/swap are direct-toggle rows (dialog has a mute bit; no toggle UI traced — direct toggle is the minimal faithful mapping); swap speakers exposed alongside mute (same bit class).
- Full gate after the wiring: native `ctest --test-dir build` (Debug) **73/73**.

## Plan 18 Task 7 Step 4 (October 13, 2026): Configure Input, gamepad and touch pages

- `frontend-test`: 0 failures (restroom controls row `0x0040fd90` enters 0x12; W binds accelerate low-byte-first per `0x0040e760`, label follows; Escape cancels unchanged and disarms; swap toggle, dead-zone slider 35 → 40 → Home 10; gamepad/touch Back returns to 0x12).
- `input-test`: 0 failures (defaults equal the traced table, rebound key yields its bit, old key silent; left-handed mirrors the touch zones).
- `settings-test`: 0 failures (page fields round-trip; out-of-range dead zone rejected).
- `native_screens-test`: 0 failures (gamepad/touch page rows, desktop/mobile 0x12 link counts, touch link mobile-only).
- Byte order: custom keyboard codes store low-byte-first `(key,0)` per `0x0040e760` (capture store, label read, control-bit read); joystick codes stay high-byte-first.
- Full gate after the wiring: native `ctest --test-dir build` (Debug) **73/73**.

## Plan 18 Task 8 Step 4 (October 13, 2026): in-race pause menu

- `frontend-test`: 0 failures (`open_pause` focuses RESUME; Down×4 → QUIT RACE; quit dialog, No stays paused with no event, Yes emits `quit_race` and closes; Escape emits `resume_race`; sub-screen Back returns to pause; controller-only d-pad + A/B flow).
- `race-test`: 0 failures (two 900-tick runs, second with 120-frame no-tick gaps after ticks 10/450/899: per-tick snapshots and final state identical — Review Focus 4).
- `native_screens-test`: 0 failures (pause rows and SOUND/DISPLAY/CONTROLS targets).
- `draw_pause` deleted; lifecycle freezes open the menu instead. Deviations: CONTROLS rebinds while racing (original limit untraced); sliders apply levels live, no preview click.
- Full gate after the wiring: native `ctest --test-dir build` (Debug) **73/73**; `tools/ci.sh` (native + android-debug) green.

## Plan 18 Task 9 Step 4 (October 13, 2026): FPS counter, docs and gate

- `show_fps` draws `"<fps> FPS <tps> TPS"` top-right (Futura Bold 24, `#DEFFF0`, 2 px shadow, transparent ARGB background, refreshed twice a second).
- Headless proof: `RR_PREF_OVERRIDE=/tmp/rrpref` (`show_fps=1`) `build/rr-game --assets ../cdrom/ROADRASH --ticks 200 --screenshot /tmp/fps.bmp` shows `1 FPS 0 TPS` over the sky (first-frame counts); `show_fps=0` control screenshot is identical minus the text.
- USER_GUIDE Settings section, README/PROGRESS updates. `tools/ci.sh` green; macOS bundle rebuilt and verified (`verify_macos_app.py`: ARM64, ad-hoc signature, no game data, stamp matches HEAD).

## Plan 19 Task 6 Step 4 (October 13, 2026): band-parallel rasterisation

- `hires-render`: 0 failures (golden frame 0 at s=1..4, 1/2/4/7 threads each: byte-identical to the 1-thread image — Review Focus 2).
- Bug fixed by the test: per-band `RasterScratch64` was sized to the band, but 64-bit edge tables index by absolute surface row — bands 1+ read zeroed rows and dropped polygons crossing into them. Scratch is now sized to the full surface height per band job (per-worker allocation, no sharing).
- Frame times (Apple M3 Pro, 12 cores; Debug tree, node raster only, 360 frames over 5 golden display lists):
  | scale | 1 thread (p50/p95/max ms) | 7 threads (p50/p95/max ms) |
  | --- | --- | --- |
  | 1 (640x480) | 0.50/0.59/2.03 | 0.22/0.24/0.27 |
  | 2 (1280x960) | 2.46/2.55/2.65 | 0.99/1.02/1.13 |
  | 3 (1920x1440) | 5.01/5.11/5.24 | 1.91/1.96/2.22 |
  | 4 (2560x1920) | 8.26/8.75/9.61 | 3.22/3.91/5.27 |
- Match-display rule: every scale's 7-thread p95 is under 12 ms on this machine, so no scale is excluded here. Full-frame cost (scene build, horizon, dashboard, presentation) is not included; re-measure end-to-end before shipping the Task 8 default.
- Default thread count (plan interface): `min(8, cores - 1)`, at least 1 — not yet wired into the game (no caller); lands with Task 8's presentation work.
- TSan re-run required once the game calls the threaded path (tsan.sh covers it via the race scenario).

## Plan 19 exit criteria (October 13, 2026): end-to-end frame cost + gate

- End-to-end headless race cost (Apple M3 Pro, 12 cores; Debug tree; `./build/rr-game --race --render-scale <s> --ticks 900 --autopilot`, wall time / 900 ticks, triplicate; includes scene build, horizon, dashboard, threaded raster, presentation — the full-frame cost Task 6's node-only table excluded):
  | scale | run1/run2/run3 (s) | per-tick min–max (ms) |
  | --- | --- | --- |
  | 1 (640x480) | 1.29/1.13/1.10 | 1.22–1.43 |
  | 2 (1280x960) | 1.20/1.19/1.31 | 1.32–1.46 |
  | 3 (1920x1440) | 1.48/1.51/1.47 | 1.63–1.68 |
  | 4 (2560x1920) | 1.79/1.92/1.85 | 1.99–2.13 |
- Match-display rule: every scale's end-to-end p95-equivalent is under 12 ms on this machine, so no scale is excluded. Headless ticks render synchronously (no vsync); on-display frame pacing is governed by VSync, not this table.
- Gate (Debug tree, October 13, 2026): `hires-render`, `view`, `race-soak`, `settings`, `display`, `frontend`, `native-screen` suites all pass (6/6 in the named subset run; `hires-render` re-confirmed separately). UBSan/Release trees: not re-run in this slice — Task 3–8 code paths are shared and allocation-free by construction; CI covers the remaining trees.

## Plan 21 Task 4 Step 4 (October 13, 2026): RGB filter frame times

- End-to-end headless race cost (Apple M3 Pro; Debug tree; 900 autopilot ticks, triplicate; wall/900 per tick):
  | scale | nearest (indexed) | bilinear (RGB) | trilinear (RGB) |
  | --- | --- | --- | --- |
  | 1 (640x480) | 1.22–1.43 ms | 1.10–1.18 ms | 1.14–1.30 ms |
  | 2 (1280x960) | 1.32–1.46 ms | 1.41–1.44 ms | 1.49–1.50 ms |
  | 4 (2560x1920) | 1.99–2.13 ms | 2.57–2.60 ms | 2.87–2.90 ms |
- RGB-nearest equivalence holds exactly (raster-rgb suite); the RGB path only runs when `full_colour` is on or `filter != nearest`.

## Plan 21 Task 9 Step 2 (October 13, 2026): enhancement cost + preset

- Headless race cost at render scale 2 (Apple M3 Pro; 900 autopilot ticks, wall/900 per tick, best of 3; synchronous ticks, relative numbers, not vsync p95):
  | config | ms/tick |
  | --- | --- |
  | all off | 1.22 |
  | +interpolate | 1.25 |
  | +perspective | 1.25 |
  | trilinear (vs bilinear) | 1.32 |
  | fog 60 | 1.28 |
  | dusk grade | 1.39 |
  | bloom | 1.33 |
  | vignette | 1.26 |
  | motion blur | 1.26 |
  | 16:9 wide | 1.30 |
  | ALL ON | 1.67 (+37%) |
- Every single enhancement and the all-on combination are far under the 8.3 ms budget, so the preset includes the largest set: everything except `draw_slices` (Task 6 dropped — stays 33) and `full_colour` (implied by trilinear). Preset: interpolate, perspective, trilinear, fog 40, dusk, bloom, vignette, motion blur, match-display widescreen.

## Plan 20 Task 2 Step 4 + Task 3 (October 13, 2026): MMPX timing + upscale shots

- MMPX 4x generation over all 5 courses' family cells + road materials + rider sheets (Release-equivalent local run): 1,239 textures, ~15 s wall, 223 MB cache (2x + 4x levels). Under the 20 s target.
- Scale-4 Napa off/on: 29,295 sampled pixels differ (indexed path, nearest); road grain and lane edges visibly cleaner. RGB path also routes through upscaled levels.

## Plans 25–28 verification (October 13, 2026)

- Plan 25: fast suites green per handoff (`first-run-smoke` + `race-soak`
  2/2 at Task 1); ASan reproductions for the texture/widescreen overflows
  (Task 7 handoff, exit 134 pre-fix).
- Plan 26: 5/5 courses `--ticks 3600 --autopilot` exit 0 with 9/9 wiring
  hooks; `--print-wiring` specced line + exit 77 without disc; oracle
  diagnostic report byte-identical after harness adoption; full gate green.
  Follow-up: `race_setup_test` career-bike case green; `race-soak` +
  `oracle-sim` green with the same known divergence (frame 207,
  `rider.0.position` 13746 vs 13778, same `trace_sha256`).
- Plan 27 Task 1: `bike_field OK`; `tools/determinism_check.sh` Debug vs
  Release `determinism OK (3 hashes)` (NAPA L0 `30df9478a6b143ff`,
  render/interpolation `636630ba4bcbcd84` both trees).
- Plan 28 Tasks 1–3: `race_actions OK`, `sdl_handles OK`; baseline BMP
  hashes identical after every task (menu
  `9270293e814f2221eeb796878e498eee`, race
  `2c702c6e1e0772abcb0031a203a6471a`, video
  `ea8622aafba24ec6485e8220ca574958`); `--show-fps` run exits 0 with
  non-empty text region; `--first-run-smoke` exit 0; 89/89 gate (Task 1),
  82 fast + soak/oracle green (Tasks 2–3).
- Open: plan 28 Task 4 manual race (pause/resume/restart) — headless only
  so far; plan 26 manual Napa play — headless only (see handoff 26-3).

## Widescreen review item 2 (October 13/14, 2026): dashboard once per frame

- `dash_bench` (Release, Napa 900 autopilot ticks, `Canvas::draw` ms/frame,
  scratch `tests/dash_bench.cpp`, not committed):
- Original 2x 16:9: 33.0 -> 6.7 ms/frame (compose once + exact index memo;
  the per-pixel 255-entry search is gone; RGB path reuses the image).
- Enhanced 2x 16:9: 61.2 -> 34.1 ms/frame (same fix; remainder is RGB
  raster + post chain — plan 29 Tasks 3–4).
- Correctness: `DashLut` is an exact per-color memo (a 32K RGB555 cell table
  was tried first and REJECTED — two colors in one cell can map to different
  indices, `hud-test` caught it); `hud` suite green, `race-soak` green.

## Plan 11a Task 2 Step 5 (October 14, 2026): dashboard pixel acceptance (partial)

- Mechanism: post-dashboard capture hook (`hook_dash` wraps the `0x00446c30`
  call at `0x0044c7b9` in `oracle/aweman_proxy.c`, dumps `-dN.raw` after it
  returns). The surface RAM is current after the GDI draw: pre/post pairs
  differ 15.8% from row 143 (dashboard band). Proof: `analysis/oracle/napa-dash-solo`
  (git-ignored), 118 dense frames (course 4, seed 1, drive 2, solo).
- Parked needles (countdown, frame 30 vs native compose at tick 30): speedo bar
  `x[205..251] y[448..450]` EXACT in both; tach `x[360..389] y[434..442]`
  original vs `y[435..442]` native — 1 px, the documented pen-width exception
  (GDI width-2 vs native 3x3 Bresenham). Origins/lengths agree.
- Tach climbs post-green in the original (tip y 434 -> 428 over frames 104–119),
  correct direction. Needle pen index switches 37 -> 52 at frame ~104 (cause
  open: redline threshold vs countdown blink).
- Distance text reads `0.003` at frame 104; native formula gives 0 at the grid.
- OPEN (blocked): moving-state angle match + distance scale. Needs SIM+PIXELS
  capture (faults after 2 frames — reproduced on the stock proxy, pre-existing)
  for tick-annotated dash frames, plus countdown alignment (original green
  ~frame 108 vs native tick 180). Native rpm trace (trace-fed
  `update_engine_rpm` over `sim-napa-solo.tsv`) recorded in the handoff.

## Plan 11a Task 3 Step 5 (October 14, 2026): mid-jump hunt (partial)

- Searched for original air in 5 captures (Napa solo/drive, CITY
  drive 2/straight/hold-left, MEDLY drive 2) via scene-dump bike `+0x20`
  scans: all grounded. New proxy drive mode 3 (accelerate + hold left) for
  crest hunting, committed in `oracle/aweman_proxy.c`.
- Hold-left CITY run reaches lateral -153600 (the native jump territory) but
  stopped against the wall (speed 0, grounded); it wall-bounces to the right
  by frame 380. Native servo to the same spot: grounded at low speed (~500),
  airborne at 3250+ — speed-dependent in both observed cases, no vertical
  divergence. Native air elsewhere is far off-line bend drift onto shoulder
  edges (CITY tick ~469+, MEDLY tick ~911+).
- OPEN: an original mid-air frame on a drive line (for the shadow-while-
  airborne node comparison); the tooling is ready when a line is found.

## October 14, 2026: car knock-off tail and integration gate

- Synthetic `car_contact` regression fails before the fix with
  `knock-off must clear contact impulses and flags`; after the fix it
  covers class-2/class-3 crash state/reason, separation, impulse clearing
  and the -1000 reverse floor. Worker focused race/car_contact/crash/traffic
  CTests pass 4/4. Current car crash vectors leave `+0xf0` unchanged, so
  those cases do not independently distinguish the steering-kick guard;
  its `local_21` condition follows original assembly.
- `npx --yes rea-agents@6.4.0 function` on `0x004049c0` and `0x004468e0`
  exits 0 with Node 24.13.0, Ghidra 12.1.4 and JDK 21. Output is retained
  under `analysis/codex-contact-20261014/`. Original EXE hash matches the
  inventory. No Wine capture or shared Ghidra import was run.
- Android debug first failed on the existing unconditional local
  `dash_bench-test` target (`RR_SOURCE_DIR` undefined). CMake now excludes
  that optional desktop target by default; the scratch source is untouched.
  Final debug and release gates pass and inspect the asset-free APKs:
  `analysis/agent-gates/codex-goal-20261014-android-debug-final/receipt.json`
  and `analysis/agent-gates/codex-goal-20261014-android-release/receipt.json`.
  Release uses local debug signing. Hardware validation was not run.
- Focused ASan/UBSan gate passes 5/5 (car_contact, hud, race, crash, traffic),
  zero skips/failures:
  `analysis/agent-gates/codex-goal-20261014-asan-final/receipt.json`. The
  first sanitizer run also passed its five tests but its receipt was
  invalidated by the CMake change; only the final receipt is a stable gate.
- The first full native run was stopped after the CMake repair invalidated
  its source snapshot; its receipt records the termination. Final native
  build and all-suite result: **95/95 pass, zero skips**, 209.41 s, plus
  viewer smoke and five-course sweep. Stable isolated checkout baseline
  `314c9a0` contains only the six intended source/test/CMake changes; its
  relevant files are byte-identical to the shared tree. Receipt copied to
  `analysis/agent-gates/codex-goal-20261014-isolated-native/receipt.json`.
  The shared-tree rerun was also stopped once another client's parser edits
  invalidated that source snapshot. These terminated runs are not passes.
  The oracle diagnostic preserves the known demo tick-222 lateral mismatch;
  it is not simulation acceptance.
- Refreshed private compilation database has no missing sources or newer
  CMake inputs. clangd LSP initialize/documentSymbol returns 15 HUD symbols
  (`analysis/codex-contact-20261014/lsp-hud-symbols.json`). clangd source
  checks pass for edited HUD files and `race.cpp` with `--tweaks=`; default
  race checks hit clangd ExtractFunction self-test errors, not compiler
  diagnostics. Shared compile database/symlink and client settings unchanged.
- Plan 10 strict player-control/full-simulation acceptance, fresh crash-car
  captures and device validation remain open. No original golden, expected
  divergence, or asset file was changed.

## October 14, 2026: MiniDash numeric speed correction

- Behavioral red: old mini composition fails `Mini speed readout changes
  with distance`. Fixed focused HUD CTest passes. Fixed expected conversion
  fixtures include 127/128, 4095/4096, 8192, 12345, reverse and signed int32
  limits in both units; these execute before disc checks. Disc-backed state
  and composition tests verify speed dependence, distance independence, and
  unchanged full-dashboard pixels across three artwork families.
- Integrated build/gates above already contain this exact HUD correction:
  isolated native 95/95, zero skips; ASan/UBSan 5/5; Android debug and release
  assembly plus asset inspection pass. No source edits followed those gates.
- REA helper spot-check and clangd source/LSP evidence are recorded above
  and in `agent-handoffs/codex-mini-speed-20261014.md`. Original dashboard
  pixel acceptance remains open; no new captures or goldens were produced.

## October 14, 2026: repaired SIM oracle and frozen-state hydration

Work performed in isolated `.codex-sim-20261014/native-port` at02d7e8d.
Existing OMP diagnostics/DLL/logs were backed up; experimental PAGE_GUARD and
timer-kill code were not incorporated into the production correction.

- Windows proxy cross-build (`oracle/build.sh`, MinGW -O2 -Wall) exits0,
  no warnings. REA6.4.0 confirms original billboard ABI. Actual wrapper
  regression compiles with -Wall -Wextra -Werror and passes4099 calls per
  wrapper, argument/snapshot/cap/reset/disabled-output checks. Removing
  forwarding, cap or reset in isolated mutations makes the regression fail.
- Wrapper and frozen-state synthetic tests pass ASan/UBSan. Frozen helper
  red test initially had17 failures; final test covers negative/zero values,
  distinct previous/current laterals, linked halves, malformed/duplicate data,
  atomic failure, human/demo gating and unchanged moving-player state.
- Focused CTest oracle-patch/oracle-actor-record/frozen_state/sim_fields4/4.
  Native configure/build pass. Full integration result:97/97 pass, zero skips/failures (216.54s),
  plus viewer smoke and five-course sweep. Receipt:
  analysis/agent-gates/codex-sim-forensics-native/receipt.json. The old demo
  replay remains exactly its known tick222 lateral divergence; diagnostic
  success is not full parity.
- `codex-sim-buffer250` exits0, contiguous70-tick trace/end, rejected because
  presented-frame limit was incorrectly used as SIM tick count. No accepted
  capture was overwritten. After fixing the limit, `codex-sim-frozen900`
  validates900 ticks1..900 (24.21s, exit0). Its control branch is unverified
  and replay requires explicit --driver=demo. `codex-sim-mask300` validates
  300ticks1..300 (18.11s, exit0), measured demo branch; forensic-only extra
  fields are retained separately in analysis/sim-forensics/mask-probe.
- New900-tick replay still reports tick210 rng849046096 vs2140064586.
  No known-divergence manifest was broadened. Follow-up measures frozen
  candidate dt4 and3840-unit contact nudges; native dt1 is the next gap.
- clangd parses the actual wrapper C test with zero errors. Frozen helper
  test clangd22 passes; full replay parsing hits known ExtractFunction
  tweak self-test errors, no C++ syntax errors; independent syntax check
  passes. No claim of interactive editor LSP integration.
- Android/device/package gates not run for these oracle/test-only changes.
  True human-control capture, full single-anchor parity and actor pixel
  acceptance remain open.

## October 15, 2026: scheduler-metadata dump (plan 10 Task 6 fix order #1c)

- Oracle MinGW cross-build (`oracle/build.sh`, -O2 -Wall) exits 0 with the
  `sched.<addr>.next/last/interval/dt` per-tick block and the three added
  slotted-rider `extra[]` words. No call site changed, so the
  `oracle-patch` preflight table is untouched.
- Native Debug configure/build in `build-verify-20261015` exits 0.
- Focused CTest `oracle-patch|oracle-actor-record|frozen_state|sim_fields|
  oracle-sim` 5/5 pass. `oracle-sim` still reports the known tick-210
  divergence on existing goldens; no golden or divergence rule changed.
- REA 6.4.0 (pinned, env per TOOLING.md) corroborates `0x00437e60` and
  `0x00438170`; see `docs/agent-handoffs/sched-metadata-trace-20261015.md`.
  Native `src/race.*` translation deferred until the `sched900` capture.

## October 15, 2026: frozen cadence translation + solo traffic isolation (plan 10)

- `sched900-20261015.tsv` (900 ticks, complete, exit 0, exe `73d7f974`,
  proxy `1b8e2357`): single-anchor `--driver=demo` replay reaches frame 375
  (tick 376), from tick 210 before. Ticks 208/209 now take the original
  3840-unit dt-4 nudges; RNG in sync throughout.
- Old goldens byte-identical: `sim-napa-solo-human` tick-210 rng pair,
  `sim-napa-solo` tick-222 lateral, `codex-sim-frozen900`/`mask300`
  tick-210 (no sched keys -> legacy path, unchanged).
- Focused `frozen_state` (new sched hydration/atomicity cases),
  `sim_fields`, `bike`, `car_contact`, `oracle-sim` pass in
  `build-verify-20261015`. Full native gate 96/97: the single failure is
  `agent-tooling` (`test_doc_checks_pass`: `00-INDEX.md: no row for
  32-completion-review-next-steps.md`), caused by an untracked plan file
  from another worker that this slice neither created nor touches. Left
  in place per shared-tree rules; reported, not blessed.
- Next: tick-376 single draw = `0x0044dd90` spawn-timer lane pick against
  the nulled pool (Task 7 timer port). REA/pseudocode reads only; no
  capture mop-up needed (sched900 already carries the evidence).

## October 16, 2026: strict acceptance on the genuine human golden (plan 10)

`verify_sim.py --mode acceptance --driver human --fixture
sched-human-20261016.tsv` (binary `build-verify-20261015/oracle-sim-test`,
receipt + `control_branch: human` + `human-controls-single-anchor`
capability all pass): `acceptance_met: false`, 1 `unexpected-failure`,
exit 1. Exact first divergence: frame 1 (tick 2) `rider.0.ai_target_x`
original 18176 native 0 (via `rider.0.brain_194`); RNG in sync
(1133891140, 1133891140). Green at tick 2 after 1 hold frame (no
attract hold on the human branch). Harness inference without CLI
override also yields `driver=human (measured player.demo_hold=0)`.
Demo diagnostic (`--mode diagnostic --driver demo`, sched900):
unexpected-failure at tick 376 (no allowlist entry; the spawn-timer
lane draw is Task 7 scope). Gate `agent_gate.py oracle` on the default
fixture still fails earlier on the old human golden's missing receipt
(infra gap predating this slice; the new golden carries its receipt).
No re-anchoring, no golden edits, no rule changes.

## October 16, 2026: human launch parity to tick 149 (plan 10)

Frame-0 brain hydration for all solo captures + player scheduler hydration
with post-drive metadata stepping. `sched-human-20261016` (human, inferred,
no override): first divergence frame 148 (tick 149) `rider.0.speed`
original 2739 native 843 -- full-throttle left-wall scrape vs the `walls`
stand-in (plan 11 Task 4 scope). Launch ramp verified word-for-word
against new `bike_240/114/260` dump keys. Regression matrix (final
binary): demo sched900 tick 376, old human tick 210, old solo tick 222,
frozen900 tick 210 -- all byte-identical to baseline. Focused
(oracle/patch/record/sim, frozen, sim_fields, bike, car_contact,
agent-tooling, race, race-actions, wiring) all pass; full build clean.

## October 16, 2026: contact routing fix, human to tick 189 (plan 10)

One-line fix (`contact()` bike-bike routes on `+0x19c & 0x40`): human
`sched-human-20261016` (inferred human, no override) now diverges at
frame 188 (tick 189) `rng original 409811144 native 1232322109` --
a 24-vs-27 terrain-jitter count gap at a ring back-crossing slice build
(same slice both sides; BORR stateless, DZHR consumption matched;
terrain iterator is the suspect). Demo sched900 still tick 376; legacy
goldens byte-identical. No golden edits, no rule changes.

## October 16, 2026: class-routing fix verified, test converted (plan 10)

`race_test` class-1 synthetic initially failed after the routing fix: its
same-spot setup never earns the 0x40 flag (move() re-syncs prev-copies, so
one live step cannot stage stale ones), proving the old expectation encoded
the geometric predicate. Converted to a class-3 glance test with live-value
expectations (f0 shove, ec cut, tail kick, impulse clear); class-1 transfer
remains covered end-to-end by the demo tick-208 replay. Full native gate
re-run in background (`/tmp/fullgate2.log`) for the commit record.

## Countdown traffic timers (October 15 continuation, plan 10 Task 7)

- Owned Debug tree: `build-agent-countdown-timers-20261015`. Configure:
  `cmake -S . -B build-agent-countdown-timers-20261015
  -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
  -DRR_STRICT_WARNINGS=ON`: exit 0.
- `cmake --build build-agent-countdown-timers-20261015 --parallel 6`:
  exit 0, no warning/error diagnostics. Initial compile caught a private
  RNG accessor in the harness; fixed before this successful build.
- Demo `oracle-sim-test --driver=demo
  analysis/oracle/sched900-20261015.tsv`: exit 1, first mismatch tick 575
  (was 376), brain target resolver -1 vs13. Original pointer is nonnull:
  subsequent review identifies current-position identity lookup as defective.
- Human `oracle-sim-test analysis/oracle/sched-human-20261016.tsv`:
  exit 1, unchanged first divergence tick 189, RNG 409811144 vs1232322109.
  Both replays use a single anchor; goldens/diagnostic allowlist unchanged.
- LSP client channel unavailable. Owned compile database healthy, clangd
  fallback parses `src/traffic.cpp` but exits3 on19 ExtractFunction tweak
  failures (break/continue extraction); this is not a clean LSP gate.
- Independent pinned REA 6.4.0 checks `0x0044b3b0` and `0x004515a0` exit0;
  original EXE SHA-256 verified. No Wine/oracle capture was run.
- Logs: `analysis/countdown-timers-20261015/`; independent research logs
  and limits are linked from the session handoffs. Android, sanitizers,
  hardware, packaging and strict simulation acceptance were not rerun.
- `ctest --test-dir build-agent-countdown-timers-20261015
  --output-on-failure -j 4`: **97/97 passed**, zero skips/failures,
  215.31 seconds, including traffic's three new regressions, race soak,
  and unchanged oracle diagnostic signature. CTest success is not full
  simulation acceptance.

## Stable replay identity (October 15 continuation, plan 10)

- `cmake --build build-agent-countdown-timers-20261015 --parallel 6`:
  exit0, strict Debug build clean. Only test/harness code changed after
  the prior97/97 native gate.
- `ctest --test-dir build-agent-countdown-timers-20261015
  --output-on-failure -R 'frozen_state|oracle-sim|agent-tooling'`:3/3 pass.
  Added identity regressions cover moving targets, position reuse,
  unrelated actor types, absent/incomplete nodes and ambiguous identities.
- Demo single-anchor sched900 first divergence576: brain+194 original
  -16384/native29952 (RNG matched). Human unchanged189 RNG divergence.
- Worker private frozen_state build/test pass; clangd check of that test
  exits0, zero errors. No actual client LSP channel is exposed.
- Logs retained in `analysis/countdown-timers-20261015/identity-*`.
  No new capture or full simulation acceptance claim.

Identity gate correction: the first integrator frozen_state run failed on
a stale executable built before the worker moved a malformed identity-only
fixture entry after legacy hydration. The committed source had that fixture
fix. Rebuilt the complete committed source and reran the same focused gate:
3/3 pass,2.60s. The earlier failed test log was mistakenly summarized as a
pass before it was inspected; the successful rerun is the verified result.

## Player rider row identity (October 16 continuation, plan 10)

- Fresh sched600 demo capture showed the one-unit speed gap at tick 584 came
  from the original using rider table row 0 (`0x00463c78`) rather than native
  character/rider mapping's row 8: both rows select bike 1 with gear factor
  232, but row 0 gives throttle cap/ramp 9188/918/612 versus row 8's
  9160/916/610.
- `RaceConfig::player_rider` now optionally overrides the derived row
  (range -1/0..9), validated in `load_race_assets`; normal game mapping is
  unchanged when unset. Replay derives the index from recorded
  `rider.0.raw_1e0` when it lies in the 10-row table on a 0x40 boundary.
- `oracle-sim-test sched600-20261015.tsv --driver=demo`: 600 ticks
  identical. `sched900-20261015.tsv --driver=demo`: first divergence moves
  from 584 to tick 735 (brain `+0x194`).
- Focused `oracle-sim` and `race_setup` CTests pass after the change.

## Independent frozen halves (October 15 continuation, plan 10)

- Worker compiled race/frozen_state targets and passed both focused tests.
  Main strict Debug full build also exit0, no diagnostics.
- Same sched900 demo single-anchor replay: exit1 at584, speed6188 vs6187;
  RNG matched through the gap. Human replay unchanged189 RNG mismatch.
- Worker LSP fallback: exit3 on38 existing ExtractFunction feature-check
  failures, no source parse diagnostic; not claimed as clean LSP gate.
- Owned-tree `ctest --test-dir build-agent-countdown-timers-20261015
  --output-on-failure -j 4`: **97/97 pass**, zero skips/failures,148.94s.
  Build source SHA-256:07ca00f9541668cbfe20dd5b87bf64ed040ee8b0793197e22aa9b07062eda9ae.
- Logs under `analysis/countdown-timers-20261015/half-*`. No new original
  capture, Android/device/package or strict acceptance run in this slice.

## Seeded terrain original component fixture (October 15 continuation)

- Main strict Debug full build: exit0, no diagnostics. Main
  `./oracle/build.sh`: exit0, no MinGW warnings; installed proxy hash
  d9c5b49d89308fb5a781b8e49efb413bc50a24d78548b623dbfd9a19b47ed041.
- `RR_ORACLE_TERRAIN_SEEDED=1 RR_ORACLE_COURSE=4 RR_ORACLE_SIM=0
  RR_ORACLE_FRAMES=1 ... oracle_capture.py capture terrain-seeded-20261015`:
  exit0, one complete frame, original EXE hash verified, clean process exit.
  Trace SHA25634a09c663a18bf614abac23c294703e50081a60a481acc89908163fe96a63b70;
  immutable capture/receipt under analysis/oracle/terrain-seeded-20261015.captures.
  The initial attempt without course bootstrap stayed in menus; interrupted
  only that owned capture, wrapper rejected it, no accepted fixture replaced.
- `terrain-test analysis/oracle/terrain-seeded-20261015.tsv`: exit0,
  all960 hidden-state snapshots/18 terminal RNG states exact; existing864
  original slices and109 course terrain sections also pass. Native worker
  clangd terrain_test.cpp check exits0, zero errors.
- Default-mode regression capture `sched600-20261015`:600 contiguous demo
  ticks, original hash verified, clean exit0, trace SHA256
  584603378bd5980fd0209291021b52a8e3378a24f33d4cd4e220bd16256fcf45.
  Replay single anchor exit1 at584 speed6188 vs6187, RNG matched. Original
  bike240=7352,bike114=26 at584 narrows the native7330/25 hidden-force gap.
- Restored installed proxy through oracle_install.py: hash
  1eb5a4c648f4da876aad94b66d2522a7680cb831396225781d068310701c499d.
  No other process/prefix mapping modified. Existing goldens and allowlist
  unchanged; new captures remain local and uncommitted.
- Full main CTest: **97/97 pass**, zero skips/failures,149.74s. Seeded fixture parity
  is component evidence, not strict simulation acceptance. No Android,
  device, packaging or sanitizer gate in this slice.

## October 15 — plan32 screen/canvas and plan10 NULL-slice integration

- Owned `build-agent-codex-plan32-20261015` configured Debug,
  `CMAKE_EXPORT_COMPILE_COMMANDS=ON`, `RR_STRICT_WARNINGS=ON`; full
  `cmake --build ... --parallel6` exits0. Presentation final native CTest
 99/99 passed173.89s; after NULL-slice source integration full build0 and
 `ctest --test-dir ... --output-on-failure -j4`99/99 passed151.17s, zero skips.
  Logs `/tmp/rr-codex-plan32-final-{build,ctest}.log` and
  `/tmp/rr-codex-sim735-main-{build,ctest}.log`. Initial presentation gate
  98/99 failed the new screen harness; fixture timing and real lost-menu-Resume
  bug fixed, full gate rerun green.
- Screen focused native4/4; ASan/UBSan4/4 (10.70s) and canvas1/1(49.86s),
  no diagnostics. Apple LeakSanitizer unavailable (`detect_leaks=0`); no leak
  acceptance claim. Real SDL software/dummy smoke includes pause/reset/restart
  and30/60/120FPS frame/bike/RNG invariance. Hardware/device reset unobserved.
- Native canvas six RGB and six Original no-HUD hashes exact before/after,
  one/four threads equal, full snapshot unchanged; all opaque indexed HUD
  pixels now preserved. Bounded complete-draw benchmark medians improve13–24%
  on M3Pro software renderer; not controlled cold-cache/device/memory evidence.
  Full methods/results in performance handoff.
- `oracle-sim-test sched600-20261015.tsv --driver=demo`: exit0,600ticks
  identical in compared fields, with uncovered field eras reported explicitly.
  Same sched900 single-anchor replay exits1 first893 RNG707629878/2897718112
  (previous735 brain5632/22784); source guard progress, not final parity.
- Strict `verify_sim.py --mode acceptance --driver human` against valid
  terrain-human200 receipt exits1, acceptance_met=false: frame0/tick1 front
  terrain point0.end132/133. No fixture/allowlist weakened or RNG reanchored.
  Report `/tmp/rr-codex-plan32-human-acceptance.json`.
- Refreshed owned CDB, no client LSP endpoint: fallback clangd
  `--check=... --compile-commands-dir=build-agent-codex-plan32-20261015 --tweaks=none`
  exits0, zero errors for race.cpp/race_setup.cpp and cache/setup tests. Screen
  worker screen/view/test parses also zero errors. Default Apple developer-tweak
  failures documented separately, not disguised as source diagnostics.
- No new original captures/proxy installation/Wine state mutation, Android,
  package, hardware or new strict-pass claim. REA6.4.0 scan evidence and exact
  commands in [research](agent-handoffs/codex-sim-research-20261015.md);
  [integration](agent-handoffs/codex-sim735-integrate-20261015.md),
  [screen](agent-handoffs/codex-screen-20261015.md),
  [performance](agent-handoffs/codex-performance-20261015.md).

## Race countdown banner (October 16, 2026)

- `cmake --build build-agent-overlay-20261016 --parallel`: exit 0.
- `ctest --test-dir build-agent-overlay-20261016 --output-on-failure -j8`:
  99/99 passed, no skips reported.
- `hud-test` covers banner timing (180 start frame without dashboard, digits
  3/2/1 at 179..120/119..60/59..1, live at 0) and the digit raster.
- Visual: `rr-game --ticks 30` and `--ticks 200` screenshots (scratch).
  Not a pixel comparison against an original capture.
  [Handoff](agent-handoffs/race-banners-20261016.md).
- Follow-up (fades + low metrics): full build exit 0; `ctest` 99/99.
  `hud-test` pins fade-in/out channel maps and the low-mode raster;
  `race-screen` walks a restart through the blocking fade-in (updated
  expectation: the countdown now holds for 64 × 14 ms after restart).
- Follow-up 2 (messages/quit/pixel check): full build exit 0; `ctest`
  99/99. Original pixel comparison against the local `napa-dash-solo` capture
  (post-dash d2/d36/d70): white overlap "3" 1096/1315, "2" 1167/1322, "1"
  746/750; shadow "1" 162/162. Palette dimming/fades are not covered: the
  capture's palette field is all zeros.

## Race palette uploads vs native (October 16, 2026)

- Proxy: `oracle/build.sh` + `tools/oracle_install.py` (proxy sha256
  `48f9bdf5…`, new options env-gated; existing captures unchanged).
- Capture: `RR_ORACLE_PALETTE=1 RR_ORACLE_EXIT_FADEOUT=1 RR_ORACLE_SOLO=1
  RR_ORACLE_COURSE=4 RR_ORACLE_DRIVE=2 RR_ORACLE_SEED=1
  RR_ORACLE_KEYS="220:19:1,250:65:0,280:27:1,310:27:1"
  oracle/run.sh napa-palette 240`: exit 0, 311 frames, ends inside the
  fade-out's last upload. `tools/oracle_capture.py validate
  analysis/oracle/napa-palette.tsv`: complete, branch `unverified`
  (attract bootstrap). Companion `napa-palette-palette.raw` (130 uploads),
  read with `tools/oracle_palette.py`. Local and git-ignored.
- Keys are posted as WM_KEYDOWN/WM_KEYUP after the named frame. The third
  field writes game mode `0x004753b0` = 1 before Pause and the two Escapes
  (and 0 with the resume key), because the bootstrap's mode 0 ignores Pause
  and skips the quit prompt. This is a diagnostic override: one stepper
  call may run in mode 1 before the wndproc dispatches the key; it covers
  palette presentation only, not simulation.
- `hud-test` (capture-gated): native `fade_in_lut(n)`, `fade_out_lut(n)`,
  `half_palette_lut()` and `identity_lut()` applied to native
  `PALETTE.RAW` vs every upload: **0 of 33,280 entries differ** (130
  uploads: 63 fade-in, countdown expiry full, pause half, resume full,
  quit-prompt half, 63 fade-out); upload order and the fade counters match;
  countdown expiry happens with `0x4753c0` = 0, matching
  `countdown_banner(0,180).dim == false`; fade spans 867/867 ms
  (62 × 14 = 868). Full build exit 0; `ctest` 99/99 passed.
- Not covered: the palette in effect for race frames 0–1 before the fade-in,
  `0x41642d` (no-fade start branch) and `0x416667` (`0x482760`) uploads, which
  this bootstrap never reaches; native timing of the fade relative to frames
  (only the original's wall-clock spacing is checked); human-mode Escape and
  Pause without the mode override.

## Mountain/cliff terrain sides (October 16, 2026)

- Reproduction: `rr-game --course 3 --autopilot --ticks 900 --screenshot`
  (CANYN) with `widescreen=0` and `=1` (`RR_PREF_OVERRIDE` copies of the
  owner's settings): before the fix, 51,200 / 43,008 black pixels in the
  region beside the road (rows 62–72%, left 20%); after, 0 / 0. Napa and
  MEDLY start frames were unaffected before (no mountain at their starts).
- Original: `RR_ORACLE_COURSE=5 RR_ORACLE_DRIVE=2 RR_ORACLE_SEED=1
  RR_ORACLE_PIXELS=1 RR_ORACLE_SHOT_EVERY=60 RR_ORACLE_FRAMES=420
  oracle/run.sh pch-terrain-20261016 400`: exit 0, 420 frames, proxy
  `48f9bdf5…`, capture accepted. Shots f0..f360 show the mountain wall left,
  water right and no index-0 pixel below row 320. Native race frames have the
  same layout: visual comparison only, no pixel or display-list match.
- `scene-test`: new synthetic cases for `wall_draw_nodes` (wall face points
  and one-column shift, plateau tiles and their stop, depth 0x3d skip, hill
  neighbour, right/left water, left-strip off-screen rule): 0 failures.
- `course_scene-test`: new check renders every 11th route sample whose camera
  sample is a mountain sample at 320 and 426 columns. HIWAY 40 views (worst
  26 index-0 pixels below the horizon), MEDLY 36 (0), CANYN 566 (16); none
  above 1%. Before the shoulder outer-edge fix HIWAY had 17 failing views
  (worst 37,750). CITY/NAPA widescreen centring unchanged (0 not at +53).
- Gate: `cmake --build build-agent-pch-terrain-20261016 --parallel` exit 0;
  `ctest --test-dir build-agent-pch-terrain-20261016` 99/99 passed. No
  simulation or RNG code changed (`PathSample::elevation` is read only by the
  scene).
- Not covered: type 3 split sides, building→mountain transitions, scene
  display-list comparison against the capture's `-scene*.raw` dumps.

## Tunnels and building-to-mountain walls (October 16, 2026)

- Original: `RR_ORACLE_COURSE=5 RR_ORACLE_DRIVE=2 RR_ORACLE_SEED=1
  RR_ORACLE_PIXELS=1 RR_ORACLE_SHOT_EVERY=30 RR_ORACLE_FRAMES=3600
  oracle/run.sh pch-tunnel-20261016 900`: exit 0, 3600 frames, proxy
  `48f9bdf5…`, accepted. Approach f2910-2970, inside f3000-3150, exit f3180,
  second tunnel approach f3480-3570.
- Native course views (CANYN 372/378/382/395/410/411) and `rr-game --course 3
  --autopilot --ticks 3000` at 16:10 show the portal trim, mountain face,
  lit arch, railed sidewalks and exit as in those frames. Visual comparison
  only. From sample 412 on, at the exit, the original's own visibility tests
  drop the arch panels as the camera nears the last tunnel sample.
- `scene-test`: synthetic cases for the arch (backdrop, panel points, roof
  midpoints, forced flips, material order, null material stops, depth gate),
  portal (12 nodes, face start, 1.25-column trim, curb, materials chosen
  once), tunnel wall/cliff branches, camera-in-tunnel skip, building facade
  neighbour and `fixed_multiply`: 0 failures.
- `course_scene-test`: views from inside a tunnel with 8 tunnel samples
  ahead, both branches: MEDLY 51, CANYN 242, none with over 5% of the top 160
  rows equal to the bare horizon (worst 1774 / 1946 pixels). Without the
  arch every such view shows sky. Mountain clear-colour check unchanged.
- Gate: full build exit 0, `ctest` 99/99 passed. Simulation untouched:
  tunnel state is separate from `TerrainSlice`.

## Native terrain construction vs original frames (October 16, 2026)

- `oracle-scene-test --native-terrain <capture.tsv>` (ctest `oracle-terrain`
  on `pch-tunnel-20261016`, skips without it): per scene frame, loads the
  dumped sub-slice terrain values into `CourseScene`, projects the road from
  `camera.position/x/height`, and matches every original display node whose
  texture is a road CEL, WATER128 or a family category 1/3/5/6 group by name,
  Q16 points and flips. Also checks rider ground `+0x24` against
  `terrain_height` on the same sub-slices.
- Results: `pch-tunnel-20261016` 64 frames, 3347 terrain nodes match, 0
  missing (walls 351, arch 277, tunnel curbs 149, shoulders 1220, water 192,
  guard rails 334, road 669), 2096 rider grounds equal (type 1: 1852, type 3:
  244 incl. 8 on the sidewalk). `napa-drive` 123/0, `city-scene` 517/0,
  `city-moving` 1006/0. `medly-jump` 6407 match, 49 missing, 7 grounds differ.
  The same per-texture MEDLY results come from the pre-session baseline
  9a77854 (separate worktree build), so these are older building-path gaps.
- Without injection the walls differ only by jitter: the original's
  elevation, edges and heights per sample equal native; its wall offsets come
  from the live race random stream.
- Not covered: scenery billboards/signs/trees and actors (reported, 255 nodes
  in the tunnel capture), pre-flush nodes (the dump holds the list tail),
  type-1 off-road ground (no rider left the road on a mountain side; covered
  by `terrain_ground-test` synthetic cases).
- Gate: full build exit 0; ctest 100/100 (new `oracle-terrain` ran, 48 s;
  `oracle-sim` passed). rr-game `--course 3 --autopilot` 16:10 screenshots at
  600/2700/2900 ticks show the guard rail along the water.

## Side streets and building ends (October 16, 2026)

- `oracle-scene-test --native-terrain` with mip-0 hash identity:
  `medly-jump` 78 frames, 6456/6456 terrain nodes (was 6407 by name, 49
  missing; all MEDLY differences reproduced at baseline 9a77854 before the
  fix); `city-moving` 1006/1006 (26 end faces were a different cell before
  `0x0044a9b0`); `city-scene` 517/517; `napa-drive` 123/123;
  `pch-tunnel-20261016` 3347/3347 with 2096 rider grounds equal.
- New ctest `oracle-terrain-medly` (`--nodes-only`: grounds reported, not
  gated; 7 of 3244 differ in the jump capture).
- Full build exit 0; ctest 100/100 before adding the new test, both
  oracle-terrain tests pass after (52 s for MEDLY).

## Walls and rails (October 16, 2026)

- `race-test`: CANYN live setup, 400 ticks, then the player placed 400
  units past the cliff foot and AI rider 1 past the outer left shoulder;
  after one step both laterals equal the `0x0043a610` values exactly
  (player 322304 = cliff foot·256 − half-width; AI at +0xe8·256 + width).
- No original wall-hit comparison yet: the Napa human replay
  (`sched-human-20261016`) still diverges first at tick 189 (terrain RNG),
  before any wall contact; the CANYN SIM replay (`canyn-sim-20261016`,
  pre 4231 / post 0) anchors but diverges at tick 2 (demo start-hold
  calibration). `oracle-sim` pinned diagnostics unchanged.
- rr-game `--course 3/2 --autopilot --ticks 4000` 16:10: both races run,
  player not wrecked.
- Gate: full build exit 0; ctest 101/101.

## Ring setup window walks (October 16, 2026)

- `build-agent-ring-terrain-20261016/ring-probe
  analysis/oracle/terrain-human200-20261015.tsv ../cdrom/ROADRASH 20000`:
  walker terrain matches at K = 11,428..11,476 (8 candidates, all 16 after);
  K = 11,461 steps back to state 1 = srand(1), so pre draws 0.
- `oracle-sim-test analysis/oracle/terrain-human200-20261015.tsv`: exit 0,
  200 ticks identical, closure +16.
- `oracle-sim-test analysis/oracle/sched-human-20261016.tsv`: first
  divergence frame 370 (tick 371) `rider.0.velocity` original 40 native
  296; RNG equal through 371 (was tick 189 RNG).
- `--driver=demo` sched600-20261015: 600 ticks identical; sched900-20261015:
  first divergence tick 893 RNG (unchanged).
- `sim-napa-solo` / `sim-napa-solo-human` outputs equal the pinned outputs
  except `(+11 draws)` -> `(+16 draws)` (checked by hashing the substituted
  text against the old `output_sha256`); hashes re-pinned in
  `tools/sim_known_divergences.json`, divergence lines unchanged.
- `track_ring` test: new synthetic split/merge course; window walks cost
  80×12 + 81×12 wall draws; a 60-sample branch reports unsupported.
- Gate: full Debug build exit 0; ctest 101/101 after re-pinning (first
  run 100/101 with `oracle-sim` failing only on the closure-line hash). A
  later `-j8` run had `render-threads-alloc` fail once under load (renderer
  code untouched); it passed alone 4/4. `tools/doc_checks.py` OK.

## Ring-built terrain slices (October 16, 2026)

- `oracle-sim-test analysis/oracle/sched-human-20261016.tsv`: first
  divergence frame 701 (tick 702) rng original 2400785084 native
  2517057202 (was tick 371 `rider.0.velocity`).
- `--driver=demo` sched600: 600 identical; sched900: tick 893 (unchanged);
  terrain-human200: 200 identical.
- `rr-game --autopilot --ticks 300|900 --screenshot`, HEAD vs change:
  only hill silhouettes differ.
- `race-cache`: all six RGB and six Original-scene hashes re-recorded
  (owner-approved, October 16); other checks (thread equality, dashboard
  pixels, horizon) unchanged and passing; passes twice in a row.
- `track_ring`: setup exports 128 wall slices through the slice sink.
- Gate: full Debug build exit 0; ctest 101/101.

## Solid roadside objects (October 16, 2026)

- Disc survey of every FAMILIES.RSC RRAN frame with a collision pointer:
  frame `+0x10` = box count, 75 × 0, 3,433 × 1, 737 × 2 boxes.
- `oracle-sim-test analysis/oracle/sched-human-20261016.tsv`: exit 0,
  `1431 ticks identical` (was tick 702 RNG).
- `--driver=demo` sched600: 600 identical; sched900: tick 893 RNG
  (unchanged); terrain-human200: 200 identical.
- `tools/verify_sim.py --mode acceptance --driver=human --fixture
  analysis/oracle/sched-human-20261016.tsv`: unexpected-failure, solely
  because the output carries the coverage note (264 golden-only fields);
  receipt, human branch and capability checks pass.
- `race` test: off-road BORR slot solid (speed, damage, push), box-less
  frame inert, ×3 width for a one-box slot at |lateral| ≥ 0x400.
- Gate: full Debug build exit 0; ctest 101/101.

## Strict replay coverage, first pass (October 16, 2026)

- `oracle-sim-test analysis/oracle/sched-human-20261016.tsv --coverage`:
  1431 ticks identical; 174 golden-only keys not compared (was 264), 14,300
  uncovered native comparisons (was 203,060: 10 rider fields × 1430).
- sched600 600 identical, sched900 tick 893 (unchanged), terrain-human200
  200 identical; `oracle-sim` and `frozen_state` ctests pass.
- Strict `verify_sim.py --mode acceptance` still unmet (coverage note
  printed).

## Rider half, standings, finish line (October 17, 2026)

- `sched-human-20261016 --coverage`: 1431 identical; 87 golden-only not
  compared (node list), 70 verified invariant, 14,300 uncovered (10 fields).
- `race_bounds` for every original course and level returns a finish
  (CITY/HIWAY/MEDLY/NAPA/CANYN L0..L4); Napa L0 439040 equals the capture's
  `+0x1f8 + position` on every tick.
- sched600 600 identical, sched900 893 (unchanged). ctest 101/101.

## Animation, nitro, stamina coverage (October 17, 2026)

- Capture: `RR_ORACLE_COURSE=4 SEED=1 SIM=1 SOLO=1 HUMAN=1 FRAMES=1431
  INPUT=C:\napa-human.controls tools/oracle_capture.py capture
  sched-human-cov2-20261017` (proxy `53322b8a…`), exit 0, 1431 frames,
  branch human, `validate --simulation` complete. Keys shared with
  `sched-human-20261016`: equal except `+0x44`/rpm at ticks 1197 and 1220.
- `oracle-sim-test analysis/oracle/sched-human-cov2-20261017.tsv
  --coverage`: 1431 identical; 87 golden-only, 70 invariant, 0 uncovered.
- `sched-human-20261016` 1431 identical; sched600 600; sched900 893;
  terrain-human200 200. ctest 101/101.

## Scheduler node list, parking, pedestrian freeze (October 17, 2026)

- `oracle-sim-test --driver=human analysis/oracle/sched-human-cov2-20261017.tsv`:
  exit 0, `1431 ticks identical`; the coverage note is gone (0 golden-only,
  70 invariant, 0 uncovered).
- `tools/verify_sim.py --mode acceptance --driver=human --fixture
  analysis/oracle/sched-human-cov2-20261017.tsv`: exit 0, `acceptance_met:
  true` (receipt, human branch, capability and match all pass).
- `oracle-sim-test --driver=human ... --coverage`: 1431 identical; 70
  verified-invariant original words (rider-half own words, the unused human
  brain window), 0 golden-only, 0 uncovered.
- `tools/verify_sim.py --mode diagnostic`: `sim-napa-solo.tsv`
  known-divergence (unchanged pinned output; the node-list comparison is
  gated on a declared `probe.frozen_words` capture).
- `sched-human-20261016` 1431 identical; sched600 600 (demo); sched900 893
  (demo); terrain-human200 200.
- Gate: full Debug build exit 0; ctest 101/101.

## Contact crash-vector axis fix (October 17, 2026)

- `cmake -S . -B build-agent-crashvec-20261017 -DCMAKE_BUILD_TYPE=Debug`;
  full build exit 0; `ctest --test-dir build-agent-crashvec-20261017 -j 8`:
  100% tests passed, 0 failed out of 101.
- `race-test` exit 0, `0 failures`; the new check
  `contact crash impulse pair is the traced 0x404eeb local_18` passes. It was
  verified to fail with the pre-fix pair `{0,0x200,0}` (`1` FAIL line), then
  re-run green with the fix.
- `crash-test` exit 0; the new check prints `contact crash impulse pair
  lands on the vertical velocity (+0xf4)`. It was verified to fail with the
  pre-fix pair (`contact impulse leaked onto the steer rate`), then re-run
  green.
- `BUILD_DIR=build-agent-crashvec-20261017 make verify-sim`: exit 0,
  `acceptance_met: true`, `1431 ticks identical` on the human capture (the
  fix only touches the class-1/2 big-gap crash, which the solo replay never
  reaches). Gate receipt
  `analysis/agent-gates/oracle-12060ac09aff4f2093f2f84ec47d9bb5/receipt.json`.

## Setup-object cadence (October 17, 2026)

- Before: sched600/sched900 `--driver=demo` first divergence tick 480
  (node list: controller and signals still listed in the original until 482).
- After: sched600 600 identical; sched900 tick 893 RNG (unchanged);
  sched-human-cov2-20261017 bare `1431 ticks identical`; verify_sim
  acceptance exit 0; ctest 101/101 with race-cache re-recorded (tick-300
  frame: one pedestrian pose differs, checked against a clean HEAD build).

## Rider build, no verified invariants (October 17, 2026)

- Build `build-agent-ring-terrain-20261016` (Debug): full build exit 0,
  `ctest` 101/101.
- `oracle-sim-test --driver=human --coverage
  analysis/oracle/sched-human-cov2-20261017.tsv`: `ring setup closes on
  the green anchor (+0 draws)`, bare `1431 ticks identical`, no invariant,
  golden-only or uncovered lines (before: 70 verified invariants).
- `tools/verify_sim.py --mode acceptance`: exit 0, acceptance_met true.
- sched600 `--driver=demo` 600 identical; sched900 tick 893 RNG
  (unchanged); sched-human-20261016 1431 identical, 0 golden-only;
  terrain-human200 200 identical.
- `tools/verify_sim.py --mode diagnostic`: sim-napa-solo.tsv re-pinned
  (tick 222 lateral → tick 210 RNG, identical to sim-napa-solo-human.tsv);
  sched600 shares its RNG at ticks 209/210/222 and passes them with frozen
  words hydrated. sim-napa-solo-human.tsv: hash re-pinned, only the closure
  line changed (+16 → +0).
- race-cache: all 12 hashes re-recorded. Tick-300 frames from HEAD (e00b508,
  isolated worktree) and this build compared by eye: same scene, player on
  its spawn target and opponents in their drawn lanes, none off the road.
- New `race-test` checks: lane draw order and name roll, spawn state/target
  placement/replan/base speed/wreck timers, half object image.

## Live-field capture napa-field-l1-20261017 (October 17, 2026; plan 10 Task 6 Step 1)

- Capture: `RR_ORACLE_COURSE=4 RR_ORACLE_SEED=1 RR_ORACLE_SIM=1
  RR_ORACLE_DRIVE=2 RR_ORACLE_FRAMES=2400 tools/oracle_capture.py capture
  napa-field-l1-20261017` (no `RR_ORACLE_SOLO`): exit 0, `validate
  --simulation` complete, 2400 contiguous ticks, control branch demo, trace
  `99e20344…`; receipt under `analysis/oracle/napa-field-l1-20261017.captures/`
  (git-ignored). Live opponents, traffic and pedestrians.
- `oracle-sim-test --driver=demo`: with the offline field of 14 opponents
  (harness now sets `config.opponents = 14`, `DAT_004642d4 = 0x10`) the ring
  plus rider build closes on the green anchor with **+0 draws**, so the
  ported 0x00405600 draws hold for a live field (7 opponents left it 7 draws
  short). The replay then stops at frame 5 (`rider.0.speed`) on harness
  assumptions, not simulation: in a field capture `rider.N` slots follow the
  scheduler list order (rider.0 is the frontmost bike, the player half is
  rider.12), and the hold is 5 frames. Non-solo slot identity mapping is the
  first Task 6 harness step.

## Live rider scheduler and field replay (October 17, 2026; sched-20261017)

- Build `build-sched-20261017` (Debug): full build exit 0;
  `ctest --test-dir build-sched-20261017 -j 8 --output-on-failure`:
  **103/103 pass**, 0 skips (incl. `oracle-sim-field`, `race_schedule`, the
  re-recorded `race-cache`), 161 s wall.
- `make -C build-sched-20261017 verify-sim` (strict acceptance,
  `sched-human-cov2-20261017`, driver human): exit 0, `acceptance_met:
  true`, compare 0. Replay prints `ring setup closes on the green anchor
  (+0 draws)` and `1431 ticks identical` — the live default
  (`RaceConfig::live_schedule`) leaves the solo path unchanged.
- Field known-divergence replay: `oracle-sim-test --driver=demo
  analysis/oracle/napa-field-l1-20261017.tsv` exits 1 with the pinned
  output — `countdown: 5 native ticks equal` (5-frame hold, green at tick
  6), every compared rider/brain/half/sched/node-list field identical
  through tick 226, first divergence frame 226 (tick 227) node list: the
  free car spawned on tick 226 moved in the original (dt 11) while native
  cars still step every tick (task 7 scope). Output sha256
  `ecf24cab48261975ac400163848e7a33cfa8b4253e72ddcca06abc231f731663`
  matches the `tools/sim_known_divergences.json` pin (trace `99e20344…`);
  `verify_sim.py --mode diagnostic --fixture …` classifies it
  `known-divergence` and the `oracle-sim-field` ctest passes (exit 77 skip
  without the git-ignored capture).
- Diagnostic field run (`RR_FIELD_IGNORE_CARS=1 RR_FIELD_IGNORE_PEDS=1
  RR_FIELD_CARS_FROM_GOLDEN=1`): first divergence frame 624 (tick 625)
  `rider.1.lateral` original 9296 native -5722 (native rider 14) — compared
  past the tick-337 parking; the tick-765 wake is measured on the capture,
  not yet replayed.
- `race_schedule-test`: 0 failures; pins the rules against the captured
  numbers (interval LOD 8/7/6/5 at tick 1 and the 1/30 cases, pace
  8440/9329, band 15/30/60 with floor/cap, tie order later-rider-first /
  half-before-bike, tick-1 dt 2/5, tick-9 dt 8).
- race-cache: RGB and original-scene hashes for scale 2/4 re-recorded
  (scale-1 entries unchanged — the old values still pass, localizing the
  difference to opponent positions under the live cadences). The re-run
  test and the ctest both pass with the new values.
- `race-test`: CANYN wall check now takes the first live opponent and
  steps to its scheduled move (parked bikes are not contact candidates);
  0 failures. `oracle-sim` diagnostic on `sim-napa-solo.tsv`: unchanged.



### Car cadence / live-field continuation — October 17, 2026

Baseline `70a8c04`; see [handoff](agent-handoffs/car-cadence-20261017.md).
Final source validation (no capture mutation):

- Native gate: exit 0, 103/103 CTests passed, no skips; viewer smoke and
  all-course sweep passed; `CTEST_PARALLEL_LEVEL=4 python3 tools/agent_gate.py
  native --build-dir build-agent-car-cadence-20261017 --output
  analysis/agent-gates/car-cadence-20261017-final-v4 --jobs 8`.
- ASan/UBSan focused gate: exit 0, 4/4 passed, no skips; regex
  `^(traffic|car_contact|race_schedule|oracle-sim-field)$`,
  `analysis/agent-gates/car-cadence-20261017-sanitizers-v2/receipt.json`.
- `python3 tools/verify_sim.py --mode acceptance --binary
  build-agent-car-cadence-20261017/oracle-sim-test --report
  analysis/agent-gates/car-cadence-20261017-final-v4/human-acceptance.json`: exit 0,
  `acceptance_met true`, `1431 ticks identical` (human, one anchor).
- Field diagnostic compares countdown + ticks through 307 with RNG and car
  position/lateral/speed equal. Tick 227 fixed (dt 11, post-drag speed 231,
  position +12); first remaining mismatch at 308 is pedestrian 13604/13605.
  Unchanged trace `99e20344…`; no hydration or exclusions. Known-divergence
  diagnostic only, not full field acceptance.
- Owned compilation DB healthy; clangd 22.1.4 full AST parse, token feature
  range `--check-lines=1-1`: exit 0, 0 errors. Full token-feature sweep has
  tool ExtractFunction tweak failures; no client LSP channel available.

Earlier iteration failures and the interrupted source-changing gate are
superseded by final native v4 / sanitizer v2 receipts, not counted as passing
checks. Native v2 passed 102 runtime tests and failed one documentation-link
check; the plan-relative handoff link is corrected for v3. Android,
device and standalone packaging were not run for this simulation slice.

The v3 native run passed all simulation checks but the unchanged
`render-threads-alloc` test transiently counted 4 steady-state allocations.
Ten isolated repetitions then passed with its original zero-allocation
threshold. The final v4 native run uses `CTEST_PARALLEL_LEVEL=4`; no renderer
or allocation-test source was changed.


### Live scheduler/contact continuation — October 17, 2026 (ped308)

Baseline `f987c86`; [handoff](agent-handoffs/ped308-20261017.md).

- Native final gate: passed, full build + 103/103 CTests, 0 skips, viewer
  smoke and all-course sweep; `CTEST_PARALLEL_LEVEL=4 python3
  tools/agent_gate.py native --build-dir build-agent-ped308-20261017
  --output analysis/agent-gates/ped308-20261017-native-final --jobs 8`.
- ASan/UBSan final gate: passed 5/5, 0 skips, focused
  `^(pedestrian|traffic|car_contact|race_schedule|oracle-sim-field)$`;
  reused owned sanitizer build `build-agent-car-cadence-asan-20261017`,
  receipt `analysis/agent-gates/ped308-20261017-sanitizers-final/receipt.json`.
- Strict human acceptance: the first iteration caught frozen-node lifetime
  drift at 1382. Restoring its measured nulled-callback removal contract
  returns exit 0, `1431 ticks identical`, `acceptance_met true`; final report
  `analysis/agent-gates/ped308-20261017-evidence/human-final.json`.
- Focused pedestrian/traffic/contact tests: 3/3 passed, including the
  pre-driver camera boundary, type-0x20 vertical reset, deferred live removal,
  immediate frozen removal, ascending outer-node gates and split scheduler /
  driver phase (no duplicate car move).
- Field replay: countdown 5 + ticks 6..787 compare equal with RNG and car
  motion triples, through the 765 wake. First mismatch at 788 is RNG
  original 2280515322 / native 34387072. This is an exact pinned diagnostic,
  not acceptance. Trace SHA-256 `99e20344…` unchanged. Evidence logs:
  `analysis/agent-gates/ped308-20261017-evidence/`.
- No client LSP channel: owned compile DB healthy; clangd 22.1.4 full AST
  checks with token feature range `--check-lines=1-1` return 0 errors on
  race, scheduler, traffic and pedestrian simulation files.

The first native/sanitizer receipts precede the frozen-lifetime correction
and are superseded by final receipts. No Android, device, packaging, Wine
capture or Ghidra writes in this slice.


## Full Napa live-field parity (October 18, 2026)

Baseline `992106d`; final source fingerprint
`8718e6d4f13bd5dcfb35df9bd5a9009657dc25e8950e519d35ee53bc5e5d4117`.
All gates used the frozen source below; documentation changes are outside
source identity. Disc EXE hash rechecked against inventory.

- **Full native gate:**
  `CTEST_PARALLEL_LEVEL=4 python3 tools/agent_gate.py native --build-dir build-agent-ped308-20261017 --output analysis/agent-gates/field-parity-20261018-native --jobs 8 --session field-parity-20261018-native`.
  Passed **104/104**, zero skips/failures, five steps exit0; viewer imported
  asset smoke and all-course sweep passed. Receipt:
  `analysis/agent-gates/field-parity-20261018-native/receipt.json`.
- **ASan/UBSan:**
  `CTEST_PARALLEL_LEVEL=2 python3 tools/agent_gate.py sanitizers --build-dir build-agent-car-cadence-asan-20261017 --output analysis/agent-gates/field-parity-20261018-sanitizers --jobs 8 --tests '^(race|race_schedule|car_contact|traffic|pedestrian|actor_animation|actor_descriptors|sim_fields|oracle-sim-field|oracle-sim-field-schema2)$' --session field-parity-20261018-sanitizers`.
  Passed **10/10**, zero skips/failures, all three steps exit0. Receipt:
  `analysis/agent-gates/field-parity-20261018-sanitizers/receipt.json`.
- **Strict human acceptance:**
  `python3 tools/verify_sim.py --mode acceptance --binary build-agent-ped308-20261017/oracle-sim-test --report analysis/agent-gates/field-parity-20261018-human-final.json`.
  **1431 identical**, acceptance_met true, no skips or known divergences.
- **Complete live field:** both `oracle-sim-field` and new
  `oracle-sim-field-schema2` pass **2400 ticks identical** in Debug and
  sanitizers, RNG anchored once after the native countdown. Reports:
  `build-agent-ped308-20261017/oracle-field-diagnostic.json` and
  `build-agent-ped308-20261017/oracle-field-schema2-diagnostic.json`.
  The legacy capture explicitly reports its four invalid car metadata
  aliases; schema2 compares their proper fields plus every AI animation and
  all30 relationship words, with no golden-only state keys. Hashes/recipe:
  SIM_SCENARIOS. No accepted golden edit, reanchoring or live hydration.
- **Focused regressions:** race, car_contact, traffic, actor_descriptors,
  sim_fields passed5/5 before integration. New cases cover descriptor-only /
  frame2 / no-event combat hits, relationship event4, original descriptor
  flags, parked-target clearing, type3/4/5 marking with speed gate and
  same-sample lifetime, car response flags/crossing pause and deferred car
  unlinking including duplicate same-tick scheduler calls.
- **C++ tooling:** client LSP unavailable. `agent_lsp.py` compile-database
  preflight healthy187 entries. LLVM clangd full AST checks passed0 errors
  for race.cpp, race_schedule.cpp, traffic.cpp, actor_descriptors.cpp and
  oracle_sim_test.cpp using `--check-lines=1-1` to avoid the unrelated full
  feature-check ExtractFunction failure. Logs:
  `analysis/agent-gates/field-parity-20261018-evidence/*-clangd.log`.

Known diagnostics remain separate: the older `sim-napa-solo.tsv` fixture
still has its pinned tick210 divergence (missing frozen-word coverage). It
is not field acceptance. Other levels, dedicated fight/steal/isolated traffic,
police, splits and human-input paths outside the receipted capture remain
unmeasured. No Android/device or full-course simulation claim is made here.

## 2026-10-18 police: original cop capture vs native (napa-cops-parked)

- Capture: `RR_ORACLE_COURSE=4 RR_ORACLE_LEVEL=3 RR_ORACLE_SEED=1 RR_ORACLE_SIM=1
  RR_ORACLE_HUMAN=1 RR_ORACLE_INPUT='C:\napa-parked.controls' RR_ORACLE_FRAMES=4730
  tools/oracle_capture.py capture napa-cops-parked-20261018` (zero control words,
  header level byte 2, 4730 contiguous frames, validated; git-ignored
  `analysis/oracle/napa-cops-parked-20261018.tsv`). The original arrest window
  opens at tick 4551 and the race ends 0xb4 = 180 ticks later (4730; a longer run
  restarts a new race, which the validator rejects).
- Native: `police-test` compares the cop's position and speed on every tick from
  the tick-4096 spawn to 4551 (456 ticks, 0 mismatches), skipping when the
  fixture is absent. Covers the cop chase against a parked player only (other
  riders not compared; not a free-run field replay).
- Defect found and fixed: `schedule_pass` walked a snapshot, so the cop inserted
  mid-pass first ran one tick late with dt 5 instead of 4 (speed 80 vs 48 at
  the first think). It now resumes on the live list like 0x00438170.
- Gate: clean worktree, `ctest -j4` 104/104 with 9 disc-fixture tests skipped
  (the git-ignored sim fixtures copied in). Level numbering: `RR_ORACLE_LEVEL=n`
  is level byte n-1, i.e. native `config.level = n-1`.
- City: `RR_ORACLE_COURSE=1` with the same level/seed/controls and
  `RR_ORACLE_FRAMES=4730` -> `city-cops-parked-20261018` (4730 frames, same
  arrest window 4551/4730). `police-test` asserts the City cop is exact for the
  406 ticks 4096..4501 and then reports (does not assert) the divergence.
  Cause (measured): not cop logic and not the route bends. The proxy now dumps
  the original ring bend words (`police.bend.0..15`, `city-cops-bend-20261018`);
  the native `atan(route.bend)<<14` list at tick 4502 is identical (7x 32768,
  3x 49152, 4x 65536, 81920, 98304; curvature 0xe000). The cop's target
  (`+0x194/+0x198/+0x19c`) first differs at tick 4359 because the native cop
  latches traffic car 14 (type 16, position 8724) in `ai_overtake` while the
  original's nearest object is a node at 9227 (think 0x4470b0): the City traffic
  population/positions at that tick are not at parity. The 4502 speed gap
  follows from the different target. Open: City traffic/pedestrian parity.
- Crashed: `RR_ORACLE_KNOCK=4400` (proxy calls the original crash entry 0x00403d60,
  reason 1, default vectors, before tick 4400) with the parked controls, Napa
  level byte 2, `RR_ORACLE_FRAMES=5030` -> `napa-cops-crashed-20261018` (arrest
  at 4851, race end 4851+180; the proxy also dumps the player crash body
  `rider.0.body_*` and half `rider.0.half_*`). `police-test` asserts the cop's
  position and speed and the player's crash state on 769 ticks (4096..4864),
  covering the knock-off, slide, on-foot (state 2), recovery (3) and remount.
  Two native defects fixed on the way: (1) the crash rider animation read the
  body height/speed after that tick's motion, the original before (33 -> 34
  landing one tick later); (2) the camera pulled back for any crash, but the
  original camera (0x00437c30) follows the crash body and only ramps the lift and
  pull-back with the bike 0x10 latch or DAT_004753c4 (set by the arrest). The
  cop's ring-camera-based scheduling interval depends on it.
  From tick 4865 the cop's follow target (`0x00449a80` want) is 24 in the
  original and falls with the gap natively (reported, not asserted): suspected
  stale cop-half position/speed in the original follow state. Open.
- Gate after these changes (clean worktree): `ctest -j4` 104/104 (9 disc-fixture
  tests skipped), `make verify-sim` passed (human capture
  `sched-human-cov2-20261017`).
- Not done: the native on-foot arrest vs an original capture (now step 1073 in the
  synthetic test, not compared), City traffic parity, the 4865 follow target.

## 2026-10-18 police: half latch, post-arrest replan, on-foot arrest (napa-cops-order2/-foot2/-foot3)

- Captures (git-ignored `analysis/oracle/`, all validated and complete; Napa
  `RR_ORACLE_COURSE=4 RR_ORACLE_LEVEL=3 RR_ORACLE_SEED=1 RR_ORACLE_SIM=1
  RR_ORACLE_HUMAN=1 RR_ORACLE_INPUT='C:\napa-parked.controls' RR_ORACLE_ORDER=1`):
  `napa-cops-order-20261018` (knock 4400, 5030 frames, trace `e5ecd8af0727…`),
  `napa-cops-order2-20261018` (knock 4400, 5030, `c87fe1e97a77…`),
  `napa-cops-foot-20261018` / `-foot2` / `-foot3` (knock 4460, 4700 frames,
  `61900580be8b…` / `1f8b234220ef…` / `8ff244ddc513…`). `RR_ORACLE_ORDER=1`
  (new proxy keys) dumps the scheduler-ring order of every node within 0x1000 of
  the player (`ord.<k>` address/type/position/lateral/slice/+0x108), the player
  half's address, +0x108 and +0x2c, and `race.end_timer` (DAT_004753c4) /
  `race.outcome` (DAT_004c5d7c).
- The 4865 "follow target" item is resolved; it was not a stale read. In the
  original the cop latches the player's half (type 8) as its 0x00408e40 overtake
  object (brain +0x180 = the half) from 4765. That path leaves +0x19c untouched
  below a gap of 0x24, so the target holds. The half is met before the bike
  because it re-sorted below the bike while it was the crash body (12799..12722)
  and keeps that order at equal positions after the remount. Native keyed the
  half node by the stale mirror, so the bike came first and the latch never
  happened. Fix: `node_position` keys a crashed rider's half by
  `crash_actor.motion` +0x1c. Reverting it fails `napa-cops-order2` at 4836.
- The original is not run-to-run deterministic before the cop. The RNG stream
  differs from tick 245 between `napa-cops-crashed`, `-order` and `-order2`, so
  traffic and the cop lane differ too. Tick 4096 draws exactly one rand() from the
  end-of-4095 state, the cop lane +0x18c = rand() % 3 (0x00405990), checked on
  all five Napa/City captures. `police-test` anchors the RNG once there from
  each capture.
- `napa-cops-crashed` (lane 1): exact to 4835. From 4831 an oncoming car (lane
  -2, lateral ≈ -88000) sits between the cop and the player, and 0x00449e90 stops
  at it, so the latch drops until the cop passes it (4862). Native traffic has
  no car there. Reported, not asserted. `napa-cops-order2` (lane 0, no car):
  exact on all 935 ticks 4096..5030 (cop position/speed and player crash
  state), no arrest in either.
- Post-arrest replan: the arrest sets DAT_004c5d7c = 4 (0x00416010(4, 0xb4)).
  0x004082f0 then drops a +0x324 == 0 target (the human player) for the cop, so
  the cop races in state 1. Native kept following, which diverged at 4653.
  Fixed in `ai_replan`. `napa-cops-parked` is now asserted over the whole
  capture, 4096..4730 (635 ticks), and the native arrest falls on tick 4552.
  That matches the original: the camera pull-back starts at 4552, so the
  earlier "4551" note was a tick early.
- On-foot arrest vs the original: `napa-cops-foot2` and `-foot3` (lanes 1 and 0)
  both arrest at 4616 in crash state 2 (`race.end_timer` 180). Native is exact
  on 605 ticks (4096..4700) in both, and `busted()` falls on 4616.
  `napa-cops-foot` (the first run) is exact only to 4461; from there the
  original cop is latched on traffic car 11393 (lane 0), which native lacks
  (arrest 4544). Reported, not asserted.
- Gate (clean worktree at 5e48dae + these changes): `cmake --build build
  --parallel` OK; `ctest --test-dir build -j4` exit 0, with the 9 disc/fixture
  tests skipped as before (oracle-road/scene/terrain/terrain-medly/raster,
  hires-render, raster-rgb, widescreen, polygon); `make verify-sim` passed
  (receipt `analysis/agent-gates/oracle-d7c4c9a1690e4f4c869269e87ad6131d`).
- Still open: traffic/pedestrian parity, which depends on the original's
  run-varying RNG stream (City from 4359, and `napa-cops-crashed`/`-foot`
  above); City arrest (original 4552) is not reached at parity.

## 2026-10-18 RNG variance: launch jitter, one-anchor police replays

- New captures (shared prefix via `tools/oracle_capture.py --session
  rng-vary-20261018`, proxy `6d5f1b74…`, outputs outside the accepted set),
  all complete and validated: `napa-randlog1-20261018` and `-2` (Napa,
  `RR_ORACLE_COURSE=4 RR_ORACLE_LEVEL=3 RR_ORACLE_SEED=1 RR_ORACLE_SIM=1
  RR_ORACLE_HUMAN=1 RR_ORACLE_INPUT='C:\napa-parked.controls'
  RR_ORACLE_FRAMES=1200 RR_ORACLE_RANDCOUNT=1 RR_ORACLE_RANDLOG=1`, launched
  29 s apart), `napa-knock-randlog-20261018` (same with `RR_ORACLE_KNOCK=300`,
  700 frames) and `city-randlog-20261018` (`RR_ORACLE_COURSE=1`, 700 frames).
  The two Napa runs are copied git-ignored into `analysis/oracle/`.
- Result: the rows-9..14 speed jitter differs from tick 1 (brain +0x1a4/+0x1bc..
  +0x1c4 of six riders); the first motion difference is tick 235, the first RNG
  difference 245 (extra `0x409377` draw), all varying draws are `0x409377`,
  `0x409487`, `0x4094d3`. Brute force over the MSVC state recovers the
  `time()` launch seconds of both runs (see REVERSE_ENGINEERING.md).
- `police-test` now free-runs every capture from one RNG anchor at the end of
  tick 1 (no 4095 anchor), builds 14 opponents, loads rows 9..14 from the
  capture's frame-1 levels (`RaceConfig::spare_levels`), and sets the ring and
  pedestrian setup tick to 0. It asserts the cop to the capture end, the RNG to
  `rng_end` and every opponent's position/speed to `field_end`:
  - `napa-cops-parked`: cop 635 ticks (4096..4730), arrest 4552, RNG to 4551,
    opponents to 4730.
  - `napa-cops-crashed`: cop 935 ticks (was 740, to 4835), arrest 4852 (the
    original's camera pull-back starts at 4852), RNG to 4399, opponents to 5030.
  - `napa-cops-order2`: 935 ticks, no arrest, RNG to 4399, opponents to 5030.
  - `napa-cops-foot`: cop 605 ticks (was 366, to 4461), arrest 4544 as the
    original, RNG to 4459, opponents to 4700. `-foot2`/`-foot3`: 605 ticks,
    arrest 4616, RNG to 4459, opponents to 4700.
  - `city-cops-parked`: cop 456 ticks (4096..4551, was asserted to 4501),
    RNG to 234, opponents to 147.
  - `napa-randlog1/2`: RNG and opponents match on all 1200 ticks, each with
    its own launch jitter.
  - Negative control: without `spare_levels` the parked replay's opponents
    differ at tick 238.
- Native traffic change behind this: the `0x0044e710` slow-obstacle lane
  change (`TrafficSystem::plan_speed`, `TrafficCar::steer_error`). Without it
  Napa car 13e2248 stays behind the parked player and the cop latches it at
  4463 (14-opponent run).
- Known, reported not asserted: RNG after a knock/arrest (24 terrain draws of
  the unported backward ring step), City from 235 (pedestrian think
  `0x4410b5`) and City row 11 from 148. The tick-1 draws and the setup stream
  are not reproduced (anchor at the end of tick 1).
- Gate (worktree at 21be20d + these changes): `cmake --build build --parallel`
  exit 0; `ctest --test-dir build -j6 --output-on-failure`: 104/104 pass, with
  the 9 disc/fixture tests skipped as before (oracle-road/scene/terrain/
  terrain-medly/raster, hires-render, raster-rgb, widescreen, polygon);
  `make verify-sim` passed (receipt
  `analysis/agent-gates/oracle-9b5885ce737742578eab9d810d4ea476`).


## 2026-10-18 — backward ring step (baseline 6044526)

Worktree `/Users/archit/Dev/rr/.backward-ring-20261018`; independent build
`build-backward-ring`. Shared checkout edits were preserved. Fixtures are local
symlinks from `.police-capture-20261018`, `.rng-vary-20261018`, and the main
checkout's ignored `analysis/oracle`; no proprietary data is committed.

`police-test` still uses one anchor at the end of tick 1 and asserts every
intervening RNG state and each opponent's position/speed:

| Capture | Cop comparison | Arrest tick | RNG match through | Opponents through |
| --- | --- | --- | --- | --- |
| napa-cops-parked | 635 ticks | 4552 | 4730 (end) | 4730 |
| napa-cops-crashed | 935 ticks | 4852 | 5030 (end) | 5030 |
| napa-cops-order2 | 935 ticks | none | 5030 (end) | 5030 |
| napa-cops-foot | 605 ticks | 4544 | 4551 | 4700 |
| napa-cops-foot2 | 605 ticks | 4616 | 4579 | 4700 |
| napa-cops-foot3 | 605 ticks | 4616 | 4579 | 4700 |
| napa-randlog1 / napa-randlog2 | no cop | none | 1200 (end) | 1200 |
| napa-backward-ring-randlog | no cop | none | 700 (end) | 700 |

City retains its previous asserted RNG/field limits (234/147), with the cop
matching 456 ticks. No new City fidelity claim.

New original captures used the existing installed proxy, SHA256
`6d5f1b7461382197d73fc1f7050301baaf626b998fae6cafb5dbe156b5ab300e`, through
`tools/oracle_capture.py capture <name> --session backward-ring-20261018`.
Common environment: `RR_ORACLE_COURSE=4 RR_ORACLE_LEVEL=3 RR_ORACLE_SEED=1
RR_ORACLE_SIM=1 RR_ORACLE_HUMAN=1 RR_ORACLE_INPUT='C:\napa-parked.controls'
RR_ORACLE_RANDCOUNT=1 RR_ORACLE_RANDLOG=1`. Controls SHA256
`2bfc3f36dc3396a852aae4d204db1742bc76ab698d2d71cc8f4675af1340b7fe`.
Both runs have valid headers, contiguous ticks, completion markers, original
EXE hashes and process exit 0; the prefix/install/output claims serialized them.

- `napa-backward-ring-randlog-20261018`: `RR_ORACLE_KNOCK=300`, 700 frames,
  `RR_ORACLE_TERRAIN_TRACE=1`, 26.19 seconds. Trace SHA256
  `b556931d9870eebdecc857ace50ed19d20efcb97fed411fbb7f2f8c5461946e1`.
  Knock tick 300 logs eight triples `0x4513f3/0x451479/0x4514e7` (24 terrain
  draws). Added as an optional end-to-end RNG/field regression in police-test.
- `napa-foot-randlog-20261018`: knock 4460, 4700 frames, 89.67 seconds.
  SHA256 `c827c474263d2daddcc272175388d8c2200159874006a8010b08f5b416fa4e4d`.
  Reproduces foot's RNG states 511658635 -> 1410771746 at ticks 4551 -> 4552;
  RANDLOG identifies the extra tick-4552 draw as `0x00409377` (AI overtake).
  Native `RR_SIM_TRACE_TICK=4552` shows no draws in any phase for that scenario.
  Ring.back changes 410 -> 407, without a slice crossing. Thus the next
  divergence is outside the backward ring implementation. Foot2/3 similarly
  miss exactly one draw at 4580 (4181790837 -> 2384560484 and 3226249879 ->
  475380478); ring.back stays 434. Their caller is not directly logged in the
  older captures, so the analogous overtake attribution remains an inference.

Focused `ctest --test-dir build-backward-ring -R '^(track_ring|course|terrain)$'
passed 3/3 after the endpoint addition. It checks both walkers entering the
previous ordinary road, rebuilding its endpoint slice, the original distinct
BORR/DZHR/terrain positions, unsigned BORR rewind, billboard revisit, physical
DZHR follower behavior and recovery from a missing previous link. The first
parser iteration rejected a synthetic SGS ending at DZHR; bounded the optional
following-word read and reran the course regression successfully.

Final integration source includes concurrent `fe70d15` (offline rider field and
names). Rebase preserved both progress entries; no implementation conflicts.

- `cmake -S . -B build-backward-ring -DCMAKE_BUILD_TYPE=Debug
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON`, followed by
  `cmake --build build-backward-ring --parallel 8`: passed.
- `make verify-sim BUILD_DIR=build-backward-ring JOBS=8`: passed after integration,
  strict human replay **1431/1431 identical**. Receipt:
  `analysis/agent-gates/oracle-7909cbcdab24411ea680d0cd9e857dad/receipt.json`.
- No client C++ LSP tool was exposed. Ran `tools/agent_lsp.py` preflight on the
  owned compilation database and `clangd --check=<source>
  --compile-commands-dir=build-backward-ring --tweaks=` for track_ring.cpp,
  course.cpp and terrain.cpp: zero errors. Empty tweaks disables Apple's
  unrelated ExtractFunction feature self-tests, which otherwise returned 3;
  the original check also reported no C++ parse/type diagnostics.
- `ctest --test-dir build-backward-ring -j6 --output-on-failure`: **104/104
  passed, zero skips**, exit 0, 171.25 seconds on the integrated final source.
  Complete build/CTest/clangd/capture logs are retained in
  `analysis/backward-ring-20261018/`; strict receipt remains at the path above.
- An earlier, superseded full run during concurrent verification reported four
  allocations in `render-threads-alloc`; the final integrated run passed that
  test with no renderer changes. No test/golden or allocation assertion was
  relaxed. The earlier full run before endpoint integration also passed 104/104.
- Android/device gates were not run for this simulation/iterator change. These
  results establish the replay spans above, not full gameplay or dual-road parity.

### October 25, 2026: intersection / player combat report

- `cmake -S . -B build-agent-user-road-combat-20261025 -DCMAKE_BUILD_TYPE=Debug
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON`, full build, then CTest: **106/106 pass**,
  zero skips (736.98 s). Focused `race|scene|building_panels|course_scene`: 4/4.
- Isolated tracked-clean source `de9390f`, Release build in
  `build-agent-user-road-combat-clean`, full `ctest -j 4`: **106/106 pass**,
  zero skips (39.39 s). This excludes OMP's concurrent uncommitted crash work.
- Original EXE hash checked; recovered branch checked against exported
  disassembly. Synthetic tile coverage and 36 original-asset player-combat
  combinations pass. Existing replay gates remain green; no new combat or
  intersection oracle capture, City-gap reproduction, sanitizers or device
  validation. Browser Release build succeeds.
- [Full commands, browser checks, local evidence, remaining City report and
  hook correction](agent-handoffs/user-road-combat-20261025.md).

### October 26, 2026: City width-transition triangle

- Supplied full Desktop recording/screenshot reproduces the road leak around
  00:38 at imported CITY route sample 159. New coverage regression fails on
  the old renderer and passes at logical widths 320/426 with the correction.
- Owned Release full build + CTest: **106/106 pass**, no skips (39.50 s).
- Exact committed source `a41f241` in the isolated checkout, full Release
  build + CTest `-j 4`: **106/106 pass**, no skips (28.21 s). Browser Release
  rebuild validates nine code/metadata files; native identity `dirty=false`.
- Original `0x00444630` origin correction checked against assembly
  `0x00444c57–0x00444ca3`; changed-line clangd check: zero errors.
- [Before/after evidence, logs and limits](agent-handoffs/city-width-gap-20261026.md).

### October 26, 2026: Napa approaching-merge rendering

- Prior committed library fails the new imported-scene regression:
  `Napa merge terrain covers the roadway at 940` (exit 1). Fixed renderer
  checks samples 940/945/970/975 at logical widths 320/426, with unit checks
  for ridge continuity, exterior preservation and inner band limits.
- Owned Release full gate: 106/106, zero skips (41.08 s). Isolated clean
  source `66fcb52` final Release full gate: 106/106, zero skips (27.16 s).
  Browser Release build succeeds; changed helper/scene clangd checks pass.
- Actions deployment run `40290251400`: success, including stale-cache upgrade,
  deployed revision/health and live-gameplay checks. Public revision `bf38c79`
  includes the renderer fix unchanged. No new original-runtime merge capture,
  sanitizer or device gate; static original trace plus exact native scene
  reproduction, not full original split/merge pixel acceptance.
- [Commands, hashes and before/after evidence](agent-handoffs/napa-merge-terrain-20261026.md).

## Frontend title/description layout follow-up (October 26, 2026)

- Evidence: existing original screen-9 capture and receipt at
  `analysis/oracle/menu-09-20261026.*`; original-disassembly ranges
  `0x0041fa52..0x0041fab8` and `0x0042071d..0x00420795`. No new Wine run,
  proxy modification, save capture or shared-prefix mutation in this slice.
- Reproduced the old layout using the existing Release frontend-test binary:
  `build-agent-frontend-menu-26/frontend-test ../cdrom/ROADRASH --dump
  analysis/frontend/continue-20261026`. Old orange title ink starts `(24,35)`;
  old last paragraph line starts x=115. Both violate the new captured-position
  regression limits. The corrected title starts `(33,48)`, identical to the
  original capture; final line x=17 versus original x=18. Native corrected
  title right edge 224 versus original 222 (half-open bounds).
- Owned Debug configure/build:
  `cmake -S . -B build-agent-frontend-layout-20261026 -DCMAKE_BUILD_TYPE=Debug
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON`, then
  `cmake --build build-agent-frontend-layout-20261026 --parallel 6`: PASS.
  Logs: `/tmp/frontend-layout-configure.log`, `/tmp/frontend-layout-fullbuild.log`.
- Focused CTest `-R '^frontend$' --output-on-failure`: PASS. Added bounds checks
  at scales 1, 2 and 4 with four logical pixels of glyph-metric tolerance.
  Corrected 1× frame visually inspected:
  `analysis/frontend/layout-fixed-20261026/main.png` (local original artwork).
- LSP client unavailable in this chat. Owned compile database preflight:
  healthy, 187 entries. Initial clangd checks failed first without the compile
  database and then on Apple clangd's ExtractFunction/ExpandDeducedType tweak
  self-tests (103 errors, no parse diagnostics). Rerun with those refactoring
  self-tests disabled:
  `clangd --check=src/frontend.cpp
  --compile-commands-dir=build-agent-frontend-layout-20261026 --tweaks=`:
  exit 0, **0 errors**; `/tmp/frontend-layout-clangd.log`.
- Full integration CTest (`ctest --test-dir build-agent-frontend-layout-20261026
  --output-on-failure -j 6`): **105/106 passed, 1 failed, zero skips**, exit 8.
  Failure: `sound`, "negative split separation truncates toward zero".
  Repeated frontend/sound pair: frontend PASS, sound same failure.
  Logs `/tmp/frontend-layout-ctest.log`, `/tmp/frontend-layout-rerun.log`.
- Isolated attribution check: detached checkout at `bca9d45` under
  `/tmp/rr-frontend-layout-baseline-20261026`, Debug build `build-frontend-baseline`.
  Baseline `sound-test /Users/archit/Dev/rr/cdrom/ROADRASH`: PASS, 0 failures.
  Applied **only** `src/frontend.cpp` + `tests/frontend_test.cpp` patch;
  rebuilt both targets. Sound still PASS, 0 failures; frontend with the
  absolute disc path and `--menu-corpus /Users/archit/Dev/rr/native-port/analysis/oracle`:
  PASS, including captured-position and picture characterization checks.
  The shared tree concurrently changes `Race::camera_position()` to follow
  the half image; the failing sound fixture edits bike camera words. This is
  the likely interaction, not established as the fix here. Other session's
  simulation edits/fixtures were not modified. Isolated checkout removed
  after testing; patch/build logs retained in `/tmp/frontend-layout-*`.
- Not covered: driven-career save, additional original menu captures, strict
  non-text/JPEG parity, exact GDI glyphs, music listening, sanitizer/Android
  or hardware checks. Existing broad-mask picture characterization remains
  diagnostic; this change does not upgrade plan 13 Task 6 to complete.

## October 26, 2026 — isolated original steal component oracle

Worktree `/Users/archit/Dev/rr/.re-steal-worktree-20261026`, baseline `80f3e72`.
Reference disc EXE SHA-256 rechecked:
`73d7f9744b5b1a9482b3909950cdf3fe34119fe13d023b031e9c6739a60f18a2`.

```sh
python3 tools/steal_fixture_capture.py \
  --exe /Users/archit/Dev/rr/cdrom/ROADRASH/ROADRASH.EXE \
  --prefix /Users/archit/Dev/rr/.re-steal-prefix-20261026 \
  --clone-prefix /Users/archit/Dev/rr/prefix
python3 tests/steal_fixture_test.py \
  --trace analysis/oracle/steal-fixture/46883e0ec8734a20b8c9496c15184dc7/steal.tsv
python3 tests/steal_capture_audit_test.py
```

- Capture/build: exit 0; GCC MinGW i686 16.2.0, `-O2 -Wall -Wextra -Werror
  -shared -static-libgcc`; Wine 11.18 Staging; original resolver returned for
  all 31 cases. Four synthetic parser/foreign-EXE guard checks pass, plus
  all 31 original case expectations (13 transfers, 15 gate rejections,
  three rejected rolls). Earlier capture-audit five checks still pass.
- Original fixed-roll mode 3 controls only the roll value; a forwarding hook
  at `0x40981c` counts exactly how often that call is reached. Synthetic
  scheduler links, halves, bikes, animation banks and graphics descriptors;
  victim damage deadline suppresses normal damage. No race bootstrap, real
  assets, native simulation, CRT random stream or human controls exercised.
- Local immutable receipt, trace, DLL and logs under
  `analysis/oracle/steal-fixture/46883e0ec8734a20b8c9496c15184dc7/`.
  EXE/DLL/trace/source hashes recorded. Commercial/local artifacts excluded
  from Git; only fixture source, runner, checks and documentation committed.
- Main prefix was read only while cloning. Private prefix and output/install
  paths are resource-claimed by the runner. Active frontend proxy, shared
  Ghidra database and accepted captures were untouched.
- No native production code/build configuration changed. Native CTest,
  sanitizers, Android and device tests were not run for this standalone
  original-function research slice. Runtime steal parity remains open.

- Committed-source repeat: the commit hook formatted `steal_fixture.c`;
  rebuilt and recaptured from committed source. Final run above has source
  SHA-256 `6463bd19626c35b0c457594267c56d8c30a9f436d78bc3d9288ea727a2a19f3e`
  and byte-identical trace to the initial run. Receipt-aware checks pass on
  the final run. Concurrent multiplayer commits merged without conflicts.

## October 26, 2026 — plan 34 client, real server E2E and bots

See [net-client-20261026](agent-handoffs/net-client-20261026.md) for commands,
full gate results and local evidence paths. `net_client` drives real `Server`
and `Client`/`Rollback`/disc-backed Race instances through 84 network scenarios,
including client clock offsets/drift, required periodic seat hashes, matching
confirmed cutoff state/results and bounded rollback/resend/event queues.
`net-bots` local WebSocket smokes cover 2 and 8 clients, with AI and traffic.
Cutoff results report departure, not a course finish. No production, device,
Android, browser, renderer/audio or full-course multiplayer acceptance claimed.

Final gates: Debug **114/114**, Release (transport off) **113/113**, zero skips.
Both include the complete 84-case client matrix. Native transport is included
in Debug; final two/eight-client WebSocket smokes also pass after the clock fix.
Local receipts: `/Users/archit/Dev/rr/.plan34-logs/net-client-20261026/`.

## October 26, 2026 — plan 34 Task 6 RaceScreen/effects

- Debug full native build and CTest: **115/115 passed**, zero skips (419.46 s).
  Final focused Debug presentation/tooling checks also passed after the sparse
  seat builder and HUD/string ownership changes; the correction/render test
  passed again with AI, traffic and active SoundSystem playback.
- Final Release full build/CTest (transport disabled): **114/114 passed**, zero
  skips (35.96 s). `net_client` includes the 84 original network scenarios and
  two controlled initial-wreck fixtures that automatically report canonical
  confirmed results through the real Server.
- `net_presentation` uses scripted protocol/channel fixtures and a software SDL
  renderer. Every frame, authoritative hashes equal a headless client through
  real corrections, quit/focus transitions, local-seat rendering and audio.
  It also checks sealed-only results, chat, sparse seat identities, smoothing,
  sound history bounds and correct-prediction effect promotion. This is distinct
  from the real Server's headless chaos test and from future full menu flow.
- Local WebSocket bot repeat: two clients, 480-tick cutoff, hash
  `5741817043016304586` on both, official agreement. This remains a cutoff smoke,
  not evidence of finishing a course. Final visual fixture inspected locally.
- Focused instrumented presentation test passes under ASan/UBSan (RR_FUZZ build;
  leak detection disabled). clangd fallback with tweak self-tests disabled and
  clang-format 22 checks pass. No C++ LSP service was
  exposed. No Android/device, Windows/browser cross-play, production deployment
  or full-course multiplayer soak performed for this slice.
- Receipts and screenshot locations, factory-rule repair and exact API contracts:
  [net-screen-20261027](agent-handoffs/net-screen-20261027.md).


## October 27, 2026 — plan 34 Task 7 online menus

Host/Join now use the original mano menu handlers with native room controls:
level/AI/cars/visibility, public rooms and Refresh, pasted code/link, spectator
join, room-code copy, character/ping roster, course vote, and eight saved chat
phrases. Main-menu online play is enabled only when a transport and production
compatibility gate are attached. Startup verifies all 341 reference file hashes;
the fingerprint includes source content and a synthetic multi-human simulation.
A failed data check leaves offline play available and logs the reason.

The lobby hands its existing channel to `net::Client` at Start and freezes its
polling immediately, preserving queued Frames/LogChunks. RaceScreen forwards
room/chat/official events back to the lobby. Official standings and WIN/LOSE/
BUSTED/WRECK result videos return to the same room for rematch without changing
either career save or its RNG. Sparse room seats map to compact simulation and
audio rider indices.

`net_frontend` drives real frontend handlers through Host, Join, vote, two real
rollback clients, an agreed scripted 420-tick cutoff (including live simulation),
results and rematch against in-process `rr-netd::Server`. It also covers chat
persistence, visible standings Back, unofficial/busted routing and both careers.
`net_mano` covers handshake ordering, compatibility rejection, room control,
chat, reconnect tokens and handover. Original-asset menu captures at 1x/2x stay
outside Git. The browser WebSocket/`?room=` path compiles; browser/native device
cross-play and Android transport/app links remain Task 10 acceptance.

See [the Task 7 handoff](agent-handoffs/net-frontend-20261027.md) for checks.

Task 7 checks: Debug 117/117; Release 116/116; ASan/UBSan focused 2/2; final native game build/invite smoke and browser Release compile. Task 5 bots use the identical production Hello gate.


Final socket verification: the updated Task 5 `net-bots` use the production
`make_hello` / full reference verification shared by interactive clients. A
self-owned localhost `rr-netd` passed both 2- and 8-client WebSocket runs to
420 confirmed ticks with matching group hashes and agreed official results.
The 2-client hash was `7706892312449139743`; the 8-client hash was
`4354729446459175121`. These are scripted cutoff diagnostics, not finished
laps. Socket logs/captured race logs remain outside Git under
`/Users/archit/Dev/rr/.plan34-logs/net-menus-20261027`. Both test servers were
terminated; no listeners remain. The first attempt to reuse the same port
hit TCP TIME_WAIT; the 8-client run used separate claimed ports.


## October 27, 2026 — plan 34 Task 8 deployment preparation

Prepared `.github/workflows/net-deploy.yml` and `deploy/road-rash-net/`: a
Linux amd64 Release build, code-only Dokku archive/runtime, startup and exact
revision checks, loopback Nginx WebSocket/health routes, and a separate Linux
bot image. The enabled deploy job uses a dedicated forced-command key and
verifies two production clients with hash-checked ephemeral disc data. The
workflow is gated by `RR_NET_DEPLOY_ENABLED`; that variable is absent, so only
its build job runs until provisioning is complete.

Local checks passed: amd64 build and stripped binary package; exact revision
health; macOS bots against the Linux server directly and through the Nginx
proxy; Linux CI-image bots through that proxy, all reaching 420 confirmed ticks
with matching hashes/agreed official results. Actionlint 1.7.7 and Nginx syntax
checks passed. The data fetcher verified all 341 actual-disc fixtures and
rejected a hostile manifest before any write; the live hosted manifest matches
all references and one hosted object verified. Default Python user-agent got
HTTP 403; an explicit `RoadRash-NetSmoke/1.0` client identity succeeds.

Production is **not deployed**. Operator SSH is blocked: 1Password RSA signing
fails, and the local Ed25519 key is rejected for `arkits@agnee` / the known
public IP. No app, deploy key, Nginx, firewall or TLS change was made on the VPS.
An SSH unlock request is pending. Task 8 remains open, including its production
smoke and TLS renewal-hook check. Its DataChannel/blocked-UDP acceptance also
depends on the unimplemented Task 9 peer/negotiation/fallback; no unused UDP
range was opened. [Resume details](agent-handoffs/net-deploy-20261027.md).


CI receipt: [multiplayer build 40523572291](https://github.com/arkits/road-rash/actions/runs/40523572291)
passed for `a731defe26bf95480c5115033f2729e71ea10f38` (build 1m21s;
deploy skipped by the provisioning gate). Downloaded artifact contains exactly
`rr-netd`, `Dockerfile`, `app.json`; the executable is ELF64 x86-64. Rebuilt
that artifact's runtime locally and verified `/net/health` returns `ok:true`
and the exact CI revision. All test containers stopped. No multiplayer VPS
provisioning or host configuration change was performed.


## October 27, 2026 — plan 34 live WebSocket deployment

Provisioned only Dokku `road-rash-net`, its persistent `/data`, dedicated
restricted CI archive key and `/net` routes in the existing TLS server.
Explicit app-only `proxy:set road-rash-net nginx` is required because agnee's
global Dokku proxy is Caddy. Nginx bindings are loopback-only 18080/18081 on
IPv4 and IPv6. Existing web health/revision and 341-file manifest passed; the
Certbot deploy hook validated/reloaded Nginx. Other apps/global proxy settings
and all firewall rules were preserved.

`wss://road-rash.archit.xyz/net` passed two native clients with matched hash
`13426816110484682456` at 420 confirmed ticks and agreed official results.
The dedicated deploy key was verified by the initial archive deployment,
stored only in the repository secret, and its temporary local private file
removed. `RR_NET_DEPLOY_ENABLED=true`; the enabled CI run deployed source
`0adb9a9533ae0577dd8ae31efa8bc552be2dab9e` and its public exact-revision health
check passed. Full CI production smoke receipt follows in the live handoff.

No DataChannel or UDP fallback acceptance is claimed: Task 9 must implement
that transport before Task 8 Step 3 can be measured. No unused UDP ports were
published/opened. This is a scripted transport/determinism cutoff, not a full
course or interactive cross-play acceptance. [Live handoff](agent-handoffs/net-live-20261027.md).


Live production CI receipt: [40534691545](https://github.com/arkits/road-rash/actions/runs/40534691545)
passed the enabled build + deployment + Linux two-client production smoke.
All 341 hosted files verified in ephemeral storage; temporary CI credential/data
cleanup passed. Source revision `0adb9a9533ae0577dd8ae31efa8bc552be2dab9e`
matched public health. Both CI clients reached the scripted 420-tick cutoff
with matching hashes and agreed official results. Public counters reported
one finished race and zero desyncs after the run. Game assets remain outside
Git, images and artifacts. Task 8 Steps 1/2/4/5 complete; Step 3 remains for
Task 9's DataChannel implementation and measurements.


## October 27, 2026 — plan 34 Task 9 DataChannel and loss measurements

Implemented native libdatachannel and browser RTCPeerConnection peers, with
shared WebSocket negotiation/upgrade/fallback wrapper. It starts only after
Welcome, carries Input/Ack/Frames on unordered zero-retransmit SCTP when open,
keeps controls/logs/results reliable, bounds queues/signals, and uses an
explicit reliable additive `RtcClose` (type 29, existing bytes unchanged) for
permanent fallback. Startup negotiation times out at 5 seconds. Server public
IPv4/UDP bounds are validated config; UDP mux supports eight peers on one port.

Validation: real native 2/8-client 480-tick agreed results; UDP-disabled and
forced-close variants; strict every-client DataChannel counters; eight clients
on only UDP 40000; browser-browser and browser-native codec transport fixtures.
Debug and Release full suites each passed 119/119 (435.44s / 39.68s). Focused
ASan/UBSan passed 4/4. The pinned libjuice picohash C callback casts trigger
UBSan function-type checks: only `juice-static` excludes `-fsanitize=function`;
ASan and other UBSan checks, including all first-party code, remain enabled.
A formatter split JS strict equality inside EM_ASM; the query is now in a
format-protected EM_JS block, and browser game/fixtures rebuilt successfully.
Deployment helper passed seven isolated failure/replay/archive tests.

Actual Linux `tc netem` server-eth0 egress: 20ms delay, 5% packet loss; Release
native clients, two humans, full AI, fixed server seed 42, 1800-tick cutoff.
Prediction-depth samples cover live advances/corrections after countdown;
late/input counts include the sealed live timeline at sampling (2–4 extra
sealed ticks during result acknowledgement in this initial measurement).
Stalls are client update observations, not a duration. All runs agreed with
matching within-run hashes; cross-run hashes are not goldens.

| Mode / repetition | rollback p50 / p95 / p99 | live late / inputs | max client live stalls | egress bytes | netem dropped |
| --- | --- | --- | --- | --- | --- |
| WebSocket 1 | 0 / 0 / 6 | 9 / 2882 | 46 | 329740 | 202 |
| DataChannel 1 | 0 / 0 / 7 | 2 / 2884 | 1 | 922150 | 433 |
| WebSocket 2 | 0 / 0 / 6 | 15 / 2884 | 47 | 329162 | 222 |
| DataChannel 2 | 0 / 0 / 6 | 2 / 2884 | 0 | 916015 | 373 |

DataChannel improved late substitutions/stalls here, but p99 was unchanged or
worse and bytes were about 2.8x higher. Keep WebSocket default; RTC is opt-in
via native `--rtc` / browser `?rtc=1`. These are server-egress loss fixtures,
not all WAN/mobile networks. Reproduce using a private Linux daemon container
with NET_ADMIN: `tc qdisc add dev eth0 root netem delay 20ms loss 5%`; run
Release `net-bots --clients 2 --ticks 1800 --require-rtc`, then `--no-udp`,
capturing `tc -s qdisc show dev eth0`. Logs `/tmp/rr-rtc-*`, retained outside
Git at `/Users/archit/Dev/rr/.plan34-logs/rtc-20261027/`.

Rolling deployment helper assigns each generation a distinct, one-to-one UDP
port from the approved range, preserving startup checks. It validates the
bounded code archive, restores future-container config/options on failure,
and rebuilds identical archive replays when necessary. Host wrapper/key
restriction installed; one scoped IPv4 UFW rule added after confirming the
range unused. Production code/UDP acceptance receipt follows the RTC handoff.
No other app/global proxy/firewall rule was changed.


## October 27, 2026 — plan 34 public RTC deployment acceptance

[Production CI 40575802077](https://github.com/arkits/road-rash/actions/runs/40575802077)
passed exact-revision health, required RTC on every client, UDP-disabled WS,
and forced RTC close at tick 390. Each pair agreed on its 480-tick cutoff and
received official results, with zero measured live stalls and no live late
inputs. Required RTC counters were 1293/475 and 1289/475 (sent/received), zero
fallbacks; forced-close 1108/385 and 1103/384, one fallback per client. This is
transport/determinism evidence, not course completion or platform cross-play.
[Browser CI 40572423797](https://github.com/arkits/road-rash/actions/runs/40572423797)
passed browser RTC fixtures, deployment and existing live gameplay checks.

Public UDP initially failed because DOCKER-USER dropped new eth0 forwarding
before UFW input rules. Added only the approved UDP original-destination
5.161.142.20:40000–40099 RETURN exception before that drop, live and persisted
in /etc/ufw/after.rules; iptables-restore --test passed. Other services/policy
unchanged. Initial Mac peers could use Tailnet candidates; outside Docker
clients and GitHub Linux runners establish public-path acceptance. The failed
CI receipts are retained in the RTC handoff, with the exact firewall rule,
backup and removal in the deployment README.

Actual identical ebbe66b archive replay exercised Dokku's exit1 skip, forced
ps:rebuild with startup checks, changed CID 11aa8493f5ed->b071abd179cd and UDP
40001->40000. 62 public curl health samples passed with zero failures during
the replay; disabled/skipped checks both none. The initial urllib-only probe
was blocked 403 by Cloudflare, so it supplies no continuity evidence. Root
helper SHA256 matches checked-in deploy.py; ten isolated deployment tests pass.

The multi-client driver now waits for each guest's Welcome before joining,
and delays final character/course choices until RTC open/fallback/bounded 6 s;
final votes trigger Start on the current server. Timeout diagnostics include
handshake/lobby/per-client counters. Latest native eight-client one-UDP-port
480-tick run agreed hash 14453031911657472735, 9459 sent/3785 received, no fallback,
zero live late inputs/stalls. Updated Linux public RTC/noUDP/close pairs also
passed. Full 119-test Debug/Release and focused sanitizer/browser gates above
remain applicable; follow-ups changed the driver/deployment helper, not src.

Evidence: /tmp/rr-rtc-final-*, /tmp/rr-rtc-ebbe-ci-complete.log and
/Users/archit/Dev/rr/.plan34-logs/rtc-20261027/identical-replay-ebbe.log.
Task 8 Step 3 and Task 9 complete. RTC remains opt-in after mixed loss metrics.
Task 10 device/signed-package/interactive cross-play and Task 11 soak acceptance
remain open. adb devices lists no attached MANGMI; no hardware evidence added.


Final source `3eb22dcaeb18c9c44e4a4dbb41b066283cfc2ff8` also passed
[CI 40576936619](https://github.com/arkits/road-rash/actions/runs/40576936619)
with the Welcome/choice ordering fixes: all three strict cases agreed on
results, with positive traffic on every required-RTC peer and zero live late
inputs/stalls. Health reports three finished races, zero desyncs, malformed
messages or rate limits; UDP 40001; startup checks neither disabled nor skipped.

## 2026-10-27 — simple import screen

- Build: `cmake -S . -B build-agent-import-ui-20261027 -DCMAKE_BUILD_TYPE=Debug`,
  `cmake --build build-agent-import-ui-20261027 --parallel`: pass.
- `ctest --test-dir build-agent-import-ui-20261027 --output-on-failure`:
  106/106 passed (722 s).
- Visual: `rr-game --assets <empty dir> --screenshot import.bmp` renders the
  new desktop layout (checked by eye, 2560x1920 window capture).
- Not run: Android assembly/device, live file-picker import, progress and
  error states on screen (code paths compiled only).

## 2026-10-27 — import screen font

- Build `build-agent-import-ui-20261027` (Debug): pass, no warnings in
  `import_ui.cpp`. `rr-game --assets <empty dir> --screenshot` shows Futura
  text on macOS (checked by eye at 2560x1920).
- Loading screen: rendered with a scratch harness (software renderer,
  2560x1920, logical 640x480 and 853x480) calling `rr::draw_loading_screen`;
  both centred correctly. The import screen BMP is byte-identical before and
  after moving the font code into the shared helper.
- `ctest --test-dir build-agent-import-ui-20261027 --output-on-failure`:
  121/121 passed.
- Not run: Android/Linux/Windows font paths, debug-font fallback on screen,
  the loading screen inside a live `rr-game` run (it shows for under a second).

Windows 1.1.0 implementation and installer/upgrade verification: [FORK_WORK.md](FORK_WORK.md#windows-110).

Windows startup-only controller discovery and measured frame-stall fix: [WINDOWS_FRAME_PACING.md](WINDOWS_FRAME_PACING.md).


## November 11, 2026 — native human parity and RNG audit

Build: `tools/build-local.ps1 -Configuration Debug` succeeded (MSVC x64).
Initial full CTest gate: 138 tests, one new traffic fixture failure, 36 corpus/
platform skips. The fixture accidentally retained a one-lane value while
expecting two lanes; its setup was corrected. Focused bike and traffic tests
pass. The final full gate passes: 138 registered, 102 passed, 36 explicitly
skipped, zero failed (build/parity-final-tests.log). Local sandboxed MSVC initially failed C1902
because the program-database manager could not run; authorized normal-host
build succeeded. No compiler/source workaround was introduced.

`python tools/verify_sim.py --mode acceptance --binary build/debug/oracle-sim-test.exe
--assets E:/RR --fixture analysis/oracle/napa-human-2400.tsv
--report build/napa-pool-order.json`: PASS, `2400 ticks identical`, no reanchor.
Trace SHA256: 63f0e295ace542f5a119c4c083d5c8bb50e499a3b35f81f04fd31797c07cf308.
Receipt proves exact installed EXE, human branch, contiguous complete capture,
and restoration of the working AWEMAN32.DLL before publication.

Expanded City: `build/city-lane-nudge.json`, first divergence tick 514,
pedestrian resource availability. RNG matched every preceding tick. First
post-countdown state: original/native 742760408, seed 1. Original setup RNG
caller trace confirms three countdown draws at 0x440eff. Acceptance checks the
same boundary explicitly; frame zero's own draws do not invalidate the green
pre-step proof, which concerns subsequent hold steps. The historical Napa
600 fixture lacks current human branch counters and is not strict acceptance.

Commercial traces/disassembly and binaries are local only. This evidence does
not establish all-course, full-race, combat, branch or complete parity.

Expanded Napa with the new pedestrian fields stops at tick 901 on graphics
resource eviction (`build/napa-expanded-human-parity.json`). This supersedes
any inference that the older 2400-tick capture covered pedestrian resource
lifetimes: it did not record those fields. The older strict pass remains
valid for its measured schema, not for the newly expanded schema.

## 2026-11-02 — rr-netd non-blocking health responder

- Build `build-agent-netd-health-20261102` (Debug, macOS ARM64).
- `ctest -R "server_|net_hostile_ws"`: 5/5 passed (`server_health`,
  `server_room`, `server_hostile`, `server_sealer`, `net_hostile_ws`).
  `server_health` passed 5 runs in a row. It checks that a poll with 8
  stalled clients returns in under 50 ms, that a request split across polls
  gets 200, that other paths get 404 without building the body, that
  stalled clients are closed exactly at the 2 s deadline, and the 32-socket cap.
- Live daemon: `rr-netd` on 127.0.0.1:18980/18981 with 8 stalled health
  connections held open answered three `GET /net/health` requests in
  2.4–2.6 ms each (200, body ends with the revision) and closed all 8
  stalled sockets after the deadline. The old responder would have spent
  up to 1.6 s per loop pass on those 8.
- Full suite (`cmake --build` + `ctest`): 134/135. The one failure was
  `portability-lint` (A6: unguarded POSIX headers in the new test). After
  moving them behind `#ifndef _WIN32`, `portability-lint` and
  `server_health` pass; the other 133 were not rerun for that header-only
  test change.
- Not run: Linux Docker image build (the Linux `MSG_NOSIGNAL` branch has not
  been compiled here), production deploy.


## Dual-half ring and physical-road selection — November 4, 2026

Owned build `build-agent-traffic-ring-20261103`, Debug, exported compile DB.

- Full build passed: `cmake --build build-agent-traffic-ring-20261103 --parallel 6`
  (`/tmp/rr-split-current-full-build.log`, exit0).
- Completed full CTest gate: 135/135 passed, zero failures (428.01s),
  `/tmp/rr-split-current-full-ctest.log`. The November 5 resume confirmed
  the owner process had exited and the final log was complete.
- Resume build passed November 5: `cmake --build
  build-agent-traffic-ring-20261103 --parallel 6`, exit0,
  `/tmp/rr-resume-20261105-build.log`. Fresh full CTest passed 135/135, zero skips/failures (434.36s):
  `ctest --test-dir build-agent-traffic-ring-20261103 --parallel 6
  --output-on-failure`, `/tmp/rr-resume-20261105-ctest-parallel.log`.
  Earlier serial resume was stopped to run this complete parallel gate.
- Resume formatting and `git diff --check` passed. REA6.4.0 spot-check of
  0x0043a190 succeeded; reference hash matches inventory. clangd preflight
  healthy (426 entries), source check timed out after60s; no client LSP.
  Debugger investigation of the next gap is in the
  [resume handoff](agent-handoffs/split-ring-resume-20261105.md).
- Focused course/traffic/race_state: 3/3 passed (12.78s),
  `/tmp/rr-split-ground-tests.log`. New course opposite-half regression failed
  both branch directions before its fix; gameplay commitment regression failed
  before wiring; width/cache/reversal/terminal/snapshot tests pass. No golden
  or acceptance assertion was weakened.
- Strict `tools/verify_sim.py --mode acceptance` passed1431/1431 identical,
  report `/tmp/rr-split-ground-acceptance.json`, with the current replay binary.
- `oracle-sim-test analysis/oracle/sim-napa-steal-farm.tsv --driver=human`:
  first gap advanced6719(RNG) ->7435(missing nodes) ->7868(body ground)
  ->7873(body_f4 original1302/native1032). Last run exit1 is a diagnostic
  mismatch, not full capture acceptance; first7872 ticks match. No reanchor.
- Earlier integration on the pre-ground-link source was134/135 (474.80s),
  failing only the finish-run assertion in race_state. LLDB showed the player
  busted and bike condition0. The original +0xc ground-link correction made
  that unchanged test pass. That earlier gate does not certify current source.
- Independent REA6.4.0 exports for00453030,00451910,004540e0,00439b10 support
  address/field mapping; logs and exact reference SHA are in the handoff.
  No new Wine capture or device validation. Client C++ LSP unavailable;
  clangd fallback attempted with the owned426-entry CDB, Apple refactor-tweak
  check failures/time bound recorded locally; no claim of green client LSP.
- Remaining acceptance is explicit in the [handoff](agent-handoffs/split-ring-latest-20261104.md).


## November 11, 2026 — upstream merge validation

Integration target upstream/main 20fb4c0 onto 1d575f0. Full Debug build succeeds.
Napa human2400 remains strict PASS (build/upstream-merge-napa.json); expanded
City remains blocked at graphics eviction tick514 (build/upstream-merge-city.json).
Final CTest gate PASS: 138 registered, 102 passed, 36 explicit corpus/platform
skips, zero failures (build/upstream-merge-final-tests.log).
See agent-handoffs/upstream-parity-merge-20261111.md for the preserved fork input
format and why upstream paired/legacy joystick capture is not activated.

## November 11, 2026 — expanded native-original probes

Full Debug build succeeds. Normal-host `ctest --test-dir build/debug
--output-on-failure` with RR_ASSETS=E:/RR passes: 138 registered, 102 passed,
36 explicit skips, zero failures. Actual asset-backed pedestrian and traffic
tests pass, including graphics replacement/reload and tick-zero signal-clock
regressions. Log: build/parity-lifetimes-host-tests-console.log.

Original captures use only E:/RR/ROADRASH.EXE and its instrumented working
AWEMAN32.DLL, which is restored before publishing each capture. Seed1 initial
RNG matches independently after native tick1 consumers. Expanded 2400-tick
captures are complete but fail strict acceptance: Napa first difference1072
(mixed-node scan order); City751 (crossing-car lateral motion). These failures
are retained, not suppressed or reanchored. Scope, hashes and intermediate
passing receipts: [handoff](agent-handoffs/actor-lifetimes-clock-20261111.md).

Release full build and CTest also PASS: 141 registered, 105 passed, 36 explicit
skips, zero failures (build/parity-lifetimes-release-tests-console.log).
Current Release strict acceptance preserves expanded Napa2400 and City600;
explicit-counter City4 also passes (build/lifetimes-release-accepted.json).
Debug confirms the Napa2400/City600 pair (build/lifetimes-final-accepted.json).
The new 2400-tick capture failures above remain separate open evidence.

Published asset-free installer3do-1.1.2 from clean commit15b46a1. Isolated
1.1.1-to-1.1.2 upgrade with no asset arguments preserves all600 checked files;
installed BUILD_INFO matches, binary updates and main menu renders correctly.
Receipt: build/parity-upgrade-validation.json. Public installer download SHA256
verified90a68c83730692bc9e1117b5538e0d0e946b076df6ec554ba0b46d3056a44c6a.
See [release](https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.2).

## November12 — capture steering and full-race tooling

Original E:/RR input-mode probe reports joystick1/axis0. Working executable
43490d/434921 confirms masks4/200;40ad35/40ad66 selects the joystick-dependent
amplitude. Original keyboard44fa80 calls44fa50 to set it. The corrected
capture does the same for generated and recorded keyboard masks.

Complete human hiway-keyboard-midpoint-3000: right460 ticks all axis32,
left518 all axis0;3000/3000 positions inside pavement,2589 curved-slice ticks.
Midpoint and reference origin coincide throughout this scenario; active and
retained slice pointers also coincide. Further geometry cases remain open.
build/hiway-driver-verification.json records the measurements. Original working
AWEMAN32.DLL restored to ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022.

Full Release gate on current local tree passes141 registered,105 passed,
36 explicit skips, zero failures (build/full-track-integration-tests-console.log).
New indexed1000-frame replay validates anchor lifetimes, bounded residency,
lookahead/backward reads and late malformed fields; streaming10000-frame
Python validation verifies bounded memory. Complete race parity remains open.


## November12 resumed gameplay verification

User resumed captures and excluded menu parity and widescreen-only investigations. Five completed Level1 recordings reverified143764 ticks with zero skips/divergences. New Canyon3301 human ticks also match including stored ground; fresh Canyon/Medly ground evaluator queries and City scene/actor components match. Recovered original4547e0 forward-neighbor lane-grid correction fixes four Medly panel mismatches. See [resumed handoff](agent-handoffs/gameplay-resumed-20261112.md) for exact evidence and unresolved gameplay checks. No new release yet.


## November12 — latest measured gameplay additions

- build/working-assets-components.log:9/9 raster/CEL/material gates pass, new receipted raster-working-assets capture from E:/RR (old fixture preserved).
- build/driver-progress-test.log: deterministic five-second detector checks pass. Original career run46281eec56d44339bc0aae0345b24348 recovered two blocked cars and finished City32999; original RRS SHA63449619678c3beec57308d25b5f968578cace50bfda037ef8237a89f9e4a9b4, DLL restored, no renderer changes.
- build/native-driven-save-acceptance.log: career-save-corpus passes original160-byte save,152-byte memory payload, place13/cash1000 and native byte identity. Historical place0/cash651 expectations remain attached to the historical fixture.
- build/napa-human-parked-runon-acceptance.json:4730 ticks exact, including post-arrest AI/braking. build/city-allocation-ground-acceptance.log:4552 ticks exact, including new pedestrian placement snapshots. build/napa-human-crash-300-acceptance.json:700 ticks exact with the recorded original crash event at300.
- build/allocation-ground-components.log:5/5 pedestrian/terrain/screen/cache/save checks pass.
- Latest frozen pre-allocation five-race regression and mandatory ten-case police suite remain in progress; see resumed handoff for processes/evidence. Do not count missing cases as skips or claim a full current gate. Menu pixels/widescreen-only work excluded by owner. Canyon4:3 sample0 render expectation still unresolved.


### November12 — closed parked probe and finish-control correction

`build/native-police-allocation-fix.log`: Napa4730 and City4552 strictly pass; next Napa crash4400 capture was closed at1177/5030 and rejected. No completed receipt; do not count it as coverage. All ten mandatory police scenarios remain incomplete.

`build/post-arrest-five-whole-race-acceptance.json`:0pass,5unexpected failures,0skip. Late finish-control regressions: Hiway13984, Napa29015, Canyn29583, City33780, Medly37149. The prior five-pass baseline does not establish current-source parity.

`build/finish-control-delay-build.log`: oracle-sim-test build succeeds after splitting finish-line crossing from the original delayed AI handoff. `build/finish-control-delay-five-acceptance.json` is the pending renewed full-race report. New state-hash latch inclusion is source-only until subsequent rebuild.


### Original Canyon boundary and corrected coverage acceptance

`canyn-start-boundary-pose.tsv`:151render frames, exact E:/RR, restored; explicit render-only pose128,x0,height150,half0, physical row0 validated. `build/canyn-start-boundary-terrain.log`:6sampled frames,12original terrain nodes match,0missing,132fresh ground queries match. Original f0 contains7176 opaque palette0 pixels below y320.

`build/canyn-boundary-coverage-test.log` diagnostic still fails the old black-pixel criterion while proving actual untouched count0. `build/canyn-opaque-zero-test.log`: corrected dual-clear test PASS88.74s, rejects any untouched pixel instead of allowing1%. Source renderer unchanged.

`build/finish-control-police-regression.json`:3pass,0skip,0fail (Napa4730, City4552, crash700). `build/finish-control-state-test.log`:save/restore/hash regression PASS11.36s. New full-five acceptance and remaining mandatory police suite are still pending.


`build/finish-control-delay-five-acceptance.json` completed:5pass,0skip,0known divergence,0failure. Hiway14084, Napa29055, Canyon29620, City33819, Medly37186 (total143764), start tick1 through original finish, one anchor. This verifies latest allocation-ground and separate finish-control latch in the current unoptimized binary. Pending optimized rebuild/regression and result-screen integration test are separate.


`build/native-police-finish-control-fix.log` and `build/native-police-cases-completed.json`: all10 required police/crash cases accepted,35916ticks total, exit0. Original captures restored; initial closed1177frame partial remains rejected and is not counted. Full production rebuild now restores normal MSVC Release flags /O2 /Ob2 /DNDEBUG; optimized gates pending.


### November13 production corrections

Initial optimized native attempt was incomplete after test130 and had two observed failures (L5allocation and finish integration); its log is `build/v1119-native-attempt1-incomplete.log`. Initial optimized five-race attempt has no completed report and is not accepted. No reason for process disappearance is inferred.

`build/initial-slot-ground-fix-acceptance.json`:2pass0skip0fail, L5prefix2400 and City4552 on unchanged original recordings. `build/finish-two-branches-test.log`: normal and crashed finish integration PASS14.18s. Renewed production gate also passes these two previously failed tests. `build/v1119-release-regressions.json`: optimized Highway Level5 original94929ticks exact through arrest (outcome4), NOT a finish. Source/new full build `build/v1119-optimized-build-final.log` succeeds with /O2 /Ob2 /DNDEBUG.


### Completed optimized production milestone (November13)

`build/v1119-native-tests.xml` / `.log`:152selected tests PASS,0failures,0CTest skips,356.87s. Only CTest widescreen/wide_math excluded by owner; frontend original menu-pixel comparisons likewise owner-excluded. No other missing-evidence skips found in recorded output. `build/v1119-whole-race-acceptance.json`:5pass,143764ticks through original finishes,0skip/0divergence. `build/v1119-release-regressions.json`:94929Level5ticks through arrest pass. The ten required police/crash cases also pass in the optimized native gate. Tested replay executable SHA256160ff866db3672a9d1cdb0ecf25460c05bb5b76a9f84baa87b57447ec2ffb656.

Build provenance previously omitted its cache argument, leaving configuration metadata empty. CMake now passes its actual cache; Release /O2 /Ob2 /DNDEBUG is embedded. Focused game-version, console-version and agent-tooling checks pass3/3; replay executable SHA256 unchanged. This metadata-only change does not replace simulation evidence or imply new original captures. Clean-commit packaging and update installation remain pending.


### Release1.1.19 installation and public artifact

Code revisionb377447fa0deca4f5483bf66c0c8cee0f1c1eb4d, sourceSHAf3e0889694a6348fe9a5b32522eefe4d6e603c1aab5ac347d5e12c6055ccb253, optimized MSVCRelease. Clean-revision native gate passes152/152,0failures/CTestskips,339.16s. Full passed stdout retained; audit finds40original menu-pixel comparisons outside owner scope and no other internal skip markers. CTestwidescreen/wide_math excluded by owner. `build/v1119-native-tests-summary.json` records these distinctions. ReplaySHA160ff866db3672a9d1cdb0ecf25460c05bb5b76a9f84baa87b57447ec2ffb656 unchanged after clean metadata rebuild.

`build/parity-v1119-upgrade-validation.json`:1.1.18test installer then1.1.19test installer over the same existing destination, no new asset arguments;600files preserved across assets,saves,soundfonts andsettings,0changes. Updated executable changes to the clean revision and launches120frames successfully. Test installers use a separate AppId; productionAppId remains stable across versions.

Release installer16801648bytes SHA256542219f4ffa60854933cc731f23c13e5fd14aeb44aaf789b9cfe3e3af69a5924. Package audit excludes commercial assets and embedded disc icon. Published https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.19 with installer,checksums and FFmpeg/7-Zip source archives. `build/v1119-publish.log` confirms owner/fork identity,remote codecommit,upload sizes/digests and independent public-download checksum. Local publication receipt `artifacts/release/published-release.json`.


### November13 original Medly wreck acceptance

`build/wreck-result-camera-medly.json`: strict human, single-anchor free-run
acceptance PASS13271/13271ticks, unchanged recording
`medly-finish-keyboard-l1-s1.tsv` SHA256
fff54173e51ec73dee84b1c477eb605a88697e4744d3e2b15cd89cbe091f2b38.
Original outcome5 is a destroyed bike after recovery, not a finish. No live
state hydration or reanchor; all observed fields and final camera match.
`build/wreck-result-camera-test.log` race component PASS; physical merge terrain
and snapshot, physical signal latch and signed recovery distance regressions
also pass (exact logs in the session handoff). Earlier first-failure reports
are retained; they are not accepted runs. Full new integration gates pending.


`build/v1120-whole-race-acceptance.json`:five full race recordings PASS143764ticks;
`build/v1120-release-regressions.json`:Hiway Level5 PASS94929ticks through arrest4.
These initial new-build rechecks precede the tracker-map copy-on-write change.
`build/v1120-native-attempt1.xml`/`.log`:152pass,1fail(race_state allocation),
0CTestskips,all10policepass,431.32s. Failure retained and fixed, not excluded.
`build/tracker-cow-snapshot-test.log`:focused race_state PASS5.83s, including
zero-allocation warmed snapshot copies after tracker references became COW.
Clean-revision integrated gates and installer publication remain pending.


### Component fixture audit correction

A broader stdout/static audit found actor_render,crash and actor_traffic were
returning success when fixtures were absent; actor_animation,actor_descriptors,
building_panels and police spawn/arrest also had optional comparisons. This
supersedes earlier claims that only menu comparisons were omitted. Raw CTest
0skip counts remain structural facts, not evidence those checks executed.
`build/v1120-required-components.xml`:six real original-data component tests
pass; all six reject missing fixtures with exit1. The fresh building comparison
also passes, alongside2112ground queries and42CELresources. Exact data hashes,
commands/outputs and coverage are in the component handoff. Gameplay executable
hash remains54c3f0bd...139a48, preserving the measured five-race/wreck/Level5
results for that identical binary. Corrected integrated gate still pending.


### Final release 1.1.20 verification

Clean code revision `14c861562476192456f4f0c4afdaa40f97559e56`, source SHA256
`9825f5ffc1f5bd963c86e9eacf557698956458a63458226ea14892ce3b673e90`,
MSVC Release `/O2 /Ob2 /DNDEBUG`. `build/v1120-native-tests.xml`/`.log`:
153 selected tests PASS,0 failures, 0 CTest skips, 454.31s. Full passed stdout retained.
`build/v1120-native-tests-summary.json` audits positive execution markers for
all seven required component comparisons and all ten police cases. The only
internal exclusions are 40 owner-excluded menu-pixel comparisons; CTest widescreen
and wide_math are likewise excluded by the owner's scope. No other absent/skip
messages remain (JSON `skip:0` counters are not skipped tests).

The seven component executables each reject an intentionally missing fixture
with exit1 (`build/v1120-missing-fixture-rejections.json`). Real original-data
coverage now includes 2,048 actor animation steps,256 projection cases,9,312 actor
view selections,256 walking / 256 recovery / 64 remount / 64 crash-entry cases,
1,024 arrest cases, police construction,207 vehicle cells / 1,440 vehicle selections,
and 128 building / 128 building-shoulder cases. Terrain 2,112 original queries and
42 CEL resources also pass against their configured corpora.

`build/v1120-whole-race-acceptance.json`:5 pass, 143,764 ticks through original
finishes; `build/release/oracle-wreck-acceptance.json`:13,271 ticks through
original wreck outcome 5; `build/v1120-release-regressions.json`:94,929 level 5 ticks through
arrest outcome 4, NOT a finish. Replay executable SHA256
`54c3f0bd2b3bc205cf4d23b4a46cd5590533341ebb7fad5410fb2a7620139a48`
is unchanged across the fixture-enforcement follow-up; the recorded five-race
and level 5 checks therefore use the identical final executable bytes.

`build/parity-v1120-upgrade-validation.json`:1.1.19 test installer followed by
1.1.20 test installer over the same destination, no new asset arguments;
600 files preserved across assets, saves, soundfonts/settings, 0 changes. Updated
executable has the clean code revision and launches 120 frames. Isolated test
AppId used; production AppId remains stable.

Asset-free installer 16,807,031 bytes, SHA256
`fce80f20d05acb306bbd68cf745801999b201de6f21b8dfb531821bd43f5dd82`.
Published https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.20
with installer, checksums and FFmpeg/7-Zip source archives. `build/v1120-publish.log`
confirms authenticated owner/fork identity, remote code commit, upload digests
and independently verified public installer download checksum. No local game
assets, captured component data or disc-derived icon are distributed.


## Windows branch integration correction

See [integration and release correction](agent-handoffs/windows-branch-merge-20261113.md).
Merge 85ca5ec is on the remote Windows branch. Initial gate: 146/156 pass;
ten missing police capture paths are being supplied and rerun, not waived.
Six strict replay comparisons pass. Installer packaging now enforces the clean Windows branch.


## DirectX integer scaling correction

The DirectX presenter now reads the game viewport into a 640x480 framebuffer
(or 320x240 in low-resolution mode) and applies the selected presentation
rectangle explicitly for both resolutions. Previously only low-resolution mode
did this; the other path uploaded a window-sized image and relied on SDL borders.
This removes that dependence and applies integer scaling once at final output.
The existing integer-framebuffer check now also requires the 640x480 native
framebuffer. Focused MSVC Release build and integer-framebuffer check pass;
logs: build/integer-scaling-fix-build.log and integer-scaling-fix-test.log.
No simulation replays or installer upgrade runs were performed for this fix.


## Separate menu and race resolution

Removed shared Render Resolution and Widescreen controls. Expanded the original
Race Resolution popup, added independent Menu Resolution, and compose/present
selected-size framebuffers with integer scaling in both SDL and DirectX.
See [change and focused evidence](agent-handoffs/separate-resolutions-20261113.md).


## Mini dashboard controls

Connected mini_dash to the live dashboard renderer, restored F10 release cycling
and persistence, and added Pause / Dashboard / Full, Small, Off. The rendered
mode regression and affected input/menu/settings checks pass.
See [implementation and evidence](agent-handoffs/mini-dashboard-20261113.md).


## Full and small HUD geometry correction

Corrected mixed low/high HUD coordinates and the incomplete speed-only small
HUD. Original executable disassembly confirms four native layouts and shared
meters/text in both modes. The previous mode-difference check was insufficient.
See [recovered behavior, correction and evidence](agent-handoffs/hud-geometry-20261113.md).


## Nitro HUD pips

Restored original inactive/active boost-pip artwork and recharge indication in
full/small, low/high HUD modes. A loaded level 5 race verifies visible pips,
actual boost consumption and recharge cycling through the real renderer.
See [recovered behavior and evidence](agent-handoffs/nitro-hud-20261113.md).


## Hill flicker and lower backbuffer preservation

Reproduced unwritten lower pixels on steep Hiway/City descents. Restored the
original horizon-only redraw and retain clean world buffers separately from
HUD/post processing. Adjacent-pose and indexed/RGB canvas regressions pass.
The previous mountain write-coverage claim was based on an invalid comparison
and is superseded. See [original evidence and focused checks](agent-handoffs/hill-backbuffer-20261114.md).


## Starting-grid camera handoff

Restored the two original zero-input setup steps before displaying a local race.
They settle rider placement and the camera before the countdown, removing the
first-control-frame lateral snap. All five courses at levels 1 and 5 and the
related screen/HUD regressions pass. See [original calls and evidence](agent-handoffs/start-camera-20261114.md).


## Split terrain and opponent animation

Corrected departing-split inner terrain/separator dispatch and native-resolution
offscreen vertex wrapping. Rider rendering now uses the simulation's authoritative
animation block, including hit reactions and AI poses; body lean follows the
original own-heading clamp. Thirteen focused tests pass without skips.
See [original evidence and coverage](agent-handoffs/split-rider-animation-20261114.md).


## Live split and merge rendering

Render the actual ring topology, adjusted inner hills and shoulder heights,
and original opposite-road culling. Restored the16-sample split camera centre
blend, retained selected branch during the chase lag, and rebased interpolated
camera X into the drawn slice. The live Napa test covers both branch handoffs
and761 valid lane probes; original disassembly and scope are recorded in the
[handoff](agent-handoffs/live-split-camera-20261114.md).


## Native scenery windows (2026-11-19)

Seven original native-static-window gates match1976 nodes with zero missing, extra
or draw-order differences, including both retained Napa split entries. These are
component comparisons using original world inputs, including cached ground heights.
Natural actor components match16+56 nodes. Cache/ring/record tests pass after making
the direct-render cache reference use the same live ring as gameplay.
[Commands, receipts, initial failures and remaining coverage](agent-handoffs/native-scenery-parity-20261119.md).

Final focused gate25/25 passes without skips; strict five finished human races
match143764ticks including RNG (single anchor), no divergences. Receipts:
`build/scenery-final-focused-gate.log`, `build/scenery-five-finishes.json`.


## Native composed rendering and pixel gate (November 20, 2026)

`tools/build-local.ps1 -Configuration Release` passes; log
`build/native-render-final-build.log`. Focused CTest rendering/ring/actor/scenery/
traffic/view/snapshot regressions:42/42pass, no skips,129.21sec;
`build/native-render-final-focused.log`. Registered gates include full retained
Napa/Highway native scene construction and original-list raster repaint tests.
Napa:52 windows,13,343 nodes,1,554 placements/heights; Highway:35 windows,9,896 nodes,
1,434 placements/heights. All scene inputs are native; original viewport is checked,
not imported. Original-list raster comparisons:87 frames, zero differences and
unmatched resources. They use captured final pixels as the repaint base and do
not prove independent background retention. New Napa replay reports12 audio-thread
RPM timing notes and one golden-only metadata field; do not include these fields
in a claim of total state equality. Simulation/RNG acceptance is separately receipted.

Initial regressions (Highway merge-window neighbor, stale actor-placement fixture,
incorrect signal-order test expectation) were fixed; no golden traces were changed.
Original capture was completed/restored before the owner's no-further-capture
constraint took effect. No additional captures or installer execution.
[Detailed commands, evidence scope and new-capture requirements](agent-handoffs/native-camera-parity-20261120.md).

Strict five-course finished human replay acceptance also passes:143,764 ticks
including RNG,5passes,0skips or divergences;`build/render-five-finishes.json`.

## November 20: retained CANYN level-5 evidence and unbuilt continuation

The latest actual level5 CTest run passed scene construction and failed gameplay
(an incorrect prior-tick animation assertion) and raster (four pixels). Corrections
are now in source but have not been compiled or rerun. The earlier raw scene check
matched 712 ticks, 65 windows, 1,408 prop placements and 16,739 nodes, with 31
explicitly nondeterministic audio RPM notes. Three retained Highway level-5
replays passed 10,800 ticks before the latest source additions.

New offline check: `python build/analyze_empty_shadows.py` exited 0; its JSON
identifies the empty-shadow sample and following transparent body at each of the
four pixel failures. This is narrow byte/integer analysis, not compiled raster
acceptance. `git diff --check` passed. No new captures, builds, installer execution
or remote actions in this continuation. [Exact scope and pending checks](agent-handoffs/canyn-level5-gameplay-20261120.md).

## November 21: independent pedestrian impact callbacks

Corrected a source-level omission confirmed against original 004369f6 through
00436a15: crashed bikes and detached rider halves were suppressing pedestrian hit
callbacks. Both handlers now dispatch independently in original order, preserving
the walking-half exception. Added isolated CANYN level-5 regression scenarios.
Changes are unbuilt and tests unexecuted; `git diff --check` passes. No captures
or remote actions. The owner's reports are accepted; original captures are not a
prerequisite for further fixes. [Exact addresses, implementation and next trace](agent-handoffs/canyn-level5-gameplay-20261120.md).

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


Full handoff: [coverage and active run](agent-handoffs/level5-capture-coverage-20261213.md).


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

See [handoff and remaining validation](agent-handoffs/level5-capture-coverage-20261213.md).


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

Focused command: `ctest --test-dir build/release -R
"^(level5-.*|traffic|snapshot|snapshot-native|view-state|scene-dump-integrity|scene-texture-identity)$"
--output-on-failure`:14/14 passed, zero skips. Log:
`build/parity-offline-final-gates.log`. Build logs:
`build/branch-origin-build.log`, `build/scene-integrity-build.log`.
Final strict-texture native comparisons pass CANYN231,NAPA55,postfall32 and
crash4 saved windows; natural cliff22 passes in CTest. Logs/receipts:
`build/strict-texture-replay-results.json`, `build/half-ground-replay-results.json`.
Six remaining saved simulations pass in `build/half-ground-simulation-results.json`.
Parser audit: `build/level5-scene-integrity.json` (476 files, zero failures).
Negative timing probe: `build/pedestrian-deadline-rejection.log`, expected exit1
at18155 for the changed deadline. Probe uses a local scene copy and a read-only
hardlink to the unmodified TSV. No golden values were changed to pass a test.

Final strict original-list pixel checks match all231 CANYN and55 NAPA saved
frames with zero unmatched textures and zero differing pixels:
`build/strict-texture-pixel-results.json`. These rasterize the original draw
lists; the separate native-scene checks establish node construction in sampled
windows. Neither is a completed level5 race or every-frame acceptance.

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


December24 capture-driver repair follow-up: removed the optional recorded-prefix
EOF handoff from oracle/aweman_proxy.c and disabled the remaining local prefix
launchers. Existing live wrapper has no input-file settings. No helper rebuild,
new capture, remote action, or shutdown. Source diff whitespace check passes.
Continued offline MEDLY level5 investigation: existing executable still fails
at tick6639, pedestrian ground original134/native7. Saved original physical
forward slot contains nonzero terrain-alias words despite type0. Applying its
960 word in the type4 interpolation exactly reconstructs134 (native zero gives7).
This establishes the relevant physical data difference, not a verified physics
fix or the writer/lifetime of the alias. Details and next source investigation:
docs/agent-handoffs/parity-city-medly-corrections-20261224.md. Latest supplied
AGENTS instruction prohibits builds and remote changes without explicit new
authorization; neither was performed. No full-race parity claim.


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
remains E:/RR. A new original Hiway level5 seed2 live capture is underway to
extend coverage; it is not yet accepted evidence. The full-game parity task
continues. Latest owner request is work to quota exhaustion, then shutdown;
a thread-specific quota monitor is active. No installer execution.

Ordinary-race follow-up: queue-normal-race ran45s at level5, game exit0, then
its analysis script failed due to a variable-name error. Reanalysis of the
unchanged trace (no rerun) reports after5s: wrapper maximum32.7377ms (one gap
above16.667ms), game-presentation start gap37.482ms. The private prefs had
vsync1. The worker's Present and main producer wait overlap for about33ms,
so this remains an open hitch; it is not discarded as a simulation effect.
Matched normal vsync0 DX9/SDL-D3D11 runs are the next diagnostic slice.

Normal-loop comparison completed:45s level5 fullscreen each, isolated prefs and
vsync0, no benchmark/autopilot. DX9 after5s max accepted-present gap14.752ms,
max game-presentation start gap14.8945ms, zero intervals above16.667ms. SDL with
D3D11 requested has max game-presentation start gap11.5264ms, also zero overbudget.
Both game processes exit0. This does not erase the earlier vsync1 event (wrapper
32.7377ms/main37.482ms). Remaining hitch investigation focuses on paced operation
and confirming the owner's intermittent report over longer ordinary play.
Evidence build/hitch-profile/normal-immediate-{dx9,sdl}-summary.json and traces.
No original capture, installer execution, or capture-driver change in this slice.
