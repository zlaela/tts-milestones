# Audio streaming | Evaluation

Status: Not run

- [ ] Compare concatenated chunks with the original sine wave.
- [ ] Exercise a partial final buffer and check for stale samples.

## Additional checks

- [ ] Repeat with blocks of 1, 511 and 512 frames and require identical PCM.
- [ ] Pass a heap buffer and require a controlled rejection.
- [ ] Simulate a sink accepting only half a block and verify every byte arrives once.

| Target | Test | Observed result | Evidence | Verdict |
|---|---|---|---|---|
| Linux JVM | | | | Pending |
| Android | | | | Pending |

## Reproduction steps

## Actual results and evidence

## Remaining issues

[Project guide](../README.md)
