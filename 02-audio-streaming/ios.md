# Optional iOS lab | 02-audio-streaming

[Apple setup](../ios-prerequisites.md) · [Core lesson](lessons.md) · [Platform comparison](../platform-comparison.md)

## Experiment

Use ShortArray.usePinned only during synchronous speech_read. Copy valid frames into an AVAudioPCMBuffer, set frameLength, and schedule on an AVAudioPlayerNode. Convert PCM format and rate to the negotiated graph format when necessary.

## Acceptance check

Play a 448-frame tail. Track completion before recycling buffers and compare pre-conversion PCM with the Linux fixture.

## Evidence

Record target triple, SDK, build configuration, command, observation and remaining limitation. Skip this lab without affecting Android or Linux completion.
