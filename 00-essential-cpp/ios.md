# Optional iOS lab | 00-essential-cpp

[Apple setup](../ios-prerequisites.md) · [Core lesson](lessons.md) · [Platform comparison](../platform-comparison.md)

## Experiment

Build a static archive for each selected SDK and architecture. Set the deployment target consistently. Inspect the library and verify the public header compiles as C.

## Acceptance check

Link a small caller separately for device and simulator. Record SDK, architecture and unresolved symbols. Never combine two arm64 platform slices with lipo.

## Evidence

Record target triple, SDK, build configuration, command, observation and remaining limitation. Skip this lab without affecting Android or Linux completion.
