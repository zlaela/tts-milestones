# Speech LLM | Design

Verify OuteTTS checkpoint, tokenizer, runtime and codec compatibility before implementing the backend.

## Proposed first implementation

Keep prompt state and generated tokens request-local. Set a maximum token count and cancellation checks. Begin with full decoding. Enable incremental output only after verifying codec context, overlap and final flush behavior.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Prompt tokens] --> B[Prefill]
B --> C[Sample token]
C --> D{Stop or limit?}
D -->|No| E[Update KV cache]
E --> C
D -->|Yes| F[Decode valid codec tokens]
F --> G[PCM]
```


```mermaid
flowchart TD
A[New request] --> B[Initialize cache]
B --> C[Extend per step]
C --> D[End or cancel]
D --> E[Release or reset]
```

This depicts full decoding. Exclude stop markers from codec input. Only enable incremental synthesis if the selected decoder supports it.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
