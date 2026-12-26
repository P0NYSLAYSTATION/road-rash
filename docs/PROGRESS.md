# Port progress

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


## December 6, 2026 - active level5 parity progress

Fixed signed boost throttle, repeated-hit timing, conditional contact sorting, physical traffic contacts/lanes, pedestrian crossing scans, car-pool placement resets, retained cop target lifetime and discarded-arm backward self-links. Collision frames now resolve from the resident family on first draw. Traffic sprites include collision lift and ground. Snapshot schema7 includes retired cop images, police history and reverse closures.

Focused gate:7/7pass,0skips, including new CANYN level5 cop retirement/respawn snapshot coverage. The stopped diagnostic matches16893ticks. The accepted28218tick active recording matches through24665 and fails24666 on two extra roadside nodes. Raw sparse scenes first fail1054/frame1200; the earlier traffic-height error931 is fixed. Presentation prediction separately differs62. These remain work items, not waived comparisons or completed parity. No captures after the owner's restriction and no installer execution.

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

## November 20, 2026 - native viewport validation

The composed-render checks now use the native race camera, position and physical
half instead of importing the original viewport. All 35 Highway windows and all
seven short Napa windows still match. The Highway camera audit independently
matches all four viewport fields in every retained window. This supersedes the
borrowed-viewport limitation for these specific samples; unsampled frames,
higher-refresh interpolation and other course/level coverage remain open.

Runtime fixes are committed as936dff8 on port/plan33b-windows and published in
installer1.1.33. The native-viewport change is test infrastructure only.
A longer level1 Napa original capture is running with sparse scene dumps.


## November 20, 2026 - native composed Highway rendering

The seeded human Highway recording now matches20710simulation ticks and all35
sampled complete display lists:9896generated nodes (geometry/material/order),
1434prop placements/cached heights. Only the viewport is imported; terrain,
actors and placements come from the native live simulation.

Fixed pedestrian first-draw pose/bounds and split-road membership, split join
coordinate offsets, discarded-branch cache retention, marked section terrain
continuity and ground-query order, street tile counts, reverse DLSR fractions,
and the level-specific finish-surface flag. Snapshot schema4 retains pedestrian
drawn animation, physical raw terrain slots and live side cursors.

Current full Release build passes (build/native-composed-final-build.log).
Expanded focused regressions pass 37/37 without skips. All five strict finished
races pass 143,764 ticks including RNG after the final slot-storage change.
Native-camera parity, unsampled frames and remaining course/level rendering
coverage remain open. No commercial assets/oracle dumps are committed.


## November 14, 2026 — original terrain construction and draw order

Standing owner authorization for builds, commits, pushes and releases throughout
this conversation applies; the preceding permission interpretation was wrong.

The split/dip spill fixes now preserve original branch rise initialization,
physical forward-edge links, inward band limits, shared slice occlusion and
floor/exterior/interior painter order. The full posed Napa route passes both
branches:12,268 frames,50,215 foreground lane probes,zero covered lanes. Seven
original component windows cover all five courses plus the two formerly failing
right split entries; terrain polygons and order match exactly, with fresh ground
queries checked separately. Complete original display-list raster replay also
matches every pixel in four newly captured course scenes. This establishes these
components, not full native race-frame parity.

Drawn actor sample membership, parked/null-slice visibility and original lateral
fence ordering are corrected. The full Release build succeeds. The44-test gate
initially passed43 and caught a stale cache-test buffer read; the corrected cache
test verifies retained world/horizon storage across12 configurations. All five
accepted completed races still match143,764 ticks including RNG, one anchor each.
New original regressions/cache gate is recorded in VERIFICATION. Windows release
milestone follows validation; full race rendering work continues afterward.
Menu pixel parity and widescreen-only issues remain excluded.

[Evidence and next rendering work](agent-handoffs/rendering-work-in-progress-20261114.md).


## November13 — release1.1.19 published

Code commitb377447 is pushed and tagged3do-1.1.19. The clean optimized revision passes152selected native tests with no failures/CTest skips, all five completed Level1 races (143764ticks), the Level5 Highway arrest run (94929ticks), and all ten required police/crash cases. Update18->19 preserves600checked asset/save/soundfont/settings files byte-for-byte and launches successfully. The asset-free installer is published; its public download matches SHA256542219f4ffa60854933cc731f23c13e5fd14aeb44aaf789b9cfe3e3af69a5924. Menu pixels and widescreen-only checks remain owner-excluded. Further higher-level/branch finish combinations remain unmeasured; multiplayer work remains held during gameplay parity completion.

## November13 — initial-slot and finish-result branches

Production gates exposed two additional cases. Unbuilt forward slots have initialized500-unit road edges and150-unit shoulders, so allocation-time hill interpolation now uses that original template. The original crashed-finish branch starts the result without waiting for the uncrashed braking threshold; normal and crashed finish integration checks now pass separately. Optimized strict Level5 Highway matches94929ticks through arrest. Renewed optimized native gate passes152selected tests with zero failures/CTest skips, and all five finish recordings match143764ticks. Earlier interrupted gates remain incomplete evidence; new complete reports supersede them. Installer/update/release work follows this verified milestone.

## November12 — stationary probes and finish-control regression

The user closed the zero-input Napa police/crash capture at1177/5030 ticks; the rider was intentionally parked and the crash was scheduled for4400. That incomplete trace was rejected. The runner now explicitly announces the zero-input policy and duration before capture. This was separate from the earlier City driving run that bypassed two cars and finished.

The post-arrest regression failed all five completed Level1 recordings late in the race. The new control predicate had incorrectly treated the finish-line latch as the original global outcome. Original00434853..00434874 keeps steering active while braking until speed<300, then starts the outcome; AI starts on the next think. A separate finish-control latch now implements that timing. Build passed; renewed headless five-race verification passes all143764 ticks, including latest allocation-ground and finish-control changes. The optimized production build and native result-screen timing remain to verify.

## November12 — driver recovery and required gameplay evidence

The original recording driver now detects300 ticks (five seconds) without a sample of progress and uses ordinary braking/steering/throttle to bypass an obstruction. A real Big Game City run recovered from two cars and reached the finish at32999; original Save As produced a160-byte RRS equal to its captured152-byte payload. Native save-byte/memory checks pass. No menu pixels were compared.

Fresh original component fixtures now load DATA relative to the exact E:/RR working installation, rejecting missing files. All nine raster/material/CEL checks pass. Original4547e0 forward-neighbor lane-grid rules fix four Medly road panels;4764 terrain nodes and2803 ground queries match. Five completed Level1 race recordings previously match143764 ticks; regression after latest simulation edits remains in progress.

Mandatory police/crash gates replace absent historical partial fixtures. They exposed and measured original result-delay AI control and throttle-to-brake rules, plus original pedestrian allocation-ground initialization before previous-placement copying. Napa4730 ticks through the post-arrest delay, City4552 ticks through arrest and explicit crash300/700 ticks now match. All ten required police/crash scenarios now pass35916 exact ticks. Production optimized rebuild and integration acceptance remain pending; no release-completion claim. Original-resolution Canyon sample0 was measured: the original also draws7176 opaque black pixels; corrected dual-clear coverage passes with zero unwritten pixels. Menu and widescreen-only investigations are excluded by owner.


## November 12, 2026 — native Windows text and required evidence checks

Native Windows text now draws through GDI memory DIBs, with direct RGB565 menu
blending and native DrawTextEx layout. Existing Windows probes match all9,856
disc glyphs/advances in each format, all672 system glyphs/advances in each format,
196,608 blend samples,292 line-height measurements,7 string extents and6 wrapped
rectangles. The trailing-space layout mismatch and black HUD transparency are
fixed. The ten-check offline component gate passes; the synthetic tooling suite
passes27 tests with zero skips. These are component results, not a full native
acceptance gate or a new completed-race claim.

Windows deployment contracts run instead of skipping. Native capture contracts
replace the two skipped Wine-only tooling cases. Original actor comparisons now
require actual frame/node coverage, and Medly terrain acceptance includes rider
grounds. Fresh scene/moving/terrain and frontend/save captures can be configured
without impersonating old filenames. Required missing frontend/driven-save
evidence now fails acceptance explicitly; those captures remain outstanding.
No game or recorded simulation replay has run since the owner's PC-use pause.
The native frontend helper and initial script are prepared but have not run.
See [current handoff](agent-handoffs/skip-removal-20261112.md).

## November 12, 2026 — higher-level coverage underway

Release [1.1.18](https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.18) is published from clean commit `720b591`. The public installer checksum is verified; the isolated 1.1.17-to-1.1.18 update preserves 600 checked assets, settings and saves, and the installed SDL menu smoke passes. A new Hiway Level 5 human prefix matches all 2,400 ticks from one RNG anchor. Three additional completed collision/split prefixes also pass strict replay (Hiway 6,500, City 1,300, Napa 1,310 ticks). The Level 5 full original capture is still running; no full higher-level result is claimed.

The next diagnostic capture measures pedestrian allocation ground height and its previous-position copy. The helper and replay comparison are extended; simulation behavior is unchanged pending that measurement. Longer replay deadlines are now configurable, while timeout remains a strict failure. See [handoff](agent-handoffs/parity-higher-levels-20261112.md).

## November 12, 2026 — all five completed human recordings

Direct free-running replays from a single RNG anchor match Hiway L1/seed1 (14,084 ticks), Napa L1/seed1 (29,055), Canyn L1/seed1 (29,620), City L1/seed1 (33,819), and Medly L1/seed2 (37,186). City also compares all19 previously uncovered police identity/cycle/bend words. Strict five-race receipt and four prefix regressions pass; the final MSVC Release/SDL native gate passes104 tests with35 explicit skips and2 unavailable Direct3D exclusions (38.22s). Checkpoint1.1.18 packaging follows. These are the measured level/seed/input scenarios; other levels, branch choices and unexercised behavior remain unverified. Multiplayer stays held.
[Evidence](agent-handoffs/parity-resource-lookup-20261112.md).

## November 12, 2026 — Canyn whole-race parity

Canyn L1/seed1 passes all29,620 ticks including RNG on its completed human recording. Hiway14,084 and Napa29,055 remain exact. A marked crossing car now receives its final physics move; pedestrian pool returns follow linked-list order. The completed Medly L1/seed2 recording matches20,645 ticks before a resource-availability gap; City matches18,307 before a similar gap. All five tracks now have finished original recordings. Strict whole-race and four prefix gates pass; the native suite passes104 tests with35 explicit skips and2 unavailable Direct3D exclusions; multiplayer stays held.
[Evidence](agent-handoffs/parity-city-visibility-20261112.md).

## November 12, 2026 — complete Napa human replay

Napa L1/seed1 now passes strict whole-race human acceptance: all29,055 ticks identical including RNG from one seed anchor. Traffic uses projected car velocities, accepts equal-position obstacles, and rejects opposite-road signals. Police respawns retain initial target speed; merge lane smoothing respects event4. Live simulation continues through the all-finished result delay. City moving2400 is exact; the new completed City recording matches18,307 ticks; first differs18,308. Strict full Hiway14,084 and Napa29,055 regressions pass, plus four short fixtures. Full Release build and SDL gate pass104 tests with35 explicit skips and two unavailable D3D checks excluded. Multiplayer stays held.
[Evidence](agent-handoffs/parity-projected-velocity-20261112.md).

## November 12, 2026 — one ordered contact walk

Moving Napa now matches all2400 captured ticks including RNG. Live cars, riders,
crashed halves and pedestrians share the original ordered contact walk; short
eligible bodies can stop the inner scan before a later longer car. Pedestrian
scenery callbacks and original car-removal store order advance moving City to1558
(first1559 car position34152/native34150). Complete Hiway14084 remains exact;
Napa expanded2400 and City signal600 remain exact. Full MSVC Release and SDL
gate pass104 tests,35 explicit skips,zero failures; two unavailable Direct3D
checks excluded. Whole-race acceptance for remaining tracks is still open.
[Evidence](agent-handoffs/parity-mixed-contacts-20261112.md).

## November 12, 2026 — complete Hiway human replay

The unchanged completed Hiway recording now passes strict whole-race acceptance:
14084 ticks identical, including RNG, free-running from one seed anchor. Source
trace SHA2560fe2e9d7dd984990c528ee4b05cf80015c37b2e7a84b2c442e0b524e27d5975d;
`build/hiway-finish-place-animation.json` reports acceptance_met=true.
This proves this level1/seed1/input race, not every route/level or every track.
Parking now preserves physical graph coordinates; AI targets read physical lanes;
pedestrian slots retain original allocation fields and reuse the last returned
slot. Finished actors keep scheduled AI/motion and flag-driven contacts. Live
finish latching belongs to the half mover without clamping the bike. The player's
victory animation uses finish place. Full MSVC build and SDL gate pass:104 tests,
35 explicit skips,zero failures; two unavailable Direct3D checks excluded. Strict
Napa2400/City600 regressions pass. Remaining tracks are still open; multiplayer
stays held. [Evidence](agent-handoffs/parity-finish-pools-20261112.md).

## November 12, 2026 — physical static-collision identity

Hiway matches through11158 including RNG on the unchanged completed recording.
Live static builds now address their physical half and road centre even when
walker section/local differs from the flattened route. This restores the marking
contact at10073. First remaining gap11159 is active riders5/native6.
Full-race/all-track acceptance remains open; multiplayer stays held.

## November 12, 2026 — physical force and mover references

