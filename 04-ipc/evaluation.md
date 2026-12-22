# IPC | Evaluation

Status: Not run

- [ ] Verify separate process IDs and correlate two requests with their replies.
- [ ] Test fragmented socket reads and failed Binder calls.

## Additional checks

- [ ] Split each header byte into separate writes and then combine two frames in one write.
- [ ] Reject unknown versions and oversized lengths before allocating.
- [ ] Send overlapping requests and verify Busy carries the second ID.

| Target | Test | Observed result | Evidence | Verdict |
|---|---|---|---|---|
| Linux JVM | | | | Pending |
| Android | | | | Pending |

## Reproduction steps

## Actual results and evidence

## Remaining issues

[Project guide](../README.md)
