# Benchmarks | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|RTF clusters near one|Check whether playback pacing blocks the producer during the throughput test.|
|Cold runs look faster|Review run order, thermal state, input length, failed attempts and lazy initialization.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

Measure submission to first receipt on the client. Use worker-local start and finish for RTF. Label sampled memory peaks with sampling interval. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
