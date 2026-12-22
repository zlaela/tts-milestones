# Shared memory | Design

Specify slot ownership and notification for a bounded PCM queue. Decide how a slow reader blocks the writer.

## Proposed first implementation

Prefer a simple synchronized design first. Specify cross-process visibility using supported process-shared synchronization such as a process-shared POSIX semaphore where available. Check platform support and return codes. Keep copied IPC as a baseline.

Record the owner, failure behavior and evidence that would justify changing this choice.

## Alternatives and tradeoffs

## Decision and rationale

## Execution and ownership


```mermaid
flowchart TD
A[Backing region] --> B[Worker mapping]
A --> C[Client mapping]
B --> D[Publish slot]
D --> E[Consumer reads]
C --> E
```


```mermaid
flowchart TD
A[Free credit] --> B[Write slot]
B --> C[Publish sequence]
C --> D[Read valid bytes]
D --> E[Acknowledge]
E --> A
```

Slot index equals sequence modulo slot count. Publish with synchronization before notifying. Reuse only after the matching acknowledgment.

[Optional iOS experiment](ios.md) · [Project guide](../README.md)
