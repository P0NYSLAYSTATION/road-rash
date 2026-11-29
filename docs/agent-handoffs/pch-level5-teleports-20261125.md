# Pacific Highway level-5 actor teleports — November 25, 2026



Baseline: cc024e432f6dc77245398fd2d38a1a5c16e4dcb6, port/plan33b-windows.

Task: investigate opponent, traffic and player lateral teleports reported during/after split branches. Pacific Highway is CANYN (original course 5), displayed level 5 = internal level 4. The user's observed events are accepted as bugs; the exact live incidents are not recorded.



## Recovered faults and implementation



- Wall response combined flattened-route terrain/origin with retained physical shoulders. Wrong-origin synthetic level-5 riders were pushed sideways in both directions before the fix (build/branch-origin-before.log: two failures). Read the actual retained sub-slice for wall extents, terrain and selectors instead.

- Common physical half0 can become half1 when its graph road re-enters a merge window. forward_slice previously carried 0 into the opposite arm. Synthetic merge regression failed before correction (build/branch-links-before.log); select the continuing graph node, and use lateral selection for genuine forks in either travel direction.

- Rider branch selection was guarded by route==0 and read a static route's event. A previous right choice could suppress a later choice, and unequal branch lengths invalidate static boundary indices. Use actual physical split samples and commit the actual branch to the walkers.

- Parked opponents followed their previous flattened route at every split. The original follows node byte+18. Walk actual default graph links, preserve the physical node when parking, and wake on the matching physical half/origin.

- Traffic had no retained physical slice pointer. Added slice_position/slice_half; steering, lane probes, swept motion, wall response, contacts, shared-road masks and drawing use those fields. Cars on a discarded self-linked arm are removed rather than advancing onto another road. Snapshot schema6 includes the pointer state; both peers need this build.

- Advancing a copied ring exposed an independent invalid callback: copied terrain iterators called the old ring's cleared random pointer. Rebind copied/cached iterators to the advancing ring's current stream. The copied-ring merge regression now advances safely.



## Original binary evidence



Only E:/RR/ROADRASH.EXE was read/launched. Working EXE SHA256 b845fc4053f2387c863d3fd71d4b1457cefc2eab900d9562511d8d403b6f7563.

- 0043a622 reads actor+2c, then physical e0/e4 at0043a631/0043a63f.

- 004393d9..00439496 follows physical forward/backward candidates and selects by lateral, without a native flattened-route-number gate.

- 0040652c..00406590 traverses parked graph links;0040654b reads the split's signed byte+18.

- 0044ee29..0044ee67 reads car+2c and sub-slice+cc for lane-centre steering.



## Coverage and limits



Census: route0 first split1402/merge1702; route1 first split1402/merge1722. Second split3055 or3075 depends on the first arm's length. These are route-relative sample coordinates, not interchangeable global node IDs.



New original field capture: analysis/oracle/canyn-l5-field-branches-20261125.tsv plus receipt and controls. Seed1, human driver, full field, 13110 contiguous ticks. Ended in arrest at player position293904 (sample1148), BEFORE first split1402. It establishes full-field prefix parity, not full-field split coverage. No raw video/frame capture was requested. E:/RR/AWEMAN32.DLL restored to ca7f2f65bf6d1550857556a27d65d4f44d7a6ca14c2be89b7c0f9affb6a47022; original process ended.



Existing natural cliff fixture: analysis/oracle/canyn-l5-mounted-cliff-natural-20261121.tsv,23218 ticks through first split/merge and the unguarded cliff. Isolated background actors; cannot establish active opponent/traffic split behavior. Acceptance uses one seed anchor, never reanchoring or importing player state.



Initial integrated checks (before final collision-adapter completion): focused5/5 pass, both strict replays identical (13110 and23218 ticks; latter278 nondeterministic audio-RPM notes,0 ignored golden fields). Final results and publication are recorded below when available.



## Remaining acceptance



Exact three reported live incidents and active full-field split/second-split original comparison remain unrecorded. Do not call the prefix run a split capture merely because its scenario name contains branches. No full-race parity claim. The separately reported upright pedestrian animation issue remains outside this change's acceptance. No installer execution is authorized/needed here.



## November 29 continuation — no new captures



Owner explicitly prohibited further captures. Continued source/binary audit, offline fixtures and replays only. Original0044ddc5/0044de57/0044dee9 dereference row+0c for spawn lanes: physical half0 (builder00454d10 maps +0c to +30), including dual slices. The initial half1 interpretation caused a missing RNG draw at15393 and was corrected against the builder disassembly before publication. Timer lane reads, intersection zone processing/build order, signal geometry and allocation ground now use physical ring data. Stored selected-half build order is included in snapshot schema6. This prevents static indices after unequal branch lengths from changing spawn decisions/RNG or placing intersections on another road. Final repeated verification follows below.



Opponent curve, overtake and alongside target geometry also follows retained physical slices. The build-order assertion was initially placed in finish_discovery by a text insertion; moved into split_shoulders, where sample300 is actually live. Neither failed check was waived.


## Final offline validation, November29

7/7 focused checks pass (build/pch-branch-final-gates.log), including level5-cliff-render and snapshot-native on CANYN level5. Existing isolated recording23218 ticks/RNG identical,0 ignored golden fields,22 native render windows/178 placements/6478 nodes match;278 separate nondeterministic audio-RPM notes. Full-field prefix13110 ticks identical (build/pch-branch-final-field.log). Source-hash receipt:build/pch-branch-verification.json. No captures since the November29 restriction. No processes/resources held. Release publication receipt will be build/windows-v1137-published.json. No installer executed.
