# Benchmarks | Lessons

Real-time factor equals synthesis time divided by generated audio duration. First audio latency measures a different delay.

Measure cold process startup separately from a loaded session. A process restart may leave filesystem caches warm. A real-time factor below one does not guarantee glitch-free playback if delivery is bursty.

## Guided lab

1. Keep the corpus, device, build type and power conditions fixed. Record model, voice, rate, threads and precision. Alternate backend order to reduce systematic thermal bias.

2. Use a monotonic clock within each process. Measure client submission to first received PCM on the client and synthesis start to final PCM on the worker. Avoid subtracting timestamps from unrelated clock domains.

3. Save one row per attempt, including failures. Group successful runs by device, backend, input and warm state. Report the sample count, median and range alongside failure counts.

## Exercise

Report time to first PCM, real-time factor and peak memory with raw timings.

[Project guide](../README.md)
