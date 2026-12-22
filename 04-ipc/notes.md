# IPC | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Client hangs on a short frame|Log expected versus received bytes. Treat EOF in a partial message as failure.|
|UI freezes while loading|Trace the caller thread and ensure the service acknowledges before dispatching expensive work.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

Android and Linux clients send messages to a separate worker. Keep control responsive while audio delivery stalls. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
