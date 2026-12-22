# Platform comparison

| Concern | Android | Linux desktop | Optional iOS |
|---|---|---|---|
| UI | Compose Multiplatform | Compose Multiplatform | Compose Multiplatform |
| Execution | Android Runtime | JVM | Kotlin/Native |
| Adapter | Handwritten JNI | Handwritten JNI | Generated cinterop |
| Native build | CMake and NDK | CMake and host compiler | CMake and Xcode SDKs |
| Inference | Private service process | Worker process | In-process background worker |
| Messaging | Binder and AIDL | Unix stream socket | Serialized local queue |
| Audio | AudioTrack | Java Sound | AVAudioEngine |
| Recovery | Rebind | Relaunch worker | Recover from interruptions, relaunch after crash |
| Profiling | Android Studio | Process metrics | Instruments |

All three share the C++ core and C header. Confirm backend availability separately per target. Score iOS independently. A passing simulator run cannot establish device performance.
