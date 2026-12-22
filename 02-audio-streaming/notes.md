# Audio streaming | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Clicks at regular intervals|Compare the last sample of each block with the reference and inspect the next phase index.|
|Playback runs at double speed|Compare source and sink rates, channel count and whether the write length is in bytes or samples.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

For sample 0x1234 the WAV bytes are 34 then 12 in hexadecimal. Set JVM byte order explicitly. Native in-memory samples use host order. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
