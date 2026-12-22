# Audio streaming | Lessons

A direct buffer exposes native memory. Its capacity in bytes differs from its sample count for PCM16.

A frame contains one sample per channel. At 24 kHz mono PCM16, 20 ms contains 480 frames or 960 bytes. Transport chunks can be smaller than the playback device buffer.

## Guided lab

1. Allocate a direct ByteBuffer in JVM code. Set the agreed byte order explicitly before creating a ShortBuffer view. Pass a sliced region if the native writer should start at an offset.

2. Render using a running frame index. For 24,000 frames in blocks of 512 expect 46 full blocks and a tail of 448. Write only valid bytes and handle short playback writes.

3. Capture the concatenated output before playback. Compare it with the first milestone using the WAV checker. Then route the same bytes to Android AudioTrack or a desktop SourceDataLine on a worker thread.

## Exercise

Compare concatenated chunks with the original sine wave.

[Project guide](../README.md)
