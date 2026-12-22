# JNI fundamentals | Evaluation

Status: Not run

- [ ] Generate 440 Hz for one second at 24000 Hz and verify 24000 samples and approximately 440 rising crossings.
- [ ] Reject a zero sample rate safely.

## Additional checks

- [ ] Run the same input twice and compare every sample.
- [ ] Reject negative frame counts and a frequency equal to half the sample rate.
- [ ] Run with JVM -Xcheck:jni and capture any diagnostics.

| Target | Test | Observed result | Evidence | Verdict |
|---|---|---|---|---|
| Linux JVM | | | | Pending |
| Android | | | | Pending |

## Reproduction steps

## Actual results and evidence

## Remaining issues

[Project guide](../README.md)
