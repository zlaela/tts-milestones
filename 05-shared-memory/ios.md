# Optional iOS lab | 05-shared-memory

[Apple setup](../ios-prerequisites.md) · [Core lesson](lessons.md) · [Platform comparison](../platform-comparison.md)

## Experiment

Compare a pinned input with an explicitly copied playback buffer. Draw the lifetime of each pointer. Never retain a Kotlin address beyond its pin scope.

## Acceptance check

Delay playback completion and confirm the producer cannot recycle a queued buffer. Report copies separately from cross-process transport.

## Evidence

Record target triple, SDK, build configuration, command, observation and remaining limitation. Skip this lab without affecting Android or Linux completion.
