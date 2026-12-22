# Neural TTS | Design

Map a Kokoro candidate to ONNX Runtime. Document preprocessing, voice assets and licenses.

## Proposed first implementation

Keep a loaded session in the worker and isolate preprocessing behind the backend interface. If the model emits a complete waveform, label subsequent chunking as playback buffering. Measure first inference output separately from playback.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Text] --> B[Normalize and phonemize]
B --> C[Token IDs and voice]
C --> D[Acoustic model]
D --> E[Waveform decoder]
E --> F[PCM]
```


```mermaid
flowchart TD
A[Inspect graph dimensions] --> B[Create session]
B --> C[Bind input shapes]
C --> D[Run]
D --> E[Consume output]
E -->|Reuse| C
E -->|Close| F[Release session]
```

For a graph with shape [1,T], T may vary with token count. Record actual types and dimensions from the export. A decoder may be fused into the graph.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
