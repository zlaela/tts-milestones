# JNI fundamentals | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Library fails to load|Check the JVM library path and host architecture. On Android inspect the APK for lib/<abi>/libtone.so.|
|Registration fails|Compare the compiled descriptor and binary class name. A Kotlin object method and a static method can require different receiver handling.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

Only detach threads attached by the bridge. Never share JNIEnv between threads. The first JNI lab needs no native callbacks. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
