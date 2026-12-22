# Setup by milestone

Start on Linux. The C++20 baseline applies to the exercises. Confirm compiler and standard-library support on each target. The supplied CMake project declares 3.20 as its minimum.

```sh
g++ --version
gcc --version
cmake --version
python3 --version
cd 00-essential-cpp/capstone
g++ -std=c++20 -Wall -Wextra -pedantic probe.cpp -o probe
./probe
gcc -std=c11 -Wall -Wextra -pedantic -c contract.c -o contract.o
```

Expect 480 frames, 960 bytes and second sample 1379. The C compile step deliberately stops before linking. Continue with the [capstone build](00-essential-cpp/capstone/README.md).

## Before JNI

Install a JDK with javap and JNI headers. Choose compatible Kotlin Multiplatform, Compose, Gradle, Android Gradle plugin and JDK versions using the [Kotlin compatibility guide](https://kotlinlang.org/docs/multiplatform/multiplatform-compatibility-guide.html). Record the wrapper and selected versions. Verify java -version and javap -version. For Android install SDK, NDK and CMake following [Android native setup](https://developer.android.com/studio/projects/install-ndk). Match the device ABI.

## Before inference

Stage model assets, licenses and runtime libraries on each target. Record checksums, operator support, preprocessing and local paths. Test offline after staging. The [Apple track](ios-prerequisites.md) is optional throughout.
