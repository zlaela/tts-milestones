# Kotlin Multiplatform speech synthesis

Start with lessons and design. Use notes during implementation. Record evidence in evaluation before writing takeaways. Model choices remain provisional until compatibility and licensing are checked.

## Start here

1. Check [prerequisites](prerequisites.md), then work through [12 C++ labs](00-essential-cpp/lessons.md).
2. Build the [tone capstone](00-essential-cpp/capstone/README.md). Save reference.wav for JNI and streaming comparisons.
3. Follow Modules 1 through 9. Each optional iOS lab has separate evidence requirements. Android and Linux work independently of Apple tooling.

[Architecture](architecture.md) · [Decisions](decisions.md) · [Platforms](platform-comparison.md) · [Native interop](native-interop.md) · [Glossary](glossary.md) · [Apple setup](ios-prerequisites.md)

## Moving from C++ to Kotlin

Open [JNI lessons](01-jni-fundamentals/lessons.md). Start with a JVM test and a native oscillator. Keep requests and test expectations in common Kotlin, JVM bindings in code shared by Android and desktop JVM, and playback and IPC in platform code. Linux here means a desktop JVM target. A Kotlin/Native Linux binary would use a different interop path.

This is a learning workbook. The capstone includes a CMake starter and contract tests. The complete application, Gradle scripts, model weights and runtime dependencies are outside this archive. Record JDK, Gradle, Kotlin, CMake, host compiler, Android SDK and NDK versions before comparing runs.

## Check the capstone, JNI and streaming outputs

From the extracted directory run these commands with Python 3. Use your own WAV exports. The first command checks the one-second tone. The second also requires an exact PCM match across chunk boundaries.

```sh
python3 check_tone.py reference.wav
python3 check_tone.py streamed.wav reference.wav
```

The checker expects mono PCM16 at 24 kHz, amplitude 12000, phase zero and 440 Hz. It allows two sample units of rounding error against the formula. Use a continuous double-precision phase calculation. This check runs before playback and cannot detect speaker underruns.

## Inference and measurement

Use [fixed prompts](corpus.tsv) across backends. Preserve the original text and record the actual normalization. For each configuration copy the [run sheet](runs.csv) and record timing boundaries from [the benchmark lab](08-benchmarks/lessons.md). Leave unavailable fields blank. Compute RTF as synthesis_ms × sample_rate_hz / (1000 × frames) for successful runs with positive frame counts. Keep device and worker memory metrics separate.

If a model is blocked, continue milestones 4 through 6 with the deterministic tone. Report this as transport evidence only. Return to speech evaluation when a complete offline backend works.

## 0. Essential C++

[notes](00-essential-cpp/notes.md) · [resources](00-essential-cpp/resources.md) · [lessons](00-essential-cpp/lessons.md) · [takeaways](00-essential-cpp/takeaways.md) · [design](00-essential-cpp/design.md) · [evaluation](00-essential-cpp/evaluation.md) · [optional iOS](00-essential-cpp/ios.md) · [kotlin-to-cpp](00-essential-cpp/kotlin-to-cpp.md)

## 1. JNI fundamentals

[notes](01-jni-fundamentals/notes.md) · [resources](01-jni-fundamentals/resources.md) · [lessons](01-jni-fundamentals/lessons.md) · [takeaways](01-jni-fundamentals/takeaways.md) · [design](01-jni-fundamentals/design.md) · [evaluation](01-jni-fundamentals/evaluation.md) · [optional iOS](01-jni-fundamentals/ios.md)

## 2. Audio streaming

[notes](02-audio-streaming/notes.md) · [resources](02-audio-streaming/resources.md) · [lessons](02-audio-streaming/lessons.md) · [takeaways](02-audio-streaming/takeaways.md) · [design](02-audio-streaming/design.md) · [evaluation](02-audio-streaming/evaluation.md) · [optional iOS](02-audio-streaming/ios.md)

## 3. Neural TTS

[notes](03-neural-tts/notes.md) · [resources](03-neural-tts/resources.md) · [lessons](03-neural-tts/lessons.md) · [takeaways](03-neural-tts/takeaways.md) · [design](03-neural-tts/design.md) · [evaluation](03-neural-tts/evaluation.md) · [optional iOS](03-neural-tts/ios.md)

## 4. IPC

[notes](04-ipc/notes.md) · [resources](04-ipc/resources.md) · [lessons](04-ipc/lessons.md) · [takeaways](04-ipc/takeaways.md) · [design](04-ipc/design.md) · [evaluation](04-ipc/evaluation.md) · [optional iOS](04-ipc/ios.md)

## 5. Shared memory

[notes](05-shared-memory/notes.md) · [resources](05-shared-memory/resources.md) · [lessons](05-shared-memory/lessons.md) · [takeaways](05-shared-memory/takeaways.md) · [design](05-shared-memory/design.md) · [evaluation](05-shared-memory/evaluation.md) · [optional iOS](05-shared-memory/ios.md)

## 6. Recovery

[notes](06-recovery/notes.md) · [resources](06-recovery/resources.md) · [lessons](06-recovery/lessons.md) · [takeaways](06-recovery/takeaways.md) · [design](06-recovery/design.md) · [evaluation](06-recovery/evaluation.md) · [optional iOS](06-recovery/ios.md)

## 7. Speech LLM

[notes](07-speech-llm/notes.md) · [resources](07-speech-llm/resources.md) · [lessons](07-speech-llm/lessons.md) · [takeaways](07-speech-llm/takeaways.md) · [design](07-speech-llm/design.md) · [evaluation](07-speech-llm/evaluation.md) · [optional iOS](07-speech-llm/ios.md)

## 8. Benchmarks

[notes](08-benchmarks/notes.md) · [resources](08-benchmarks/resources.md) · [lessons](08-benchmarks/lessons.md) · [takeaways](08-benchmarks/takeaways.md) · [design](08-benchmarks/design.md) · [evaluation](08-benchmarks/evaluation.md) · [optional iOS](08-benchmarks/ios.md)

## 9. Documentation

[notes](09-documentation/notes.md) · [resources](09-documentation/resources.md) · [lessons](09-documentation/lessons.md) · [takeaways](09-documentation/takeaways.md) · [design](09-documentation/design.md) · [evaluation](09-documentation/evaluation.md) · [optional iOS](09-documentation/ios.md)
