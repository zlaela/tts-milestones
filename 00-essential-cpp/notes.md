# Native debugging notebook

Record compiler version, standard library, build flags, operating system, CPU architecture and a reproducible command. Run from the capstone directory after adding speech.cpp.

```sh
cmake -S . -B sanitized -DCMAKE_BUILD_TYPE=Debug \
  -DCMAKE_C_FLAGS="-fsanitize=address,undefined -fno-omit-frame-pointer" \
  -DCMAKE_CXX_FLAGS="-fsanitize=address,undefined -fno-omit-frame-pointer" \
  -DCMAKE_EXE_LINKER_FLAGS="-fsanitize=address,undefined"
cmake --build sanitized
ctest --test-dir sanitized --output-on-failure
```

For the queue, use a separate build with -fsanitize=thread where supported. Avoid combining ThreadSanitizer and AddressSanitizer. Use gdb with break speech_read, run, bt and info locals to follow the first block.

## Compilation


```mermaid
flowchart TD
A[Source and headers] --> B[Translation unit]
B --> C[Object code]
C --> D[Linker]
E[Library objects] --> D
D --> F[Executable]
```

## Typical memory layout


```mermaid
flowchart TD
A[Local vector object] -->|owns| B[Dynamic sample array]
C[Span with length] -->|borrows| B
D[Local scalar] --> E[Automatic storage]
```

## Log

| Revision | Symptom | First failing line | Change | Retest |
|---|---|---|---|---|
| | | | | |
