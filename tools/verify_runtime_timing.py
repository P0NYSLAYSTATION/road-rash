"""Verify concurrent optional timing records survive normal process shutdown."""
import collections
import csv
import os
from pathlib import Path
import subprocess
import sys
import tempfile

with tempfile.TemporaryDirectory(prefix="rr-runtime-timing-") as directory:
    path = Path(directory) / "trace.csv"
    env = dict(os.environ, RR_RUNTIME_TIMINGS=str(path))
    subprocess.run([sys.argv[1]], env=env, check=True, timeout=30)
    with path.open(newline="") as source:
        reader = csv.DictReader(source)
        assert reader.fieldnames == ["stage", "start_ns", "duration_ns"]
        rows = list(reader)
    expected = {f"trace.worker.{i}": 5000 for i in range(3)}
    counts = dict(collections.Counter(row["stage"] for row in rows))
    assert counts == expected, f"record counts {counts}, expected {expected}"
    assert all(int(row["start_ns"]) >= 0 and int(row["duration_ns"]) >= 0 for row in rows)
    print("All 15,000 concurrent records drained; temporary labels preserved; cancelled records omitted")
