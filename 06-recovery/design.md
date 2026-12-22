# Recovery | Design

Define cancellation and reconnect states. Tag replies with a service generation and request ID.

## Proposed first implementation

Route completion, death and cancellation through one serialized state owner. First accepted terminal event wins. Keep native resources until in-flight calls return. Require an explicit new request after failure to avoid replaying speech.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Running] --> B[Cancel requested]
B --> C[Discard late frames]
C --> D[Cancelled]
A --> E[Completed]
A --> F[Failed]
```


```mermaid
flowchart TD
A[Worker lost] --> B[Invalidate generation]
B --> C[Stop sink]
C --> D[Release old mappings]
D --> E[Reconnect]
E --> F[Await new request]
```

Serialize terminal transitions. The first accepted terminal event wins. Handle worker death while cancelling through the same state owner.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
