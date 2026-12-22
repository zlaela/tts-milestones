# Native design

Use a single owner for each engine. A read borrows a caller buffer until return. A session owns its source, position and inference resources. Keep the queue outside this synchronous core.

## Lifetime


```mermaid
flowchart TD
A[Create opaque handle] --> B[Own source]
B --> C[Borrow output span]
C --> D[Return frames]
D -->|More| C
D -->|Finished| E[Destroy once]
```

## Thread coordination


```mermaid
flowchart TD
A[Producer] --> B{Space or closed?}
B -->|Wait| B
B -->|Space| C[Enqueue and notify]
C --> D[Consumer pops]
D --> E[Notify producer]
B -->|Closed| F[Exit]
```

On close wake both wait sets. Decide whether queued frames drain or are discarded. Record that choice in the cancellation tests. See the [cross-language contract](../native-interop.md).
