# Recovery | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Audio continues after cancel|Inspect both application queues and audio already submitted to the device. Distinguish drain from flush.|
|Duplicate failure notifications|Log generation, request and terminal transition source before notifying the client.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

Serialize terminal transitions. The first accepted terminal event wins. Handle worker death while cancelling through the same state owner. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
