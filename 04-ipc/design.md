# IPC | Design

Define request IDs and errors for Android AIDL and Linux Unix sockets. Keep native handles local to the service.

## Proposed first implementation

Use one active request initially and reject a second with Busy. Serialize callbacks per request. Keep control messages separate from PCM so the next milestone can replace audio transport without changing cancellation.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Android client] -->|AIDL request| B[Binder stub]
B --> C[Worker queue]
C -->|Audio callback| A
```


```mermaid
flowchart TD
A[Linux stream] --> B[Collect four bytes]
B --> C{Length valid?}
C -->|Yes| D[Read full payload]
C -->|No| E[Close connection]
D --> F[Dispatch by ID]
```

Android and Linux clients send messages to a separate worker. Keep control responsive while audio delivery stalls.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
