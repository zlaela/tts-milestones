# JNI fundamentals | Design

Generate a mono sine wave in C++ and return a short array. Decide how invalid arguments reach Kotlin.

## Proposed first implementation

A copied array gives Kotlin a stable result. A borrowed buffer saves allocation but needs a lifetime rule. Start with one copy. Validate a positive rate, frequency below Nyquist and a bounded frame count before allocating. Translate native errors to JVM exceptions and return immediately on pending exceptions.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Load JVM library] --> B[JNI_OnLoad]
B --> C[RegisterNatives]
C --> D[Kotlin generate]
D --> E[C API read]
E --> F[Copy to ShortArray]
```


```mermaid
flowchart TD
A[Thread enters native code] --> B{Attached?}
B -->|Yes| C[Use thread environment]
B -->|No| D[Attach native thread]
D --> E[Call JVM]
E --> F[Detach before thread exit]
```

Only detach threads attached by the bridge. Never share JNIEnv between threads. The first JNI lab needs no native callbacks.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
