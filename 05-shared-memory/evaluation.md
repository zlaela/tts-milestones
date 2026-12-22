# Shared memory | Evaluation

Status: Not run

- [ ] Force wraparound and compare PCM with the source.
- [ ] Pause the reader and verify unread slots remain intact.

## Additional checks

- [ ] Send 13 numbered blocks through four slots and compare all bytes.
- [ ] Withhold acknowledgments and confirm no fifth block overwrites unread data.
- [ ] Reject a length larger than its slot and a stale acknowledgment.

| Target | Test | Observed result | Evidence | Verdict |
|---|---|---|---|---|
| Linux JVM | | | | Pending |
| Android | | | | Pending |

## Reproduction steps

## Actual results and evidence

## Remaining issues

[Project guide](../README.md)