The unchanged completed Hiway trace matches through10072 including RNG.
Contact force reads retained physical rises; wall response distinguishes the
mover-start slice+40 from swept-motion slice+13c. Physical graph node/local
identity controls finish-distance transitions. First gap10073 is rider13's
half+1e8 word384/native131. Full-race/all-track parity remains open; multiplayer
stays held. [Evidence](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — live family cursor and physical road lookups

The unchanged completed Hiway trace now matches through9748 including RNG.
Exact global-front family queries avoid firing old-section loads past the
section's exit and retain incoming families while its biased cursor is negative.
Car lane planning and AI curvature lookahead now read physical ring words.
First remaining gap9749 is opponent ground64/native71. Full-race/all-track
parity remains open. [Evidence and validation](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — physical traffic road motion

Traffic now reads retained physical ring bend/rise words for swept motion,
as riders already do. The completed Hiway trace matches through9406 including
RNG; first gap9407 is pedestrian serial8 resource availability. Strict
Napa2400/City600 pass; SDL gate104 passed,35 skips, two Direct3D tests excluded.
[Evidence and remaining work](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — crashed-bike car contacts

Hiway now matches through9335 including RNG. The original skips sound draws
and uncrashed class2/3 decisions when a crashed bike contacts a car; the port
now follows that branch and uses the car's actual width for the tail nudge.
First remaining gap9336 is a traffic car's road-rise sum72/native99.
SDL native gate104 passed,35 skips, two Direct3D checks excluded; strict
Napa2400/City600 pass. [Evidence](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — repeated police personality lifetime

The completed Hiway trace now matches through8349 including RNG. Police
appearances reuse their mutable personality counters, relationship easing and
replan accumulator instead of restarting from the EXE record. The8192 second
spawn mismatch is resolved. First remaining gap8350 is RNG: original2 calls,
native4. Full native SDL gate104 passed,35 skips, two Direct3D tests excluded;
strict Napa2400/City600 still pass. [Evidence](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — traffic walls and signal pool lifetime

The unchanged completed Hiway recording now matches through8191 including RNG.
Cars now run the shared original wall response and load their kind-specific
allocation constants. Future physical slots keep raw terrain selectors until
the draw window, avoiding premature short-building widening. Returned signal
slots retain their data and car-held references as the original does.
First gap8192 is a police AI counter; whole-race/all-track parity remains open.
[Evidence and validation](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — parking, retained halves and standings

The completed Hiway recording now matches through8131 including RNG, using
one initial anchor. Branch-filtered parked pace bands, discarded-arm parking,
retained tracker bounds, physical half1 motion data and literal roadway-mask
standings resolve the6604..6703 gaps. First remaining gap8132 is ring actor
0x336fb08 lateral152320 versus201994. Napa2400/City600 remain exact. Full-race
and all-track parity remain unfinished; multiplayer stays on hold.
[Evidence and current validation](agent-handoffs/parity-parking-20261112.md).

## November 12, 2026 — scenery road visibility

The completed Hiway recording now matches through6603 including RNG. The6557
steering gap was a false decal contact: the original hides the other roadway
and leaves that billboard's collision boxes unloaded. Native simulation now
applies the original depth-margin/countdown gate before loading those boxes.
First remaining gap6604 is a parked bike/half position223502 versus223501.
Napa2400 and City600 remain exact. Full native gate106 passed,35 skips, no
failures. [Evidence and remaining work](agent-handoffs/parity-scenery-culling-20261112.md).

## November 12, 2026 — graph finish and physical split shoulders

The same completed Hiway recording now matches through6556 with one initial
RNG anchor. Graph-relative finish distance resolves6007, shared-roadway AI
scanning resolves6056, and zero-residual event initialization plus physical
inner-shoulder narrowing resolves6254. Preserving the discarded half's terminal
self-link resolves6552. First remaining gap6557 is opponent steering2310 versus
3465. Napa2400 and City600 regressions stay exact.
Recorded-controls companions are now written and checked against every TSV
control before capture publication. See the [evidence and remaining work](agent-handoffs/parity-split-geometry-20261112.md).
Whole-race parity across all tracks remains unfinished; multiplayer stays on hold.

## November 12, 2026 — scheduler, resource and split parity

The completed Hiway original recording now matches through tick6006 with one
initial RNG anchor and no reseeding. The first remaining difference is tick6007:
an opponent entering the other branch has finish-distance227708 versus232828.
The original's graph-relative finish calculation before the finish section is
discovered remains to be ported. This is not start-to-finish parity.

Corrections include mixed controller dispatch and stable equal-position scan
ordering; pre-green pedestrian contacts; player-half position queries; cached
RRAN validity across smaller family-buffer replacements and section inheritance;
the last scheduled move through a reused circular road slot; in-road scenery
scheduler nodes; opposite-half pedestrian spawn centres; and interior split
traversal event markers. Race snapshots retain the new simulation state and
share the immutable traversal cache. The finish replay fixture now drives
without wrecking and replays recorded controls across save/load.

Napa moving1259 and City moving1251 remain independent first divergences.
The established Napa2400/City600 fixtures are regression gates, not coverage of
all tracks. Details and limits: [residency handoff](agent-handoffs/parity-residency-20261112.md).

## November 12, 2026 — complete RNG caller history

The original-game capture now writes each tick's RNG caller entries to the
trace and flushes the file, then reuses its in-memory buffer. Caller numbering
continues across ticks; previous entries remain in the saved trace. Buffer
overflow explicitly invalidates the capture instead of silently truncating it.
The completed `hiway-finish-streamed-rng-l1-s1` original run retains all 52,137
entries through tick 14,084 and the finish outcome, including entries beyond
the former 32,768-entry limit. This establishes complete caller logging for
that run, not native simulation parity.

The opening inventory below is historical. See [CURRENT_STATUS.md](CURRENT_STATUS.md)
for the current evidence matrix and the dated continuation entries for updates.

Status of the native macOS ARM64 / Android ARM64 port of Road Rash (1996 Windows rerelease). The port is C++20 with SDL3 and uses no Wine or x86 emulation. It is a **playable game** (`rr-game`). The original front end (menus, Thrash and Big Game, characters, bike shop, Schmooze, restroom options, results, saves and credits) leads into races against seven AI opponents on the original courses. Races use the ported bike physics, AI driving, rider contact, combat and free traffic; the full 2400-tick Napa level-1 field and a 1431-tick human capture now match the original tick by tick, while other scenarios remain open in plan 10. All five courses draw with the original scene pipeline (road, hills, buildings, shoulders, scenery, horizon scroll and full dashboard) through the shared race factory (plan 26); the 640×480 output stays bit-identical at render scale 1. Live police chase and arrest riders (native-tested; original-capture comparison open). Effects, bike and car engines, sirens, race MIDI, the RRA soundtrack and all videos play. Remaining work is planned in [plans/00-INDEX.md](plans/00-INDEX.md) (plans 10–11, 13–34).

Detailed evidence is in [REVERSE_ENGINEERING.md](REVERSE_ENGINEERING.md) and test results in [VERIFICATION.md](VERIFICATION.md). Build and run instructions are in [../README.md](../README.md).

## Status by area

| Area | Status | Where |
| --- | --- | --- |
| Executable analysis (Ghidra, 1,585 functions exported) | Done; types and names not manually validated | `tools/decompile.sh`, `analysis/decompiled/` |
| Disc inventory (341 files, SHA-256) | Done | `tools/inventory.py`, `analysis/inventory.json` |
| Resource container directory (`CRSR`/`LBTR`) | Done; all 13 containers validated | `src/resource.cpp`, `tests/resource_test.cpp` |
| Menu images (`.RRI` JPEG), dashboard and horizon `.BOB`, palette | Done; menu pictures bit-exact against the original's decoded-image cache (226 dumps, October 31) | `src/rri.cpp`, `src/viewer.cpp` |
| Course graph (`NOD `: roads, splits, merges, ends) | Done; all 5 courses | `src/course.cpp` |
| Course path (`HTPR` bend/rise) and lanes (`NALR`) | Done | `src/course.cpp` |
| Road projection (33 slices, original depth table) | Done; integer port | `src/road.cpp`, `tests/road_test.cpp` |
| Split/merge second roadway | Done, with a documented rider-commit assumption | `make_route`, `project_road` |
| Road sides/shoulders (`DLSR`) | Decoded; shoulder widths rendered, heights carried but not drawn | `src/course.cpp`, `src/road.cpp` |
| Terrain profiles (building / mountain / hill) | All 109 sections decoded; stateful iterator matches 864 original slices; live cache/random integration open | `src/terrain.cpp` |
| Other section chunks (`BORR`, `MSRR`, `DZHR`, `CESR`) | Mapped to iterators only | REVERSE_ENGINEERING.md |
| CEL / PLUT and PC mip textures | 42 CEL wrappers, 117 indexed mip blocks match original loader; legacy packet drawing/table selection open | `src/cel.cpp` |
| World rendering, colours, horizon and scenery (`CEL `) | Napa: original scene construction (road, hills, shoulders, buildings, curbs, static scenery, horizon scroll) in the playable game, verified piecewise; split stitching/marked terrain open. The viewer still uses placeholder shading | `src/course_scene.cpp`, `src/world_renderer.cpp` |
| Bike specs (`BIKESPEC.RSC`) | Decoded and applied (`0x00405ea0`) | `src/bike.cpp` |
| Player bike physics | Ported from the executable: throttle, brake, steering, gears, drag, traction, curve drift, movement along the course, vertical motion/jumps; not oracle-verified | `src/bike.cpp`, `src/race.cpp` |
| Walls, crashes, remount | Ported: walls `0x0043a610`, crash entry/motion/recovery `0x00403d60` family; stand-in only on the bank-less fixture path (October 26) | `src/race.cpp` |
| Playable race (`rr-game`) | All five courses, quick-race and career, keyboard/gamepad/touch, countdown, HUD, finish/restart; race loop as `RaceScreen` (plan 28) | `src/game_main.cpp`, `src/race_screen.cpp` |
| Rider sprites (`BIKERS/*.DAT`, colour remaps) | Decoded; drawn in the game; frame choice by inspection | `src/bob.cpp`, `src/game_main.cpp` |
| AI opponents | Racing state ported (targets, curve speed, steering/speed control, re-plan, rubber band); overtaking and fight states not ported | `src/race.cpp` |
| Rider contact | Rider, car and pedestrian contact branches ported; pedestrian pairs never contact, as in `0x004368f0` (October 26) | `src/race.cpp` |
| Combat | Original live AI attack selection, descriptor/frame hit gates, relationship reactions and animation queues; measured in the 2400-tick Napa field replay. Steal resolver gates/transfer measured in 31 original component cases (October 26); free-running steal capture remains open | `src/race.cpp` |
| Language strings (`TEXT/*.DLL`) | All five languages, original table assembly and continuations | `src/pe_strings.cpp` |
| Menu text | Disc TrueType fonts (Badloc, Futura) through pinned FreeType 2.13.3: Wine-GDI glyphs exact (smoothed menu text 8448/8448, 16-bit blend 491520/491520; 1-bit race text 8446/8448), DrawText word wrap, clipping and metrics. System faces Wingdings (focus and gap arrows) and Courier New Bold (standings) from the host, with Wine's VDMX/gasp/symbol rules: 667/667 glyphs exact on macOS; Wine's LGPL Wingdings built in for hosts without one | `src/text.cpp`, `cmake/freetype.cmake`, `cmake/wine_wingdings.cmake` |
| Front end (menus, Thrash/Big Game flow, shop, Schmooze, restroom, results, credits) | Ported from the EXE screen tables and handlers; jukebox, sound mix and controls implemented; mano-a-mano disabled (plan 34); layout sweep of all 223 items, full pixel equality open on GDI text hinting. Native Display/Sound/Pause/Enhancements screens, visual-style presets, single widescreen setting (October 13) | `src/frontend.cpp` |
| Career rules and save files | Prize, fines, repairs, shop, level-up and the original 0xa0-byte save format; seeded original-writer file round-trips byte-exact (`career-save-corpus`), driven-career saves round-trip (`career-test --corpus`, October 26) | `src/career.cpp` |
| Settings | Registry values as a preference file | `src/settings.cpp` |
| Traffic, police | Traffic spawning/placement ported with the original timers and vehicle library (not oracle-verified); movement/honk/drawing are documented approximations; car collisions ported (plan 11a Task 1); live police native-tested (October 26); DZHR scripted vehicles not started. Career races keep the purchased bike; bad `.CAR` degrades to no-traffic (October 13 review follow-ups) | `src/traffic.cpp`, `docs/ACTORS.md` |
| macOS build | Standalone ARM64 `.app`/ZIP with static pinned SDL, system-only dependencies, ad-hoc signature; 35 release tests pass | `tools/build_macos_app.sh` |
| Android build | Debug and optimized development release APKs build/sign; runtime rendering/import/controls still unverified on hardware | `android/` |
| Platform lifecycle and timing | Pause on background/focus loss/controller removal, explicit resume, texture reset recovery, rational fixed-step clock | `src/session.cpp`, `src/game_main.cpp` |
| Multi-touch | Independent finger tracking, cancellation and brake priority | `src/input.cpp`, `tests/input_test.cpp` |
| Menu gamepad navigation | D-pad/buttons and left stick with dead zone/repeat; existing controllers detected; interruption requires stick neutral; physical Android validation pending | `src/input.cpp`, `src/game_main.cpp` |
| Original road oracle | 660 original CITY frames match compared projection fields; indexed frame/palette capture works; other courses/splits unverified | `oracle/`, `tests/oracle_road_test.cpp` |
| Disc import | ISO/folder reader, SHA-256 verification of 341 files, first-run picker/progress UI | `src/importer.cpp`, `src/import_ui.cpp` |
| Android data packaging | Normal APK excludes game data; guarded developer assets are opt-in | `android/app/build.gradle` |
| Audio decoding/mixing | All 72 effects and 14 RRA tracks decode; queued stereo mixer, resampling, pause and device reopening | `src/wav.cpp`, `src/mixer.cpp` |
| Race sounds and soundtrack | Original effect slots, event codes at ported trigger points, engines with Doppler/pan/rpm, volume curve; RRA soundtrack cycling in menus; race MIDI (`RaceMusicPlayer`, SBK generator semantics through `Sf1Synth`, October 31; reverb/chorus buses November 1), sirens (slots 30/31) and car engines (slots 4/6) play; exact AWE/MIDI timbre unmeasured (no EMU8000 oracle; effects algorithms are stand-ins), factory ROM open | `src/sound.cpp` |
| Video | AVI scan, Cinepak and IMA: all 59 videos match FFmpeg RGB/audio; native playback via `--video`; frontend selection and hardware A/V sync open | `src/avi.cpp`, `src/cinepak.cpp`, `src/video_player.cpp` |
| Flat polygon raster | Normalization matches 2,048 original calls; full flat path matches 64 indexed fixtures; scene integration open | `src/raster.cpp`, `src/polygon.cpp` |

## Timeline

### November 8, 2026: crashed cop draws from the cop animation bank (Sentry ROAD-RASH-E)

- Production web build `40829db` threw `vector::at` in `select_actor_view`
  ~46 s into a race. Every crash animation path (`begin_crash`, crash
  rider/bike advance, recovery, remount, half-static contact) used the rider
  bank, while the renderer draws the cop with the cop bank: rider-bank crash
  frames index past the cop's 30 view groups (157 of 159 frames fail).
  `0x00405990` gives the cop bike and half the cop table via `0x00446060`
  (param_5 2), so `Race::crash_bank` now selects bank 1 for the cop.
- Remaining: cop crash numeric fields are not yet compared with an original
  capture of a crashed cop.

### November 4, 2026: dual-half ring traversal and physical-road selection (plans 10/17)

- Recovered forward/back split and merge walker entry, cached 81-sample
  windows, branch commitment/collapse, selected-half-first slice construction,
  lane-edge offsets and snapshot restoration. Corrected static opposite-half
  route identity and intersection/signal geometry on that physical roadway.
- Ground interpolation now follows the original right-forward sub-slice link
  at a split. This also restores the existing finish snapshot test without
  changing its controls, fixture or assertions.
- Original single-anchor `sim-napa-steal-farm` replay improved from the
  tick-6719 RNG gap to tick-7873 body vertical velocity (7872 matching ticks).
  Strict human acceptance remains 1431/1431 identical. Full integration gate passed 135/135 (428.01s); the November 5
  resume build also passed. See VERIFICATION for the fresh gate result.
- Broader plan acceptance remains open: arbitrary per-split route choices,
  complete road-link topology, crossing-car half sampling, other-course and
  human coverage. See [current handoff](agent-handoffs/split-ring-latest-20261104.md).


### November 4, 2026: remount rejoins the half on the remount tick (plan 10)

- The traffic-field replay diverged at tick 2279 on one node only: the
  0x004463e0 shadow at 75067 in the original vs 75033 natively, while the
  rider position matched. Golden archaeology: the original's node.28 jumps
  75033 -> 75067 exactly when rider slot 3's crash flag clears 3 -> 0.
  `Race::crash_recovery` ran `remount_crash_actor` (bike 0x2f4 = 0, body =
  bike) but not the 0x004067d0 copy-back, and the bike node was not due
  that tick; the non-live path was masked by `update_halves`.
  `analysis/decompiled/00404560.c:37` calls `FUN_004067d0` in the remount
  tail, gated on 0x2f4 == 0. The fix is one line: `live_standings(r)`
  (the native 0x004067d0 image) in the remount branch, matching the
  original call order. REA 6.4.0 was requested but its Ghidra headless
  launch fails persistently in this sandbox; the project export is the
  evidence (see REVERSE_ENGINEERING.md).
- New `crash-test` block (live-schedule Race, forced crash state 3 with
  the pickup animation past 41, bike moved on from the stale body, only
  the half node due): fails pre-fix (`mirror 17920/32768`), passes
  post-fix. `format-check` clean.
- Scenario replays (`oracle-sim-test --driver=human`): traffic-field
  2279 -> **4381/4381 identical** (full pass); steal-farm 3627 -> 4059;
  steal-farm-l1 2837 -> 5697; contact/fight/steal otherwise unchanged.
  No regressions: napa-field-l1/schema2/l5 2400/2400, city parked
  captures unchanged, strict acceptance 1431/1431. Full Debug ctest:
  127/135; the 8 failures (first-run-smoke x2, game-race-wiring, net x4,
  server_health, net_presentation) fail identically on the untouched
  baseline build (no displays / no TCP bind in this sandbox).
  See [remount-mirror-20261104](agent-handoffs/remount-mirror-20261104.md).
- Follow-up (same day): the projected-x draw-test trace stopped with a
  finding, not a port. `0x00438610` is the only `+0xdc` dispatcher and
  `0x00444630` writes the tested `+0x44/+0x48/+0x50/+0x54` words per node
  per frame during the scene build (render-side projection, no sim-side
  word to port). The slice-reach approximation stands; the faithful port
  would drive loads from the native scene-build draw decision. Details in
  REVERSE_ENGINEERING.md; `city-moving.tsv` is a scene capture, not a
  replay golden.

### November 3, 2026: City pedestrian RNG parity (plan 10)

- The City RNG gap at tick 955 came from one pedestrian, not the AI. A
  crosser ~10000 Q8 ahead of the parked camera thinks every 20 ticks and
  draws in `0x00440dd0`. Two fixes in `src/race_pedestrians.cpp`:
  - `load_pedestrian_looks` now loads a pedestrian's category-2 resources
    only when its slice is in the frame's drawn reach (one slice behind the
    ring camera up to camera + 0x1e00, as for static boxes; `0x00438610` →
    `0x00440680`). Far pedestrians stay unloaded and walk at the unloaded
    pace 4, as measured in a new original capture.
  - `pedestrian_road_clear` (`0x00441500`/`0x00449ce0`) skips bikes without
    a slice and uses a car's `+0x108` motion word, which is 0 for crossing
    cars, instead of its speed.
- Results (`police-test`, one RNG anchor): `city-cops-parked-20261026` RNG
  954 → **4552** (capture end), ring-window riders and cop to 4552, and the
  native arrest on tick 4552 as the original (now asserted). Two new captures
  `city-parked-randlog-20261102` and `city-parked-randlog2-20261102` match
  RNG and riders on all **2400** ticks (954 at the baseline).
- `oracle/aweman_proxy.c`: `RR_ORACLE_ORDER_RANGE` widens the per-tick order
  window (default 0x1000 unchanged).
- Remaining: the projected-x part of the draw test is not ported. Other
  City levels, moving-camera City races and the other courses have no
  captures yet. Napa field captures are unchanged (contact 4096, fight-steal
  896, fight-steal-l5 816, steal-bunch 1399, steal-farm 3627, steal-farm-l1
  2837, steal-vary 941, traffic-field 2279; the Oct 28 traffic captures stay
  4381/4381). See [city-rng-20261102](agent-handoffs/city-rng-20261102.md).

### November 2, 2026: joystick codes in the Configure Input table

- Joystick codes in a custom table now drive the race. `src/input.cpp`
  ports `0x0044f880`: buttons 1..0x20, the hat (`0x21`–`0x24` at exactly
  0/9000/18000/27000), stick directions `0x25`–`0x28` and pedals
  `0x29`/`0x2a`, with the `0x00476c04` edges (0x6fff/0x8fff on rows 0, 2
  and 9, 0x3fff/0xbffd elsewhere). `joystick_state` maps an SDL gamepad onto
  the JOYINFOEX fields: left stick X/Y, triggers as the rudder R axis (left
  pedal = left trigger), buttons 1–10 in XInput/winmm order, d-pad as hat.
  This mapping is a native decision; the original saw whatever winmm
  reported for the device.
- The analog drive values are ported. Axis rows 0/2/9 write
  `DAT_004b7e78`/`DAT_004b7e7c` (`0x0044fa00`); bound keys and buttons reset
  them to full (`0x0044fa50`, in VK order for keys). While the table holds a
  joystick code (`0x0044f7c0`), `Race::set_joystick_analog` makes accelerate
  throttle to `+0x260` minus the cut (`0x0040ad10`) and steering target
  steer − 0x20 / steer (`0x0040ad30`). Full deflection gives exactly the
  digital result. Online races stay digital. With such a table the native
  pad mapping is off, so a button does only its table action.
- Capture takes joystick codes (`0x0040f6d0`/`0x0040f7a0`, polled once per
  frame in the menu loop and the pause menu). Turn/Lean follow
  `0x0040fc70`: the second half comes from the first half's device; hat
  left, stick left and left pedal fill hat right, stick right and right
  pedal. Native differences: a pad code counts only when the poll changes
  to it, so the button that armed the row is not captured (the original's
  `0x0040fc60` waits for nothing); Android Back cancels like Escape. An
  armed row is now modal, as the original's capture loop is.
- Saved settings carry `controls_codes=original`. Files without it predate
  the November 1 code-space change and are migrated as SDL scancodes, so a
  legacy 8, 9, 0 or Return capture stays a key. (A file written on November
  1 with joystick codes and no marker is read the legacy way.)
- Pause-menu rebinds now reach the running race; the race used to keep its
  start-of-race copy of the table.
- Remaining: no original capture with a joystick, so the gamepad mapping and
  analog feel are unmeasured; table rows 11–18 (`DAT_0049e65c` 0xf/0x13) are
  not ported; the `DAT_004c5ba3` flag set by a button poll has no known
  reader; codes above `0x2a` (hand-edited files only) press without an
  analog write, where the original reads an uninitialised value.

### November 1, 2026: controls key labels and Wingdings arrow keys

- `src/frontend.cpp`/`.hpp`: `key_name` builds the original `0x0040e7b0`
  slot text for rows 0..8: `"\x1a<Keyboard> "` + key + `" "`, or
  `"\x1a<Unassigned> "` for an unbound row (strings 280 and 384). Arrow keys
  print bytes 1..4 as the original's codes `0x93..0x96` do; other keys keep
  the layout-aware SDL name (plan 33b Task 4).
- New `draw_arrow_label` ports `0x00420280`: shadowed Futura Bold 24 runs,
  each followed by the Wingdings 18 arrow (byte − 0x1a) 4 pixels lower and a
  16-pixel advance. Both the 1x and scaled button paths strip the `0x1a`
  prefix as `0x0041ff80` does.
- Remaining: no original capture shows filled labels, so this is a port of
  the decompiled code, not a measured match.

### November 1, 2026: Configure Input rows, key codes and Turn/Lean pairs

- The row-to-action mapping was wrong. Row i sets control bit `1 << i`
  (`0x00476c00`): accelerate, brake, left, lean down, nitro, punch, kick,
  backhand, dismount, right, lean up. The port had rows 3–6 and 9 as right,
  punch, kick, backhand and nitro, so "Nitro boost" punched and "Swing"
  kicked. `src/input.cpp` `kActionBits`/`kDefaultKeys` fixed; the native
  default keys (WASD/arrows, Z/X/C) are unchanged in effect.
- The custom table held the original keyboard code in the high byte, but the
  port read the low byte as an SDL scancode. "Keyboard defaults", the first
  rebind (which loaded the original table) and any saved binding (the
  loader replaced it with that table) left every key unbound in the race.
  New `original_key_scancodes`/`original_key_code` map codes through the US
  VK table `0x00465fe8` (keypad twins included). Capture stores codes;
  keys the original cannot bind (F1, for example) are ignored as
  `0x0040fb50` ignores them. Settings written by the old capture (SDL
  scancode in the low byte) load as their original codes.
- Turn and Lean take two keys (`0x0040fc70`): Left arrow fills Right itself;
  otherwise a second, different key goes to row 9/10. `apply_rebind` clears a
  conflicting row's pair partner (`0x0040fbf0`); new `apply_pair_rebind`.
- The Keyboard defaults and Joystick defaults rows now run `0x0040fdf0`
  (before, the handler was not dispatched). The first rebind from native
  defaults seeds the table with the keys the labels showed.
- Labels follow `0x0040e7b0` fully: Turn/Lean show both halves
  ("<Keyboard> ← / →"), joystick codes print Joystick Button n, Hat and
  stick arrows, and Pedal text.
- Remaining: the joystick codes in a custom table drive nothing natively (the
  SDL gamepad layer is the port's joystick path); the original's joystick
  paired-capture rules are not ported. A legacy SDL capture of 8, 9, 0 or
  Return (scancodes `0x25`–`0x28`) is read as a joystick code. Dismount
  (row 8, bit `0x100`) has no reader in the original or the port.

### November 1, 2026: reverb and chorus buses in the race-music renderer

- `src/race_music.cpp`/`.hpp`: `Sf1Synth` now feeds two shared effects
  buses. Each voice's send is the zone send (gens 15/16) plus the SF2
  default modulators CC91/CC93 (+20% at 127), recomputed at every control
  point. Channels power on with reverb depth 40 and chorus 0 (the GS
  defaults; only KLOWN sends no CC91/93, so only KLOWN depends on this).
  Reset-all-controllers keeps both depths (RP-015).
- Effect modes: the game sends AWEMAN32 no effect-mode message
  (`0x00434500`/`0x00433cf0` only open, load, free and close), so the
  driver defaults apply: reverb "Hall 2" and chorus "Chorus 3". The
  EMU8000 runs those as undocumented microcode. The port uses stand-ins
  sized to the mode names: a Freeverb-tuned Schroeder/Moorer hall (8 damped
  combs + 4 allpasses per side, scaled to the output rate, ~2.3 s RT60)
  and a single-tap chorus (23 ms, ±3 ms triangle at 0.4 Hz, 10% feedback,
  opposite phase per side).
- The offline render now runs until the reverb tail falls below −96 dB
  (`Sf1Synth::busy`). The live player's loop and stop paths are unchanged;
  `reset()` clears the tails.
- Tests: 7 new synthetic checks (exact dry tail with zero sends, the
  reverb tail rings and decays, the send is linear in CC91, zone send 16
  adds like CC91, power-on depth 40, chorus alters the held note without a
  long tail, busy/reset). The dry voice-rule checks zero CC91/93 first. The
  corpus renders still pass; SBKGRNG1..5 mono peaks 15–21k, unclipped.
- Remaining: the effect algorithms, the mode defaults on AWEMAN32 (taken
  from the AWE driver, not observed on Win95) and the wet levels are
  unmeasured. Factory-ROM presets still need an owner-supplied ROM dump;
  an EMU8000 capture (real AWE32 or an emulator with that ROM) is the only
  route to a measured timbre.

### October 31, 2026 (night): SBK generator semantics in the race-music renderer

- `src/race_music.cpp`/`.hpp`: `read_sf1` now builds a generator table per
  zone. The instrument global zone gives the defaults and the instrument
  zone overrides them; preset generators fill only unset ones (key/velocity
  ranges always copy, as in SF1). Values are converted from SBK units with
  TiMidity's `sbkconv.c` rules, used as a reading reference and not vendored.
  `Sf1Zone` carries the converted parameters.
- Fixed facts (no oracle needed):
  - `initialAttenuation` is a 0..127 level (127 = full; 101 = −19.8 dB). The
    old centibel misread put every note 12.7 dB down.
  - The root comes from `samplePitch` (55) plus its cents, overridden by 58,
    with 44100 Hz samples. The two bass zones that set only 55 (4281/4782)
    measure 42.8/47.9 semitones at 44100 Hz, which settles the 22050 Hz
    question. With 55 = 7200 and no 58 the pitch is unchanged; the other
    zones that set 55 move an octave from the old 22050/root-60 reading.
  - Loops are the header plus gens 2/3 (+45/50 coarse) with the SF1 +1/+2
    correction, clamped to end + 1, and play only when `sampleModes` is 1/3.
- New `Sf1Synth` (a spec-derived voice engine, shared by the offline
  `render_race_song` and the live `RaceMusicPlayer`):
  - SF2 volume envelope (attack linear in amplitude, decay/release linear in
    dB) and modulation envelope, with key scaling. Unset SBK sustains are
    silent / zero level, so drum zones with only a decay die away.
  - Mod and vib triangle LFOs to pitch, Fc and volume. RBJ low-pass from Fc
    and Q (cB above DC), modulated by the mod envelope and the LFO.
  - Constant-power pan; exclusive classes (the RRDRUMS hi-hats cut each
    other); all matching zones sound; 32-voice cap with stealing.
  - SF2 default modulators for the songs' controllers: velocity, CC7 and
    CC11 on the concave 960 cB curve, CC10 pan, pitch bend times the RPN 0
    range, CC1 vibrato, and CC120/121/123.
  - Events fire at their exact frame in both paths. The live player used to
    quantise them to 512-frame blocks. The offline render now runs the
    release tails.
  - Master gain −12 dB, because attenuation 127 is now full level: the five
    AWE songs peak at 15–21k without clipping. The EMU8000 mix level is
    unmeasured.
  - Maths through `det_math` and a series sine (portability rule A11).
- Tests: 50 synthetic SF1 checks in `music_test` (general fixture builder,
  no disc bytes) cover each rule: attenuation, root/samplePitch/44100 Hz
  pitch, loops/modes, global zones, the merge, unit conversions, envelope
  stages, filter cut and env sweep, vibrato, tremolo, pan, exclusive class,
  CC7 and the bend range. The corpus renders still pass.
- Remaining: the timbre is spec-derived, not measured (Wine has no
  EMU8000). Reverb/chorus sends (gens 15/16, CC91/93) were parsed but not
  rendered (superseded November 1: effects buses added). The factory-ROM presets still use the
  synthesized stand-ins (an owner-supplied ROM dump is needed). The SF2.01
  velocity-to-Fc default modulator is left out, as SF2.04 does. TiMidity
  quirks (drum keynote retune, root −60 correction, mod-env sustain tune
  shift) are not copied.

### October 31, 2026 (evening): system faces, footers and full-frame menus

- System faces. `Face::wingdings` and `Face::courier_new_bold` load from the
  host (`system_font_paths`: macOS Supplemental, `%WINDIR%\Fonts`,
  msttcorefonts, Liberation Mono Bold). Without a host Wingdings the game uses
  Wine's own `wingding.ttf` (wine-11.18, LGPL-2.1, compiled in by
  `cmake/wine_wingdings.cmake`, licence in every package). New glyph rules
  from Wine: VDMX sizing (`load_VDMX`), gasp gray ranges and the symbol cmap.
  `glyphprobe … sys` measured 667/667 glyphs exact in mono and smoothed mode.
- The menu focus arrow is the original's TextOut of Wingdings 18 `0xe8`
  (black at +5,+6, yellow at +3,+4). The dashboard gap arrow is DrawText of
  Wingdings 18 `0xe9`/`0xea` in the offset entry-10 rectangle. The native
  stand-ins are gone. Standings rows use Courier New Bold 18 (Futura
  fixed-pitch layout only where the host has neither Courier New Bold nor
  Liberation Mono Bold).
- Footers: the y=380 player and price lines use the `0x00420470` box (measured
  width, dark fill, left-aligned Futura Regular 32 from x+10). The showroom
  draws its stale course description whole (no separate Length footer). The
  won screen names the rider with `0x0041c060` ("Cydney Bass"). A bare
  penalty entry keeps the stale slot. Standings shows the won/lost row strip
  the original never repaints. Captions of "*" are drawn. Controls key labels
  are filled by the Controls row handler (`0x0040fd90`), not on entry.
- Full frame vs the acceptance goldens: characters, restroom, jukebox,
  controls, thrash, loading, olleys, showroom, panzer, schmooze, bulletin,
  wrecked, busted, won, lost, penalty, standings and street are pixel-exact
  (0 pixels). Graphics differs only in the port-only Display row (704);
  main menu only in Mano-À-Mano, greyed because the test frontend has no
  network transport (852).
- Remaining: controls key-label text for arrow keys (Wingdings icons via
  `0x00420280`) is not ported and has no capture; the built-in Wine Wingdings
  and the Courier fallbacks are unprobed; Courier standings rows are
  glyph-exact but have no original capture with rows; AWE/EMU8000 timbre.

### October 31, 2026: exact menu text (FreeType 2.13.3, smoothed GDI glyphs)

- The disc fonts now render through FreeType 2.13.3, the release Wine bundles,
  built static from the pinned tarball (`cmake/freetype.cmake`, offline
  `RR_FREETYPE_SOURCE_DIR` for the Flatpak, FTL notice in every package).
  stb_truetype remains only for the import screen's system fonts.
- Menu text in the goldens is anti-aliased: the game asks for
  `DEFAULT_QUALITY`, the oracle prefix has grayscale font smoothing on, and
  Wine smooths text on the 16-bit menu surface (never on 8-bit DIBs). New
  `TextSurface::rgb565` renders 17-level glyphs and blends them like Wine's
  16-bit DIB driver. The race HUD and overlays keep `indexed8` 1-bit glyphs.
  Probes `tools/glyphprobe.c` (mono and `gray`) and `tools/blendprobe.c`
  measured: smoothed glyphs 8448/8448, blend 491520/491520, 1-bit glyphs
  8446/8448 (BADLOC 14 `Í`/`Ú` keep one accent row Wine drops), advances
  8448/8448.
- DrawText word wrap follows Wine's `TEXT_WordBreak`: a left-aligned line
  keeps the space at a soft break, which widens the CALCRECT box. Text is
  clipped to the DrawText rectangle. The Restroom title is laid out in the
  unclamped title width while its banner widens to 0xe6 (`0x0041f770`).
- Race HUD text (8-bit surface) uses the 1-bit model. Clipping to the
  DrawText rectangle exposed an off-by-one in MiniDash. The speed readout
  read its rectangle from mini-layout offset 21 (needle data, an empty rect);
  record 20 is `{DT_RIGHT, 0, 436, 240, 480}`. The `race-cache` RGB hashes
  were re-recorded because the HUD glyphs changed; all six no-HUD scene
  hashes are unchanged.
- Full frame vs goldens: characters, restroom and jukebox now differ only in
  the focus arrow (119/83/83 pixels); graphics is 99.7% exact (the arrow
  plus the port-only Display row); loading, Schmooze, wrecked, busted and
  lost are exact (0 pixels). `frontend-test` pins these as full-frame
  ceilings.
- Remaining: the focus arrow is a Wingdings glyph (a system font, not on the
  disc); screens with the y=380 player/price footers (thrash, bulletin,
  showroom, panzer) and standings (New Courier, a system font) keep their
  known layout gaps; AWE/EMU8000 music timbre.

### October 31, 2026: exact menu pictures, dark fills and text colours

- Menu pictures decode with pinned scalar libjpeg-turbo 3.1.4.1
  (`cmake/jpeg_scalar.cmake`, adopted from the abandoned October 26
  frontend-acceptance worktree): IFAST DCT plus the original's 5-bit
  sample-range table. `frontend-test` now compares every named slot of the
  original's decoded-image cache dumped by the acceptance runs: 226 dumps
  (20 pictures, including the Postcard/City and Street/Klub composites) are
  bit-exact. Composition moved to `compose_menu_picture` (`src/rri.cpp`).
- `darken555` keeps 6-bit green even (the halved 555 value goes through the
  same display table), and menu text colours are the RGB565 read-backs
  (`#DEFFF7`, `#A5A2A5`, `#FF6531`, `#E7E384`). Full-frame exact vs goldens:
  restroom 74% to 96%, jukebox 79% to 98%, graphics 73% to 97%, characters
  89% to 95%. Pins raised to 0.88-0.95 masked exact.
- GDI glyphs: `tools/glyphprobe.c` dumps 9856 Wine TextOut glyphs. Wine
  renders through its bundled FreeType 2.13.3; a FreeType mono-hinted model
  matches 99.1% of ASCII glyphs with Homebrew 2.14.3 (composites differ). The
  renderer still uses stb coverage: pinning FreeType 2.13.3 in the build was
  not done this session (fetching and building it needs owner approval in
  this environment).
- Licences: libjpeg-turbo/IJG notices ship in the macOS bundle and APK.
- Remaining: hinted glyph renderer (FreeType 2.13.3 vendoring), AWE/EMU8000
  music timbre (envelopes, filter, LFO, pan and effects sends from the SBK
  generators; factory-ROM presets need an owner-supplied ROM).
### October 31, 2026: run-linux.sh and run-windows.bat (build and launch)

- `run-linux.sh [--debug] [ASSETS_DIR] [args]` and `run-windows.bat` /
  `run-windows.ps1 [-Debug] [ASSETS_DIR] [args]` do what `run-macos.sh`
  does: build Release (or Debug), then launch `rr-game` with `--assets` for
  `../cdrom/ROADRASH` or the given folder, else the import screen.
- Linux: checks CMake, Python, OpenSSL, X11/Wayland headers and a GCC 13+
  or Clang 17+ compiler (falls back to `g++-14`/`g++-13` when the default
  is older) and prints the Debian/Ubuntu, Fedora or Arch install command.
- Windows: finds Visual Studio with `vswhere`, enters its developer shell
  for the machine's architecture, uses `VCPKG_INSTALLATION_ROOT`,
  `VCPKG_ROOT` or a clone in `.tools\vcpkg`, configures the
  `windows-msvc(-arm64)` preset every run (a failed first configure would
  otherwise be skipped next time) and waits for the GUI exe.
- Windows CI runs `run-windows.bat --console --version` from a plain shell.
- Limits: building needs a Git checkout (`tools/build_info.py` hashes the
  tracked files), so a source zip download does not build on any platform.
  Debian 12's GCC 12 is too old; the script says so and points to the
  packages.

### October 31, 2026: Linux and Steam Deck in software (plan 33a Tasks 1–7)

- **Gate:** GCC 14 and Clang 19, x86-64 and ARM64 (Debian trixie in
  Docker): the full suite with the disc passes on all four, and every
  golden equals macOS. ASan/UBSan and TSan are clean.
- **Packages:** a portable tarball and AppImage per architecture, built in
  the Steam Runtime sniper SDK with static SDL/OpenSSL/libstdc++. They need
  glibc 2.30 or newer and nothing else; the verifier checks for game data,
  dependencies and launch. They start on clean Ubuntu 20.04, Debian 12,
  Fedora and Arch. A Flatpak (freedesktop 24.08) is built from source.
- **Import without a mouse (native addition):**
  - the import screen takes gamepad and keyboard focus;
  - the in-game file browser opens as a fallback when the system dialog
    fails or stays silent, and by default in Deck Game Mode;
  - a 2 s search finds disc folders and ISOs nearby.
- **Steam Deck:**
  - run-time Deck/gamescope detection sets fullscreen and display-matched
    first-run defaults;
  - pad-only career name entry (native addition), for when Steam's
    on-screen keyboard (now requested through SDL's hint) does not appear;
  - sleep in a race or video comes back paused;
  - the screen saver is held in races and videos.
- **Linux plumbing:**
  - app ID and name hints match the desktop file;
  - `rr-game.log` is written on Linux;
  - wss:// uses the distribution CA bundle.
- **CI:**
  - `linux.yml` runs the gate and builds and checks the packages;
  - the determinism matrix has Linux GCC/Clang on x86-64 and ARM64;
  - cross-play has six seats, now including Linux ARM64;
  - releases attach the Linux packages.
- **Bugs found on the way:**
  - the ASan mismatch in the test allocation counter (nothrow `new`);
  - Linux TSan's own `operator new`;
  - `tools/tsan.sh` had been running no tests;
  - Fedora's missing default CA path for static OpenSSL;
  - Wayland's first-frame scale in screenshot mode.
- **Remaining, all hardware:**
  - desktop Linux with a GPU, audio devices and controllers on GNOME, KDE
    and gamescope: display scaling at 150%, the idle inhibitor, audio
    device switching, Flatpak import and play;
  - Steam Deck acceptance: Desktop and Game Mode, the on-screen keyboard,
    sleep, legibility, the battery benchmark and the Deck disc determinism
    run (plan 33a Task 8).

### October 30, 2026: Windows determinism matrix and cross-play (plan 33b Task 6)

- `determinism.yml`: MSVC x64, clang-cl x64 and MSVC ARM64 jobs
  (`tools/determinism_matrix.py`, which now fails a required skip).
- `cross-play.yml`: Linux, macOS, Windows x64/ARM64 and wasm32-under-Node
  bots race one public production room after each server deploy. The
  result must be official, with every seat reporting the same hash. Each job
  also runs the disc determinism race on the verified hosted data, and all
  five must be equal.
- Three Windows bugs found and fixed:
  - MSVC's operand order corrupted every packed resource (`explode.cpp`).
  - CRLF checkouts changed the simulation fingerprint, which would have
    split Windows players from everyone else.
  - wss:// had no usable CA roots with the static OpenSSL (a Mac without
    Homebrew could not connect), and libdatachannel skipped verification on
    Windows. Clients now load the OS root store, and Windows verification
    stays on.
- Remaining: the Windows Defender Firewall prompt and a real browser tab in
  a mixed room (hardware/manual, plan 33b Task 8 / plan 34 Task 10 Step 3).

### October 30, 2026: input layout, controllers, audio device change, pacing (plan 33b Task 4)

- Configure Input labels name what the current keyboard layout prints on each
  physical key (`key_label`). Race keys were already scancodes; the labels
  were fixed US text. Letter shortcuts (Q, P) stay on the printed letter.
- One controller hot-plug helper (`track_gamepad`) for the video, menu,
  pause and race loops: removing the open pad pauses, and another connected
  pad takes over. The Gamepad page names the pad's own buttons (Xbox,
  PlayStation, Nintendo, positional) and follows the punch/kick swap, whose
  description named the wrong buttons.
- The mixer reopens only when its own device is removed. SDL already moves a
  default-device stream to a new default (headset plugged in) with its queue
  intact; the old any-removal reopen dropped queued audio.
- `--bench` reports exact 60 Hz drift (ticks plus remainder against wall
  time), frame intervals, a step histogram and clock resets;
  `bench_report.py --max-drift` gates it; `--bench-vsync` now turns vsync on.
- Remaining: real controllers, a headset swap and 144 Hz Windows runs (Task 8
  hardware).

### October 30, 2026: Windows release assets and CI skip check (plan 33b Task 7)

- `release.yml`: a `v*` tag builds the macOS app and the Windows x64/ARM64
  zips and installers (shared `windows-package.yml`), then publishes them in
  one job with `SHA256SUMS.txt`. File names carry the tag's version.
  `workflow_dispatch` runs everything except the publish step.
- Windows packages are signed on CI when the owner adds the
  `RR_SIGN_PFX_BASE64` / `RR_SIGN_PFX_PASSWORD` secrets; the verifier then
  requires valid, timestamped signatures.
- `tools/ctest_skip_check.py`: Windows CI fails when a test outside the
  `disc`/`fixture`/`posix` labels skips. Six tests were relabelled to say
  what they need.
- macOS packaging: bounded build parallelism, a 900 s per-test timeout, a
  90-minute release job cap; macOS jobs on `macos-15`.
- Remaining: Task 4, Task 8 (hardware), the signing certificate (owner).

### October 30, 2026: Windows packages (plan 33b Task 5)

- `tools/build_windows_package.py` stages a Release `rr-game.exe` into
  `RoadRashNative-<version>-windows-<arch>.zip` (`Road Rash Native\` with
  README, licences and `portable.txt`). With Inno Setup it also builds
  `RoadRashNative-<version>-setup-<arch>.exe` (`windows/installer.iss`):
  - per user, with no admin prompt;
  - Start-menu shortcut, plus an optional desktop shortcut;
  - the uninstaller keeps game data unless the user asks to remove it.
- Portable mode, a native addition: `portable.txt` beside the exe keeps all
  data in `<exe dir>\data` (`portable_data_directory()`).
- `tools/verify_windows_package.py` (pefile) checks:
  - the layout;
  - the machine type and GUI subsystem;
  - the system-DLL import allowlist;
  - the manifest settings;
  - the icon and the version naming the commit;
  - no disc data (extensions, the 341 reference hashes, ISO and AVI magic).

  It also launches the exe (portable log in `data\`) and, on CI, runs a
  silent install, launch, keep-data uninstall and `/PURGE=1` uninstall.
- `tools/sign_windows.ps1`: signtool by thumbprint or Azure Trusted Signing
  when `RR_SIGN_*` is set; skipped otherwise. No certificate is configured
  (owner decision).
- Windows CI `package-x64` / `package-arm64`: Release build and CTest,
  determinism, package, verify, install test. `windows-package` gate profile.
- Fixes: `--console --version` started the game (now either order);
  `--console` kept redirected streams; CI builds stamped `+dirty` by the
  untracked vcpkg cache; `mixer-device` gave the first audio callback only
  100 ms (now 5 s).
- Remaining: real-desktop install and SmartScreen checks (Task 8), release
  workflow assets (Task 7 Step 2), signing certificate (owner), Task 4.

### October 30, 2026: Windows manifest, file safety and executable (plan 33b Tasks 2–3)

- `windows/rr-app.manifest` (UTF-8 code page, Per-Monitor-V2 DPI, long
  paths, Windows 10/11) is embedded in every executable. Non-ASCII user
  profiles work for settings, saves and import (`utf8_path`,
  `first-run-smoke-unicode` on Windows CI).
- `platform_files`:
  - retrying renames for atomic writes and the import commit (antivirus locks);
  - `%LOCALAPPDATA%` for the imported disc, with a one-time move from
    `%APPDATA%` (saves and settings keep roaming).
- `rr-game.exe`:
  - GUI subsystem, with `--console` to attach to a terminal;
  - `rr-game.log` / `rr-game.1.log`;
  - the committed icon and VERSIONINFO (from `build_info.py --version-header`);
  - `--version`.
- Alt+Enter and Cmd+F toggle fullscreen during races too (previously
  Alt+Enter restarted a finished race).
- Windows CI green on MSVC x64/ARM64 (131/131), clang-cl and MSYS2.
- Remaining: hardware observation (Task 3 Step 4, Task 8), Task 4 (input,
  audio, pacing), Task 5 (packaging; done later the same day).

### October 30, 2026: Windows native gate (plan 33b Task 1)

- Windows builds and tests on GitHub runners: MSVC x64 and native ARM64
  128/128, clang-cl and MSYS2 clang64 unit 84/84, with synthetic determinism
  identical to macOS on all four.
- Added:
  - `cmake/msvc.cmake` (static CRT, `/utf-8`, `/permissive-`, `/EHsc`, `/bigobj`, `/W4` mapping);
  - Ninja Multi-Config Windows presets and `vcpkg.json` (pinned OpenSSL);
  - `rr-netd` builds on Linux/macOS only;
  - the MinGW cross toolchain file;
  - the `Windows` workflow.
- Fixed along the way:
  - duplicate `rr-game` objects;
  - POSIX-only Python tooling, including a `pid_alive` that would have killed the process on Windows;
  - CI skips;
  - a cross-platform intermittent `render-threads-alloc` failure: the wide-quad workspace moved from `thread_local` into the per-band scratch.
- Remaining: disc run and disc determinism on real Windows (no device), then
  Tasks 2–5 (manifest/UTF-8, executable resources, input/pacing, packaging)
  and Task 8.

### October 29, 2026: plan 33 Part A, portability groundwork

- All eleven Part A tasks are done ([plan 33](plans/33-linux-windows-ports.md)
  "Part A results"; [handoff](agent-handoffs/plan33-part-a-20261029.md)):
  - no `__int128` (`wide_math.hpp`; it was also in the original 640×480 texture raster);
  - floating-point contraction off on every compiler;
  - fdlibm-based `det_math` instead of platform `exp`/`log2`/`pow`;
  - total-order sorts;
  - UTF-8 path helpers;
  - case-insensitive folder import (lower-case Linux loop mounts);
  - portable test temp names and pragma guards;
  - static SDL on any desktop with the pin raised to 3.4.18
    (`RR_STATIC_SDL`, automatic fallback below 3.4, `RR_SDL_HEADLESS` for containers);
  - per-OS font discovery with a packaged DejaVu fallback;
  - host-neutral TSan/fuzz/LLVM/JDK tooling and a Python determinism matrix;
  - signed `char` in the oracle billboard hook;
  - a new `portability-lint` CTest.
- Root cause found for the long-open `raster-rgb-alloc` mismatch on Linux and
  wasm: its pin depended on AppleClang FMA contraction. With contraction off,
  macOS, Linux and wasm agree on the new pin. This is the only golden that changed.
- Gates: macOS Debug 128/128 (0 skips); macOS package (Release, SDL 3.4.18)
  128/128; Linux ARM64 full build with sim/disc 44/44; wasm under Node
  passes `raster-rgb-alloc` and the oracle replays; the browser smoke passes
  on SDL 3.4.18; macOS disc determinism is identical to baseline `c9eb240`.
- Remaining: 33a/33b (first MSVC compile, Linux x86-64/Clang gate, packages,
  CI jobs, devices). Android stays on the SDL 3.4.8 AAR.

### October 29, 2026: plan 33 rewritten; first Linux native gate

- Portability review of the build, sources, tests, tools and CI. Plan 33 now
  holds 17 findings and the shared Part A groundwork (A1–A11). New child plans
  [33a Linux and Steam Deck](plans/33a-linux-steam-deck.md) and
  [33b Windows](plans/33b-windows.md) cover packaging, Deck Game Mode
  (pad-only import, in-game file browser, Steam keyboard with a pad
  fallback), MSVC, UTF-8 paths, the installer, CI and hardware acceptance.
- First full native build and CTest on Linux (Debian trixie ARM64, Docker,
  GCC 14.2, distribution SDL 3.2.10, disc mounted). Fixed the one build error
  (`tests/world_renderer_test.cpp` missing `<algorithm>`). 117/121 tests pass,
  including every simulation and oracle replay.
- Open, with plan tasks: `oracle-actor-record` (plain `char` signedness, F15;
  the same hazard applies to Android ARM64), `raster-rgb-alloc` (fog-path
  checksum; not FP contraction; suspected libm, F16), `input` (distribution
  SDL 3.2 too old, F17). Not run: Linux x86-64 full gate, Clang, Windows,
  any device.

### October 26, 2026: plan 34 Task 3, snapshots, rollback, determinism matrix

- `src/race_state.*`: `save_state`/`load_state`/`state_hash` over Race,
  traffic, pedestrians and every ring window. Immutable data is shared and
  the large mutable tables are copy-on-write (`src/cow_vector.hpp`), so a
  Release save is ~6 µs and a warmed save allocates nothing. The ring
  terrain the simulation reads now lives in the race (snapshot-able); the
  scene keeps a copy for rendering, and a restarted race no longer inherits
  the previous race's ring terrain.
- `src/net/rollback.*`: prediction (own input, repeat-last for others),
  correction from the first mispredicted sealed tick, a 16-tick window with
  stalling, AI hand-over on sealed ticks, confirmed hashes every 60 ticks.
- `rr-determinism` + `tools/determinism_matrix.sh` + CI workflow: macOS
  ARM64, Linux x86-64 and wasm32 bit-identical (synthetic and disc runs).
- Open: Android/MANGMI AIR X cost and determinism (no device), Windows
  (plan 33).

### October 26, 2026: web canvas fills the play area; widescreen without letterbox

- The web page pinned `#canvas` to a 4:3 box, and `apply_display` reset the
  SDL window to 640x480 x window scale on every frame. A widescreen frame
  (16:10, 16:9, match) was therefore letterboxed inside a 4:3 element that was
  itself pillarboxed: bars on all four sides, and a 1280x960 buffer however
  large the screen.
- `web/style.css`: the canvas now fills the viewport container (`100cqw` x
  `100cqh`). `src/display.cpp` (web only): the SDL window follows the canvas
  CSS box (`emscripten_get_element_css_size`), so the render buffer is CSS size
  x devicePixelRatio and SDL's mouse mapping keeps the same aspect. SDL's own
  resizable/external-size handler resizes during a race; menus re-apply each frame.
- `Game::logical_width()` passes the window size to `logical_width_for`, so
  `Widescreen::match` picks the window's aspect in the race (clamped
  320..426), as menus already did. It previously always used 426. Applies to
  native too. Rendering only: no simulation input.
- Remaining bars are intentional: 4:3 with widescreen off, or wider than 16:9
  (the cap). Videos keep their own aspect through `VideoPlayer::fit`.

### October 26, 2026: GDI text ground truth; all remaining screens captured

- Wine-GDI probe (`tools/textprobe.c`, i686 mingw, headless memory DC)
  recovers the game's LOGFONTs exactly (0x004239e5 table: positive cell
  heights 72/42/36/32/24/20/18/16/15, weight 0 except New Courier Bold 700,
  OUT_TT_ONLY_PRECIS, DEFAULT_QUALITY) and the layout rules, verified
  against 292/292 TEXTMETRIC points and 380/380 ASCII advances:
  `ppem = round(H*upm/cell)`, step down once when the rounded scaled cell
  exceeds H; advance = `round(design*ppem/upm)`; multiline pitch = tmHeight
  (e.g. 33 at 32px Futura Regular — the characters/graphics drift source);
  CALCRECT returns measured width under maxw (fixed a wordbreak carve-out
  that pinned boxes to maxw). `src/text.cpp` implements ppem pitch,
  advances and CALCRECT (bitmaps stay unhinted stb); pins tighten to
  characters 0.80/0.08 (was 0.70/0.15), graphics and showroom to standard
  (were 0.65/0.10 and 0.85/0.08).
- Two Wine acceptance runs (`analysis/frontend/acceptance-20261027/`,
  new scripts, same harness) capture the remaining scripted screens:
  thrash, loading, olleys, showroom, panzer, bulletin (run 1) and
  wrecked/busted/won/lost/penalty/standings (run 2, variants read from the
  trace: Wreck4/Bust4/Win4/Lose1) plus schmooze (run 3: Pearl-N via a
  rider/attitude test override). All pinned in `frontend_test` with the
  item-rect mask: thrash/bulletin/panzer/olleys/loading/wrecked/busted/won/
  lost at standard pins (98-100% exact, 0% big), penalty 100%/0%,
  standings 100%/0% (cover 0.95), showroom 93%/4% (standard),
  schmooze 100%/0%.
- Fidelity fixes from the goldens: `0x00420470` desc fill follows raw
  `flags & 8` (characters/course/showroom bios draw on the photo; verified
  per-pixel); standings rows/title/darken move to the 0x00421290 handler
  with a bare-screen direct entry, footer from the dynamic slot at the last
  row; showroom Length footer (Demi 24, y=301) with blurb-only desc; player
  footer (0x46b09c) and price footer (0x46b058, trade = price/2, bike names
  via 0x420aa0) centered at y=380, content-mapped and visually verified
  (masked in tests). Open (documented): exact hinted bitmaps; `>=0x80`
  bytes; native-only screens.
- `race_cache_test` RGB baselines (scale 2/4) re-recorded: the GDI advance
  rule shifts HUD glyphs by whole pixels; scene bytes
  (`original_scene` hashes) are unchanged. Full gate 106/106 in
  `build-agent-menu-gaps`.
### October 26, 2026: plan 34 Task 2 C3/C4, traffic and police per human

- `TrafficSystem`: one window per human seat (`set_seat_windows`), each with
  its own spawn timers, slice cursor and 16 pool slots (every original
  machine had its own pool); a slice another window already built places no
  intersection again; cars retire and controllers tear down only outside
  every window; LOD from the nearest window. Networked: density ×4, no
  crossing kinds, and the `0x0044df60` ahead/behind gates per window.
- Police: the cop spawns from the human whose think (periodic) or ring
  window (DZHR) fires, clamped to that human's window; every human gets the
  relationship row. AI replan place/distance and the attack stand-in now
  read the nearest human (the earlier note claimed this already; it landed
  here).
- One human: unchanged. Task 2 complete apart from the cross-platform proof
  in Task 3.

### October 26, 2026: plan 34 Task 2 C1/C2, ring windows per human; rr-netd image

- Each human seat has its own `TrackRing` window (`RaceInstance::seat_rings`,
  `Race::add_human_ring`), advanced in seat order from that seat's camera;
  a slice inside another seat's window fires no DZHR actors or statics.
  Scheduler LOD uses the nearest seat's ring camera; parking, end-slice
  parking and waking test every window. One human: unchanged (verify-sim,
  19/19 sim tests).
- `rr-netd` Docker image builds for linux/amd64 (Debian bookworm, GCC 12)
  from the minimal deploy context and serves `/net/health` with its revision.
- Open in Task 2: per-human traffic windows with the networked gates and
  density ×4 (C3), police targeting the nearest human (C4).

### October 26, 2026: plan 34 Task 2 first slice, multi-human races

- `Race::step(std::span<const uint32_t>)`: one control word per human seat;
  `Rider::human`, `Race::human_rider(seat)`, `set_human_driven` (AI
  hand-over at a tick), `human_outcome`/`all_humans_done` (networked: only
  first place wins), per-seat nitro, per-rider busted.
- The original's "local human" gates that draw `rand()` (contact sounds,
  horn, swish) now run for every human; AI and scheduler reads of "the
  player" (replan place/distance, parked pace, pace band, parking) use the
  nearest human.
- `NetRaceConfig`/`net_race_config`/`net_rider_count` in the race factory:
  seats on grid rows (`0x00464218`, `0x00464258` above four humans), A.I.
  rows by entry, the server seed, cars off; the `0x00442f60` handicap inside
  the simulation.
- One-human races take the old path: `make verify-sim` and every sim/disc
  test unchanged. Open in Task 2: merged ring windows, LOD/traffic/police
  centred on every human, traffic ×4 and spawn gates.

### October 26, 2026: plan 34 Tasks 4–5, wire protocol, channels and rr-netd core

- `src/net/protocol.*`: 28 binary messages, bounds-checked, canonical
  encoding, golden vectors (`tests/data/net_protocol_vectors.txt`), fuzz
  target `fuzz_net_protocol`. `src/net/channel.hpp` + deterministic
  `loopback_pair` network (latency/jitter/loss/duplication/reorder) and the
  libdatachannel WebSocket channel (`ws_channel.cpp`, v0.24.6 pinned).
- `server/`: rr-netd lobby/rooms (create, join by code, public list, seats,
  host hand-over, seat-token reconnect, timeouts, rate limits), the input
  sealer (repeat-last + late flag, AI hand-over at a sealed tick, hand-back),
  race clock, frame delivery (once over WS, repeated until acked over
  unreliable channels), desync detection with log catch-up, official
  results, `/net/health`, JSON logs, 7-day race logs, Dockerfile.
- Remaining in these tasks: `tools/net_bots.cpp` (needs the Task 6 client);
  the Linux Docker image build is unverified locally (Docker daemon off) and
  moves to the Task 8 deploy workflow.

### October 26, 2026: plan 34 Task 1, original mano-a-mano gameplay rules

- Static traces (no capture needed) in [MULTIPLAYER.md](MULTIPLAYER.md)
  "Gameplay rules the port keeps" and REVERSE_ENGINEERING.md: rider count per
  A.I. option (Full 15, Limited 8, None = humans), grid rows by network slot
  and the >4-human grid table, the handicap formula and where it applies,
  the six-line race chat log, the networked finish/wreck/bust flow (won only
  for first place; others keep racing), Escape strings 430/316, restroom
  patterns 5/6/7.
- Corrections: `DUEL` is not a mano-a-mano result video (attract/jukebox
  only), and strings 427–429 are unreferenced by the EXE (the port uses them
  as native announcements).
- Remaining: plan 34 Tasks 2–11.
### October 26, 2026: all-screen menu pixel acceptance pinned (plan 13 Task 6 Step 2)

- `frontend_test` replays the Wine frontend-acceptance script from boot
  (main menu, Big Game to characters, Cydney to the street, then direct
  entry to restroom/jukebox/controls/graphics — the golden game states) and
  pins all five remaining goldens with the item-rect-driven mask:
  characters 82% exact / 13% large-diff, restroom 84%/4%, jukebox 85%/4%,
  controls 80%/2% (92% masked: item rows cover the screen), graphics
  75%/7%. Menu-09, fe-main and fe-street stay 98%/98%/96% exact, 0% big.
- Two fidelity fixes from the gaps: a test-only `Restroom/Rest1..6` pin
  (`set_rest_picture_for_test(3)`; the RNG stream still advances once per
  entry) and the `0x00420470` description-box rule — the dark fill repaints
  only when the focused item's flags take it (`flags & 0x20f08`: characters
  bios at flags `0x5` are text on the photo; restroom/jukebox/graphics at
  `0x8` keep the fill). Static disassembly evidence in
  REVERSE_ENGINEERING.md.
- Jukebox/graphics keep the previous (Restroom/Rest3) background exactly as
  the original does (trace cache 1); the stale-bio label column on the
  direct-enter controls golden is a capture-method artifact inside masked
  item rects (real play always reaches `0x12` through the restroom-row
  handler, which refreshes labels). GDI glyph hinting and its knock-on
  desc-box width deltas stay open; looser pins on characters/graphics are
  characterization, not mask weakening. Full gate 106/106 in
  `build-agent-menu-gaps`.

### October 26, 2026: full police pursuit parity (parked, crashed, on-foot, City)

Six Wine captures (Napa/City level 3, seed 1, human parked, `ORDER=1`,
mid-race `FRAMES`, knock variants), all contiguous, all replayed in
`police_test` with one RNG anchor: parked 635/635 cop ticks with RNG/field
to 4730 and arrest 4552; crashed 935/935 with field to 5030 and no arrest
either side (single RNG-state gap at 4716); on-foot runs 605/605 each with
full parity to 4700 and arrests at 4616/4544; City 456/456 with field to
4551 and RNG to 954 (original arrests at 4552, measured but not asserted
while City AI RNG stays open). Sanitizer trees clean.

### October 26, 2026: pixel acceptance extended; background-art gaps measured

- `frontend_test` gains masked original-vs-native checks for the main menu
  (`fe-main.bmp` second golden: 60% masked, 98% exact, 0% large-diff) and the
  Big Game street screen (`fe-career-start.bmp` from the driven-career run,
  item-rect-driven mask: 67% masked, 96% exact, 0% large-diff). All green.
- Characters/restroom/jukebox/graphics goldens are now pinned too — see the
  all-screen entry above. The gap analysis that led there (variant control,
  portrait reconciliation) is preserved in
  `docs/agent-handoffs/menu-text-art-gaps-20261026.md`.

### October 26, 2026: police parked-scenario parity; original-driven save round trip

- `napa-cops-parked-20261026` (Napa level 3, seed 1, human parked, 4731
  contiguous ticks): `police-test` replays with one RNG anchor — RNG and all
  field rows identical to tick 4730, cop position/speed identical on all 635
  pursuit ticks from the 4096 spawn, native arrest on tick 4552 as captured.
  First-tick spare rows 9..14 feed `RaceConfig::spare_levels`, as the harness
  specifies. Crashed/foot/city captures are running next.
- `fe-career.RRS` (Wine frontend acceptance: original Big Game Cydney through
  a City race, saved via restroom UI): `career-test --save-corpus` loads it
  with the real tables (character 3, level 0, bike 2, cash 651), pins
  byte-identical re-serialization, and checks the payload equals the dumped
  `fe-career-saved.state` game state.

### October 26, 2026: tunnel engine variant wired

- `Race::player_in_tunnel()` ports the `0x00434a80` tunnel flag (sub-slice
  terrain type 3); `SoundSystem::update` reads it instead of forcing false,
  so the player engine selects slot 2 (`EngTunne`) in tunnels. Pinned in
  `sound_test`; Debug and ASan/UBSan trees pass.
### October 26, 2026: explicit `<cstdlib>`/`<algorithm>` includes (issue #1)

- Twelve sources used `std::abs`/`std::fill` through transitive includes that
  libc++ 23 (Homebrew LLVM) and MSYS2 clang64 no longer provide, breaking the
  build (GitHub issue #1). Each now includes its own header; no behaviour change.
- Gate: `rr-game` builds with MSYS2 clang64 on Windows (`build-win`, a local
  plan 33 probe); MSVC still fails on `__int128` (plan 33). The full CTest
  suite was not run on this machine.

### October 26, 2026: gameplay and frontend open items closed (police live, car engines, driven saves, menu layout)

- **Live police.** `Race::spawn_cop` runs from the DZHR actor branch and the
  periodic 4096-tick `police_spawn_due` gate; the cop chases through the
  rider think/move path, posts siren events, arrests into `busted_` and the
  BUSTED video/results flow. `police_test` pins arrest boundaries, the
  1024-case original arrest table, pursuit/brain words, the live tick-4096
  spawn/chase/arrest and the on-foot arrest. Original-capture tick parity
  for the cop pursuit remains open (fixtures absent in this tree).
- **Car engines.** `SoundSystem::update` now walks bikes and traffic cars
  together for the two nearest vehicles (`0x004350e0`): bikes keep slots 3/5
  (`EngOther`, rpm route `0x004349c0`/`0x00435030`), cars take slots 4/6
  (`Engcar11`, `0x00435090` Doppler*0x3b route). `Race::traffic()` exposes
  the pool; `sound_test` pins slot names and that a near car is audible in
  the others channel while far vehicles stay silent.
- **Walls/crashes and car/pedestrian branches.** Walls (`0x0043a610`), crash
  entry/motion/recovery (`0x00403d60` family) and rider/car/pedestrian contact
  were already ported; the only `crash()` fallback is the bank-less fixture
  path. Pedestrian pairs are explicitly no-contact, faithful to the
  `0x004368f0` `(cat_a & cat_b & 3) != 0` gate (peds are type `0x20`).
- **Race MIDI, sirens.** `RaceMusicPlayer::play_race` (SBKGRNG1..5 + KLOWN)
  is hooked at race start/stop with silent-no-op fallback; `music_test`
  streams 30 s of SBKGRNG4 audibly. Sirens (slots 30/31, event 19) were
  already wired and stay pinned by `sound_test`.
- **Frontend.** Jukebox, sound mix and controls were already implemented and
  stay pinned by `frontend_test`. Mano-a-mano stays disabled; online
  multiplayer (plan 34) is in scope per the owner's October 26 decision.
- **Driven-career saves.** `career-test --corpus` now drives a real-table
  career (choose Cydney, win City, buy an affordable upgrade, save) and pins
  reload state equality plus byte identity, alongside the seeded
  original-writer `save-seed-20261026.rrs` check.
- **Menu layout.** `frontend_test` now sweeps all 223 original items (2
  scrollable below the fold, 28 hidden placeholders) plus the native screens,
  with main-menu 1x/2x/4x ink checks and the menu-09 masked capture
  (60% masked, 98% exact, 0% large-diff). Full unmasked pixel equality stays
  open on GDI-hinting text shapes.
- Gate: `sound-test`, `career-test` (+`--corpus`, `--save-corpus`),
  `frontend-test`, `police-test`, `crash-test`, `traffic-test`,
  `pedestrian-test`, `car_contact-test`, `music-test`, `race-test` all pass
  in `build-agent-open`.

### October 26, 2026: plan 34 server stays C++

A Rust `rr-netd` was planned and then reverted the same day (owner decision).
The server stays C++20 in `server/`, sharing `src/net/` codecs and
libdatachannel with the clients, as plan 34 Decision 4 says. `00-INDEX.md`
code rules now say C++20, matching `CMakeLists.txt`.

### October 26, 2026: online multiplayer joins the definition of done; plan 34 redesigned

The owner decided two things:
- mano-a-mano multiplayer is part of the definition of done;
- it should be modern internet play through the owner's VPS, not a faithful
  port of the original's LAN/modem netcode.

Plan 34 is rewritten around that decision.

- **Simulation.** Every client runs the whole deterministic race. Only one
  16-bit input word per human per tick crosses the network.
- **Server.** `rr-netd` on `agnee` holds no game data and runs no simulation.
  It runs a 60 Hz clock per race and seals one authoritative input timeline.
- **Clients.** Each client predicts other players' inputs and rolls back to a
  saved snapshot when a sealed frame differs.
- **Transport.**
  - WebSocket over 443 through the existing Cloudflare/Nginx setup carries the
    lobby and fallback race traffic.
  - An unreliable WebRTC DataChannel to the server's public IP carries race
    traffic, using libdatachannel natively and the browser's own APIs on the
    web.
- **Rooms.** Players join by room code or invite link, using the original mano
  menus and gameplay rules.

The hardest piece is turning the player-centred simulation (track ring, LOD,
traffic, police) into a shared one with several centres, without changing
single-player results. Snapshot/rollback cost on Android and cross-platform
bit-identity are measured early, in Task 3. This entry is planning only;
nothing was built.

### October 26, 2026: mano-a-mano traced; multiplayer plan 34

This is a documentation-only session. It covers the original's mano-a-mano
mode, using static analysis of the disc EXE (hash verified), its imports, the
Ghidra exports and the ENU.DLL strings.

- **What it is.** Mano-a-mano is networked multiplayer for up to eight humans
  over TCP/IP (UDP 6996/6995) or IPX, or two over a TAPI modem.
- **How it plays.**
  - Every peer simulates its own rider and the AI riders it owns, and sends
    0x4c-byte snapshot/event frames to the host.
  - The host relays those frames and owns the AI-owner, interest and handicap
    tables.
  - It is not lockstep.
- **New documents.** [MULTIPLAYER.md](MULTIPLAYER.md) holds the findings, each
  labelled traced or inferred. [Plan 34](plans/34-multiplayer.md) replaces plan
  09.
- **Plan 34's approach.**
  - Port that model with the original's wire format.
  - Verify it with a two-instance Wine capture (WSOCK32 hooks in the oracle
    proxy) and with native↔original interop.
  - Ship TCP/IP as "Internet/LAN" on macOS, Android, Linux and Windows; drop
    Modem and IPX.
  - Leave NAT relay and browser play owner-gated.
- **Remaining.** All of plan 34. Whether multiplayer joins the definition of
  done is the owner's decision (plan 15 Task 4). Nothing was built or tested.

### October 25, 2026: Road Rash title-screen launcher

Redesigned the browser launcher (`web/index.html`, `web/style.css`) as a title
screen: skewed orange/yellow Badloc "Road Rash" heading, hazard-tape panel edge,
an animated receding road with grain/scanlines behind it, and the two modes side
by side. Start Game is the dominant yellow slab (about 1.75x the width of Quick
Race) with the new copy "Play original game". Quick Race is a narrower card with
course select and an orange Race button. The hosted-only note "Game files load
automatically as you play and are cached on this device." now sits at the bottom
of the ready view (`#cache-note`, shown by `restoreHostedAssets`). The generic
"Ready to play." status is hidden while the ready view is up; errors still show.
Layout stacks on phones and compacts below 500 px height; reduced-motion disables
the road, entrance and chevron animations. Presentation only; no engine change.

### October 25, 2026: original disc fonts in the browser shell

Replaced the Impact approximation with the actual Badloc and Futura font files
used by `TextRenderer`. After verified disc import/restore, the page loads
`TEXT/BADLOC.DLL`, `FUTR.DLL`, `FUTB.DLL` and `FUTD.DLL` from OPFS into browser
FontFace objects. Badloc headings, Futura Bold controls and Futura body text use
the same local data as the game; no font files are bundled or requested over
the network. Readable system fallbacks remain before disc import or if a browser
cannot load the legacy fonts. Browser smoothing differs from native thresholded
GDI-style rasterisation; this is a font-file match, not a pixel-identical text claim.


### October 25, 2026: browser layout revised around gameplay

Removed the oversized title, promotional slogans, decorative disc and large
below-game sections. The page now uses a compact orange/yellow/charcoal menu
style based on the game's frontend, a 48 px toolbar, on-demand controls and a
viewport-sized game canvas. The 4:3 frame expands to available height/width
without the previous 960 px cap or pointer-coordinate distortion. At
1907×1280 the game measures 1611×1208, with no scrolling or HUD crop.
Only web HTML/CSS and status labels changed; the validated `096bff2` wasm
engine is reused, excluding concurrent OMP simulation probes.


### October 25, 2026: playable browser port and Vercel output

The previous web scaffold was a placeholder. `RR_WEB_BROWSER` now builds the
current native frontend/races/audio/video with Asyncify and an OPFS-backed
`Assets` boundary; the existing ImportJob verifies ISO ranges/folder files before
committing a local disc generation. IDBFS persists settings/saves. The page offers
all five quick-race courses, keyboard controls, fullscreen and recovery from
bad discs, cancellation, quota errors and evicted data. Single-thread wasm
rendering safely falls back to inline bands. The deploy bundle contains only
code, metadata and licences; `tools/build_web.sh` stages validated Vercel
Build Output API files for `vercel deploy --prebuilt`.

Native gate 106/106 green; wasm 101 pass, 2 expected device skips, 1 optional
full-colour checksum failure (golden unchanged). Browser tests cover real local
disc import, all courses, driving/audio, persistence and recovery. Callback
refactoring is superseded as a prerequisite by SDL's Asyncify support. See
[WEB.md](WEB.md) and the browser handoff for evidence and limits.

Preview deployment **READY**: [https://road-rash-exd6fu2sm-arkits.vercel.app](https://road-rash-exd6fu2sm-arkits.vercel.app), engine/config `096bff2`.
Existing Vercel preview authentication applies. Disc data is imported locally.
The release was built from a clean detached worktree, excluding OMP scratch
probes; committed implementation `8673a75` is pushed to main.



### October 26, 2026: solo split contact gates, flash, crash entry, brain (845 -> 2056)

- `sim-napa-solo-split-left/right` (plan 10 Task 5, 6,681-tick human
  captures, scripts identical through tick 4,500) diverged at tick 845:
  player lateral 70 vs -1,952 with RNG in sync. Root causes found and
  fixed in `src/race.cpp`: the solo path skipped the `0x004368f0`
  `+0xc0` contact gates (the overlapping frozen is `c0=4`, correctly
  ignored by the original); the solo uncrashed path never ran the
  `0x00407a90` scenery-mark flash (`+0x1e9` stuck at 1 vs 2 at 1,423);
  `anim_deadline` compared `0xFFFFFFFF` vs -1 (snapshot sign artifact);
  crash entry dropped the `0x00403d60` half copies and `+0xc0 |= 3`
  (half flags/ground at the 2,055 reason-2 gap crash); the solo crash
  path never ran the `0x00407bd0` brain (state 0 vs 9 at 2,056).
  Both splits now replay identically through tick 2,055; the next gap
  at 2,056 (crash-motion lateral/velocity/steer, RNG in sync) is the
  known riderless-bike vertical (`0x0043a190`) / wall (`0x0043a610`)
  stand-in area (plan 11 Task 4). No regressions: L1/schema2 2,400,
  strict human 1,431, solo-script 1,801; full gate 106/106.
  Remaining (same Task 5): crash-motion gap, split branch commits past
  the crash, jump, fight/contact, traffic-solo/field (separate captures).

### October 26, 2026: solo braking/steering script green, no porting needed

- New capture `sim-napa-solo-script` (plan 10 Task 5): 1,620-word
  script, 3 cycles `[1*300, 5*60, 2*120, 201*60]`, course 4/level 1/
  seed 1/solo/HUMAN=1/FRAMES=1801. First attempt without HUMAN=1 gave
  1801 demo-branch ticks (INPUT ignored, correctly rejected for player
  physics); re-ran with HUMAN=1 for player-control (`demo_hold == 0`).
  Validated: header, 1801 contiguous ticks, end marker, EXE hash, exit 0.
  Native replay `1801 ticks identical` (+5 golden-only, 0 uncovered).
  Player throttle/brake/steer/gears hold; no divergence, no src changes.
  Like L5d/L5e, golden-only suffix => verified manually, not registered.
  Remaining (same Task 5): split-left/right, jump, fight/contact,
  traffic-solo/field (separate captures).

### October 26, 2026: bike +0x324 rider type (walls groundwork, no behavior change)

- `0x00405990` sets bike `+0x324` 0/1/2 (player/opponent/cop; cop
  already set in `police.cpp`). `place_rider` now sets
  `+0x324 = (slot == 0 ? 0 : 1)`; `+0x328` stays 0 for all
  (`DAT_004c4fb0` mapping open, plan-17), so the walls branch gate
  still always takes the walls path. Write-only (nothing reads
  `+0x324` yet): L5d/L1 still 2400/2400; full owned-Debug gate 106/106.
  Remaining: `+0x328` + `DAT_004c4fb0` mapping for real branch gating.

### October 26, 2026: crashed car contact (L5d 2278 -> 2400 green)

- `collide_traffic` no longer skips crashed riders (`0x004368f0` gates
  only on tick/flags/geometry, never on `+0x2f4`; separation runs for
  crashed too). `contact_car` for crashed now mirrors bike-bike
  `contact()`'s crashed path: `+0xf4 += 0x150` bump, no `knock_off`
  (down stays false), no `|184|/4` speed bleed, no `shit/2` steer-rate
  shove; tail kick baseline is `magnitude` (`full>>10`) vs `+0xf0`
  (e.g. 2 vs 0 gives -2). Nudge, impulse/flag clear and clamps
  unchanged. L5d 2278 lateral/velocity/speed/steer sequence gone;
  L5d now 2400/2400 (pin retired, CTest unregistered like L5e since
  golden-only suffix can neither pass nor pin; verified manually).
  L1/schema2/L5/L5e still 2400/2400;
  strict human still 1431/1431; full owned-Debug gate 106/106.
  Remaining: `+0x324` type-word never set (branch gates unported);
  uncrashed trailing `0x00407410` (deliberately open); full
  `0x00407410` walk (plan-17); class-2-contained crashed speed path
  (untested).

### October 26, 2026: crash-entry finish recompute (L5d 2267 -> 2278)

- `0x00403d60` tail ported in `Race::crash_entry` (contact) and
  `Race::crash` (half-node entry): after the body copy + mirror sync,
  `finish_distance = finish_q8_ - body_pos` when the finish is known
  and the bike holds a live slice. This is the `0x00407410` direct
  path on the crash body, discarding split-branch walk offsets at
  crash entry. L5d advances 2267 -> 2278 (single riderless-bike
  lateral word, everything else identical; re-pinned as a known
  divergence). L1/schema2/L5/L5e still 2400/2400; strict human still
  1431/1431; full owned-Debug gate 107/107.
  Remaining: tick-2278 crash-bike lateral (`0x0043a580`/`0x0043a610`
  path); uncrashed contact trailing `0x00407410` (deliberately open);
  full branch-aware `0x00407410` walk (plan-17).

### October 26, 2026: lane-validity stop port closes the L5 removal runs

- `0x0044e710:122-215` ported into `TrafficSystem::plan_speed` with
  the kind asymmetry intact (kind 0 non-strict, kind 2 strict) and
  the step-then-recheck-then-stop-or-restore shape; lane words
  come from the newest same-residue ring slot at/under the ring
  front (mod-128 over the 0x8000 window, `+0x140`/`+0x2c` slot
  identity, `+0x08`/`+0x18` linked slots, `+0x28` slot always 0 in
  every dumped tick). Verified end to end against dumped
  per-tick slice words (`napa-field-l5e`): kind-0 lane 1 with
  1-lane count steps to 0 and stops (+70, full stop).
  `traffic_test` pins the block plus both no-fire cases.
- New captures (same L5 recipe, git-ignored goldens): `napa-field-l5d`
  (car `+0x2c/+0xe8` branch words, proxy `0572d4ce`) isolates the
  tick-2002 removal; `napa-field-l5e` (per-tick slice words, proxy
  `30f4a83e`) isolates the tick-2399 removal. Both replay to the
  removal tick with every compared field identical, then diverge
  on the removal run alone.
- Results: L5 (1995) and L5d (2002) and L5e (2399) divergences all
  gone with the slot-rule port -- L5 and L5e replay 2400/2400, L5d
  advances to a tick-2267 split/merge finish-distance diff (single
  rider word, everything else identical; re-pinned as a known
  divergence). L1/schema2 still 2400/2400; full owned-Debug gate
  107/107. Remaining: behind-back slot repurposing beyond the
  newest-in-window rule needs the ring allocator (plan-17 work).

### October 25, 2026: Crash-think flash and player-only nitro from disassembly

- `0x00407a90` head (disassembly `407a91-407aa7`): nitro `0x0040b1a0` runs
  only when the bike pointer equals `DAT_004642d8` (the player). The native
  every-tick loop called it for every rider and skipped it for a crashed
  player; `step_rider` now ticks nitro for the player only, including on the
  crash branch. A `race_test` pin fails before (AI recharges) and passes after.
- State-3 flash (disassembly `407abc-407b0b`): outside crash states 1/2 the
  think clears bike +0x7c, then refreshes the scenery mark from the half
  (+0x1e9 survives only while bike +0x1c>>8 equals half +0x1ec and the
  unsigned bike +0x10 minus half +0x1f0 stays below 12, advancing as
  (gap>>2)+1; bike +0x81 copies the half). `0x00437e60` stores the current
  tick into +0x10 just before think (`437e69-437e6f`), so +0x10 already equals
  the tick there. The live scheduler already did this copy in bike think;
  `crash_bike_animation` now does it for the every-tick loop only (gated on
  `!live_schedule_`), keeping live field parity bit-identical. A `crash_test`
  pin covers mirror (gap 1 -> 1), 12-tick expiry and sample mismatch.
- REA limit recorded: `0x00407a90` has no REA procedure entry (known gap #8,
  scheduler-dispatched); the port rests on `analysis/decompiled/00407a90.c`
  plus the disassembly above, not on a fresh REA fetch. `0x0040b1a0` was read
  from the project export (global `DAT_004c5f10` charge, dt = bike +0x18).
- Live parity preserved: full Debug `ctest` 105/105 and `make verify-sim`
  (strict human 1431 ticks identical) pass with these changes; the three
  field replays are green with no new known-divergence pin.
- Remaining: the uncrashed every-tick path still has no flash copy
  (live-only concern, game uses the scheduler).
- Follow-up closed the same day: rewriting the think to the literal bike
  words first diverged field L1 at tick 1301 (`rider.3.raw_1e8` 896 vs 128:
  mark kept vs cleared). The rider was uncrashed, ruling out the helper
  double-run. A scratch probe showed native `r.sample` equals bike +0x1c>>8
  at every bike think over the full 2400 ticks (0 mismatches), ruling out
  the sample half. Root cause was the tick half: the raw Bike word +0x10
  is never stored in native (no `i32(0x10)` write exists anywhere); the
  +0x10 image lives in `Rider::sched_last`, stored to `ticks_` just above
  the think. The rewrite had read the dead word (always 0), so the gap was
  always huge and the mark always cleared. The think now reads
  `r.sched_last` with that lineage documented; behavior is identical to the
  accepted form and all replays stay green. No exact-word gap remains.

### October 24, 2026: Crash pickup draws one bike; walk-back faces the bike

- Pickup double bike: `0x00407a90` clears the riderless bike's frame pointer
  (+0x7c) and skips its advance outside crash states 1/2, so during the
  state-3 pickup only rider animation 41 (which carries the bike) is drawn.
  `Race::crash_bike_animation` now does the same; before, the lying bike kept
  drawing beside the lifted one.
- Walk-back facing: `capture_view` never copied the crash body's heading
  (+0x5c) or roll into its interpolated pose, so with interpolation on the
  walking rider always drew heading 0 (back to camera) even when walking
  toward a bike behind. The sim heading from `0x0040a600` was already right.
- On-foot control (no change needed): `0x0040a600` auto-walks toward the bike
  at speed 1200 with no keys; accelerate/brake step only toward the bike
  longitudinally, left/right move sideways, and any key resets the 1200-tick
  timeout. The native port already matches this (`recover_crash_actor`).
- Remaining (October 25 update): the state-3 flash copy and the player-only
  `0x0040b1a0` call are now ported (flash in scheduler think plus the
  every-tick crash helper; nitro gated to the player in both loops, including
  while crashed). A same-day follow-up also closed the exact-word lineage:
  the think reads `Rider::sched_last` (the maintained +0x10 image) with the
  sample/position equivalence proven (0 mismatches over 2400 ticks). Open is
  only flash on the uncrashed every-tick path (live-only concern).

### October 14, 2026: Plan10 SIM captures restored; frozen-state replay

- Fixed oracle billboard forwarding and a 512-record overflow that overwrote
  frame/pixel globals in SIM mode; reset buffers per present. SIM capture
  faults were instrumentation corruption, not established Wine timer faults.
- SIM frame bounds now count dumped ticks. Validated900-tick and300-tick
  forensic captures finish cleanly. Measured frozen fields hydrate once in
  solo replay with strict complete-state/identity validation; legacy captures
  keep their old fallback. No golden/expected-divergence rule changed.
- Replay still diverges at tick210, but the new evidence resolves its cause:
  original frozen scheduler dt4 nudges opponents3840, native dt1 only960.
  Original scheduler metadata advances despite NULL callbacks. Next planned
  work is exact scheduler-state capture/cadence, rather than guessed grid or
  velocity changes. Full player-control/parity and scene acceptance remain open.



### October 14, 2026: MiniDash numeric speed (plan 11 Task 7 / plan 18)

- MiniDash now displays speed from bike `+0xec`, replacing travelled
  distance. Imperial and metric use the original `0x004468e0` signed
  shifts/masks and reverse clamp. The full dashboard keeps its distance
  readout. `HudState::speed` is appended to preserve aggregate positions.
- Conversion thresholds, reverse/int32 bounds, state wiring and composition
  are covered; the old composition fails the regression. REA independently
  corroborates the helper. Integrated native 95/95, focused ASan/UBSan 5/5
  and Android debug/release assembly pass before this commit.
- Original MiniDash/list pixel acceptance and the needle pen remain open.


### October 14, 2026: car knock-off cleanup (plan 10 / 11a)

- `Race::contact_car` now follows `0x00404f4d`/`0x00404feb` after a
  knock-off: separate the actors, clear contact impulses/flags, and clamp
  speed to the original -1000 floor. `local_21` suppresses the steering
  kick only. The previous `+0x2f4` return skipped that cleanup.
- Synthetic class-2/class-3 regressions fail before the change and pass
  afterward. REA 6.4.0 corroborates the original assembly. This supersedes
  the implicit-guard explanation in `agent-handoffs/sim-fault-2.md`:
  `begin_crash` sets `+0x2f4=1`, but the original still runs the tail.
- CMake now registers the synthetic `car_contact` test and makes the local
  dashboard benchmark opt-in (`RR_BENCH_DASH`) on desktop. Its previous
  unconditional target broke Android and required an untracked source in
  clean checkouts. The existing local benchmark source remains untouched.
- Full original car-contact capture acceptance and the tick-210 grid
  mismatch remain open; no golden or known-divergence signature changed.


### October 14, 2026: previous-copy sync (plan 10 Task 6 fix order #1a)

- `place_rider` now copies the five placed words `0x1c..0x2c` to the
  previous-position copies `0x30..0x40`, mirroring the `0x00438930` loop
  (grid trace's "0x30..0x44" corrected to five words). Demo golden
  improved 14 ticks: first divergence moved frame 207 (tick 208) to
  frame 221 (tick 222, lateral 43537 vs 43777, rng in sync); the old
  tick-208 contact is culled by the `0x00436a40` lateral gate with true
  prev-laterals. Human golden byte-identical (still tick 210; the 0x28
  placement anchor is next, fix order #1b). The knock-kick fixture's
  contact had relied on the zero-prev bug; it now seeds `0x30 = -20000`
  explicitly. Full gate 94/94.

### October 14, 2026: tick-208 contact classes (plan 10 Task 5)

- Ported the missing class-3 `knock_off(0, swing, 3)` call plus routing
  corrections into `Race::contact`/`contact_car` (`src/race.cpp`,
  `0x004049c0` lines 77–93, `0x004052c0`): contained bike-bike hits are
  class 1 (other `+0x17c 0x2300 < 0x2800`, `+0xc4 & 0x10 == 0`), sounds and
  knock magnitudes read unscaled impulses with elasticity applied after
  (including previously missing `0x18c` scaling), and gap crashes use the
  handler's `local_18` vectors (`{0,0x200,0}`/`{0,0,0x100}`).
  `sim-napa-solo-human.tsv` (`--driver=demo`, single green anchor) now
  matches every field through tick 209 (tick-208 steer exact at 2392);
  first divergence moved to tick 210 (native-only contact: one 960-unit
  nudge + 424 speed + 2 RNG draws; frozen-word/grid-setup cause, fix
  order #1). Demo golden byte-identical. `race-test` gains class-3
  knock-tail and class-1 transfer cases. Full gate 94/94.
- Still open: grid-setup port (Task 6 fix order #1; trace in
  `docs/agent-handoffs/grid-setup-20261014.md`) and working SIM captures
  (2-tick fault, `docs/agent-handoffs/sim-fault-20261014.md`).

### October 12, 2026: web port Tasks 2 and 4 (plan 23)

- **Task 2 (full suite under Node):** `ctest --test-dir build-web` is 68/68
  (67 pass + `mixer-device` environment skip). Fixed a genuine UB
  (`apply_spec` divided by zero on zeroed specs, `src/bike.cpp`, guarded to
  the ARM64 result with a `bike_test` pin), the 64 KiB wasm stack
  (`-sSTACK_SIZE=1MB` for web links), the FIFO/pthread gate
  (`importer_test`), the audio-hardware gate (`mixer_test --device` exits
  77), and the `verify_sim.py` Node prefix; `-sNODERAWFS=1` per test
  executable un-skipped all 12 corpus/oracle tests, which pass.
- **Task 4 (pull-based import):** new `ImportJob`/`ImportSink`
  (`src/import_job.*`, `tests/import_job_test.cpp` six cases) plus streaming
  `Sha256Stream`; `import_game` reimplemented as a sync driver with
  unchanged semantics (`importer_test` untouched, green). Native 70/70, web
  69/69, ASan/UBSan clean.
- **Remaining gaps:** Task 3 (SDL main callbacks) is blocked on another
  worker's uncommitted `game_main.cpp` changes; Task 5 touches dirty
  `src/sound.cpp` (coordinate); Tasks 6–9 open (Vercel placeholder scaffold
  in `vercel.json`/`tools/build_web.sh` only).

### October 12, 2026: traffic lights and crossing traffic, second pass (plan 24 Task 1, `6eaab29`)

A review of the first intersection port against the decompile found it placed crossing cars past the intersection (end-based base), always used kind 1 with the wrong lane range, thought every tick, and moved crossing cars 0x78000 per tick.

The port now follows `0x0041eca0`/`0x0041ef60`/`0x0041f040`/`0x0044df60`/`0x0044e710`:
- **Controllers:** placed from the event start, with the type and lane-span bytes and the short phase table on dual hill slices.
- **Signals:** slots 0..3 by index, at the corner slice + 0x50/0xb0 on the shoulder middle, with type `0x40 << index`.
- **Controller think:** every 30 ticks.
- **Crossing cars:** start 1920 units to the side and drive across at ±90°. They stop at the road edge on red, follow each other, and are parked off intersection slices.
- **Free traffic:** cars latch the index-0/2 signal, stop at the line on red (hurrying when already past it) and follow any obstacle in their lane: riders, riders on foot, pedestrians, cars.
- **Pedestrians:** consult a signal only on crosswalk edge slices.
- **Collisions:** crossing cars are 0xa000 wide and collide only near the camera.

Still open:
- kind-0 lane changes around non-car obstacles;
- the split-roadway parks;
- the sub-slice link for signal laterals;
- the capture golden.

A road car and a crossing car can block each other inside a zone (both follow at 0); the original has no lane change against car obstacles either, so this may be faithful (capture check open).


### October 12, 2026: pedestrians (plan 24 Task 4)

Pedestrians are live on every course.
- **Spawning:** the ring build walks each slice's DZHR actor records (`0x004520d0`). Records below type 0xb spawn into a 15-object pool (`0x004409e0`, template `0x0046dde0`) with the original lateral jitter and trigger `rand()` calls. Police records consume their two draws without spawning (police are not live yet).
- **Behaviour:** the think `0x00440dd0` waits for the player, crosses when lanes are clear (`0x00441500` against bikes and cars), hesitates, recovers and turns back at the far shoulder (`0x004414a0`). Motion is `0x00440990` (crash-actor motion, held within 0x1ff of the spawn point) on the `0x00437e60` distance cadence.
- **Hits:** `0x00440760` knocks a pedestrian down above speed 1000 or when hit by an attacking rider (animation 3, voice 0x16), and staggers it otherwise. The rider's short-object branch of `0x004049c0` nudges below speed 2000 and rides up over the pedestrian above it, with no knock-off. Cars knock pedestrians down too.
- **Drawing:** category-2 RRAN/CANS assets with animation codes 0–6 from the EXE tables, through the actor billboard at size 0x200.
- **Native differences:** listed in `race_pedestrians.cpp`. Not verified against an original capture.


### October 12, 2026: playtest fixes (other courses, opponent HUD, meters, traffic density)

- **HIWAY and CANYN crashed at the grid** (`vector` out of range). Building heights read the depth table at `depth+256` and `depth+shoulder`. At slice 32 (depth up to 8448) that is index 4352, one past the table. The original reads the two zero words after `0x0046f098`'s 4352 entries there, so the scale is 0. `depth_scale` in `course_scene.cpp` does the same and throws beyond the padding. `course_scene-test` now builds every route sample of all five courses at fractions 0 and 255 (it was Napa at fraction 127 only, which never reaches the padding).
- **Dashboard opponent.** `nearest_opponent` ports `0x00438550`: the nearest behind wins only if it is less than half the nearest ahead. `Hud::state` names that rider and meters their stamina (`0x00446b80`). It replaces "last rider the player hit". The dashboard draws the gap at layout entry 10 as `%d.%03d` miles (or km) and colours it red/green for ahead/behind (`0x00446c30`). The ahead/behind glyph is Wingdings 0xe9/0xea in the original. Wingdings is not on the disc, so a native arrow stands in for it (labelled in `hud.hpp`). Quick races (`--course`) now resolve opponent names too.
- **Tachometer.** `0x00434980` refreshes the player's rpm in both of its branches. The port only did so inside `SoundSystem::update` once a race had started, and quick races have no sound system, so the needle stayed at 0x2000. Now the rpm is always refreshed, and the race tick calls `update_engine_rpm` when there is no sound system.
- **Traffic density.** CESR events of types 1–3 (and other types except 4, 5 and 7) call `0x0041ec70` when their end sample enters the ring front. That applies `0x0044dd00(byte +10)`: a positive value sets the density, so the reloads scale with it; 0 restores 6; a negative value sets the rate and the cruise scale `DAT_004b7e8c`. The initial ring fill applies zones in the first 128 slices after `0x0044db80`'s default. `PathSample::zone_end`, `traffic_set_density` and `TrafficSystem::build_slice` port this. Napa at 0x60/tick: 123 spawns instead of 733. The ring front moves from view camera + 0x5000 to + 0x5100 (ring camera starts at 0x3200 against the view camera's 0x3100). This is a static trace, not capture-checked.
- **Plans.** [Plan 24](plans/24-road-hazards-police-crash-control.md) covers traffic lights and crossing traffic (`0x0041eca0`/`0x0041f040`, not ported), live police, the run-back under player control and an evidence gate for pedestrians/oil slicks. (Corrected the same day after the owner reported a pedestrian on crutches: pedestrians exist. They are the DZHR actor pool `0x004c1274`, earlier mislabelled as cops, with category-2 artwork such as family 101. Plan 24 Task 4 now ports them.) The port's auto-walk with no keys held matches `0x0040a600`.
- Remaining gaps: intersections and crossing cars; the `0x00407410` route-walk form of `+0x1f8` on split routes (the port uses finish − position, which is exact once the finish is known); the Wingdings glyph; ring-offset capture check.


### October 12, 2026: original start-grid ordering recovered with REA

Used pinned `npx rea-agents@6.4.0` on the hash-verified disc EXE to check
`0x00443af0`, `0x00443cd0` and `0x00438610`, including their assembly;
all three pseudocode outputs match the prior exports exactly. The original
emits the complete next nearer world strip before the farther object pass.
The `<0x80` fraction threshold inserts scenery between actors, rather than
delaying only front-half actors. Two saved original frame-0 tails confirm
the near road precedes shadow/body. The current native workaround remains
approximate and was left intact during this research request. See
[the trace and correction sequence](research/2026-10-12-start-grid-order.md).
Plan 11a Task 3 stays open pending actor-state capture and native node/frame parity.

Sessions 1–6: September 28, 2026. Later dates are listed per session.

### Session 1: foundations
- Imported and analysed `ROADRASH.EXE` in Ghidra and exported address-keyed pseudocode, disassembly and a string index.
- Inventoried the disc and wrote a bounds-checked resource-directory reader with a malformed-input test.
- Traced the image and palette loaders and built the shared SDL3 viewer: 6 menu screens, dashboard, 2 horizons.
- Set up the Android Gradle/NDK project with the SDL3 AAR (hash-verified). The APK installed on a MANGMI AIR X and reached `SDL_main`; the device was locked, so rendering and touch were not checked.
- Started course decoding (`src/course.cpp`): section rows, `HTPR`, `NALR` and the node graph, validated on all five courses.

### Session 2: road geometry
- Recovered the semantics of the path bytes: bend is curvature (integrated twice), rise is a height delta (integrated once).
- Traced the road pipeline: slice ring (`0x0049e820`) → per-slice fill (`0x00454240`) → 33-slice projector (`0x00443d70`) → per-slice projection (`0x00444630`). Found the static non-linear depth table (`0x0046f098`), the fixed 320×240 view with horizon on row 90, and the camera height of 150.
- Ported the single-road projection in integer arithmetic (`src/road.cpp`). The depth table is read from the user's executable at runtime and never copied into the source.
- Added five course screens to the viewer, with auto-drive, speed and branch controls, `--position` and `--screenshot`.
- Added a synthetic projection test and a full-corpus sweep in `rr-course --exe`.
- Android now packages the 5 courses and `ROADRASH.EXE`; APK rebuilt.

### Session 3: splits and merges
- Mapped split/merge node fields and the lookahead traversal state machine (`0x00453030`): two cursors, separation slope/offset, and events.
- Also mapped the load-time 81-sample walk (`0x00453b60`) that rewrites window lengths and stores merge snapshots, and the collapse rule (`0x00452fd0`) with its rider-commit flag (`0x00476cd4`, set by `0x00439390`).
- Replayed that traversal along each route in `make_route` and ported the dual-road paths of `0x00443d70`. Verified that separation closes to zero at every merge on every course.
- Found that branches have independent height profiles and the original never tracks vertical separation. As a result, only the rider's own road lays ground bands in the viewer.
- Extended the tests and the corpus sweep; APK rebuilt.

### Session 4: section chunks and shoulders
- Mapped all eight per-section row chunks to their iterator init/step functions (table in REVERSE_ENGINEERING.md).
- Decoded the `DLSR` sides layout: pair A is shoulder width and pair B is shoulder height, both in world units with Q16 interpolation. Validated on all 389 records.
- Consolidated documentation (this file).
- Replaced the closed-form lane lookup with `walk_intervals`, an exact simulation of the original iterator step (`0x00452920`/`0x00452b70`), shared by lanes and sides. Lane widths changed on 6 samples (HIWAY section 6), now matching the original stepping.
- Shoulders are carried through projection (`RoadSurface::shoulder_left/right`) and drawn by the viewer; a projection test was added.
- Traced the terrain-type dispatch: building → type 0, mountain → type 1, hill → type 4. Only type 0 applies shoulder heights.
- APK rebuilt (5.3 MB).

### Session 5: playable Napa
- Initialised git (`main` holds the baseline; work on `port/playable-napa`) and added `rr::Assets` and `rr::Framebuffer` (plan 01 Task 2).
- Recovered 56 functions Ghidra had missed because they are only reached through behaviour tables (`tools/ghidra/ExportPointerTargets.java`), among them the bike think `0x00407a90` and the player rider think `0x00434660`.
- Traced the rider objects:
  - `0x00405990` builds a bike + rider pair from tables `0x00463ba8`/`0x00463c10`. Table words 3–6 become `+0xdc`/`+0xe0` (think)/`+0xe4` (move)/`+0xe8` (slice change).
  - The player's control word is `0x004b7ed0`, from `0x0044f800` (keyboard + joystick).
  - The simulation runs at 60 ticks/s (`0x004163d0`: counter frequency/`0x3c`), at most 20 steps per frame.
- Ported the riding physics and the race movement (`src/bike.cpp`, `src/race.cpp`), with tests (`bike_test`, `race_test`). A headless keep-to-centre bot finishes Napa in 7.2–10.0 minutes depending on the bike.
- Added `rr-game`, a playable race on any course, and switched the Android build to it.

### Session 6: opponents and combat
- Decoded the rider sprites. `0x004436a0` reads `Data/Bikers/{Hi|Lo}<name>.DAT`: per frame a width byte, a height byte, then indices. There are 326 bike frames and 45 cop frames; shadows use the same layout. Each rider's colours come from a 256-byte remap table at `0x0046e158` (one per rider), applied by `0x00443820`. The player now rides the original sprite with lean frames.
- **Opponents:**
  - Ported the AI racing state: `0x00407bd0` → `0x00409000` → `0x004090a0`/`0x004091f0` target choice, the `0x00409020` curve speed limit, `0x00409f70` steering/speed control, and the once-a-second `0x004082f0` re-plan with the `0x004659d4` rubber band.
  - The field comes from personalities at `0x00464558`, bikes from `0x004641c8`, rider values and stats from `0x00463c78`, and the level throttle scale from `0x004642a0`.
  - Headless: 7 opponents finish Napa at level 1 in 599–703 s.
- **Rider contact:** detection from `0x004368f0` and separation/impulses from `0x00436a40`, with the bike-against-bike branch of the contact handler `0x004049c0`.
- **Combat:**
  - Ported the hit test (`0x00409c10`), damage (`0x00409ad0`/`0x004052c0`), stamina (`0x004050c0`) and bike condition (`0x004051e0`), plus knock-offs, steering knocks and the backhand shove (`0x004096f0`).
  - Weapons: fists, club, chain and kick, with reach 5/7/8/5 × `0x1000` and damage multipliers 256/320/384/64.
- The game now has a 7-rider field, placings, attack keys (Z/X/C, gamepad X/Y/RB, touch top third) and stamina bars.

### Session 7: Android lifecycle and multi-touch (October 1, 2026)

- Added shared `SessionState` and `TickClock` for desktop and Android. SDL's lifecycle event watch updates atomic state immediately; renderer and race work stay on the game thread.
- Background/focus loss pauses the race, discards accumulated time and clears touch controls. Foreground/focus gain leaves a visible pause prompt; Enter, Start or a tap resumes. Android Back opens pause. P/Esc/Start toggles pause; Q quits on desktop.
- Active gamepad removal pauses. Render-device/target reset invalidates the sprite cache so sprites are recreated on demand. An unrecoverable render-device loss exits with an error.
- Replaced the single touch point with per-device/per-finger tracking: simultaneous steering and punching, independent releases, finger cancellation, and braking priority over touch auto-throttle.
- Replaced truncated nanosecond tick intervals with a rational 60 Hz accumulator and retained the 20-step stall cap. Tests cover ten seconds at 30/60/120/144 Hz, pauses and very large elapsed times.
- Android manifest declares optional gamepad/touch hardware and a resizable landscape activity.
- Native and sanitizer tests pass (9/9); Android ARM64 debug APK rebuilt. Pause screenshot inspected at `analysis/native-game-paused.png`.
- No Android device connected. Physical input, lifecycle and graphics reset recovery still need hardware validation. Plan 08 remains partial: import, settings/rebinding, saves/audio lifecycle and release packaging are not implemented.

### Session 8: original oracle and verified data import (October 2, 2026)

- Completed AWEMAN32 forwarding and in-memory frame hooks at four verified original call sites. The reference EXE stays unchanged in a separate oracle install. All sites are preflighted before any write; projected pointers are checked before logging.
- Captured 600 original frames. The scenario is named `napa-attract`, but selector 0 is **CITY** in the original (`0x0046df58`), unlike native CLI ordering. The initial apparent shoulder mismatch was a comparison-course mapping error; no road-code change was needed.
- `oracle-road` compares slice kind/sample, depth, scale, centre, surface row, road edges and outer shoulder edges. All 600 frames match exactly. Camera Q8 position spans 12,544–19,159 (samples 49–74). This does not verify other courses, splits, terrain, AI, physics or pixels.
- Added bounds-checked ISO 9660 parsing, SHA-256 and a transactionally staged importer. Path/hash metadata comes from the existing inventory; original file bytes are never embedded. Missing/mismatching files prevent commit; existing nonempty destinations are preserved.
- Imported all 341 files from the real ISO into `.tools/imported-game`; viewer smoke passed using that copy.
- Added first-run ISO/folder selection and asynchronous progress/error display. Android uses SDL's content-URI picker; physical SAF operation remains unverified. Screenshot/`--first-run-smoke` verifies the empty-data screen without opening a picker.
- Default APKs exclude research assets. Assembly checks actual APK entries. `-PdevAssets=true` permits local debug research only; release checks always forbid game data.
- 16/16 native tests pass. Android ARM64 debug builds and passes the no-game-data check. No device connected. Plans 01–08 remain active.

### Session 20: front end, career and saves (October 2, 2026)

- Language DLL string tables: native PE resource reader and the `0x0042f5d0` table assembly (descending load, `0xff` continuations). All five languages give 985 slots. Language follows the original rule (`0x0042f340`), mapped from the SDL locale.
- The `TEXT/BADLOC|FUTB|FUTD|FUTR.DLL` files are TrueType fonts. Menu text now uses them through stb_truetype (pinned, unmodified, MIT/public domain).
- Career rules ported:
  - game state block `0x004b8a10`, mode `0x004753b0`, characters and starting cash;
  - default bikes; prize money for every finisher by place × (level+1);
  - fines (400 × (level+1)), repairs (price/10), game over when unpaid;
  - qualification bits and level-up/finale; bike trade-in at half price.
- Original save files ported: 0xa0 bytes with the `0x0042efc0` checksum and the relationship triples.
- Front end, driven by the EXE's own screen/item/popup tables:
  - navigation bytes, handlers, focus pictures, title/description/price boxes, darkened surfaces, button colours;
  - restroom Y/N enabling and popups (mode, level, name, resolution, biker detail, videos);
  - character bios with original units, Olley's showroom with bike videos, Schmooze lines from the relationship values;
  - results, penalties, standings rows, level-up, finale, and the scrolling credit rolls with colour codes and tab stops.
- `rr-game` now runs menus → videos (Intro, Start, results, bikes) → career races → results. The race ends 0xb4 ticks after it is decided (`0x00416010`). Quitting a race counts as wrecked, and opponents are named from `0x00464188`.
- Tests: 42/42 pass, including `career`, `frontend` (full scripted menu flow, rendered frames), `text`, `settings`. Android ARM64 debug APK builds without game data.
- Not done or not verified:
  - no pixel comparison with the original menus;
  - no original save round trip;
  - mano-a-mano disabled;
  - jukebox/sound mix/controls screens inert;
  - no attract demo;
  - native file list instead of Windows file dialogs;
  - interactive play-through on hardware not performed.

### Session 20 (continued): sound, resource unpacking, natural-frame renderer equality

- Race sound and soundtrack added (see the Audio rows in the status table and REVERSE_ENGINEERING.md).
- PKWARE-implode resource unpacking with CRC checks covers all 163 FAM records. Cel groups (CLGP) and dynamic rider textures are decoded.
- The oracle `dump_scene` writes the original's display list for each captured frame. Rendering that list natively reproduces 7 natural CITY frames with 0 differing pixels.
- The oracle DLL now has dump format v3: a memory snapshot before `0x00443d70`, one after the build, and the node list. It is built but **not yet captured with**. A `city-moving` capture (v1 DLL, 900 frames) was still running when the session ended.
- **Next:** port the scene build (`0x00443af0` subtree, `0x00443d70`/`0x00444630`, ring fill `0x00454240`) as a literal port over an emulated address space. Families need to load and relocate as `0x0044aa80` does, with templates resolved through `0x0044acd0`/`0x0044a870`. Compare emitted nodes against v3 dumps, then replace the placeholder race renderer. After that: HUD/dashboard, traffic/police (plan 05), race MIDI, controls/sound-mix screens, and device validation.

## Assumptions and approximations in current code

- **Rider commit:** after a split the preview assumes the rider has already committed to the selected branch, so the other road is dropped 82 samples in. In the game this depends on the bike's lateral position (`0x00439390`).
- **Collapse onto half 1:** the next bend comes from the kept road; the original reads a stale ring sub-slice.
- **Merge snapshot:** lane alignment uses the last sample's width instead of the terminal `NALR` record.
- **Camera:** fixed at height 150 on the centre of the route's own road. The original follows the bike.
- **Oracle scope:** all captured state and RNG match the complete 2400-tick Napa level-1 live field and the receipted 1431-tick human input capture. Other levels, courses and human sequences need their own comparisons.
- **Walls and crashes:** the wall collision (`0x0043a610`) and the crash/remount sequence (`0x00403d60`) are simplified stand-ins: the rider is clamped at the shoulder edge, crashes above speed 4000, and remounts one second after stopping.
- **Terrain:** terrain type and flags are treated as 0 (building-style sides), because the terrain chunks are not decoded yet.
- **Not ported yet:** nitro (`0x0040b110`), attacks, the joystick analog path, and the original key bindings (`0x0040e5f0`). The defaults are Up/Down/Left/Right = accelerate/brake/`0x4`/`0x200`.
- **Race layout:** the player starts in grid slot 0 (`0x00464218`), and the race runs the whole route to the course end node.
- **HUD:** the speed shown is the internal speed ÷ 100; its real unit is not established. The original dashboard is not drawn yet.
- **Race field:** seven opponents (personalities 1..7) regardless of the player's character; the original standings hold 15 rows (`0x004642d4` = 16) and the field composition is plan 05 work.
- **Sprite frames** are chosen by inspection: lean frames 3–11 by steering; attack wind-up/strike frames per weapon (fists 44/45 and 51/52, kick 60/66, club 140–143, chain 101/102 and 105/106); crash frame 21. The original picks frames through the `RRAN`/`RRFD` animation system (`0x00445a60`, `0x0043ae90`), which is not ported.
- **Sprite scale:** opponents scale by depth relative to depth 512, capped at the player's size and baseline. The original sprite scale law and raster are not ported.
- **AI:** original replan, avoidance, follow and state-3 attack dispatch now free-run through the full 2400-tick Napa field capture. The 45-tick attack rule remains only in bank-less synthetic component fixtures; police, other levels and additional combat scenarios remain open.
- **Attack timing:** live bank-backed AI uses original animation-table predicates and descriptor flags `0x600000` OR frame byte 2, with cooldown and repeat/taunt queues. The 18/tick-7 fallback remains only for bank-less fixtures. Human attack-control sequences need their separate captures.
- **Weapon grabs** follow the traced `0x004096f0` rule (`resolve_hit`: victim immunity expired, victim frame < 2 and mid-attack, attacker fists vs armed non-kick victim, `(rand&3)==3`, atomic transfer, attacker immune 300 ticks, no damage). No weapons drop to the road or carry in career (weapon trace, October 15, 2026). The attack predicate and steal animation queues are ported; dedicated capture confirmation (`napa-weapon-steal`) remains open.
- **Contact response:** the bike-against-bike and bike-against-car branches of `0x004049c0` are ported with the `0x004052c0` knock-off decision applied on contact. Remaining: ped/static branches, wall/crash-sequence stand-ins (plan 11 Task 4, plan 16 Task 1, plan 24).
- **Shading:** sky, verge, shoulder, road and lane-marking colours and the 4-sample stripe are placeholders. Painter's back-to-front drawing replaces the original's occlusion row (`0x4c10c8`).

## Not verified

- **No pixel comparison with the original's output.** Numeric road fields match the recorded starting stretch of CITY; frame pixels and other systems remain unverified.
- **Android has never been observed running on hardware.** Session 1's device was locked, and no device was connected in sessions 2–5. The APK contains native code; default builds import disc assets at runtime.

## Next steps

The plans to finish the port are indexed in [plans/00-INDEX.md](plans/00-INDEX.md), which was reviewed and rewritten on October 11, 2026. In order:

1. **Plan 10:** seeded per-tick simulation dumps from the original, and a native replay test; then fix physics, AI, combat and traffic until they match. Tasks 1–2 are done; Task 3 is in progress.
2. **Plan 11:** finish the opening Napa race:
   - actor animation and merged actor nodes;
   - remaining scene items;
   - crashes;
   - AI fight states;
   - police;
   - car engines and the mini dashboard;
   - a full-race acceptance test.
3. **Plan 12:** the other four courses and all levels; delete the placeholder renderer.
4. **Plan 13:** race MIDI with SBK banks, the sound mix/controls/jukebox screens, the attract demo, cutscene audit, save and menu verification.
5. **Plan 14:** Android on the MANGMI AIR X: device check script, frame-time benchmark, the `HiRes` setting, touch overlay, import/controls/lifecycle checklist, owner signing. Task 1 runs as soon as a device is attached.
6. **Plan 15:** acceptance script from a clean clone, macOS distribution, upgrade path, multiplayer decision, final docs.

## Tool and command reference

| Command | Purpose |
| --- | --- |
| `./run-macos.sh` | Build and launch the viewer on macOS |
| `ctest --test-dir build --output-on-failure` | `resource-bounds` and `road-projection` tests |
| `build/rr-viewer --assets ../cdrom/ROADRASH --smoke` | Decode and render every screen once |
| `build/rr-viewer --screen 9 --position 960 --screenshot out.bmp` | Capture one course frame (screens 9–13: NAPA, CITY, HIWAY, CANYN, MEDLY) |
| `build/rr-course --exe ../cdrom/ROADRASH/ROADRASH.EXE ../cdrom/ROADRASH/DATA/COURSES/*.CRS` | Course graph, split/merge windows and positions, full projection sweep |
| `build/rr-inspect FILE.RSC` | Dump a resource directory |
| `python3 tools/check_corpus.py ../cdrom/ROADRASH` | Validate all resource containers |
| `python3 tools/prepare_android_assets.py ../cdrom/ROADRASH` then `android/gradlew -p android assembleDebug` | Build the APK (needs `JAVA_HOME` set to JDK 21) |
| `npx rea-agents@latest function "../cdrom/ROADRASH/ROADRASH.EXE" <address> --format md` | Independent Ghidra cross-check of one function (needs Node 24 and `GHIDRA_INSTALL_DIR`; setup and limits in [TOOLING.md](TOOLING.md)) |

Import follow-up (October 2): nonseekable ISO input now caches inside the owned staging directory and the cached ISO is removed before commit. A synthetic FIFO import and cancellation/cleanup tests pass. First-run UI is now a CTest smoke check. Hardware SAF remains unverified.

### Session 9: original pixels and native audio/video (October 2, 2026)

- Extended the isolated original oracle with a verified hook at `0x004439f5` → `0x00450420`. Capture occurs while the 8-bit surface is locked, before presentation/dashboard. It writes raw view pixels, the active palette, coordinate shift and sub-slice fields. Original EXE bytes remain unchanged.
- `city-pixels` captures 60 frames plus raw frames 0 and 30. Both are 640×480 with pitch 640 and coordinate shift 15. Frame 30 was converted and visually inspected. All 60 compared road projections match exactly; this establishes capture, not native pixel equality.
- Corrected renderer tasks: `0x0044b630` and related functions prepare scenery; polygon fill is `0x0044d620`, spans `0x0044db30`, traversal/dispatch `0x0044d300`. `0x0040ffc0` converts coordinates rather than dispatching node types.
- Added strict PCM8/PCM16 and WAV IMA readers, including chunk padding, fact trimming, block/group validation and malformed/truncated input tests. All 72 effects and 14 RRA files decode.
- Added an SPSC queued stereo mixer with Q32 linear rate conversion, pan/volume/pitch, saturating sums, pause-preserved cursors, safe sound retirement and SDL audio stream/device reopening. Oldest-voice stealing remains provisional until original priorities are traced.
- Added AVI physical packet scanning, bounded RGB Cinepak codebooks/V1/V4/intra/inter decoding and WAV IMA audio. Missing or corrupt indexes do not affect sequential scanning. A truncated INTRO retains its complete packets. The 15 bike showcases are silent 320×172, unlike the 44 cutscenes at 320×192 with audio.
- Full disc codec comparison against FFmpeg passed for every RGB frame in all 59 videos and all 67,840,002 int16 samples in 44 audio streams. FFmpeg is a test oracle only and is never linked.
- Added native video playback via `rr-game --video VIDEO/INTRO.AVI`, SDL RGB texture output, skip, pause, lifecycle muting, audio cursor timing and silent-video wall-clock fallback. Native intro screenshot at ten seconds was visually inspected. Playback buffers are released only after their mixer references are retired.
- Original MCI presentation `0x00402820`: normal native-size mode uses x=160, y=240-height/2; doubled mode uses x=0, y=240-height, or y=20 when flag bit 0 is set. The current explicit player uses native-size mode. Frontend mode/clip selection and hardware A/V latency remain unverified.
- This milestone does not implement game sound triggers, original voice stealing priorities, streamed RRA selection/fades, MIDI, frontend cutscene selection, scenery/terrain raster, full AI/traffic/police or career/save behavior. The whole-port goal remains active.

### Session 10: standalone and release packaging (October 2, 2026)

- Added opt-in `RR_BUNDLE_SDL`: official SDL 3.4.8 source tarball pinned to SHA-256 `e9fff7467fb60f037e6708da18b25560649e4c63edc2a69bb871b960d9cbfbba`, static SDL, ARM64/macOS 13 deployment target and application plist.
- Built `build-release/Road Rash Native.app` (3 MB) and ZIP. Post-build copies licences/notices and ad-hoc signs the app. Verifier confirms ARM64, 22 Apple system libraries/frameworks only, strict signature validity and no game data. All 23 release tests pass. Bundle first-run screen was captured and inspected; executable also runs from `/tmp`.
- Added Android release signing configuration from owner-supplied properties/environment, tag-derived version name with research fallback, explicit `-PreleaseDebugSigning=true` for local optimized development APKs, and always-packaged SDL/stb licence notices. Default owner release remains unsigned without key configuration.
- Debug and optimized release builds pass APK game-data exclusion. Local development release signature verifies (v1/v2); only two licence assets are present. No production signing key was created or claimed, and no device is connected.
- Added `tools/ci.sh`, standalone build/ZIP script, bundle verifier and current-development `docs/USER_GUIDE.md`. Local CI reports `CI OK`.
- Video gamepad Start now pauses/resumes; active controller disconnect pauses, and desktop Q quits. Physical gamepad behavior remains unverified.
- Packaging is software-verified. Hardware testing, Developer ID/notarization, full original frontend/gameplay/audio behavior and final whole-port acceptance remain open.

### Session 11: original flat polygon filler (October 2, 2026)

- Ported the normalized edge/span stage of `0x0044d620` and the byte-fill behavior of `0x0044db30` to an indexed framebuffer. Q16 slopes, signed floor, wrap, inclusive bottom/exclusive span right, shared endpoints and degenerate points follow measured original behavior.
- Added synthetic coverage and an isolated original-function oracle mode. Loader mode `RR_ORACLE_RASTER=2` runs the pure original filler on a private buffer before graphics setup, records the original-normalized vertices, restores modified globals and closes a complete golden. Live mode 1 can run during the first locked draw. These fixtures are component tests, not full race images.
- 64 original fixtures compare with **zero pixel mismatches**: rectangles, diamonds, horizontal spans, negative clipping, fractional/rotated trapezoids, duplicate-point triangles and large ±16,384 coordinates. Golden images stay in ignored `analysis/oracle/`.
- Native and address/undefined sanitizer suites pass **25/25**. Resource/viewer smoke and all-course sweep pass; Android ARM64 debug builds with asset exclusion.
- Timed oracle cleanup now targets only the process it launched, without killing every Wine process in the prefix. Old scenario raw outputs are removed before capture to prevent stale fixtures from being mistaken for new output.
- Full polygon normalization, original scene/texture/scenery/terrain drawing and full-frame equality remain open. The game still uses the placeholder scene renderer.

### Session 12: original view coordinate mapping (October 2, 2026)

- Added `ViewMode` from `0x00448870`: 320×240 low, 640×480 high, or a low view centered at (160,120) in a 640×480 display.
- Recovered `0x00410160` / `0x0040ffc0`: high mode shifts Q16 by 15 and masks with `0xfffffffe`. Vertices therefore lie on even pixels; simply shifting by 15 was insufficient. Low mode uses signed floor by 16 without masking.
- The isolated oracle calls the original conversion helper for twelve signed/boundary coordinates in each mode. All 24 mappings match. This is helper evidence; low-resolution race pixels remain unmeasured.
- Expanded raster input bounds to the complete converted high-mode range −65,536..65,535. A new extreme rectangle remains exact against the original; all 64 raster fixtures still match.
- Native and address/undefined sanitizer suites pass 26/26. Android ARM64 debug builds and asset exclusion pass. Scene integration remains open; the whole-port goal continues.

### Session 13: stateful terrain decoding (October 2, 2026)

- Added bounded `DLBR`, `NTMR` / `DWDR`, and `LIHR` payload decoding. All 109 sections in five real courses decode and traverse in both directions. `CourseSection` owns immutable terrain definitions rather than precomputing random samples.
- Ported original terrain initializer/step/export behavior: building selector pairs, two mountain wall profiles with three jitter values each, eight hill control points with interval slope generation, and six exported points/shading indices. Randomness is supplied by the caller, preserving state across steps.
- Added 864 original-function component comparisons: three terrain types, three fixed random values, forward and backward traversal over 48 samples. All exported selectors, wall values, hill points and gradients match without tolerance.
- Disc records require preserving physical order. CITY contains negative hill boundaries and an inverted initial 0..−6 interval; HIWAY/MEDLY contain out-of-order wall boundaries. The original advances only one boundary per call. Sorting or rejecting those records would alter the course.
- Structural tests reject truncated payloads, invalid extents/counts/tags, mismatched path samples and invalid hill parameter bounds. Native CTest passes 27/27; Android ARM64 debug build and asset exclusion pass. Sanitizer follow-up is recorded in VERIFICATION.md.
- Terrain is decoded and independently validated, but original traversal/cache random-stream integration, split road transforms, scene projection/texturing and full race pixel equality remain open. No complete terrain-renderer claim is made.

### Session 14: original hill projection (October 2, 2026)

- Added `project_hills` from `0x0041d6d0`: six Q16 vertices and maximum projected row, using explicit signed 32-bit wrap. At scale ≥65,536 the original applies ±0x40000000 x sentinels when wrapped signs indicate overflow; lower scales use direct wrapped projection.
- Added 96 original-helper fixtures covering six scales (including the branch boundary and synthetic signed extremes), signed world/camera offsets, odd/even view widths and six varied points per case. Every coordinate and maximum row matches exactly.
- Synthetic tests cover ordinary projection and the near overflow sentinels. This pure module is the start of scene projection, not an integrated world renderer. Original terrain state, occlusion, split transforms and texturing still require integration.

### Session 15: polygon normalization and full flat path (October 2, 2026)

- Ported `0x0044cd70` signed/wrapped cross classification, degenerate-edge propagation, and `0x0044ce60` vertex repairs, orientation, rotation, axis sorting and texture-flip mode. The original adjacency lookup is implemented as cyclic-edge logic rather than embedded table bytes.
- All 2,048 original normalization fixtures match vertices, acceptance byte and flip state. Coverage includes arbitrary quads, duplicates, collinear points, large wrapped cross products and flag modes 0/8/4.
- Added `draw_flat_quad` that normalizes before the verified filler (horizontal spans bypass normalization as in the original). All 64 raw fixture images match from both original input vertices and already normalized vertices.
- Hill projection milestone passes 28/28 native/sanitizer tests and Android build. Combined normalization verification is recorded in VERIFICATION.md. Textured spans, pathological rejected polygons and world/display-list integration remain open.

### Session 16: original indexed texture scan conversion (October 2, 2026)

- Ported opaque and index-zero-transparent spans for texture strides 1..256. All 1,008 original fixtures match, including all four output alignments, short/unrolled lengths, fixed/moving row coordinates and signed fractional increments.
- Ported `0x004184a0` edge interpolation and `0x00418760` scan conversion: reciprocal truncation, wrapped Q16 products, inclusive edge rows, negative/top/bottom/right clipping, endpoint replacement, per-row UV interpolation and transparency. Added the original two-axis minimum mip selection.
- All 64 original textured quad images match exactly, covering sloped edges, offscreen clipping, transparency and three distinct mip levels. This compares 19,660,800 indexed pixels. Mip data/UV selection is caller-owned; original resource/display-list integration remains open.
- Direct disassembly resolved a decompiler argument-order ambiguity: spans consume V as row and U as column. No golden expectation was changed to hide this mismatch.
- Golden reader now rejects integer overflow, duplicate fields/headers and noncontiguous frame IDs, with malformed-input checks.
- Polygon milestone passed 29/29 native/sanitizer tests and Android asset-free build. Combined texture checks are recorded in VERIFICATION.md. The full world renderer, original scene/resource preparation and sprite integration remain open.

Session 16 final validation: 30/30 native and sanitizer tests pass, Android builds asset-free, and viewer/resource smoke plus five-course sweep pass. The whole-port goal remains active.

### Session 17: CEL wrappers and indexed mip resources (October 2, 2026)

- Added bounded CCB/PLUT/chunk readers and the PC indexed `PDAT` / `RPDT` / `RRPD` resource layout. Dimension flags are interpreted using original `0x0044fb60`; mip pointers use the +28 relative base from `0x0040b7b0`.
- All 42 CEL resources decode: 17 indexed textures, 117 mip blocks, 25 retained legacy four-byte pixel words. Pixels in the PC texture blocks are already palette indices; a hypothetical 3DO packed-pixel conversion would be incorrect for these blocks.
- The original loader `0x0040b800` now runs on copied owned-disc resources in the isolated oracle. All CCB dimensions/flags, texture flags/levels and every pixel in all 117 relocated mip blocks match native output. Small legacy words match exactly but their final drawing semantics remain open.
- Tests reject every truncated length of a synthetic CEL plus invalid mip offsets and non-power-of-two stride. The loader oracle restores the original dimension table; it never patches disc bytes.
- Original course CEL selector tables, legacy packet interpretation, CCB transform semantics, palette use outside indexed mip blocks, animation and scene/resource integration are still pending. The whole-port goal remains active.

Session 17 final validation: 31/31 native and sanitizer tests pass; Android builds asset-free. Whole-port completion is not yet achieved.

### Session 18: original display-list rendering (October 2, 2026)

- Added `render_nodes`: original Q16 view conversion, ordered node traversal, bounding-box rejection, quality-mask flat dispatch, normalization/UV flips, inset UV coordinates, mip selection and indexed scan conversion. Callers own texture storage and display-list construction.
- CEL texture bounds are now decoded as signed shorts and verified against the original loader for all 17 indexed resources.
- The isolated oracle runs the actual `0x0040ff40` → `0x0044d300` path on 32 synthetic lists with 12 overlapping nodes each, both resolutions and quality masks 16/48/112. All **6,144,000 pixels match exactly**.
- An initial fixture incorrectly pointed nodes at a CCB wrapper. Disassembly shows `0x00410080` accepts the pixel-resource pointer directly. Correcting the fixture enabled actual textured dispatch; native expectations were not adjusted to conceal a renderer difference.
- Dynamic rider frame specialization (`0x00443820`), original scene construction/selector resolution, sky, natural full-frame equality and replacing the game's placeholder renderer remain open. Whole-port completion has not been achieved.

Session 18 validation: 32/32 native and address/undefined sanitizer tests pass. Synthetic dispatch tests also run without oracle captures. Android ARM64 debug build and asset exclusion pass; resource/viewer smoke and five-course projection sweep pass. No Android device pixel comparison was performed.

### Session 19: original road panels and imported materials (October 2, 2026)

- Ported `0x0043c170` lane-panel construction and `0x0043c0b0` material selection: byte lane counts, fractional Q8 lane widths, four-pixel outer expansion, Q16 row masking, marking direction, visibility/clipping, terrain-dependent PRE0 and quad UV flips.
- 128 original-function cases emit 343 panels. Every coordinate, material slot, PRE0 and flip matches exactly, including fractional lanes, reversed direction, negative steps, offscreen panels and hidden slices.
- Added bounded PE virtual-address data extraction. Road material IDs are read from the user's executable descriptor table at `0x0046dfb0`, then decoded from imported `GLOBAL.RSC`. The eight logical slots include the original `0x00444e30` marked-middle alias. No game tables/pixels are embedded in source.
- Combined original panel construction and actual imported CEL rendering match **24,576,000 indexed pixels** across 128 fixtures in both modes and all three quality masks. These are isolated synthetic road panels, not natural race-frame comparisons.
- Synthetic PE truncation/address checks and resource-binding/rendering checks run without game assets. Original scene cache/occlusion, terrain, scenery, horizon, player/sprite specialization and complete game renderer integration remain open. The whole-port goal remains active.

Session 19 final checks: 35/35 native, sanitizer and standalone release tests pass; Android debug and optimized development release build asset-free. Development APK v1/v2 signature verifies. Refreshed macOS `.app`/ZIP passes ARM64, system-library, signature and game-data checks. Viewer smoke and five-course projection sweep pass. No Android device is connected.

### Session 21: native and Android menu controls (October 10, 2026)

- Added left-stick menu navigation in the shared native/Android frontend: dominant-axis selection, 12,000 activation / 8,000 release thresholds, immediate direction changes, 350 ms initial repeat and 100 ms subsequent repeat. These are native usability choices, not recovered original behavior.
- Stick input requires neutral after lifecycle pause, controller removal, video playback or a race. Long frame stalls emit at most one repeat, avoiding a burst of menu navigation.
- Menus and videos now discover already-connected controllers, including controllers whose initial SDL added event was consumed by another screen. Menu button events are filtered to the active controller.
- Menu controller removal pauses and discovers a remaining controller. Returning from nested race/video loops also checks whether their consumed events disconnected the menu controller.
- Extended synthetic input coverage for signed axis limits, dead zones/hysteresis, diagonal dominance, reversal, repeat boundaries, stalls and neutral rearming. Updated the user guide to reflect implemented menu/career/audio behavior.
- Native Debug, address/undefined sanitizer and standalone Release suites each pass 44/44 tests. Viewer smoke, all-five-course sweep and frontend rendering smoke pass. Refreshed standalone macOS `.app`/ZIP passes packaging checks. Android debug and optimized development release APKs build with no game assets; release v1/v2 signatures verify. Details/logs are in VERIFICATION.md.
- Original disc mounted read-only for corpus verification. No Android device is connected; physical controls and picker/import behavior remain unverified. Full native scene construction, traffic/police and race MIDI remain open.

### Session 22: opening Napa family selection and hillside construction (October 10–11, 2026)

- User clarified the requested first level is the opening Napa race. Acceptance tracking lives in `NAPA_IMPLEMENTATION.md`; the complete race remains in progress.
- Added bounded native family hierarchy / CLGP decoding, preserving original resource offsets rather than relocated pointers. All 163 populated families decode into 577 groups and 786 indexed variants. Empty family records remain excluded. Terrain groups with the original unused-axis exponent sentinel decode without inventing an axis size.
- Captured the original Napa start through a test-only menu bootstrap, with an unmodified original executable. All 176 selections from 22 loaded groups match dimensions and mip-zero pixels. One-frame scene replay also matches all 15 emitted nodes and every final pixel; this replay does not prove live scene construction.
- Added the original near hill perspective subdivision (`0x0044bd40`) and hill-band construction / material-size calculations (`0x0041c390`, `0x0041cf60`, `0x0041d060`). All 128 subdivision fixtures match, and all 256 hill-band fixtures match 1,164 emitted quads and UV flips. Cases cover both sides, distance boundaries, terrain transitions, offscreen rejection, occlusion, seam corrections and imported overlap offsets.
- The bootstrap currently faults in the original surface-restoration path when attempting a multi-frame capture. Completed one-frame golden files are used for verification; the incomplete multi-frame capture is not accepted as evidence.
- Hill geometry and family selection are isolated shared modules. Live integration, shoulder/wall/building geometry, original scenery/traffic/police/music and full-race verification remain open. No Android device is attached.

Session 22 continuation:

- Ported shoulder construction (`0x0041d260`) and its distinct near subdivision (`0x0044c0e0`). All 256 original cases match all 527 quads and UV flips, including hill/wall transitions, edge expansion and quarter-pixel row masking.
- Added bounded CESR course events and MSRR family load/unload record decoding. All 7,949 Napa path samples match original event types, parameters and marking flags. Corpus decoding preserves empty event tables and signed negative starts used by other courses.
- Both branch routes retain the other road's source node, section and local sample. The five-course sweep validates 57,980 route samples and 3,586 dual-road references against their source sections; 1,200 family request records decode.
- The existing road projector also matches all 33 projected slices of the original Napa start (one frame, no mismatches). This still does not establish complete moving Napa scene equality.

- Corrected the original-game bootstrap to take the actual course menu exit. This removes the stale credits timer that caused the prior surface fault. The completed 121-frame stationary capture matches road projection and five display-list replays. A subsequent 901-frame driven capture advances camera position 12544→29004; all 901 road projections match. Moving display-list replay exposed an empty shadow frame producing invalid native UV storage; that integration regression is under repair.
- Added an owned `CourseScene` composition module: imported horizon, road materials, structural family resolution and deterministic native terrain generation. A full Napa branch sweep emits geometry for 2,509 views and resolves every hill material over all 7,589 hill samples. Its independent indexed preview renders the original road textures and Napa hills/horizon. Building/marked terrain, split stitching, resource timing and full-race random-call interleaving are still incomplete; this renderer is not yet substituted for the playable renderer.

Session 22 playable renderer continuation:

- Moving Napa display-list replay now matches every pixel in frames 0, 150, 300 and 750. Frame 750 has 130 original nodes; five empty shadow frames are safely omitted. Its original static scenery image `GRVP2SM2` revealed that non-power-of-two mip heights retain the final partial row. The decoder now rounds mip heights upward; a synthetic truncated-row check covers this boundary. Older CEL oracle files captured only floored rows and continue to verify that prefix; the oracle exporter now captures complete rows.
- A native route raster sweep exposed fractional UV underflow on a thin `HILL13A` quad at sample 825. A new original-function fixture reproduces its exact coordinates and confirms the original unsigned span address wraps to byte 65,535. Native mip objects retain available bytes from their owning resource (up to the original 16-bit address extent); no invented padding or coordinate clamping is used. The 33-list original raster fixture matches every pixel. This preserves reads within the imported backing resource; it cannot reproduce reads outside that owned resource or process-specific relocated pointer bytes.
- Both Napa branches now pass 2,509 geometry views; 503 sampled views also render fully without storage errors. All 7,589 hill samples resolve their materials. This validates safety/material coverage, not full original scene equality or complete building/scenery support.
- The playable Napa race now uses the imported indexed road/hill/horizon composition, uploaded through a nearest-filtered SDL streaming texture. Career starts and quick races load owned scene resources; renderer reset events recreate the texture. Other courses retain their previous renderer. The scene's fixed horizon scroll, buildings/marked terrain, split stitching, scenery placement, terrain collision integration, rider animation/dashboard and traffic/police/music still require work.
- A 600-tick autopilot gameplay screenshot succeeds with the new renderer (`analysis/napa-playable.bmp`). Full race acceptance remains unchecked. User scope remains the complete opening Napa race; no completion is claimed.

Further full-route raster coverage and dashboard work:

- Increased raster coverage from every 25th sample to every 5th sample: all 2,509 Napa branch views render. The denser sweep found an original-style unsigned read beyond the end of one imported family's allocation. Native backing storage now defines unavailable bytes as zero guards, while preserving available imported bytes. This is an explicit native safety behavior for process-dependent original heap reads; it is not claimed as pixel-identical outside owned resource storage. The earlier 'no invented padding' statement applies only to the verified thin-quad fixture whose addressed byte is present.
- A 60,000-tick bounded autopilot run reaches Napa's finish in first place at 9:49 with the live renderer. This covers simulation completion and a final rendered frame; it does not cover rendering every simulation frame, scenery/traffic or original completion parity.
- Added the original high-resolution full dashboard: actual imported RAT/SUPER/SPORT mph/metric artwork, complete-row height returned by the original image loader (RAT is 119 rows, despite the loader's 122-row maximum), imported layout table, player/place/distance text, stamina/condition/target meter selections, speed/RPM angle formulas and needle geometry. Font height/face are recovered from the original constructor (32-pixel Badloc). Font hinting and pen rasterization retain known native differences. Mini dashboard/opponent-distance indicator and original post-dashboard frame comparison remain open.
- The shared playable loop composites the transparent dashboard after riders and recreates its texture on renderer reset. Career units/player/opponent names feed the dashboard. Quick race defaults to mph. The player sprite now follows its projected course sample rather than a fixed screen-bottom baseline; full original animation/hotspot projection remains separate work.
- Synthetic meter boundaries and 24 imported dashboard combinations (three bike classes, two units, four meter levels) pass. The full Napa acceptance list remains unchecked while remaining systems are ported.

Animation and Napa scenery continuation:

- Added bounded RRAN/RRFD animation decoding, including indexed frames, legacy references, hotspots and conditional collision metadata. The imported family corpus decodes 1,663 animations and 6,503 frames (6,066 indexed frames); stale unused original collision pointers are retained without dereferencing them.
- Decoded BORR roadside profiles and DZHR placed-scenery records. Native roadside generation matches all 1,024 samples from 32 direct original-function cases. Static scenery uses the imported category-0/category-4 animation selectors, perspective scaling, hotspots and mirror flags. Moving DZHR records still require traffic integration.
- All 6,471 generated Napa scenery objects resolve indexed frames. Both branch routes render all 2,509 sampled windows, emitting 624,832 nodes without raster errors. Ground interpolation and isolated terrain/scenery random ordering remain integration approximations requiring original comparison.
- The playable screenshot `analysis/napa-scenery.bmp` shows imported trees/fences, course terrain, projected player and dashboard. Buildings, marked terrain, split stitching, horizon motion and remaining race systems are still open.
- Verification: 50/50 native tests and 50/50 address/undefined-sanitizer tests pass; Android debug and release assemble successfully. Logs: `analysis/napa-scenery-native-tests.log`, `analysis/napa-scenery-sanitizer-tests.log`, `analysis/android-napa-scenery-build.log`. Android hardware validation remains unavailable.

Napa buildings and ground continuation:

- Imported building material groups now provide their original nominal heights and roof-cut test. Added original facade, flat roof and exposed end geometry: all 128 direct original cases match 145 emitted nodes, including UV flags and offscreen/absent-building cases.
- Ported ordinary raised building shoulders and curbs using their original category-5 frames and perspective subdivisions. All 128 direct original cases match 429 nodes. Building marking transitions remain open; ordinary faces are connected to the playable Napa scene.
- Added building/hill terrain ground lookup and connected the imported terrain source to race physics and scenery grounding. Direct original ground fixtures are being checked; full race behavior and random-call ordering still require verification.

- Terrain grounding matches all 2,048 direct original samples, including hill-band interpolation, signed slopes, shoulder boundaries, absent buildings and marked flat ground. Both Napa branches still rasterize all 2,509 views after integration (642,765 emitted nodes).
- Added original camera heading accumulation and signed horizon scroll formulas to the live race. The horizon now moves as the course bends; original page-copy scroll direction is preserved. Integrated trajectory comparison remains open.

### Session 23: free traffic on Napa (October 11, 2026)

- Plan 05 task 2 (traffic): actor census in `docs/ACTORS.md` and the traffic foundation ported in `src/traffic.hpp/.cpp`:
  - `VehicleLibrary` loads the course's `DATA/CARS/<name>.CAR` exactly as `0x004465f0` does (ANIM/CANS pairing, sequential CANS, mask from the SNAC cel block). NAPA decodes 10 vehicles with 12 textured RRAN frames each; masks measured from the real cel flags.
  - Spawn timers `0x0044dd00`/`0x0044dd90` with the original integer arithmetic (rate 2500, density 6, reload 3515), ring cursors front/back (camera ±0x5000/0x3000), signed-char lane counts, exact placement `0x0044df60` (lateral, mask filter with the last-vehicle exclusion, four random bytes, serial) and the 16-object pool `0x00438b70(0x210,0x10)`.
  - Movement is a documented approximation of `0x0044e710`: cruise target `((25·phase)>>8)·100`, rate `phase·0x12>>8`, backward kind 2, lane-centre steering with the per-kind drift table, despawn outside `[back, front)`; honk `0x12` when the player blocks the car's path (`0x0044efa0` approximation). Obstacle following/lane changes are not ported.
  - Two original-arithmetic bugs found and fixed during verification: the cruise constant is 25 (`DAT_004b7e8c`), not the timer rate 2500, and the phase byte is a full int slot (192..319) whose uint8 truncation froze cars.
  - `Race::set_traffic` steps traffic inside the tick with the per-step camera advance; `rr-game` draws cars through the verified scenery projection between the composed scene and the rider sprites. Traffic runs on every course with a CARS container; composed drawing only on Napa.
- Verification: 53/53 native tests (`traffic` suite added: exact timer/lane/placement math, pool limit, movement, horn, corpus decode of the real NAPA.CAR and live spawn/draw on the Napa route) and 53/53 address/undefined-sanitizer tests pass. Autopilot screenshot `analysis/napa-traffic.bmp`; a frame diff against a CARS-less assets tree confirms the traffic path changes the render (the shared rand stream also shifts rider AI, as in the original). Android debug and optimized development release APKs build asset-free. No Android device is connected; hardware checks remain open.
- Traffic is **not** oracle-verified (no tick-level object dump exists yet); the census is static. Rider-car collisions, DZHR scripted vehicles/police, and the original car animation/scaling laws remain open.

### Session 23: port review and replanning (October 11, 2026)

- Reviewed the native and Android ports against the plans. Native Debug CTest passes 53/53, including the `traffic` test (traffic was uncommitted when the review started and was committed as `51cb898` by a parallel session during it). No Android device is attached (`adb devices` is empty).
- Findings:
  - Plans 02–07 assumed a `World`/`Object` architecture that was never built.
  - The oracle could not seed, replay inputs or dump objects per tick, so no simulation system is verified against the original. Plan 10 addresses this; a parallel session completed its Tasks 1–2 (`ab8cc79`, `37c4597`) during the review.
  - Only Napa uses the original renderer.
  - The race view ignores the `HiRes` setting.
  - Android has never run on hardware.
  - `/Users/archit/Dev/rr/android` is an older Wine-on-Android setup with a patched EXE, not part of the port.
- Rewrote [plans/00-INDEX.md](plans/00-INDEX.md) with current status, findings, task status per old plan and a new order. Added status banners to plans 01–09.
- Wrote new plans 10–15: simulation oracle, Napa completion, all courses, music and front end, Android on hardware, release and acceptance. Refreshed this file's header, status table and next steps.

### Session 23 (tooling addendum): REA setup and analysis notes

- `npx rea-agents@latest` (REA 6.4.0) now works on this Mac: Node 24 via nvm (the system Node 25.8.1 line is unsupported) and `GHIDRA_INSTALL_DIR=/opt/homebrew/Cellar/ghidra/12.1.4/libexec` with JDK 21. Setup steps, commands and evidence limits are in [TOOLING.md](TOOLING.md); `rea doctor` stays `healthy: false` overall because Hopper/IDA and agent registrations are optional and unconfigured, which does not block the Ghidra path.
- REA's Ghidra backend re-analyzed `0x0044dd90` and produced pseudocode identical to the project's own export — an independent confirmation of the `tools/decompile.sh` pipeline. REA is for spot-checks (one to two minutes per function); the project pipeline remains the bulk source.
- TOOLING.md also collects the session's transferable analysis lessons: Ghidra word-scaled pointer arithmetic, mis-decompiled helpers needing the raw disassembly (`0x0040b5f0`), int-sized object slots (the car phase wrap bug), reversed resource tags, the `CRSR`/`LBTR` fixture layout, runtime-initialised EXE words versus embeddable static tables, the single shared MSVC rand stream (and why feature-diff pixel comparisons diverge globally), and tracing constants to their exact address (`DAT_004b7e8c` = 25 versus the 2500 spawn rate).
- Workflow lesson recorded for concurrent sessions: stage with explicit pathspecs, not `git add -A` (two interleaved commits already happened: `37c4597` and `51cb898`), and check file mtimes for active writers before editing shared docs.

### Napa actor animation continuation with REA (October 11, 2026)

- At the user's request, used `npx rea-agents@6.4.0` with supported Node 24, JDK 21 and the Ghidra provider to analyze `0x0043ae90`. The canonical evidence file is `analysis/oracle/rea-actor-animation.json`; its pseudocode matches the existing original-function export. REA confirms static control flow, not runtime parity by itself.
- Added the owned actor animation playback module, separate from RRAN graphics decoding. It ports direct/fallback selection, queued animation, signed frame durations, unsigned accumulated deadlines, loop frame/count and the pre-advance frame retained for drawing. Missing/invalid native sequence references are bounded.
- Captured 64 private original-function scenarios of 32 steps each. All 2,048 animation states match, including deadline, current/queued sequence, current frame, loop count and retained draw frame. Fixture: `analysis/oracle/napa-actor-animation-fixtures.tsv`; verification: `build/actor_animation-test`.
- Graphics descriptor construction from CANS/EXE tables and live actor node integration remain open; hand-picked rider animation is not claimed replaced yet. Existing in-flight simulation replay corrections were preserved.

- Added bounded CANS descriptor construction (`0x0040b200` / `0x0040b6a0`) and imported rider/cop animation banks. All 194 descriptors in 59 original initializer bindings match every non-pointer metadata byte. The two uninitialized rider slots remain unavailable, as their original BSS descriptor draw pointers are zero. Graphics RRAN data is owned alongside the banks.
- The parser checks complete chunk extents and descriptor tables; truncated CANS and malformed source descriptors fail. Runtime animation/bank integration and merged actor nodes remain the next step.
- Animation playback regression gate: 56/56 native and 56/56 sanitizer tests passed, and asset-free Android debug/release assembled. Logs: `analysis/napa-actor-animation-native-tests.log`, `analysis/napa-actor-animation-sanitizer-tests.log`, `analysis/android-napa-actor-animation-build.log`. Those gate logs precede the added descriptor suite.

Actor graphics follow-up: the owned CANS decoder resolves all 672 view cells from the two rider/cop graphics banks to imported RRAN frames and flags. Captured `0x0040b6f0` calls match every cell. Native `select_actor_view` ports the yaw/elevation selection in `0x0043af60`; 9,312 original calls across all 194 descriptors and 48 angle combinations match the selected image, flags, roll correction and hotspots. Synthetic oracle calls restore shared CCB metadata. Actor playback remains awaiting live dispatch integration. Added the axis-aligned `0x0044ba40` actor projection implementation and a 256-case oracle probe; validation is underway. The previous descriptor gate passed 57/57 tests in native and ASAN/UBSAN builds, plus Android debug/release builds; it predates the view selector and projection additions.

Actor projection/orientation gate: 256 original `0x0044ba40` cases yield 235 accepted nodes with every corner matching. The same fixtures verify `0x00413ae0` camera-relative angles across lateral positions, negative Q8 division, road headings and rider depth doubling. Added `ActorNodes`, which owns 451 populated rider/cop/shadow Bob pages and skips 291 original empty frames; cached texture pointers remain stable across remap insertions. It selects the imported descriptor view, emits terrain-ground shadows first, then vertically displaced bodies, retaining RRAN logical dimensions while sampling HI Bob textures. Corpus exercise emits 311 nodes from all rider descriptors. This is a reusable node builder, not yet the live race draw pass; original triggers, render interpolation and merged scene ordering remain outstanding.

The actor-node regression gate passed 59/59 tests in native and ASAN/UBSAN builds; `tools/ci.sh` completed imported-resource smoke/course checks and asset-free Android debug, and Android release assembled. Logs: `analysis/napa-actor-nodes-ci.log`, `analysis/napa-actor-nodes-sanitizer-tests.log`, `analysis/android-napa-actor-nodes-release.log`. That gate predates normal riding trigger additions. The normal-riding branch of `0x00407f30` and queued fallback `0x0040aca0` are now implemented; 1,024 original player animation steps across speed/throttle/lean/boost thresholds and state transitions match state and selected descriptors. Crash-specific dispatch, combat event timing, and live integration remain open.

Live Napa rider integration: Game owns the imported actor library and simulation-tick animation states. Normal riders now render through indexed `ActorNodes` within each roadway slice, sorted by longitudinal position and inserted before/after midpoint scenery according to their Q8 fraction. Road projection now retains the original tangent angle used for view selection. Imported EXE attack code tables replace inspected attack frame numbers for normal riders. The existing combat timer currently queues return-to-riding through the original playback mechanism; original combat event timing remains unported. Crashed riders retain the old draw path pending crash actor dispatch. Traffic remains a separate pass pending a unified object chain, and split-road dispatch/interpolation still need original full-scene validation. Visually inspected grid and 3,600-tick moving captures. A 50,000-tick bounded run reaches FINISHED 1ST at 9:48 (`analysis/oracle/napa-live-actors-finish.png`), which proves the native course can finish, not overall original parity.

Live actor initializer correction: `0x00446060` sets AND queues riding code 2 before its initial advance. Preserved that queued state in Game so the first attack can return through the original descriptor control rather than loop indefinitely. The existing combat timer bridge remains for subsequent attacks until hit/event scheduling is ported. No original art or golden snapshots are bundled into the game.

Live rider checkpoint verification: 59/59 native and ASAN/UBSAN tests passed, CI imported-asset checks and Android debug passed, and Android release assembled. After the combat-return bridge and queued initializer correction, native/ASAN 3,600-tick rendered smoke runs and both Android variants rebuilt successfully. Final logs: `analysis/napa-live-actors-ci.log`, `analysis/napa-live-actors-sanitizer-tests.log`, `analysis/napa-live-actors-final-sanitizer-smoke.log`, `analysis/android-napa-live-actors-final-build.log`. No Android device is attached; hardware behavior remains unverified.

Actor checkpoint committed as `fda8b2a` (original playback and live Napa normal rider display nodes). Preserved the other session's pending simulation changes. Vehicle follow-up: `0x004465f0` missing-CANS fallback reads the previous animation pair's CANS pointer (`0x474db0 + vehicle*8`), rather than leaving a zero mask. Added that inheritance and optional imported EXE construction of the three vehicle descriptors (`Cars`, `Car1`, `Car2` at `0x474da0/8/b0`) plus owned CANS view groups. A new private original capture checks all ten Napa vehicle masks, view cells and descriptors; validation is underway. Existing synthetic traffic tests retain the lightweight mask-only loader, while the live game supplies the imported executable for full descriptor validation.

Vehicle graphics runtime validation completed: all 207 imported CANS cells, all 30 descriptors, all ten masks and 1,440 original view selections match. Live Napa cars now use those descriptors, original camera-distance code selection (0/1/2), and `0x00446830`'s size-0x500 actor billboard path. Game merges normal riders and cars by longitudinal position within each road slice and around midpoint scenery; the separate traffic draw pass is removed from Napa presentation. Inspected `analysis/oracle/napa-live-car-nodes.png`. Current traffic movement still approximates obstacle braking/lane changes; heading derives from its current direction rather than verified full movement/interpolation. Crashed riders and split-road object dispatch still need integration. Legacy `traffic_draw_nodes` remains for existing standalone inspection/tests that construct a mask-only library; the live game loads full EXE descriptors.

Live car checkpoint verification: 60/60 native and ASAN/UBSAN tests passed; imported-asset CI smoke/course checks and Android debug passed; Android release assembled; sanitizer 3,600-tick live rendered smoke passed. Logs: `analysis/napa-live-cars-ci.log`, `analysis/napa-live-cars-sanitizer-tests.log`, `analysis/napa-live-cars-sanitizer-smoke.log`, `analysis/android-napa-live-cars-release.log`. Original movement, crash/recovery and whole-scene parity remain acceptance work.

Car actor checkpoint committed as `586169a` (imported car views and merged Napa actor nodes). REA follow-up completed: `npx rea-agents@6.4.0 function ... 0x00403d60 --format json` produced `analysis/oracle/rea-crash-entry.json`; its pseudocode exactly matches the existing Ghidra export. Traced crash entry's separate rider/bike motion objects, reason-dependent start animations, collision dimensions, impulses, and later recovery. Added the crash-bike branch of `0x00407a90` to the playback module: stopped bike code 48, random initial 46/47 and queued rolling code 44. Runtime fixtures cover 32 scenarios of 32 steps using the original deterministic replay-random mode, restoring those globals afterwards. Validation is underway; this animation module is not yet live crash physics/recovery.

Crash animation probe correction: the first scratch bike used owner -1, which falls through to original `0x0040a410` and expects a linked rider; the isolated oracle process faulted. Corrected the scratch ownership to the local non-cop path, regenerated a complete fixture, and all 1,024 crash-bike animation steps now match. Added the separate crash-rider branch of `0x00407f30` (fall/roll/stand animation queues and crash state 1→2 when stopped), with a 2,048-step original probe; validation is underway. Full crash entry, independent motion and remount AI are still remaining work.

Crash entry numeric gate: 64 isolated original `0x00403d60` cases now match all 49 tracked fields on both bike and rider, including existing-crash rejection, reason-specific animation, optional independent impulses, launch heights, collision dimensions, cleared motion/control fields and byte flags. The fixture supplies a scratch linked bike/rider and a nonzero landmark to avoid traversing the live course; route/network bookkeeping is outside the native numeric entry routine. Native `CrashConfig` imports the original rider behavior template and crash bike dimensions. All 2,048 crash-rider and 1,024 crash-bike animation steps also match. No live crash path is claimed replaced until independent motion and remount behavior are integrated.

Independent crash actor motion now matches 512 original `0x00439920` cases: momentum transfer, velocity projection, previous-position copy, longitudinal integration and lateral integration. The route callback is tested against a flat private ring; full terrain/wall/contact physics is separate. Offline `0x0040a600` recovery decisions match 256 original cases, including walking direction, strict bike proximity thresholds, delayed automatic remount, animation queues and AI condition restoration after wrecking. Player input-directed walking, route-bound wreck checks, police ownership and the remount reset remain integration work. Private fixtures are regenerated in `analysis/oracle/napa-crash-entry-fixtures.tsv` and never bundled.

Crash module checkpoint before the motion/recovery additions: 61/61 native and ASAN/UBSAN tests passed, imported-asset CI and Android debug passed, Android release assembled. Logs: `analysis/napa-crash-modules-ci.log`, `analysis/napa-crash-modules-sanitizer-tests.log`, `analysis/android-napa-crash-modules-release.log`. Motion/recovery have passed their original-case native comparisons; broader gates will run after live integration.

Remount reset (`0x00404560` / riding copy `0x004067d0`) matches 64 private original cases across 34 fields on each actor and both animation states. The first scratch probe missed the rider's linked bike pointer and faulted in landmark bookkeeping; corrected that link and regenerated the complete fixture. Native reset restores imported normal collision dimensions, resets drag/control fields and queues both actors' idle code; Race restores current stamina separately.

Live Napa crash integration now owns a separate rider motion object and bike/rider playback state, imports the original crash constants, steps independent motion, runs the verified recovery decisions and remount reset, and emits both actors through the merged scene chain. A seeded native Napa scenario separates the actor positions and remounts after 434 ticks, checking restored drag and collision dimensions. Standalone Race clients without an imported actor library retain their synthetic fallback. Full original terrain walls/contact physics, player directed walking/route-bound wreck checks, police interaction, interpolation and split crash tick goldens remain open; this is not full crash parity. Broader native/sanitizer/Android gates are running.

Live crash checkpoint verification completed: 61/61 native and ASAN/UBSAN tests pass, imported-asset CI passes, asset-free Android debug and release assemble, and the sanitizer 3,600-tick rendered run passes. Inspected `analysis/oracle/napa-live-crash.png` (a normal moving frame; the separate crash integration test supplies crash/remount coverage). Logs: `analysis/napa-live-crash-ci.log`, `analysis/napa-live-crash-sanitizer-tests.log`, `analysis/napa-live-crash-sanitizer-smoke.log`, `analysis/android-napa-live-crash-release.log`. Other session's pending simulation/grid corrections remain separate.

Crash checkpoint committed as `63ad4ad`. Police follow-up: actual `npx rea-agents@6.4.0 function ... 0x00406b80 --format json` completed (`analysis/oracle/rea-police-spawn.json`); its pseudocode exactly matches the prior Ghidra export. `0x00407f30` checks offline cop spawning every 4096 ticks (including a zero tick if called), without a difficulty restriction. An explicit isolated original race-ring constructor capture (`RR_ORACLE_POLICE=1`, Napa level 1) successfully creates a cop: bike index 4, class 4 bike/class 8 rider, strength 6, stamina 2200, rider value 171/2, pursuit base speed 120 and target relationship 48000 for the captured player place/personality. New bounded `PoliceConfig` imports the templates, profile 9, rider row 15, bike indices and eight speech IDs; `police_pursuit` matches selected original relationship/speed fields and stats. Spawn and arrest threshold boundary tests pass. This is configuration/decision work; cop chase, collisions, sirens, rendering and busted outcome integration are not yet live.

An original arrest-decision probe is being repaired after an isolated Wine fault. It temporarily substitutes only the nearby-cop lookup after verifying its five original entry bytes, then calls the actual decision/ending routines. Its output is not accepted until a complete capture finishes and the temporary entry/global state is restored. Valid crash fixtures were preserved separately.

Original arrest-decision capture completed with all 1,024 cases and explicit restoration markers for the substituted lookup bytes, instruction cache and game globals. Native `police-test` matches every local arrest outcome and the original 180-tick delay, including normal/crashed speed boundaries, cop/rider longitudinal distance, relative speed, rider exclusion flag, missing lookup result and owner -1 skipping the local outcome. This validates the decision after cop lookup; it does not validate the lookup traversal or live cops. Added restoration checkpoints after earlier isolated faults; a repeat capture is running to check probe stability before accepting further cop work.

Police arrest repeat capture also completed and restored its hook; all recorded decision/restoration rows are identical to the first successful capture. Police and crash scoped tests pass under ASAN/UBSAN (`analysis/napa-police-sanitizer-test.log`), including the live native crash/remount regression. Cop runtime integration and the broader gate remain subsequent work.

Police actor local constructor now matches the original captured numeric bike fields and valid rider fields, using imported behavior callbacks/constants, level bike/throttle selection, reduced AI low gears, condition, stamina, weapon and cop-bank animation initialization. Road ground and initial lane target are supplied by the caller; scheduler links and AI replan/search remain outside this helper. Corrected the capture to honor the original rider pool's 0x208 allocation (`0x00405490`) rather than reading the larger bike layout past it; regenerated the level-1 cop constructor fixture. The full 62-test/native/sanitizer/Android gate is running. No live cop integration is claimed yet.

Directed crash recovery now matches 256 original player walking cases, covering all 16 direction-bit combinations, signed longitudinal targets, strict proximity thresholds, heading/speed selection and resetting the recovery timer when walking input applies. Race maps shared throttle/brake/steering inputs to the original walking directions only during crash recovery, so keyboard/controller/touch use the same implementation. This does not yet add the route-bound wreck branch. Existing 256 offline recovery cases, 512 motion cases, 64 entries/resets and the live separation/remount scenario still pass.

The police actor full native gate found a stale synthetic grid assertion from the parallel simulation edits: the EXE's slot-0 offset is 16384, while 18176 is the measured Napa initial lateral including road-base 1792. Corrected the flat synthetic race test to use the raw 16384 offset. The simulation session's road-base/demo changes remain separate. Full gate will rerun after this correction and the walking additions.

Police local actor/player walking checkpoint gate completed: 62/62 native and ASAN/UBSAN tests pass; imported-asset CI passes; asset-free Android debug/release assemble. Logs: `analysis/napa-police-walking-ci.log`, `analysis/napa-police-walking-sanitizer-tests.log`, `analysis/android-napa-police-walking-release.log`. The native integration test still separates/remounts after 434 ticks. These gates include compatible in-flight simulation/demo changes in the workspace; those changes are kept outside this checkpoint's commit. Next: original combat animation event timing and remaining cop/race integration.

Build fix (October 11, 2026): `src/game_main.cpp` called `Race::set_traffic` but the `TrafficSystem*` setter was missing from `src/race.hpp` (only the `traffic_` member and its use in `race.cpp` remained). Restored the one-line setter. Verified: full `build/rr-game` links, `race`/`traffic`/`crash`/`police`/`actor_traffic` ctests pass, `--ticks 120 --screenshot` headless race renders (Napa GET READY frame), `--menu-frames 120 --screenshot` renders the menu disclaimer. Game left running via nohup (`./build/rr-game --assets /Users/archit/Dev/rr/cdrom/ROADRASH`).

UI cleanup (October 11, 2026): removed the bottom keyboard-instructions overlay from the race HUD in `src/game_main.cpp` (`draw_hud`). The two `SDL_RenderDebugText` lines at the bottom of the view ("Up/Down throttle/brake, Left/Right steer, Z punch, X kick, C backhand" and "P/Esc/Back/Start pauses. Enter/Start/tap resumes. Q quits") are no longer drawn.

### Session 24: Napa playtest review and replanning (October 11, 2026)

- The owner played the Napa race and reported:
  - no traffic collision;
  - the right dashboard meter glitching;
  - bike graphical glitches;
  - an apparent split between the "Napa demo" and `rr-native`.
- Root causes:
  - `Race` has no rider–car contact pass.
  - The tachometer reads bike `+0x2dc`, which only `bike.cpp` initialises; the original `0x004349c0` updates it, but the port keeps that logic privately in `sound.cpp`. The distance readout reads an unmaintained `+0x44` (shown as a constant `25.5` in screenshots 1,500 ticks apart).
  - Native rider/bike/shadow nodes have not been compared with original display lists. Autopilot screenshots show offset or doubled bike parts and dithered blocks.
  - `./run-macos.sh` launches the research viewer (`rr-native`), not `rr-game`, and `build-release/Road Rash Native.app` was built October 10, before the Napa scene and actor work.
- Review of newly landed work: plan 10's replay currently re-anchors the RNG every tick and replays the attract-demo AI branch for the player. This localises divergences but is not acceptance; plan 10 Task 5 now requires a single anchor and one human-control scenario.
- Added [plans/11a-napa-playtest-fixes.md](plans/11a-napa-playtest-fixes.md). Updated the [plans/00-INDEX.md](plans/00-INDEX.md) status table, order and findings, plan 10 Task 5's acceptance rule and plan 11's status. Added `analysis/playtest/` to `.gitignore`. No source code was changed in this session. A parallel session has uncommitted edits in `src/game_main.cpp` and `src/race.cpp`; they were left untouched.

### Session 25: Napa playtest fixes — launch paths and tachometer (October 11, 2026)

- Reviewed [plans/11a-napa-playtest-fixes.md](plans/11a-napa-playtest-fixes.md) and began executing it.
- **Task 4 (one game, every launch path)** done: `run-macos.sh` now builds and
  launches `rr-game` (with `--assets` when the disc is mounted, else the
  first-run import); new `run-viewer.sh` launches the research viewer, which is
  renamed `rr-native` → `rr-viewer` in CMake, the viewer usage string,
  `tools/ci.sh`, README/RUN_NATIVE and plans 00/01/04/08/15. `tools/build_macos_app.sh`
  stamps `RRBuildCommit` (from `git rev-parse --short HEAD`) into the bundle
  plist and re-signs; `tools/verify_macos_app.py` fails a bundle whose stamp
  differs from HEAD, and `tools/ci.sh` fails a stale `build-release` bundle
  (or rebuilds it under `RR_STANDALONE_APP=1`). Rebuilt the standalone bundle
  and confirmed the verifier passes; the stale October 10 bundle fails as
  expected.
- **Task 2 (tachometer)** rpm part done: `update_engine_rpm(Bike&)` is a
  literal port of `0x004349c0` (gear-ratio/speed → `+0x2dc`, `±0x2000` slew,
  `+0x1000` airborne capped at `0xffff`, `−0x1000` after a crash, `+0x2e8`
  speed cache, `+0x2e0 = 0x9ffe`). `SoundSystem::update` now takes `Race&`,
  calls it for the player and the two nearest opponents, and reads `+0x2dc`
  for the engine pitch, deleting the private `rpm_`/`rpm_speed_`. `bike_test`
  and `hud_test` cover the port and the needle-vs-`+0x2dc` relationship; the
  native CTest suite is 62/62.
- The distance readout is traced to the global `DAT_004b8a34`
  (target-opponent distance, `0x00438550`, in feet) but not yet ported (needs
  the `0x00407410` cumulative-distance walk and oracle calibration). Details in
  REVERSE_ENGINEERING.md and VERIFICATION.md.
- Tasks 1 (rider–car collision) and 3 (bike/shadow nodes) remain: both need
  new original captures/fixtures.

### Session 26: replan for Napa completion, all courses and settings screens (October 11, 2026)

- The owner asked for plans to: finish Napa, then port all remaining courses; complete AI, physics, collisions, animation and graphics; and add game-style settings screens (resolution, sound, etc.).
- Reviewed the code and plans against that request. Findings:
  - Napa's remaining work was spread over plans 10, 11 and 11a with no single view per system. Several gaps had no owner: the knock-off decision `0x004052c0`, rider–cop contact, roadside-object collision, the weapon lifecycle, off-road drag and reverse riding, per-tick animation verification, the original needle pen and opponent list, and a native determinism/soak gate.
  - Plan 12 (all courses) was too thin: it missed per-level race start/finish (the course-length table `0x00468f58` differs by level, but the port runs the whole route), the `make_race_setup` extraction that plan 10 Task 4 specified but never landed (`src/race_setup.*` does not exist), and per-course trackers.
  - Settings: `Settings` already stores the original registry values and the Graphics Options popups work, but the sound mix, controls and jukebox handlers are stubs (`frontend.cpp`, `return 0`), the race ignores `HiRes`/`Inset`/`HiResBikers`, the window is fixed (960×760, letterbox, vsync on), and the pause screen is SDL debug text.
- Added [plans/16-gameplay-systems.md](plans/16-gameplay-systems.md) (completion matrix, Napa critical path, 7 new tasks), [plans/17-all-courses-port.md](plans/17-all-courses-port.md) (supersedes plan 12; all maps playable early via `make_race_setup`, then CITY → HIWAY → nitro → MEDLY → CANYN parity) and [plans/18-settings-and-options.md](plans/18-settings-and-options.md) (original options screens plus native Display/Sound/Pause screens built from original menu geometry, fonts and colours; fullscreen, scaling, filtering, vsync; low/inset race views).
- Updated [plans/00-INDEX.md](plans/00-INDEX.md) (status table, order, definition of done), and added pointers in plans 11, 12 (superseded), 13 (Task 3 moved to plan 18) and 14 (Task 2 Step 3 moved to plan 18).
- No source code changed. Uncommitted work from a parallel session (`src/race.*`, `src/game_main.cpp`, `oracle/aweman_proxy.c`) was left untouched.
- Follow-up in the same session: the owner clarified that "graphic settings" means the game itself must render at higher resolutions, and asked for plans for the recommended upscaling approach. Finding: the scene pipeline emits resolution-independent Q16 view coordinates (`DrawNode`), and only `ViewMode::map` fixes the 640×480 surface (shift 15, bit 0 cleared), so higher render scales need a scaled final mapping plus surface-size fixes (`TextureEdge` rows fixed at 480, `int16_t` vertices, horizon/HUD/menu images) rather than a new renderer. Added [plans/19-high-resolution-rendering.md](plans/19-high-resolution-rendering.md) (render scale 1–4× and match-display, 640×480 kept bit-identical, band-threaded raster, widescreen decision-gated) and [plans/20-asset-upscaling.md](plans/20-asset-upscaling.md) (local upscale cache, MMPX for indexed textures and sprites, Real-ESRGAN for menu artwork via a script, GPU screen filters, AI for in-race art experimental). Plan 18's "non-goal" section now points to them; the index lists both.

### Session 27: enhanced visuals and toolchain plans (October 12, 2026)

- The owner asked whether C++ was the right language (answer: yes; keep C++, harden the toolchain instead of a Rust rewrite) and for plans for the graphics enhancements and the hardening steps discussed.
- Code facts used: the race loop is fixed-step (`TickClock`, 60 ticks/s) and redraws from live `Race` state, so interpolation needs a captured per-tick view state; `DrawNode` carries no depth, so perspective texturing and fog add per-vertex depth from the slice projection; textures are affine (`TextureVertex` has no depth term); the draw distance is the constant `view_slices = 33`. Homebrew LLVM 22 is installed with libFuzzer and clang-tidy; Apple clang has neither. Threads today: the import worker, the SDL audio callback and SDL event watches.
- Added [plans/21-enhanced-visuals.md](plans/21-enhanced-visuals.md) and [plans/22-toolchain-hardening.md](plans/22-toolchain-hardening.md). Plan 19 Task 9 (widescreen) now hands implementation to plan 21 Task 8. The index lists both plans and their order.

## Makefile

`native-port/Makefile` wraps the README workflows: `make build|run|viewer|video|test|smoke|app|apk|apk-release|ci|clean`. `make help` lists targets; `COURSE=`, `BIKE=`, `ASSETS=`, `BUILD_TYPE=` override defaults. `run` omits `--course/--bike` unless set, since those flags force quick-race mode.

### Session 28: rider-car contact, single-anchor replay, tooling gates (October 12, 2026)

- **11a Task 1 (rider–car collision)** trace, fixture and port landed:
  `collide_traffic`/`contact_car`/`crash_car` in `src/race.cpp` (player and
  AI, traced point in `Race::step`), `cars_mut()` in `src/traffic.hpp`.
  Fixture `analysis/oracle/napa-car-contact.tsv`: 256 isolated `0x004049c0`
  calls, 0 faults. Golden comparison and the live `--steer-into-traffic`
  log remain open; stamina-rise in crash cases is an open trace question.
- **Plan 10 Task 5 Step 2a (single-anchor replay)** landed: default one RNG
  anchor at green, `--reanchor` diagnostic only, `napa-solo-human`
  scripted-controls scenario (1,431 frames). The tick-120 speed gap
  root-caused to the harness (missing personalities) and fixed — physics
  green through frame 138; next divergence is the unported traffic-spawn
  timer RNG at tick 139 (pinned in `tools/sim_known_divergences.json`).
- **11a Task 3 (bike/shadow nodes), Steps 1–2 done October 12:** scene dump
  v4 + `napa-drive-v4` recapture, `--native-actors` CONFIRMED FAILING 4/4
  (root cause isolated to the view/subframe selection base); fix + Step 4
  open (dispatch hooks, recapture, mid-jump frame).
- **Agent tooling P0/P1** landed separately: workspace ownership, gate
  receipts, capture validator, build provenance, CI/packaging wrappers.
- Gate: full Debug suite **63/63 pass** (62 + agent-tooling), UBSan affected
  suites pass (pre-existing `sim_fields` div-by-zero on a zeroed spec
  confirmed on pristine HEAD, documented, not fixed here), viewer smoke,
  course sweep and headless race render exit 0. The release bundle is stale
  by design until the next `tools/build_macos_app.sh` run (verifier fails
  it as intended).

### Session 29: NAPA doc refresh — four landed slice families (October 12, 2026)

- Gate this turn: full native suite **66/66 pass** (`ctest -N` enumerates 66
  tests, up from the session-28 63).
- Landed since session 28:
  - Combat (`ba7e127`, `42e3e4d`): shared `knock_off` routing, descriptor-frame
    weapon hits, nitro, roadside hazards, in-tick animation, crash-impulse order.
    Tests: `race`, `crash`, `sim_fields`.
  - Courses (`e7dc0a6`): 26-combo census with level-tagged finish table. Test: `course`.
  - Music (`fcaf29b`, `7edce12`): MIDS parser, SF1 banks, factory presets,
    streaming PCM queue, race hooks, jukebox triggers. Test: `music`.
  - Render (`cea33a2`): Q16-preserving wide path, signed mips, MMPX cache,
    band raster. Tests: `mmpx`, `upscale_cache`, `texture`, `raster`, `view`.
  - Replay (`ce8e1eb`, `e4b32a8`): driver-axis harness with shared factory
    prerequisites and strict comparator. Tests: `oracle-sim`, `sim_fields`, `golden`.
- `NAPA_IMPLEMENTATION.md` acceptance boxes stay open per plan 11 Task 8
  Step 4 (no full-race `napa-acceptance` golden yet); per-slice evidence
  lines recorded under the checklist.
- Remaining open work: finish-crossing golden, 15-rider golden, proxy captures
  of car/police/animation fields, live `game_main.cpp` music wiring (owner:
  playtest-visual-fixes session), visual-session-owned files untouched.
- No pixel/frame equality with the original is claimed beyond the measured
  fixtures cited above.

### October 12, 2026 — audio, AI and launch playtest fixes

Fixed the engine disappearing as the camera left the start: the audio listener
now follows the camera. Race MIDI is now pumped from the live race render loop
(independent of the effects channel), buffered with backpressure, paused with
the mixer and safely detached before its stream is freed. Normal menus and
interactive `--race` both play race audio; deterministic `--ticks` runs remain
silent. Quick races now honor saved engine/effects/music levels and mute.

Corrected the original overtake gate's AL return and implemented its passing
point writes, so a selected replan target no longer suppresses a fresh racing
line. Added a scalar demo-speed fallback exposed by this correction. Napa's
seven opponents all advance during the final ten seconds of a one-minute
regression. This does not establish original simulation parity.

Launch now presents a loading label and moving activity bar before disc-data,
menu-music and video decoding. Native data/video/menu-music decoding runs on
a worker while SDL rendering/event pumping stays on the main thread; the
non-threaded web build presents a static loading label. Menu/sound preparation
also presents a stage label.

Pause and wipeout visuals are **not exact matches**: the in-race pause menu
(plan 18 Task 8: RESUME/SOUND/DISPLAY/CONTROLS/QUIT RACE over the darkened
race frame) is native, not the original Windows modal message; `WIPEOUT!` is
still a debug-text overlay. Original crash-frame pixel acceptance remains
open. Details/checks: [playtest handoff](agent-handoffs/playtest-audio-ai-loading.md).

### October 13, 2026 — settings screens done (plan 18 Tasks 7–9)

Configure Input keeps the original nine rebind rows with live key labels;
press-a-key binds through the traced `0x0040fbf0` conflict rule (Escape
cancels), storing keyboard codes low-byte-first per `0x0040e760`. Native
Gamepad (swap punch+kick, 10–40 % dead zone) and Touch (opacity, left-handed
mirror) pages hang off it; the race honors custom tables, swap, zone and
handedness. The in-race pause menu (RESUME/SOUND/DISPLAY/CONTROLS/QUIT RACE
with confirmation) opens over the darkened captured frame from
P/Esc/Start/Android Back and lifecycle freezes; `draw_pause` is gone. The
`show_fps` row draws FPS + ticks/sec top-right (Futura Bold 24, `#DEFFF0`,
shadowed, transparent background, twice a second). USER_GUIDE has a Settings
section. `tools/ci.sh` (native + android-debug) and 73/73 ctests pass; the
macOS bundle is refreshed. Deviations: rebinding stays available while
racing; sliders apply levels live with no preview click.

### October 13, 2026 — review correctness fixes, one factory, field proxy, race shell (plans 25–28)

Plans 25 (review correctness fixes), 26 (one race construction path), 27
Task 1 (safe field proxy) and 28 Tasks 1–3 (race shell) landed on main.
Evidence: handoffs `25-1/2/3/5/6/7`, `26-1/2/3`, review
`agent-handoffs/archive/2026-10/review-of-25-28-20261013.md`.

- **Plan 25 (done: Tasks 1–3, 5–7):** restart-after-finish restored plus a
  shared `reset_clock` that also resets view history; render-worker
  exceptions propagate (lost-wakeup fix); RGBA mip cache is content-keyed;
  saves are atomic; dead `Race` state removed; ASan `texture_edge_wide`
  overflow fix + widescreen test fix with reproductions.
- **Plan 26 (done):** game, race-soak and oracle replay build races through
  one factory (`load_race_assets` + `build_race`); construction guard test
  pins the single path. Intentional game behaviour change: personalities,
  ride bank, nitro, ring and finish hooks now attached (wiring report).
  Correction (review finding 3): `wiring().finish == 1` means the finish
  hook is attached at the route-end placeholder — not the original finish
  (plan 17 Task 1 still open).
- **Plan 26 follow-up (review findings 1–2, this turn):** career races keep
  the shop's purchased bike (`bike_from_table` defaults false; oracle
  harness and sweeps opt in; `race_setup_test` pins it); a bad `.CAR`
  degrades to no-traffic (`optional_traffic`) and `restart()` refuses
  without course data instead of crashing. Soak + oracle-sim identical
  (known divergence frame 207 unchanged, same `trace_sha256`).
- **Plan 27 Task 1 (done):** `Bike::i32` is a memcpy-backed proxy (no
  aliasing UB, x86 wraparound defined); Debug/Release determinism
  confirmed (`determinism OK (3 hashes)`); `bike_field-test` pins
  semantics. Tasks 2–3 (named offsets) decision-gated on the owner.
- **Plan 28 Tasks 1–3 (done):** pure `race_action()` with tests (two
  intentional changes vs the old loop, kept: no-menu Back toggles pause;
  paused finger MOTION/UP reach touch — finding 4); RAII SDL handles
  (`sdl_handles.hpp`, counting-deleter throw test); FPS overlay + quit
  prompt as units (`race_overlay.cpp`). Baseline BMP hashes
  (menu/race/video) identical after every task; 89/89 gate at Task 1,
  82 fast + soak/oracle green at Tasks 2–3. Task 4 (`RaceScreen`) in
  progress (shelved for the review findings; stash
  `plan28-task4-wip-shelved-for-review-findings`).

### October 15, 2026: frozen scheduler cadence translated, replay 210 -> 376 (plan 10)

- New `sched900` SIM capture (900 ticks, new scheduler-word dump) proves
  frozen interval 4, lasts 1,5,...,209, dt 4. Native `Rider` models it
  (`sched_*` + `sched_live` gate, hydrated from the capture; legacy
  captures keep dt 1 with identical signatures). Solo replay detaches
  native traffic to match the oracle-nulled pool (first native spawn had
  been a 6-draw isolation break at tick 319).
- Single-anchor demo replay now diverges at tick 376 (was 210): a single
  `0x0044dd90` spawn-timer lane draw against the nulled pool places no
  car. Timer state/rates/taps are Task 7 work. Old goldens unchanged.

### October 16, 2026: genuine human-branch proof + exact acceptance (plan 10)

- The proxy dumps per-tick `player.demo_hold` and `RR_ORACLE_HUMAN=1`
  selects the player-control branch at race start (bootstrap stays on
  attract otherwise). New `sched-human-20261016`: 1431 contiguous ticks,
  hold 0 throughout, real recorded human inputs. Previous "human" goldens
  are demo-branch and prove no player control.
- Harness infers `driver=human` with no override (branch proof by
  instrument, not name). Position responds to human throttle identically;
  first divergence is tick 2 `ai_target_x` 18176 vs 0 (native human path
  skips target selection). RNG in sync. Five more human gates are
  demo-tuned natively (steer, skid, move-push, sched-copy, wreck).
- Strict `verify_sim` acceptance on the human golden: `unexpected-failure`
  at the tick-2 gap (`acceptance_met: false`; infra checks now pass:
  receipt, `control_branch: human`, capability). Demo solo diagnostic
  stands at tick 376 (spawn-timer lane draw). Nothing re-anchored, no
  golden altered, no allowlist expanded.

### October 16, 2026: human launch matches, first gap is wall scrape (plan 10)

- Frame-0 brain hydration extended to all solo captures (spawn-frozen
  targets) plus player scheduler hydration and post-drive metadata
  stepping: human replay now matches through tick 148 (was tick 2).
  Launch ramp root-caused to tick-2 dt ordering with oracle ramp words as
  ground truth; native spec words verified equal (table 248; cap/rate
  micro-deltas truncation-absorbed).
- Tick 149: full-throttle left-wall scrape (speed 3351 -> 2739, no crash)
  vs native 843 -- the `0x0043a610` wall port (plan 11 Task 4). Demo at
  tick 376; all legacy goldens byte-identical. No regressions.

### October 16, 2026: contact class routing fixed, human to tick 189 (plan 10)

- Bike-bike contact now routes on separate()'s `+0x19c & 0x40` width flag
  per `0x004049c0` (the geometric `contained` predicate was a port
  invention; the car path already used the flag). Human replay advances
  tick 149 -> 189 with identical contact sounds/push; demo and legacy
  goldens byte-identical.
- Tick 189: 24-vs-27 terrain-jitter draws at a ring slice build (same
  slice both sides) -- terrain iterator integration is the next slice.

### October 16, 2026: spawn gating landed, timer schedule deferred (plan 10)

- Nulled-pool spawn gating (draw lane pick, skip placement) is implemented
  and order-verified, but attaching it moves demo 376 -> 319: the native
  behind-timer schedule fires where the original is silent. Harness keeps
  traffic detached (best replay); the gate waits for Task-7 timer inputs.
  All goldens and focused suites at baseline.

### Countdown traffic-timer continuation (October 15 session, plan 10 Task 7)

- Integrated the unfinished `traffic.*` timer extraction after review.
  `Race::countdown_step` now banks zero-distance traffic timers, applying
  initial ring zone events first without car/controller movement. Replay
  banks the hydrated first tick explicitly and keeps solo traffic attached
  with placement disabled, preserving the original lane-pick draws.
- Single-anchor `sched900-20261015` demo replay moves first divergence
  **376 -> 575** (brain target resolver reports -1/native 13; the
  original pointer is nonnull, so identity mapping needs correction).
  Human `sched-human-20261016` remains at tick 189 (terrain RNG).
  Old diagnostic goldens and allowlist are unchanged. This advances Task 7;
  traffic-field and full human acceptance remain open.
- Synthetic regressions cover 59 stationary hold ticks, density-event order,
  initial-fill reuse, and disabled-pool expiry draws. See
  [session handoff](agent-handoffs/countdown-timers-20261015.md).

### Stable replay actor identities (October 15 continuation, plan 10)

The target pointer mismatch at demo tick 575 was a harness bug: original
node address 20976340 still identified native rider13, which had moved
away from its starting position. Replay now freezes address-to-rider
identity after initial hydration. Types4/8 resolve to rider owners;
unrelated actor types cannot alias a rider merely by sharing position.
Duplicate addresses and ambiguous rider matches fail explicitly.

The same single-anchor demo trace now reaches tick576: original target
lateral `brain+0x194`=-16384, native29952, with RNG still matched. Human
remains at189. New synthetic tests reproduce both movement and reuse of
the initial position by a different rider. No simulation behavior,
golden or known-divergence expectation changed in this correction.

### Independent frozen rider-half state (October 15 continuation, plan 10)

Frozen type8 halves now retain captured position/speed and select their
own route slice for AI scans, independently of a bike moved by contact.
Live attached halves keep their existing behavior. Hydration reads the
linked half speed from the bike node's half108; older schemas without
that word retain zero and do not gain a new required field.

Demo sched900 advances576 ->584, where speed is6188 original/6187 native
with RNG still aligned. Human remains189. Synthetic tests cover detached
position/speed, slice-dependent passing side, linked-half field identity,
legacy compatibility and atomic validation. This is partial component and
demo-trace progress, not complete human or traffic-field acceptance.

### Seeded all-eight-point terrain oracle (October 15 continuation, plan 10)

Added opt-in original component capture `RR_ORACLE_TERRAIN_SEEDED=1` and
a separate seeded fixture comparator. Captures call the original terrain
functions using six CRT seeds across forward/backward/roundtrip paths,
record all8 point windows/coordinates/slopes plus iterator/CRT state,
and exit cleanly from a frame hook outside the loader lock. Existing
fixed-random fixtures and default simulation behavior remain unchanged.

New validated one-frame original capture `terrain-seeded-20261015`:
**960 hidden-state snapshots +18 terminal RNG states match exactly**.
Existing864 original slice comparisons also pass. This proves the tested
synthetic component traversals, not the race's terrain interleaving.
Next: compare actual front/back race-walker hidden state from setup.

A fresh600-tick demo capture reproduces speed gap584 and exposes original
throttle7352/force26 vs native7330/25; original throttle drops612 per tick
at582–585. RNG/earlier compared fields remain matched. No one-unit bias
was added; trace imported spec/ramp inputs next. Original proxy installation
was restored to its pre-session hash after both captures.

### October 15, 2026 — plan32 screen/canvas and plan10 frozen slice scans

- Plan32 A/B complete in109c640: actual screen restart/pause/resume/reset
  harness, consistent supplied timestamps, lost Resume event fix, FPS cache
  recovery and explicit modular interpolation. Original pixels match at
  30/60/120FPS; full bike state/RNG agree with interpolation on/off. Native
  focused4/4, ASan/UBSan4/4 plus canvas1/1 pass; injected SDL resets do not
  establish GPU/hardware recovery.
- E canvas slice109c640: indexed HUD/panels survive horizon clear; RGB skips
  unused indexed HUD pass and retains horizon storage.6 RGB and6 Original
  no-HUD frame hashes remain exact; warmed horizon allocates zero, complete
  RGB draw one fewer allocation. Bounded M3Pro software-renderer Release
  benchmark RGB medians13–24% faster. Memory/device and cancellable first
  upscale attachment remain open; no broad frame-performance acceptance.
- Player-row regression60bae61 validates the only unset sentinel-1 and
  original row0/8 mass-scaled ramps. Frozen scan slice guards now retain
  independent NULL bike/half memberships from measured metadata. REA and
  assembly confirm00449ce0 gates. Same single-anchor demo first735→893;
  600ticks match compared fields. Human declared terrain trace exposes
  setup mismatch at tick1, earlier than coarser RNG189. Strict acceptance
  remains unmet; fixtures/allowlist unchanged.
- Main strict Debug full build and99/99 CTests pass after each integration
  (presentation173.89s; frozen scan151.17s), zero skips. Shared source changes
  integrated serially from detached worker with clean affected main files;
  old retained integrator claims not reaped. Corrected clean-checkout doc
  dependency by tracking the delivered countdown-driver handoff.
- Next: contact flags at893, human terrain setup order, cancellable upscale
  loading. [Integration evidence](agent-handoffs/codex-sim735-integrate-20261015.md).

### October 16, 2026 — original countdown banner, no wipeout text

- Replaced the native SDL debug banners `GET READY n` and `WIPEOUT!` with the
  original presentation: half-brightness palette (`DAT_004b8030`) during the
  0xb4-tick countdown, Badloc 0x80 digit `t/60+1` with black shadow 120 rows
  below the view top (`0x00446c30`/`0x00447b20`), no dashboard on the
  start-value frame (`0x0044c780`). The original has no wipeout or finish
  banner; native `FINISHED` stays only in the quick-race shell.
- Gaps: start fade-in not ported, no pixel capture comparison, low-resolution
  metrics. [Handoff](agent-handoffs/race-banners-20261016.md).
- Follow-up: race-start fade-in (`0x00415d90`, 63 × 14 ms, `trunc(half ×
  0.96^(n−1))`, blocks the race, clock starts after) and race-end fade-out
  (`0x00415e90`, cumulative `trunc(x × 0.96)` from the half palette) ported
  as channel maps driven by `RaceScreen`; low-resolution countdown metrics
  (0x48, +60, shadow 1, pixel-doubled). Remaining: pixel capture comparison,
  quit-confirm fade/delay, pause message.
- Follow-up 2: original in-race pump messages (quit prompt 316 on career
  Escape, "Game paused." 317 on the Pause key) drawn in small Badloc over
  the half palette; quit-confirm ends the race at once (`WM_QUIT`, no 0xb4
  run-on: corrects the earlier claim) with the fade-out; fade-in holds the
  previous screen until its first upload; fixed catch-up ticks on the
  fade-out release frame. Countdown digits compared with the original
  `napa-dash-solo` post-dash capture: "1" 746/750 white pixels, "3"/"2" one-row
  GDI hinting offsets. Open: palette-state capture (proxy `SetEntries` hook).

### October 16, 2026: mountain/cliff terrain sides (Pacific Highway black wedges)

- Cause: terrain type 1 (`NTMR`/`DWDR` mountain, CANYN's first section, also
  HIWAY/MEDLY) was decoded but never drawn. `0x0043bef0` draws types 1-3 with
  shoulder `0x0041d260` then `0x0040dfd0` (height >= 1) or `0x0040d030`
  (height < 1), and the native scene handled only types 0 and 4. The wedges
  were the clear colour below the 320-row horizon. Not caused by cb44f8b
  (4:3 showed them too).
- Ported: `wall_draw_nodes` (`terrain_panels.cpp`): wall face with the near
  edge one column out, plateau tiles four lanes wide to the view edge, cliff
  face to sea level, WATER128 (`GLOBAL.RSC` CEL 0x10, `0x00441870`) for the
  right side. The left water strip is emitted only fully off-screen, as in
  `0x0040d2f2`. `course_scene.cpp` applies `0x00454240`'s wall transform
  (outer shoulder edge ∓ exported offsets, height < 1 becomes -elevation),
  projects base/top like `0x00444630` (+0x70/+0x80), ends mountain shoulders
  at the wall base (`0x0041d260`) and feeds the points to hill transitions.
  `PathSample::elevation` carries the HTPR absolute height (`0x00451970`,
  `0x004519f0`). Type-1 sides drop pair-B shoulder heights and marked ground.
- Remaining: type 3 split sides (`0x0040dac0`/`0x0040d420`), building-to-
  mountain transitions (skipped), node flags 0x20000/0x40000, no pixel
  comparison with the original frames. [Handoff](agent-handoffs/pch-terrain-20261016.md).

### October 16, 2026: tunnels and building-to-mountain transition

- Correction: the "type 3 split sides" listed as remaining above are
  tunnels. `0x00454240` makes a sub-slice type 3 for marking flag 0x40; on
  the disc that occurs only on mountain sections (MEDLY s13, CANYN s0/s7/s14,
  runs of 25-33 samples).
- Ported: `tunnel_arch_nodes` (`0x0040dac0`: colour-0xfd backdrop on the
  farthest strip, six panels from the `0x00465a54` table, category-3
  materials of the CESR selector, lit set every fourth sample),
  `tunnel_portal_nodes` (`0x0040d420`: mountain face, trim, curb faces, lean
  from `0x0044f5a0`/`0x0044f770`), tunnel branches of `0x0040dfd0` and
  `0x0040d030`, raised sidewalks via `building_shoulder_nodes` (`0x0040bde0`
  with category-3 frames 2/3), and the type-3 transform (mountain side,
  height >= 800, doubled open-side edge, halved shoulders, 16-unit curbs).
  Tunnels are a render-only flag in `CourseScene`; `TerrainSlice::type`,
  which the race reads, is unchanged.
- Building neighbour of a mountain pair: the wall/cliff builders now read the
  building's facade offsets/heights as `0x00444630` leaves them at
  +0x70/+0x80. No route on the disc has that adjacency (0 on all courses,
  both branches); covered by a synthetic case only.
- Remaining: sub-slice type 3 in simulation (`0x00439b10`), no pixel or
  display-list comparison, scenery guard rails at the CANYN portal are a
  separate scenery question. [Handoff](agent-handoffs/pch-tunnel-20261016.md).

### October 16, 2026: guard rails, tunnel ground, native terrain vs original

- Guard rails: `0x0041c200` from `0x00443c00` for CESR event 5 (selector
  param 0, signed shoulder offset param 1, left/right bits param 2; height
  `((1<<+0x1b)<<+0x19)*4` from the category-6 group header, new
  `CelGroup::row_shift`). Emitted after the next nearer pair's terrain, in
  `0x00443c00`'s side order.
- Occlusion: mountain/tunnel strips take `0x00444630`'s maximum row from the
  wall tops (a cliff's sea-level foot), not the road row.
- Tunnel roof: the original never draws `0x0040dac0`'s lit set; its
  `0x0040ccf0` 'CLGP' test at pointer−8 fails because group pointers address
  the chunk tag itself. All 88 captured tunnel strips hold the plain set.
- Simulation: sub-slice type 3 is now set for marking flag 0x40, as
  `0x00454240` does, so the race sees tunnels (`surface_class` wall class,
  `road_panels`' type-3 path). `terrain_height` ports `0x00439b10` cases 1
  (wall ramps, the drop to height 0 beyond a cliff, absolute-top limit) and
  3 (sidewalk heights, 16 when empty). This changes CANYN/HIWAY/MEDLY ground
  off the road; Napa is unchanged.
- New `oracle-terrain` ctest: `oracle-scene-test --native-terrain` builds
  the native scene for each captured frame, with the dump's live-RNG terrain
  values injected, and requires every original terrain node to match.
- Remaining: CourseScene's terrain jitter still comes from an isolated
  random stream (live race RNG integration, plan 10 TrackRing); wall/rail
  collision `0x0043a610` is still the plan 11 stand-in (it reads the rail
  height `0x0041c200` stores); billboards, signs and trees differ from the
  original on every course; MEDLY building curbs/facades with an off-centre
  camera (36 nodes, 7 grounds in `medly-jump`) differ, unchanged since before
  this session. [Handoff](agent-handoffs/pch-terrain-parity-20261016.md).

### October 16, 2026: side streets and building ends (Peninsula)

- Ported `0x0040ba10` (side-street pavement tiles stepping out from the
  transition point; flag 16 curb faces, flag 8 colour-0x4d gap fill to the
  nearer strip), `0x0040bde0`'s flag-16 curb face and `0x0040c450`
  (side-street facades; `0x00441730` always returns 0, so runs are
  `max(4, 0x00465a40[0])` then 2, alternating selector and entry 0, with
  `0x004ba180` choosing 8 or 16). `0x0040cbb0` end faces and the side
  facades draw the group's first cell: `0x0040c3f0` -> `0x0044a9b0` resets
  the selected template. `0x004504f0` copies drop the flip bytes.
- Comparator: textures are now identified by the dump's mip-0 hash, not by
  name (several disc resources share pixels under other names). This
  exposed and fixed the City end-face cell choice (26 nodes).
- Result: every terrain node in `medly-jump` (6456), `city-moving` (1006),
  `city-scene`, `napa-drive` and the CANYN tunnel capture matches. New ctest
  `oracle-terrain-medly`. The 7 MEDLY rider grounds that differ are riders
  whose +0x24 does not follow their own sub-slice (jump scenario), not a
  terrain-path difference.

### October 16, 2026: walls and rails (0x0043a610), bounds wreck, ring terrain findings

- `Race::walls` now transcribes `0x0043a610` on sub-slice values
  (`Race::sub_slice`): CESR-event-5 guard rails (left/right bits, offset
  +0x3a, height from +0x3b bits 2..7, set by `0x0041c200` for strips up to
  31 ahead of the camera, else 0x40), type 0 buildings (shoulder edge, empty
  selectors widened by 250·frac/3, angled entry), type 1 mountains (the
  player is held at the wall bases or, on a cliff side, at the cliff foot;
  other riders at the outer shoulder edges), type 3 tunnels (angled entry),
  types 2/4/5 no walls. Outcomes: lateral bounce `+0xf0 *= -100/256`,
  angled stop and step back (`0x00439270`), reason-3 rail crash with null
  impulses, reason-6 crash above 0x9c3 lateral speed with event-5 sound.
  The synthetic-route fixtures keep the old stand-in.
- `step_crash`: the walking player (animation 38) on a mountain sample is
  wrecked outside the wall bases (`0x0040a6d5`, outcome 5).
- `wall_profile()` (terrain_ground) now holds the 0x00454240 wall transform
  for the scene, the ground and the walls.
- Ring terrain from the live race stream (plan 10, not wired): CANYN
  `ring-probe` on the new `canyn-sim-20261016` finds the ring setup K=1137
  draws before green (125/125 in-race crossings match), i.e. srand(1) +
  4231 pre-draws, 0 post. Native `TrackRing` seeded there does not
  reproduce the frame-600 sub-slice wall jitter; the iterator, walker step
  order (`0x00452e10`) and entry (`0x00452f50`/`0x00452cb0`) match the
  decompiled code, so the setup draw positions remain open (same family as
  the Napa human replay's tick-189 terrain draw gap).
- Scenery: roadside objects are scheduler nodes made at slice build
  (`0x00438930`, ground from `0x00439b10` at fraction 0x80 then) with their
  own position fraction; native `SceneryObject` has no fraction and uses
  the isolated placement stream, so trees match in x but drift in y and
  posts/signs land elsewhere. Open.

### October 16, 2026: ring setup window walks, human replay to tick 371 (plan 10)

- `TrackRing` now runs the `0x00453b60` split/merge window walks inside
  the DZHR pass (`0x00453e60`): a scratch walker 0x51 slices through both
  halves, whose terrain iterators draw from the shared stream. Napa's three
  splits and three merges added 9,089 draws (from the old start state) that the fitted 9,098
  `ring.pre_draws` had absorbed. `CourseNode::primary` reads the
  split/merge byte +0x19 (half stepped first).
- Recalibrated with `ring-probe` (new walker-terrain scoring): the ring
  setup starts at srand(1) with 0 pre draws and ends 16 draws before the
  green anchor; frame-0 walker terrain matches exactly.
- `terrain-human200-20261015`: 200 ticks identical, including the walker
  terrain trace (was tick 1). `sched-human-20261016`: first divergence
  **189 -> 371** (`rider.0.velocity` 40 vs 296, RNG in sync). Demo sched600
  600 identical, sched900 893 unchanged. Legacy pinned diagnostics keep the
  same divergence lines; only the closure line changed (re-pinned).
- Remaining: tick-371 human velocity gap; live split/merge ring walking
  (the real ring copies the merge snapshot, `0x00453030` event 6); a branch
  shorter than 81 slices is reported unsupported.
  [Handoff](agent-handoffs/ring-terrain-20261016.md).

### October 16, 2026: ring-built terrain slices, human replay to tick 702 (plan 10)

- Tick 371 (`+0xf4` 296 vs 40, then the original's −218 at 373): the race
  read off-road ground from `CourseScene` terrain built with its own random
  stream. `TrackRing` now exports the front walker's terrain slice at every
  slice build (`0x00451910` in `0x00454240`) and the factory writes it into
  the scene (`CourseScene::apply_ring_terrain`: hill/wall geometry only,
  same `0x00454240` point-height rule; building/empty samples unchanged).
  Physics and rendering now share the race stream's terrain.
- `sched-human-20261016`: first divergence **371 -> 702** (RNG: the
  original draws as speed drops 3956 -> 992 at lateral −271123, likely a
  wall/hill contact). sched600 600 identical, sched900 893, terrain-human200
  200 identical: unchanged.
- `race-cache` native hash baselines (12 entries) re-recorded,
  owner-approved: hill shapes changed (screenshots compared, riders/HUD
  identical). [Handoff](agent-handoffs/human371-20261016.md).

### October 16, 2026: solid roadside objects, human replay 1431/1431 (plans 10, 16)

- Tick 702: the player rode into a roadside tree (BORR slot at −980
  units, off-road). The original sweeps every BORR slot of the rider's
  slice and its billboards (`0x004373f0`) with the collision boxes the
  renderer copies from the object's frame 2 (`0x0044b630`: frame `+0x10`
  count, `+0xc` boxes); a hit builds the static object `0x00437660`
  (type 1, mass 0x1000000) and runs `0x00436a40` plus `0x004049c0`.
- Ported: RRAN frames keep every collision box (disc: 0/1/2 per frame);
  `TrackRing` exports each slice build's BORR slots (second `0x00451cb0`
  walk) and billboards (`0x004520d0`); `Race` keeps them per route sample,
  sweeps them (incl. the ×3 width rule for one-box far slots), and runs a
  literal type-1 `0x004049c0` (classes 0–3, kick and tail). `0x00436a40`
  mass products now wrap like `imul`. Without a scene/frames the legacy
  span tables still apply.
- `sched-human-20261016` (genuine human branch, single anchor): **1431 of
  1431 ticks identical** in every compared field. Demo sched600 600
  identical, sched900 893, terrain-human200 200: unchanged; all pinned
  diagnostics unchanged. Strict `verify_sim.py --mode acceptance` on it
  still fails on coverage only (264 golden-only fields not in the
  comparison set).
- Open: billboard types 3+ (marking branch), crashed-rider static contact
  (`+0xf4 += 0x150` path), the render-window gate on box loading.
  [Handoff](agent-handoffs/human702-20261016.md).

### October 16, 2026: strict replay coverage, first pass (plan 10)

- `oracle-sim-test` now keeps a ledger of the golden keys it compares and
  prints the bare `N ticks identical` (what `verify_sim.py` acceptance
  needs) only when every native field is compared and every golden key is
  either compared or a listed non-state key (inputs, probes, code/object
  pointers). `--coverage` lists what is left.
- Newly compared on `sched-human-20261016`, all 1431 ticks equal: rider-half
  weapon/steal/hit/attack words (`raw_1c8..1d4`), every dumped player
  bike-image word (`bike_*`, `lat104..10c`, `yaw60`; scheduler words via
  `Rider::sched_*`), player rpm `+0x2dc`/`+0x2e8` through the per-frame
  `0x00434980` hook (frame schedule from the capture's `+0x44` render-prep
  copy: ticks 13, 493 and 1197 share a frame), ring cursors, frozen-node
  scheduler words (`sched.<addr>.*`) and the empty solo car pool.
- Remaining for strict acceptance: 174 golden-only keys (rider-half object
  `rider.1.*`, rider-half raw window AI words, 28 brain words, the
  non-rider node list) and 10 native fields the proxy never dumped
  (riding animation block, nitro globals, stamina in the rider table row
  `*(half+0x1e0)+0x38/0x3c`), which need a proxy extension and a new
  capture. [Handoff](agent-handoffs/coverage-20261016.md).

### October 17, 2026: rider half, standings, original finish line (plans 10, 17, 32 D)

- Rider-half mirror (`Race::update_halves`): after the scheduler pass and
  before contacts the half carries the bike's motion words; compared as
  `rider.1.*` on `sched-human-20261016`, equal on all 1431 ticks (it differs
  from the bike exactly at the contact ticks 149–151 and 702–704).
- Standings words of `0x004060b0`'s tail: `+0x1f8` distance to the finish,
  `+0x1fc` place (`0x00407550`), `+0x1f4` next refresh (`0x004075f0`, every 4
  ticks for the player, 60 for others), also during the countdown.
- The race factory now uses the original level-tagged finish
  (`race_bounds`, all 25 course/level pairs; Napa level 0 = sample 1715)
  instead of the route end. Start stays 0x3200 (level-4 start 0x3300 waits
  for the grid port). Game races end at the original finish line.
- Constant original words the port does not model (rider-half own words,
  the brain window on a human run) count as verified invariants only while
  constant on every captured tick.
- Coverage now: 87 golden-only keys (the non-rider scheduler node list) and
  10 undumped native fields (riding animation, nitro, stamina) remain.

### October 17, 2026: animation, nitro and stamina compared; spec nitro words fixed (plans 10, 16)

- Proxy now dumps the rider half's riding/attack animation block
  (`half+0x80..+0x88`; the riding bike's own block only mirrors `+0x81`),
  stamina from the rider-table row `*(half+0x1e0)+0x38/0x3c`, and the nitro
  globals `DAT_004c5f10`/`DAT_00465a34`. New capture
  `sched-human-cov2-20261017` (same recipe): every simulation word equals
  `sched-human-20261016`; only the wall-clock frame schedule (`+0x44`, rpm)
  differs at ticks 1197/1220.
- Riding-animation selection/advance (`0x00407f30`) now runs at the end of
  the think, before physics, as in `0x00434660`/`0x00407bd0` (it read the
  current tick's speed and switched one tick early).
- Nitro config came from the wrong spec words: `0x0040b0e0` copies
  `spec+0x14c` = words 83..88 (only bikes 7–10 carry nitro); the port read
  77..82 and gave every bike 127 nitro. The factory now copies the words
  literally (zero words = no nitro).
- Native-only `nitro_throttle` (mid-tick copy, no original offset) left the
  snapshot; bike `+0x114`/`+0x240` are compared through the bike image.
- `sched-human-cov2-20261017`: 1431 identical, **0 uncovered native
  comparisons**; 87 golden-only keys (the scheduler node list) remain.

### October 17, 2026: scheduler node list, rider parking, pedestrian freeze (plan 10)

- The non-rider scheduler node list (`node.N.*`, the 0x00437e60 object list
  minus the two player slots) is now compared as a per-frame multiset of
  (draw callback `+0xdc`, position): 14 frozen opponent bike/half pairs, the
  three pedestrians (`0x00440680`) and the intersection controller/signals
  (no draw). `+0x73` is the top byte of the `+0x70` pointer, not state.
- Parking (`0x00406940`, reached from the `0x00438108` window test):
  `front - pos < 0x1e00 || pos - back < 0x800` on a scheduled run backs up
  `+0xdc`/`+0xe0` and nulls draw/think, both `+0x2c` slices and `+0xc0 & 0xfc`
  on the bike and its half. Native `Rider::parked` reproduces it for frozen
  solo riders; the capture's NULL-slice frozen riders are parked at frame 0.
- Frozen pedestrians never think, move or recompute `+0x14`: the proxy zeroes
  `+0xe0`/`+0xe4` at the start of every step, so `0x00437e60` jumps to
  `0x00438108` (NULL move). The scheduler metadata and the window test still
  run, which is why the frozen nodes hold position and leave the list on a
  scheduled run once the ring passes them (the two behind leave at tick
  1382 = 2 + 23×60; the ahead one stays).
- `sched-human-cov2-20261017`: 1431 identical, **0 uncovered native
  comparisons and 0 golden-only keys**; 70 unmodeled-but-constant original
  words remain accepted only as verified invariants. Strips the node-list
  gate on a declared `probe.frozen_words` capture (legacy demo captures lack
  the frozen slice flags parking needs).
- Open: live-AI packing/waking scheduling (the `0x00438108` window for
  stepped opponents, plan 10 Task 6) is still unported; only frozen solo
  riders park. [Handoff](agent-handoffs/coverage-20261017.md).

### October 17, 2026: contact crash-vector axis fixed; full 0x00403d60 audit (plans 10, 16)

- The class-1 (bike/bike) and class-2 (bike/car) big-speed-gap crash handed
  `Race::crash_entry` the rider impulse `{0,0x200,0}`; the original's
  `0x404eeb` local_18 is `{0,0,0x200}` (rider) and `{0,0,0x100}` (bike). The
  components add in `+0xec`/`+0xf0`/`+0xf4` order, so the port was putting
  the whole 0x200 on the half's steer rate instead of its vertical velocity.
  `Race::contact_static` already had the correct axis; `contact_car`
  (`crash_car`) and `contact` did not.
- The pair is now one traced constant,
  `rr::kContactCrashRiderImpulse`/`kContactCrashBikeImpulse` (`src/crash.hpp`),
  used by all three sites, and pinned by `race-test` and `crash-test`.
- Every call to `0x00403d60` was re-read from the disassembly; the table and
  the remaining unmodeled sites (`0x434825`, `0x438e34`, the `0x0043a190`
  high-jump wreck `0x43a50b`) are recorded in
  [REVERSE_ENGINEERING.md](REVERSE_ENGINEERING.md).
- This does not change the strict acceptance replay: `sched-human-cov2`
  remains 1431/1431 identical. New test log and gate receipt in
  [VERIFICATION.md](VERIFICATION.md). [Handoff](agent-handoffs/crash-vector-20261017.md).

### October 17, 2026: setup-object cadence, demo replays restored (plan 10)

- After the node-list comparison landed (84166fb/851e795), the demo
  captures sched600/sched900 failed at tick 480: the intersection controller
  left one tick-phase early. Measured on both solo captures: the controller
  tears down on ticks 2 + 30k and setup pedestrians unlink on 2 + 60k, so
  objects built by the 0x004552e0 ring setup start with +0xc next = 2
  (`TrafficSystem::setup_tick`; the player and grid, built later by
  0x00405600, see 0). The scheduler also runs controllers and pedestrians
  during the countdown hold (native `countdown_step` now thinks them).
- Result: sched600 600 identical, sched900 tick 893 (as before),
  sched-human-cov2 strict pass, sched-human-20261016 and terrain-human200
  identical. race-cache hashes re-recorded (one pedestrian pose at tick 300).

### October 17, 2026: rider build ported; no verified-invariant fields left (plan 10)

- Rider build after the ring setup (`Race::build_draws`, `spawn_brain`):
  0x00405600 builds the player and then each opponent through 0x00405990,
  which draws the brain lane `rand()%3` for **every** rider (the player
  too). 0x00405c80 then clears the brain (state 0), places the bike on the
  0x004091f0 straight target (`+0x28 = target x`), sets the wreck timers
  +0x30c/+0x310/+0x314 and replans (0x004082f0) against the riders built so
  far. The tail draws `rand()%100` for 0x00402e10's rider-name set (42 and
  69 pick the alternates; kept as `Race::name_roll`). These are exactly the
  16 draws the harness used to skip as `ring.post_draws`: every capture now
  closes with +0 post draws.
- Evidence: all 15 spawn laterals (player and 14 opponents on their drawn
  lanes) equal the captured node laterals on sched-human-cov2-20261017,
  now checked before frozen-state hydration. The player brain is no longer
  copied from frame 0 on human runs; its whole window (+0x138..+0x1c4)
  compares against native spawn state on every tick.
- `0x004082f0` reads the player half's place word (+0x1fc), not a computed
  place; native `ai_replan` now does the same. The brain speed words
  +0x1a0/+0x1a4 start at the record value 0 at spawn (the 0x004c6b40
  copies persist across races in the original; only an unstepped human
  brain keeps that difference).
- Rider-half object image (`Rider::half_object`): 0x004387a0 from table
  0x00463c10 (`PhysicsTables::half_object`); the generic `init_object` also
  writes +0x1a4/+0x1a8/+0x1ac, which the bike build skipped. Parking masks
  +0xc0 on bike and half (0x00406940). Brain +0x184 has no writer in the
  EXE and keeps the record word (`AiState::word_184`).
- Riding-animation queue: 0x00405990 calls 0x00446060 on both blocks
  (0x0043ae10 animation 2, 0x0043ae60 queue 2, one 0x0043ae90 advance);
  ported in `Race::set_ride_library`, so the queued 2 is native, not
  hydrated.
- `oracle-sim-test`: the "verified invariant" category is removed. All 70
  words it waved through now compare against native state; sched-human-cov2
  prints the bare `1431 ticks identical`.
- Correction: the Oct 12 rider-build audit said the player path skips the
  lane draw; the capture shows it draws (first post-ring draw %3 = 1 = the
  player brain lane).
- Remaining: live-AI parking/waking (next slice); the legacy
  sim-napa-solo.tsv stops at tick 210, which is the same native-only contact
  as its sibling capture. Its frozen-word coverage is missing, and sched600,
  which runs the same stream, passes it.

### October 17, 2026: live rider scheduler and field replay (plan 10 Task 6)

- `src/race_schedule.cpp` ports the live scheduler. `0x00438170(0)` walks the
  position-sorted node list and runs every due bike (type 4) and rider-half
  (type 8) node through `0x00437e60`, each with its own `+0x0c` next, `+0x10`
  last, `+0x14` interval and dt; the interval is the `0x00437e60` LOD tail
  (1..8 by distance from the ring camera, 30 without a slice) with the
  pre-tick-300 slow-object bonus; `0x004383e0` re-sorts after the pass and
  after the contacts, and the AI scans walk the last sort's link order (a
  pass does not reorder links).
- Parking `0x00406940`: pace `+0x314 = ((+0x310 << 8) / +0x30c)` at 95% for
  a rider ahead of the player or 105% behind, the `0x00407610` 60-tick band
  (nearest three ahead lose 60/30/15 with floor 3000, nearest three behind
  gain 60/30/15 with cap 30000), crash delay `+0x318`, live byte `+0x300`
  (0x00431960), callbacks and slices nulled. Parked walk `0x004060b0`:
  `dt * pace >> 8` over the virtual position `+0x304/+0x308` (route node
  walk; end nodes clamp and zero the pace), a virtual finish adds
  `rand()%0x701 + 0x100`; waking needs the ring tracker window (back + 14 ..
  back + 91 slices), lands the bike mid-slice on the road centre, retakes the
  `0x004091f0`/`0x00408e40` targets, sets speed = pace and `+0xc0 |= 3`.
- The AI reads the target half's words (`+0x2fc`): follow `0x00409ca0`,
  can-overtake `0x004092e0`, plan clock `0x00407bd0` (half dt). `0x004368f0`
  contacts only riders that moved this tick (`+0xc0 & 6 == 6`). The countdown
  hold runs the whole pass, so tick 1 uses dt 5 (opponents) and 2 (player)
  and the three front riders park on tick 1 (pace 8440, band 15/30/60; the
  tick-9 advances 263/262/261 match the capture).
- `RaceConfig::live_schedule` (default true) selects the live path for every
  non-solo race, so the native game rides the original cadences; solo oracle
  replays keep the frozen path. Field harness `tests/field_replay.hpp`
  replays non-solo captures with slot identity by scheduler list order
  (parked bikes move to `node.*`/`sched.<addr>` keys) and loads the captured
  row 9..14 brain levels (the `0x004078f0` jitter draws precede the anchor).
- Evidence: `napa-field-l1-20261017` — countdown and ticks 6..226 compare
  identical on every rider, brain, half, sched and node-list field with rng
  in sync. First divergence tick 227: the free car spawned on tick 226 ran
  its first scheduled think (dt 11, +12) in the original while native cars
  still move every tick (plan 10 Task 7). Diagnostics that leave cars and
  pedestrians out and load the captured car states compare to frame 623
  (tick 624) and first diverge at frame 624 (tick 625): `rider.1.lateral`,
  past the tick-337 parking; the tick-765 wake is measured on the capture,
  not yet replayed. Pinned in `tools/sim_known_divergences.json` (`ecf24cab…`).
- `race_schedule` unit tests pin the measured rules; `race` CANYN wall check
  follows the live scheduler (first live opponent, its scheduled move);
  race-cache scene hashes re-recorded at scale 2/4 (scale-1 frames unchanged).
- Known limits, labelled in `race_schedule.cpp`: pedestrians/cars keep their
  own passes instead of interleaving by list position; the tracker split/
  merge hand-over is not modelled; a crashed bike keeps the native crash
  path in its move slot; the parked virtual walk follows the rider's own
  route at splits; the pace-band split-branch exclusion is not modelled
  (every parked rider qualifies while the field is on the trunk).

### Car scheduler cadence and dt motion — October 17, 2026

Plan 10 Task 7 continuation from `70a8c04`: cars now retain the original
scheduler last/next/interval/dt words (template interval 10) and choose the
`0x00437e60` type-0x10 distance/relative-velocity LOD after moving. The race
passes the player's forward velocity, and scheduling uses the ring window
before the driver's camera advance. Timer-spawned cars first run on the
following tick. Think `0x0044e710` / `0x00449880` / `0x004498c0` uses dt for
acceleration and stop-line lookahead; move reuses `integrate_speed`
(`0x004390c0`) and `advance_actor_motion` (`0x00439920`) with the car template,
surface drag and sine table. The proximity-based per-move horn RNG draw was
removed: `0x0044efa0` is a contact callback. The drift table is four signed
bytes, corrected from the former word indexing.

On the unchanged `napa-field-l1-20261017` trace, countdown (5) and ticks
6..307 match every compared rider/brain/half/scheduler/node-list word and RNG.
The harness additionally compares captured free-car position/lateral/speed
triples as a multiset, without hydrating cars or excluding fields. Tick 227
now matches: dt 11, think speed 341, post-drag speed 231, position 34828
(+12). Tick 308 first differs on a pedestrian node, original 13604/native
13605; car position 35240, lateral 32000, speed 1431 still match.

This completes the requested tick-227 unblock, not Task 7 or live-field
acceptance. Interleaved car/pedestrian scheduler nodes, the pedestrian
boundary, car lane changes, split-road teardown, curved-route heading
transport, wall/contact response, and later scenarios remain open. No new
capture or golden edit. See [handoff](agent-handoffs/car-cadence-20261017.md).

Final validation for this slice: native full build, 103/103 CTests with no
skips, viewer smoke and all-course sweep passed; ASan/UBSan focused 4/4;
strict human acceptance 1431/1431 identical. Receipts are in VERIFICATION.


### Live scheduler/contact continuation — October 17, 2026

Continued from `f987c86`. Pedestrian cadence now uses the pre-driver ring
camera, type-0x20 vertical motion stays grounded, and live teardown marks
then unlinks on the following tick. Frozen solo node lifetimes remain at
their measured behavior. Cars run in position order between rider nodes,
before contacts and driver timers. Car contact eligibility follows the
ascending outer node's due tick; live separation uses the shared recovered
separator and persistent car motion words.

`napa-field-l1-20261017` now matches through tick **787**, including the
337 parking and 765 wake, RNG and car motion, with no hydration or comparison
exclusions. The 308, 625, 647, 685 and 761 blockers are resolved. The next
failure at 788 is an AI state-3 combat mismatch (two missing RNG draws and
rider-12 steering), consistent with the still-omitted `0x00409460` /
`0x004095d0` branch. Tasks 6/7 and full field acceptance remain open;
pedestrian/controller node interleaving, full mixed contact-list ordering,
car lane/split/wall behavior and combat scenarios are not established by
this prefix. See [handoff](agent-handoffs/ped308-20261017.md).

Final gates for this continuation: full native build, 103/103 CTests (no
skips), viewer smoke and course sweep passed; focused ASan/UBSan 5/5; strict
human acceptance 1431/1431 identical. Receipts are recorded in VERIFICATION.


### Full live-field replay — October 18, 2026

Continued from `992106d` through every remaining divergence. The unchanged
`napa-field-l1-20261017` now matches **all 2400 ticks**, including shared RNG,
riders/brains/halves, scheduler/node lists and car motion. The old first-fail
rule is removed. Legacy car kind/vehicle/lane/phase probe offsets were invalid;
the replay prints that schema defect explicitly instead of treating those
aliases as native state.

A separate corrected-schema capture, `napa-field-l1-schema2-20261018`, also
matches **2400 ticks**, adding valid car metadata, every AI animation block
and all 30 relationship words. It configures the six extra riders' recorded
pre-race speed jitters before original race construction; the receipt records
those startup inputs. Native replay still anchors once and free-runs, without
live hydration, per-tick reanchoring or state exclusions.

The fixes port state-3 attack selection/hits and relationship reactions,
car scan list keys and signed closing velocities, car contact horn/response
and deferred retirement, demo-wrapper/AI stamina regeneration, marking
billboards and their first-draw collision-box lifetime, parked-target clearing
and pre-driver camera timing for AI animation LOD. Tests cover combat event
gates, reactions, marking gates/lifetime, target parking and car callbacks.

This establishes the full captured Napa level-1 live field. Tasks 6/7 retain
other scenarios: level 5, isolated traffic/fights/steals, police, splits and
mixed pedestrian/controller ordering. It does not establish an entire race,
all courses, or full human-input parity outside the 1431-tick human capture.
Final gate receipts are recorded in VERIFICATION and the session handoff.

## 2026-10-18: tag-triggered GitHub release

Added `.github/workflows/release.yml`. Pushing a `v*` tag builds and verifies
the standalone macOS ARM64 app with `tools/build_macos_app.sh`, then attaches
the ZIP and generated notes to a GitHub Release. No branch-push or manual
workflow trigger is configured. The workflow itself has not been run in GitHub.

## 2026-10-18: police half latch, post-arrest replan, on-foot arrest parity

- The schedule sort keys a crashed rider's half node by the crash body's
  +0x1c (0x004383e0 sorts the live list). The half then stays ahead of its
  bike after the remount, and the cop's overtake scan (0x00449e90) latches it
  as in the original. This resolves the "4865 follow target" item.
- After the arrest (DAT_004c5d7c = 4) the cop's replan drops the human player
  as its target (0x004082f0).
- `police-test` anchors the RNG at the end of tick 4095 from each capture (the
  cop lane draw), asserts the arrest tick, and adds `napa-cops-order2`,
  `-foot2` and `-foot3`. Parked Napa is exact through the race end (4730),
  with the arrest at 4552. The on-foot arrest (4616) is exact in two original
  runs.
- The oracle proxy has `RR_ORACLE_ORDER=1` diagnostics (node order, half
  words, race-end timer and outcome).
- Remaining: traffic/pedestrian parity. The original's pre-cop RNG stream
  varies between runs, so its traffic does too (City, `napa-cops-crashed`
  from 4831, `napa-cops-foot` from 4462). The arrest-to-BUSTED video playtest
  in `rr-game` is also still open.

## 2026-10-18: run-to-run RNG variance explained; traffic lane change

- The original's run-varying RNG stream comes from `srand(time(NULL))` at
  launch (`0x00448200`): `0x004078f0` jitters the five level speeds of rider
  rows 9..14 from it before any race seed. Native now models this: `Career`
  holds the CRT state (`Career::rng`, seeded from `time()` at launch in
  `rr-game`, shared with the front end's `rand()` uses), `reset_relations`
  performs the 30-draw jitter (`Career::spare_levels`) at all four original
  call sites (launch, mode change, character restart, valid save load), and
  `RaceConfig::spare_levels` builds rows 9..14 from it.
- Traffic: cars now change lane past a slower non-car obstacle (`0x0044e710`),
  with the halved steering error of that think.
- `police-test` replays every police capture from one RNG anchor at tick 1
  with 14 opponents and the capture's spare-row speeds. All six Napa cop
  captures match over their whole length (cop, arrest tick, every opponent),
  and the RNG to the knock/arrest. City's cop matches to its end.
- Remaining: the backward ring step after a crash/arrest (24 terrain draws),
  the `0x0044e710` lane-validity block, City pedestrian/AI parity (RNG from 235,
  row 11 from 148), and native career races still build 7 opponents where the
  offline original builds 14 (so rows 8..14 never race in `rr-game`).

## 2026-10-18: rr-game uses the original offline field

- Corrected the earlier blanket fourteen-opponent claim: original constructor
  assembly proves Thrash/attract build rows 1..14 (15 racers), while Big Game
  skips the selected character's AI row (13 opponents / 14 racers). See
  `REVERSE_ENGINEERING.md` for addresses, reference hash and evidence limits.
- Career race setup now requests all fourteen rows and passes the mode. The
  shared factory omits only Big Game's selected row, preserving all remaining
  row identities/grid slots. Existing `Career::spare_levels` wiring now reaches
  the six live spare opponents. Quick race defaults to fourteen opponents;
  explicit `--opponents 0..14` remains available for diagnostics.
- HUD and finish standings resolve names from the built riders' personality
  indices, including the six course names and the original 42/69 name-roll
  tables. No name lookup consumes RNG. Cops are excluded from finish standings.
  The dynamic place calculation already supports fifteenth place.
- Regression coverage: both modes/all eight characters, all spare speed tables,
  course and special names, row-14 HUD target, last-place HUD/standings, and the
  real race screen with all fifteen racers. Native gate details are recorded
  in `VERIFICATION.md`; this closes the seven-opponent rr-game gap above.
- Simulation/traffic/pedestrian and backward-ring gaps from prior sessions
  remain separate; this change does not claim broader live gameplay parity.

## 2026-10-18 — backward ring step and police RNG acceptance

Ported the negative `0x00454120` crossing: step back walker, rebuild new back
slice, step front walker. Added reverse BORR/DZHR traversal and previous-road
entry, preserving the original distinct iterator origins and DZHR following-word
read. Synthetic regression covers rewind ordering/draw counts, BORR boundaries,
billboard revisit, exhausted DZHR tables, missing links and previous-road entry,
including the back walker's endpoint slice. Endpoint road geometry and terrain
selectors are recovered from the original end initializers and physical SGS bytes.

One RNG anchor at tick 1: Napa parked reaches 4730/4730, crashed and order2
5030/5030. Foot now reaches 4551 (was 4459); foot2/3 reach 4579 (was 4459).
All cops, arrest outcomes and opponents still match their entire capture spans.
A new 700-tick knock-at-300 RANDLOG replay matches throughout. The next foot
mismatch is an original AI overtake draw at caller `0x00409377`, not a ring
crossing. Foot2/3 each next miss one draw at stationary-camera tick 4580;
their old captures do not log that caller. Initial setup/tick-1 RNG remains
anchored rather than reproduced, and dual-road split/merge ring traversal remains
open. See VERIFICATION.md and agent-handoffs/backward-ring-20261018.md for gates.

## 2026-10-24: race frame performance and benchmark tooling

- `./run-macos.sh` now builds Release in `build-play/` by default; `--debug`
  keeps the Debug `build/` tree. The owner's 10 fps came mostly from the Debug
  build of the CPU renderer.
- New `rr-game --bench FRAMES` (plus `--bench-warmup`, `--bench-out`,
  `--bench-label` and `--bench-vsync`) runs a phase-timed autopilot race with the
  settings file. `tools/bench_game.sh` runs presets in isolated preference dirs.
  `tools/bench_report.py` prints tables, compares runs and gates a minimum fps.
  See [PERFORMANCE.md](PERFORMANCE.md).
- Made the RGB post-processing passes row-parallel on the render pool: grade,
  horizon conversion, remap, motion blur, bloom and vignette. Cached the grade
  table and the vignette gain. Rasterizer bands are now 4x workers with
  per-band node culling and clipped edge walks. All of it is bit-identical to
  the previous output.
- Measured with the owner's settings, Release, 852×480: 69 to 120 fps
  (display present cap). Debug: 9.7 to 30 fps. Scale 2 (1704×960) with
  everything on: 72 fps.
- Gaps: double-precision trilinear and grade math remains the per-pixel cost at
  scale 3+; no Android device benchmark; `draw_slices` does not reach the race
  fog (recorded in PERFORMANCE.md).

## 2026-10-24: integration of the Oct 18–19 shared-tree sessions

Uncommitted work from the codex-siren, codex-police-wrap, codex-arrest-flow,
codex-l5-integration/sim-l5 and import-hud-terrain sessions, reviewed and
committed together (their handoffs are in `agent-handoffs/`):

- Siren: the `0x00434f40` term is lateral branch separation (ring `+0x24`,
  `x_sep`), applied when cop and player halves sit on disjoint road masks; a
  cop half with no slice is silent (`SoundSystem::siren`).
- Police: arrest thresholds use the x86 `CDQ; XOR; SUB` magnitude, so
  `INT32_MIN` stays negative in the signed comparisons.
- Crash split across scheduler nodes like the original: the half node runs
  the crash phases, body motion (`0x0043adc0`) and recovery, the bike node
  the riderless bike animation/motion and the `0x500` speed pull toward the
  half. The half mirror follows the crash body; `0x00404560` cleanup on park;
  crashed-half static contact `0x004046b0`; bike contact class ladder 0–3
  of `0x004049c0`; `0x004394c0` heading sweep into `+0x128`.
- Pedestrian nodes run inside the position-sorted scheduler walk; quiet
  intersection signals carry their `0x0041eca0` flag.
- Level 5: `RR_ORACLE_LEVEL` in the proxy, brain dump through `+0x1cc`, field
  replay defers the green closure past the countdown, new diagnostic test
  `oracle-sim-field-l5`.
- Import screen: arcade restyle, input geometry unchanged.

Gaps: `napa-field-l5` diverges at tick 1995 (ring node position, cause not
traced) and is pinned as a known divergence; the `0x0043c7e0` standings call
in the crashed-bike pull is not ported; the import screen has no screenshot
check (no display in that session).

## Offline native gameplay demo export (October 24, 2026)

Added `--capture-video/--capture-audio/--capture-frames/--capture-warmup`
to the playable race driver. Capture shares `RaceScreen` and the native mixer,
with exactly one 60 Hz tick per frame, fixed launch jitter, no physical audio
device and no real-time input. Original interactive execution keeps its clock,
input and audio-device path. Export preserves 4:3/HUD framing at 1280×960,
uses original visual settings, and omits soundtrack playback.

`tools/render_demo.py` builds the engine and streams RGB to FFmpeg, exports
native engine/effect PCM, and produces H.264/AAC course clips plus a two-minute
five-course assembly. Original assets and outputs remain local/ignored.
See [DEMO_VIDEO.md](DEMO_VIDEO.md) for parameters and repeatable commands.
The standalone disc-backed `tests/demo_capture_test.py` verifies deterministic
pixels/audio, moving scenes, sample arithmetic and invalid CLI rejection.
This is native export coverage, not additional original-game parity evidence.

## Demo combat correction (October 24, 2026)

Removed the autopilot's unconditional punch every 40 ticks. It now initiates
swings only beside an active opponent inside the native weapon, longitudinal
and height reach on the same road; current swings complete through normal
combat. This changes the demo input driver, not simulation or hit rules.
`race-screen` covers nearby riders on either side, riders slightly behind,
empty road and distant/invalid/crashed targets, plus swing retrigger gating.
The corrected two-minute cut uses `--warmup 960 --courses 2 3 0 1 4`, retaining
actual close-range combat and avoiding shadowboxing. See DEMO_VIDEO.md.

### October 25, 2026: reported intersection and combat defects

- Fixed player descriptor-backed attack completion: the legacy 18-tick cap
  restarted held club swings before damage. Real-asset/live-scheduler tests now
  cover 36 tap/hold, weapon, side and action combinations.
- Restored the missing type-4 rural intersection pavement branch
  (`0x0043bef0` → `0x0041d110`); marked rural side roads now use their pavement
  tiles instead of ordinary hillside bands.
- Full Debug and isolated committed-source Release gates: 106/106 each, no skips.
  Browser Release build succeeds. The supplied City recording's specific road
  gap has not been isolated; these fixes do not close City intersection pixel
  acceptance or full combat parity. [Evidence and limits](agent-handoffs/user-road-combat-20261025.md).

### October 26, 2026: exact City road-gap reproduction and fix

The screenshot and full Desktop recording locate the triangle near 00:38.
Imported CITY route sample 159 reproduces it: the road widens, but the far
end of the lane grid used the next sample's rounded lane origin. Both ends
now use the strip's own origin, matching `0x00444630`'s previous-record update.
The triangle closes and the displaced centre stripe is corrected. Added
pixel coverage regression at 4:3 and Hor+ widths; it fails on the old code.
This closes the specific City report left open October 25; full City parity
remains separate. [Evidence](agent-handoffs/city-width-gap-20261026.md).

### October 26, 2026: Napa merge terrain overdraw (reported web screenshots)

Reproduced the grass bands, truncated road and green curtain around 2.6–2.8
miles at Napa route-A samples 940/945/970/975. The inward-facing hill profiles
were rendered like exterior terrain and extended across the viewport. Ported
the approaching-merge profile join, band limits and terminal ridge connection
from `0x00454890` / `0x0041d500` / `0x0041d620`, using per-view copies without
changing simulation or RNG. New sky/road coverage checks at widths 320/426
fail before the fix and pass afterward. Clean committed-source native gate:
106/106, no skips. Browser deployment and live-gameplay checks pass; correction
is live. [Evidence and remaining fidelity scope](agent-handoffs/napa-merge-terrain-20261026.md).

## Frontend layout acceptance follow-up — October 26, 2026

- Continued plan 13 Task 6 using the existing original screen-9 capture.
  Traced title/description DrawText flags and RECT offsets in the unmodified
  disc disassembly; fixed banner bottom/right alignment, paragraph caller
  alignment and the fixed description rectangle bottom (420, not 720).
- Shared layout rules serve 1× and scaled rendering. Main-menu title ink now
  starts at the original `(33,48)` instead of `(24,35)`; the last description
  line starts at x=17 versus original x=18 (formerly centered at x=115).
  Regression checks use captured positions at 1×/2×/4× and permit four logical
  pixels for the documented font metric difference.
- README now distinguishes implemented jukebox/sound/controls from acceptance
  gaps. Mano-a-mano remains behind plan 09's multiplayer decision. Seeded
  writer round-trip coverage exists; driven-career round trip, all-screen
  captures and strict non-text pixel acceptance remain open. The existing
  broad-mask menu characterization pin is not an acceptance claim.
- Verification and limitations: see the matching VERIFICATION entry and
  `docs/agent-handoffs/frontend-layout-20261026.md`.

### October 26, 2026 — original steal resolver measured in an isolated worktree

- Followed the worktree request: all changes in `.re-steal-worktree-20261026`,
  with a private APFS-cloned Wine prefix and standalone fixture DLL. No edits
  to the main checkout's active frontend proxy or simulation.
- `0x004096f0` now has 31 measured original component cases: 13 transfers,
  15 eligibility rejections before the steal roll, three rejected rolls.
  Signed victim frame, strict unsigned victim cooldown, attacker cooldown
  write, inventory transfer, reach boundaries and animation queues all agree
  with the recovered trace. Four synthetic parser/hash guard checks pass.
- Added `oracle/steal_fixture.c`, `tools/steal_fixture_capture.py` and
  `tests/steal_fixture_test.py`; results and exact scope in
  [the handoff](agent-handoffs/steal-original-fixture-20261026.md).
  This closes the original resolver gate/transfer component measurement;
  plan 10/16 free-running steal parity remains open. Controlled original
  mode-3 rolls do not establish CRT RNG or full-race fidelity.

## October 26, 2026 — plan 34 client and bots

Task 6 Steps 1–2 now have a real `net::Client`: clock sync/time dilation,
adaptive capped input delay, authoritative frame delivery into Rollback,
bounded resend/events and confirmed hash reporting. The E2E matrix covers all
2–8 player counts across the requested latency/loss settings (84 scenarios).
Task 5's `net-bots` runs actual disc-backed clients over WebSockets; local two-
and eight-client cutoff smokes agree on state hashes and official results.
RaceScreen/audio/smoothing/HUD integration remains open in Task 6 Steps 3–5.
Scope, commands, limitations and gate receipts:
[net-client-20261026](agent-handoffs/net-client-20261026.md).

## October 26, 2026 — plan 34 Task 6 race presentation

The online RaceScreen now renders a detached local-seat view of the client's
rollback race, rather than stepping or modifying authoritative state. It keeps
networking active through quit/focus/background events, relays F1–F8 chat,
shows confirmed outcome announcements and waits for Official results before
returning a result. Sound replay is deduplicated by tick/emitter/event, with
bounded history. Remote-only correction smoothing defaults on; the network
HUD defaults off. Both options persist in settings.

Rollback now publishes confirmed per-tick effects even when predictions were
correct and no re-simulation was needed. Automatic Result reports use a common
confirmed terminal tick/hash. The shared Start builder handles sparse room
seats. Native tests cover the original offline goldens, 84 chaos/cutoff rooms,
two automatic terminal rooms and a rendered/audio screen matched against a
headless peer. Host/Join launch and rematch UI remain Task 7.
[Evidence and remaining scope](agent-handoffs/net-screen-20261027.md).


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

Task 8 Step 3 and Task 9 live acceptance passed.
[Production CI 40575802077](https://github.com/arkits/road-rash/actions/runs/40575802077)
requires DataChannel traffic on every client, then tests UDP-disabled WS and
mid-race RTC close. All pairs agreed on official 480-tick cutoff results with
zero measured live stalls/late inputs. Browser CI 40572423797 also passed.

The existing Docker public-interface drop needed an exception matching only
UDP original destination 5.161.142.20:40000–40099, persisted and syntax-checked.
The deploy helper handles Dokku's explicit identical-tree exit 1 by rebuilding
through startup checks, while other failures restore prior config. Actual
replay rotated UDP 40001 to 40000 and passed 62 public health samples. Ten
isolated deploy tests pass. Bots wait for each Welcome before joining and for
transport negotiation before final choices. The updated eight-client, one-port
run agreed with positive traffic on every peer and zero live stalls/late inputs.

Full receipts and retained failed attempts are in VERIFICATION.md and the RTC
handoff. WebSocket remains default after mixed loss measurements. Task 10
platform/device/cross-play and Task 11 soak acceptance remain open; adb lists
no attached MANGMI, so no new hardware observation is claimed.


Final source `3eb22dcaeb18c9c44e4a4dbb41b066283cfc2ff8` also passed
[CI 40576936619](https://github.com/arkits/road-rash/actions/runs/40576936619)
with the Welcome/choice ordering fixes: all three strict cases agreed on
results, with positive traffic on every required-RTC peer and zero live late
inputs/stalls. Health reports three finished races, zero desyncs, malformed
messages or rate limits; UDP 40001; startup checks neither disabled nor skipped.

## 2026-10-27 — simple import screen

- `src/import_ui.cpp`: replaced the arcade-styled first-run import screen
  (checkered flags, stripes, animated dashes, NATIVE plate, blinking outline,
  "FULL THROTTLE" footer) with a plain centered layout: yellow title, one
  instruction line, a yellow "Choose ISO" button and, off Android, a grey
  "Choose folder" button, then status/progress/error text. Button rects are
  shared by painting and hit testing (they moved from y=200 to y=264, centered).
  Keys are unchanged (I/Enter ISO, F folder, Esc/Back/Q quit).
- Remaining: the Android layout was compiled out in the desktop build only;
  not yet seen on a device.

## 2026-10-27 — import screen font

- `src/import_ui.cpp`: the import screen now draws anti-aliased TrueType text
  rasterized at output resolution (stb_truetype, per-string texture cache)
  instead of SDL's 8x8 debug font. The disc's own fonts cannot be used before
  import, so it loads a system face: Futura Condensed ExtraBold/Bold/Medium on
  macOS (the original's typeface family), Roboto on Android, Segoe UI on
  Windows, DejaVu Sans on Linux. Without any of them (for example the web
  build) it falls back to the debug font. Nothing is bundled.
- The native startup loading screen (`draw_loading` in `game_main.cpp`) now
  uses the same fonts and style through `rr::draw_loading_screen`: yellow
  ROAD RASH title, grey stage line and a yellow pulse bar, centred on the
  logical width so widescreen stays centred. The web build keeps its DOM
  loading overlay.
- Remaining: Android, Linux, Windows and the debug-font fallback were not
  seen on screen.

## Windows 3DO audio fork — November 7, 2026

The Windows fork adds selectable native 3DO sample processing, built-in MIDI
with local SF2/SF3/DLS discovery and Windows gm.dls fallback, Direct3D 9 through
the main HWND, in-game import/save browsing with complete save pagination,
and an asset-free installer importing user-owned PC/optional 3DO files.
Release compilation succeeds with networking enabled. The 138-test Release
run has 102 passed, 36 fixture-dependent skips and no failures; real-asset
frontend and all six MIDI arrangement tests also pass. Both installer audio
paths launch and render race audio. No commercial assets enter the fork or
release. Detailed scope and DSP fidelity boundaries: [FORK_AUDIO.md](FORK_AUDIO.md).
Evidence and build commands: [FORK_WORK.md](FORK_WORK.md).

Windows 1.1.0 implementation and installer/upgrade verification: [FORK_WORK.md](FORK_WORK.md#windows-110).

Windows startup-only controller discovery and measured frame-stall fix: [WINDOWS_FRAME_PACING.md](WINDOWS_FRAME_PACING.md).


## November 11, 2026 — deterministic parity before multiplayer

Multiplayer work is preserved separately in E:/road-rash and is on hold. The
native Windows oracle captures only the owner's exact E:/RR installation,
using its working AWEMAN32.DLL with temporary capture instrumentation and
verified restoration. Human captures now prove execution of 0x434660's actual
human-control branch with an invocation counter.

City seed 1 now explicitly reproduces the first countdown tick and checks RNG
742760408 on both sides before comparing spawn state. Three pedestrian draws
between factory completion and this post-tick-1 capture are reproduced, not
skipped or reseeded. Green closure and subsequent tick RNG remain strict.

Recovered/fixed circular AI lookahead, unbuilt traffic links, the original's
one-Q8 widening adjustment, explicit recycled-object initialization, and LIFO
car-pool return order (ascending-position teardown traversal). The receipted
Napa human 2400-tick capture now passes strict acceptance: every field present
in that capture is accounted for. This is one scenario, not full parity.
Expanded City pedestrian/crossing-signal comparison matches through tick 513;
resource eviction at tick 514 remains open. See the current handoff for exact
evidence and the uncommitted capture/replay implementation details.

A fresh expanded Napa capture now also exposes graphics resource eviction at
tick 901. That field was absent from the older passing capture; it remains
an acceptance gap. Full Debug CTest passes (102 executed, 36 explicit skips).

## 2026-11-02 — rr-netd health responder off the blocking path

- `server/health_http.{hpp,cpp}` (`rr::netd::HealthHttp`) replaces the inline
  `Health` class in `server/main.cpp`. The old one ran on the race event loop
  and did a blocking `recv` with a 200 ms timeout on each accepted socket, up
  to 8 per pass, so one stalled `/net/health` client could hold input sealing
  for 200 ms and eight for 1.6 s. Production was shielded by Nginx buffering
  the request, but the daemon itself was not.
- Now every socket is non-blocking. A request may arrive over several polls,
  partial writes resume on the next pass, a client is closed 2 s after
  accept, at most 32 sockets wait at once (extra connections are closed) and
  requests are capped at 2 KiB. `health_json` is built only when a health
  request needs an answer, instead of on every 2 ms loop pass.
- Same responses as before (200 for `GET /net/health` and `GET /health`, 404
  otherwise), plus `Connection: close`. Deploy health checks are unchanged.
- New test `server_health` (POSIX only; not built for Windows or the web).
- Remaining: not yet deployed to `agnee`; the next `net-deploy.yml` run
  carries it.


## November 11, 2026 — upstream parity integration

Merged upstream main through 20fb4c0 (23 commits), including dual-road ring
traversal, City pedestrian RNG, scheduler cadence, remount, crossing-car and
cop-animation fixes. The fork's modern Windows input, independent direction
bindings, soundfont MIDI and presentation remain active. Local unfinished
graphics-lifetime edits were preserved separately, not blindly reapplied.
See agent-handoffs/upstream-parity-merge-20261111.md for conflict decisions,
verification and remaining parity work. Multiplayer remains on hold.

## November 11, 2026 — actor lifetimes and initial clocks

After upstream integration, model pedestrian graphics eviction separately
from retained animation banks, share road bend/rise/heading accumulation with
traffic, and use measured tick-zero construction for initial controllers and
pedestrians. Replay audits the first post-countdown RNG state and actual draw
counts; capture explicitly records the installed counter and construction
ticks. Full Debug gate passes. Expanded longer captures expose further mixed
scan-order and crossing-car motion divergences; complete parity remains open.
See [evidence and next failures](agent-handoffs/actor-lifetimes-clock-20261111.md).

Released [3do-1.1.2](https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.2)
from clean15b46a1. The isolated1.1.1 update preserved600 asset/save/settings/
soundfont files, and the installed main menu rendered correctly. Public
installer download checksum verified. Parity remains incomplete as above.

## November12 — full-race tooling and capture input correction

Original runtime measurement confirms joystick mode was enabled, making raw
right-steer masks depend on a stale zero analog axis. Capture injection now
reproduces the original keyboard converter's axis side effects for both live
generated commands and recorded-mask playback. Verified right axis32 and
left axis0 through the original steering branches. Corrected Hiway driving
stays within pavement bounds for3000 ticks,2589 on curved slices; this is
driver validation, not full-track simulation acceptance.

Trace validation streams one frame; indexed native replay bounds decoded
frame memory while preserving startup/green anchors and validating the
entire file before replay. New malformed-input and memory/lifetime tests pass.
Local simulation fixes advance City to1251 and Napa to1259; those differences
remain open. See [continuation](agent-handoffs/full-track-parity-20261112.md).


## November12 resumed gameplay verification

User resumed captures and excluded menu parity and widescreen-only investigations. Five completed Level1 recordings reverified143764 ticks with zero skips/divergences. New Canyon3301 human ticks also match including stored ground; fresh Canyon/Medly ground evaluator queries and City scene/actor components match. Recovered original4547e0 forward-neighbor lane-grid correction fixes four Medly panel mismatches. See [resumed handoff](agent-handoffs/gameplay-resumed-20261112.md) for exact evidence and unresolved gameplay checks. No new release yet.


## November13 wreck and physical-road parity

The unchanged Medly seed1 destroyed-bike recording now matches all13271ticks,
including registered outcome5 and the final camera pullback. This is a wreck
acceptance case, not a completed race. Changes recover actual result timing,
car world-velocity contact, fatal fall thresholds, mutable scenery box memory,
physical roadway masks, retained graph-node tracker bounds and cached actor
road-half identity across unequal-arm merges. Billboard caches now retain the
physical secondary half beyond a logical merge. Crash recovery uses the
original signed ABS distance instead of ending early when the body is ahead.

Focused race, traffic, crash, animation and track-ring checks pass as recorded
in [the session handoff](agent-handoffs/gameplay-results-20261113.md). Fresh full
native, five completed races, police and long Level5 regression gates are in
progress; no new release or broader all-level parity is claimed yet. General
reverse-link and repeated split-choice coverage remains to be validated.


The first new full gate reverified all five finished races and the94929tick
Level5 arrest recording. Native152/153passed; the sole failure found an
allocation introduced by tracker-map copying. Tracker references now share
copy-on-write storage, and the allocation/snapshot restoration test passes.
The failed evidence is preserved. Clean-revision final gates and release1.1.20
packaging are the remaining work for this batch.


## Required original component coverage (November13)

The broader final audit found three component tests returning success on absent
fixtures and related silent optional comparisons. Captured real component data
from the workingE:/RR installation; actor,vehicle,crash,police and building
comparisons now run and pass. Missing fixtures with supplied assets fail.
Earlier bare CTest totals did not prove this coverage. Details and supersession
are in [component handoff](agent-handoffs/component-fixtures-20261113.md).
The gameplay replay binary is unchanged; release1.1.20 publication waits for
the corrected final gate and rebuilt installer provenance.


## Release 1.1.20 completed

Published [1.1.20](https://github.com/P0NYSLAYSTATION/road-rash/releases/tag/3do-1.1.20)
from clean code revision `14c861562476192456f4f0c4afdaa40f97559e56`.
All five completed level 1 race recordings match 143,764 ticks; the separate Medly
wreck matches 13,271 ticks, and the Highway level 5 recording matches 94,929 ticks
through arrest. The final test/tooling changes leave that gameplay executable
byte-identical. Corrected full native gate:153 pass, 0 failures, 0 CTest skips, 454.31s.
All ten police cases and seven formerly bypassed component comparisons execute.

Installer19-to20 update, without new asset arguments, preserves 600 files and
launches 120 frames. Public installer download checksum verified. No original
game process, capture resource or release task remains active. Evidence and
superseded audit details are in VERIFICATION.md and the component handoff.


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


## Native live scenery rendering

Live ring placements now drive scenery drawing, retaining original scale, mirror,
construction-time ground and actor/scenery painter phases. Seven original course
and split windows match1976 nodes exactly. Full composed race-frame parity remains
open; see [evidence and limits](agent-handoffs/native-scenery-parity-20261119.md).


## Native composed race rendering (November 20, 2026)

Restored the retained riding-half pose after contacts, intersection signal-head
materials/hotspot history/order, side-specific prop ground at real forks, both
physical sides at true merges and event4 divider endpoints. Native camera/world
state now constructs every node in52 sampled Napa and35 sampled Highway lists
through their finished recordings. Their87 original-list raster checks have zero
pixel differences. Full Release build and42 focused regressions pass without skips.
This is sparse rendering evidence, not all-frame/all-course rendering acceptance.
No more original captures were run after the permitted Napa capture completed;
its working DLL was restored. [Evidence, corrections and remaining capture needs](agent-handoffs/native-camera-parity-20261120.md).

Strict five-course finished human replay acceptance also passes:143,764 ticks
including RNG,5passes,0skips or divergences;`build/render-five-finishes.json`.

## November 20: CANYN level-5 continuation, captures stopped

Continued offline under the owner's renewed no-capture instruction. Traced the
four retained raster mismatches to valid empty rider-shadow frames sampling the
original shared TEMPLATE.MIP page. Implemented template import and ordered page
snapshots before threaded rasterization, including targeted RGB cache invalidation.
Added regression coverage for retained page pixels. The four original samples are
explained by offline integer analysis; updated C++ code is not yet built or
validated. Pedestrian impacts and the complete post-wreck cliff trajectory remain
unverified against the original. No build, remote action or installer execution
in this continuation. [Current source/evidence and next actions](agent-handoffs/canyn-level5-gameplay-20261120.md).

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

Normal-loop comparison completed:45s level5 fullscreen each, isolated prefs and
vsync0, no benchmark/autopilot. DX9 after5s max accepted-present gap14.752ms,
max game-presentation start gap14.8945ms, zero intervals above16.667ms. SDL with
D3D11 requested has max game-presentation start gap11.5264ms, also zero overbudget.
Both game processes exit0. This does not erase the earlier vsync1 event (wrapper
32.7377ms/main37.482ms). Remaining hitch investigation focuses on paced operation
and confirming the owner's intermittent report over longer ordinary play.
Evidence build/hitch-profile/normal-immediate-{dx9,sdl}-summary.json and traces.
No original capture, installer execution, or capture-driver change in this slice.
