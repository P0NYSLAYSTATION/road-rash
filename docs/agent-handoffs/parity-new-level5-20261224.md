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

Baseline e9b3b2f. Branch port/plan33b-windows, checkout E:/road-rash.
Owner:continue parity, captures allowed, all race tests level5, shutdown via
PowerShell before quota exhaustion. No20% reserve. Last usage check90% used
five-hour,50% weekly. No captures remain; working DLL restoration verified.
New captures and receipts are analysis/oracle/*-l5-*-20261224*; wrappers under
build/capture-*-20261224.py. Measured-clock helper:oracle/build-windows-clock.
City retained original signal address53121572. Investigate its recycling and
retirement separately from the corrected equal-position return tie. MEDLY needs
static DZHR order at130 and quiet-intersection lifetime at10986. Do not relax
checks. No forced state import, RNG reanchor, new branches or installer execution.
