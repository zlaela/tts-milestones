# Optional iOS lab | 01-jni-fundamentals

[Apple setup](../ios-prerequisites.md) · [Core lesson](lessons.md) · [Platform comparison](../platform-comparison.md)

## Experiment

Create a cinterop .def containing headers = speech.h and package = speech.nativeapi on separate lines. Configure include directories and link the matching archive and C++ runtime in the final target. Use memScoped for temporary out parameters and keep the engine until explicit release.

## Acceptance check

Create, read and destroy a handle. Compare 480 frames with the desktop output. Confirm the failure path yields a null handle.

## Evidence

Record target triple, SDK, build configuration, command, observation and remaining limitation. Skip this lab without affecting Android or Linux completion.
