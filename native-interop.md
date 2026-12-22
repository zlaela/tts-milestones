# One C contract, two adapters

Use [speech.h](00-essential-cpp/capstone/speech.h) as the source of truth. Compile the header as C and C++. C linkage does not guarantee matching calling conventions, widths or binary formats across platforms. Build per target. Export the public functions when library visibility is hidden.


```mermaid
flowchart TD
A[JVM instance method] --> B[JNI adapter]
C[Kotlin Native] --> D[Generated C bindings]
B --> E[Opaque handle]
D --> E
E --> F[Private C++ object]
F --> G[Owned source and session]
```

## Ownership rules

- A successful create gives one owner a handle. Protect close against concurrent reads. Reject a stale ID before accessing native storage. Do not send addresses across processes.
- Keep the C++ source under unique ownership. Release all native resources even when a JVM allocation fails. Handle pending exceptions before making further JNI calls.
- Treat input capacity as frames. For mono PCM16 check capacity against available bytes divided by two. Validate alignment before treating storage as int16_t. Use a copy if necessary.
- On iOS, temporary output variables belong to memScoped. A pinned array address expires when the pin ends. Neither rule frees an opaque engine. Call speech_destroy explicitly.


```mermaid
flowchart TD
A[Kotlin owns direct buffer] --> B[JNI validates range]
B --> C[Borrow pointer]
C --> D[Write samples]
D --> E[Return frame count]
E --> F[Sink consumes]
F -->|Safe reuse| A
```

For future speech input specify encoding and length. JNI modified UTF-8 differs from standard UTF-8. Test embedded zero, accented characters and supplementary code points before selecting a conversion path.
