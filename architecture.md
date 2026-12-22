# Offline speech architecture

This is the planned design. Modules 0 through 3 isolate native, JNI and inference issues before Android and Linux move inference into a separate process in Module 4.

## Request routing


```mermaid
flowchart TD
A[Compose Multiplatform] --> B[Shared Kotlin API]
B --> C[Android Binder]
B --> D[Linux Unix socket]
B --> E[Optional iOS worker]
C --> F[Android service JVM]
D --> G[Linux worker JVM]
F --> H[Handwritten JNI]
G --> H
E --> I[Kotlin Native cinterop]
I --> J[C API]
H --> J
```

The common API carries request IDs, text, voice, speed, cancellation and typed completion events. Keep direct ByteBuffer, platform descriptors and native pointers outside common Kotlin. Collect one stream per request and define how cancellation stops the producer.

## Native source selection


```mermaid
flowchart TD
A[C API] --> B[C++ source interface]
B --> C[Deterministic tone]
B --> D[Neural TTS]
B --> E[Speech language model]
D --> F[ONNX Runtime candidate]
E --> G[Token generation]
G --> H[Audio codec]
C --> I[PCM frames]
F --> I
H --> I
```

The capstone API covers finite tones. Add a versioned speech request once a real backend is selected. A full-waveform model can still feed small playback blocks. Those blocks alone do not establish incremental inference.

## Return path


```mermaid
flowchart TD
A[Worker PCM] --> B[Copied IPC or shared slots]
B --> C[Client playback queue]
C --> D[Android AudioTrack]
C --> E[Linux Java Sound]
F[iOS in-process PCM] --> G[AVAudioEngine]
```

Carry sample rate, channels and encoding before the first block. Validate request generation and sequence before playback. See [interop](native-interop.md) and [decision history](decisions.md).
