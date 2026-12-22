# Audio streaming | Design

Let Kotlin own the buffer. Specify byte order, valid length and when C++ must stop writing.

## Proposed first implementation

Use readFrames returning a frame count, with zero reserved for end of stream and exceptions for errors. Check the direct address and capacity in bytes. A synchronous writer borrows the buffer only until return. Do not recycle it until the sink consumes the data.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[One mono frame] --> B[Signed 16 bit sample]
B --> C[Low byte then high byte]
```


```mermaid
flowchart TD
A[Free buffer] --> B[Native fill]
B --> C[Ready queue]
C --> D[Playback]
D -->|Fully consumed| A
```

For sample 0x1234 the WAV bytes are 34 then 12 in hexadecimal. Set JVM byte order explicitly. Native in-memory samples use host order.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
