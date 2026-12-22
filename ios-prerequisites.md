# Optional Apple setup

Use macOS with a compatible Xcode, an installed iOS SDK and a simulator runtime. For device tests configure signing and a development device. Keep Apple-specific Gradle tasks out of the required Linux workflow.

```sh
xcodebuild -version
xcodebuild -showsdks
xcrun --sdk iphoneos --show-sdk-path
xcrun --sdk iphonesimulator --show-sdk-path
xcrun simctl list devices available
```

Use iosArm64 for a physical device and iosSimulatorArm64 for an Apple silicon simulator. Verify support before adding an Intel simulator. Compile the native archive independently per SDK. Use a library-only target for Apple builds. Link the matching C++ runtime, expose speech.h through cinterop and test the probe contract before adding audio.

## References

- [Kotlin Multiplatform environment](https://kotlinlang.org/docs/multiplatform/quickstart.html)
- [C library definition files](https://kotlinlang.org/docs/native-definition-file.html)
- [AVAudioEngine](https://developer.apple.com/documentation/avfaudio/avaudioengine)
- [Apple binary framework packaging](https://developer.apple.com/documentation/xcode/creating-a-multi-platform-binary-framework-bundle)
- [ONNX Runtime mobile](https://onnxruntime.ai/docs/tutorials/mobile/)

Keep Kotlin-managed objects reachable while in use. ARC manages Objective-C object references. C++ resources still require deterministic release. Schedule destruction only after native calls and audio callbacks have finished.
