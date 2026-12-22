# Shared memory | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Periodic corruption every four blocks|Track slot reuse against acknowledgments and inspect whether the sink still references old bytes.|
|Shutdown hangs with full queue|Trace wait conditions and verify a stop signal wakes both sides before unmapping.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

Slot index equals sequence modulo slot count. Publish with synchronization before notifying. Reuse only after the matching acknowledgment. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
