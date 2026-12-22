# JNI fundamentals | Lessons

Trace a Kotlin call through the JVM method descriptor to C++. A JNI environment belongs to the calling thread.

Reuse the [Module 0 library](../00-essential-cpp/capstone/README.md). Link the speech target into tone and call speech_create, speech_read and speech_destroy from the JNI adapter. Keep a scope guard for cleanup on error.

Start on Linux with a JVM test. Put the external declaration in JVM-facing code and the oscillator in a plain C++ function. Keep JNI headers out of the oscillator so the same function can be tested without a VM.

## Guided lab

1. Declare an instance method in class Tone with external fun generate(hz: Int, rate: Int, frames: Int): ShortArray. Compile and inspect the class using javap -s -p with its fully qualified name and compiled classes on the classpath.

2. Build a SHARED CMake target called tone and load it using System.loadLibrary("tone"). Register generate with descriptor (III)[S in JNI_OnLoad. The native parameters are JNIEnv*, jobject and three jint values. Return jshortArray.

3. Verify round(12000 × sin(2π × hz × i / rate)) for indices starting at zero using floating point division. Copy with SetShortArrayRegion. Export the returned samples as little-endian PCM16 WAV and run the checker in the project guide.

## Exercise

Generate 440 Hz for one second at 24000 Hz and verify 24000 samples and approximately 440 rising crossings.

[Project guide](../README.md)
