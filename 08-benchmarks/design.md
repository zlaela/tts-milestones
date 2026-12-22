# Benchmarks | Design

Use the same device and text corpus for both backends. Separate cold and warm runs.

## Proposed first implementation

Run the synthesis benchmark with an immediately draining sink. Run playback separately to expose underruns. Use the same memory metric and sampling interval across comparable runs. Never report first PCM as audible latency.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Client submit] --> B[First PCM received]
B --> C[First sink write]
C --> D[Playback ends]
```


```mermaid
flowchart TD
A[Baseline memory] --> B[Load model]
B --> C[Sample during generation]
C --> D[Release]
D --> E[Check retained memory]
```

Measure submission to first receipt on the client. Use worker-local start and finish for RTF. Label sampled memory peaks with sampling interval.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
