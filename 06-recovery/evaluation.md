# Recovery | Evaluation

Status: Not run

- [ ] Cancel mid-stream and check that stale chunks are discarded.
- [ ] Stop the worker during synthesis and complete a fresh request after reconnecting.

## Additional checks

- [ ] Race completion with cancel in both orders and require one terminal event.
- [ ] Inject an old callback after reconnection and verify zero accepted frames.
- [ ] Repeat start and stop cycles and inspect descriptor counts for growth.

| Target | Test | Observed result | Evidence | Verdict |
|---|---|---|---|---|
| Linux JVM | | | | Pending |
| Android | | | | Pending |

## Reproduction steps

## Actual results and evidence

## Remaining issues

[Project guide](../README.md)
