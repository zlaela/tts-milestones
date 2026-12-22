# Capstone | A tone engine with two callers

Start with [the probe](probe.cpp) and [C contract](speech.h). Run from this directory on Linux.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

Initially only the toolchain test runs. The C caller compiles without linking. Add speech.cpp, then main.cpp and repeat configuration after each addition. The contract test must appear after speech.cpp exists. A passing probe alone does not complete the lab.

## Deliverables

1. Implement a C++ source interface, a finite tone source and the opaque wrapper in speech.cpp. Keep phase continuous using the absolute sample index. Require positive frame count, rate and frequency with 2 × frequency strictly below rate. Widen before multiplication. Catch exceptions at the C boundary.
2. Fill each valid read with min(capacity, remaining) frames. Reject null required pointers and zero capacity without advancing. Generate round(12000 × sin(2π × 440 × i / 24000)) for the reference configuration, substituting caller frequency and rate elsewhere. See [contract checks](contract.c).
3. Add a CLI in main.cpp accepting frequency, rate, total frames, block frames and output path. Derive duration as frames / rate. Reject overflow, invalid numbers and unwritable files. Write little-endian RIFF/WAVE PCM format 1, mono, 16 bits, block alignment 2, byte rate twice the sample rate. For a canonical 44-byte header the data length is 2 × frames and RIFF size is 36 + data length. Check field widths before writing.
4. Test one-shot and streamed output. Use RAII for the file and engine. Keep the threaded queue as a separate exercise so the synchronous API stays easy to debug.

```sh
./build/tone_cli 440 24000 24000 24000 reference.wav
./build/tone_cli 440 24000 24000 512 streamed.wav
python3 ../../check_tone.py reference.wav
python3 ../../check_tone.py streamed.wav reference.wav
```

For Module 1 link the speech library into the JVM shared library. Do not compile the CLI or test mains into mobile targets. Keep the C header usable from C and C++.
