# Design decisions

These are curriculum choices. Record validation evidence and revisions as work progresses.

| Choice | Reason and tradeoff | Revisit when |
|---|---|---|
| Kotlin Multiplatform, Compose and coroutines | Share requests and UI while keeping playback and transport local. Flow cancellation needs explicit native coordination. | A platform needs a different lifecycle. |
| Linux JVM and Android first | Both expose JNI. Linux provides a host test loop but cannot establish mobile performance. | The desktop runtime changes. |
| Optional iOS in process | Kotlin/Native imports C directly. The app shares the native failure boundary. | A supported isolation mechanism meets the use case. |
| C++20 with CMake and a C facade | Reuse one engine behind handwritten JNI and generated cinterop. Extra error and ownership contracts are required. | A target lacks language or library support. |
| Tone before models | Deterministic PCM exposes transport bugs. It cannot measure speech quality. | Keep as a regression control. |
| Offline inference | No inference API dependency. Assets, licenses and memory budgets become local concerns. | An asset cannot be staged legally or technically. |
| Separate Android and Linux workers | Isolate engine crashes at the cost of IPC and reconnection logic. | Profiling warrants a documented alternative. |
| Copied IPC before shared slots | Establish correctness before adding synchronization. | Measurements show no benefit from shared memory. |
| Kokoro with ONNX Runtime candidate | Explore tensor inference first. Requires a compatible export and voice pipeline. | Operator, licensing or preprocessing checks fail. |
| OuteTTS candidate | Study autoregressive tokens and codec state. Runtime support is unverified. | The complete pipeline fails a target gate. |
| Fixed prompts and raw measurements | Compare timing and memory reproducibly. Different voices can produce different durations. | A new metric requires additional evidence. |

For each change record date, target, previous choice, evidence, alternative and rollback plan.
