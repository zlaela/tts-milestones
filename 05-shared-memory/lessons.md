# Shared memory | Lessons

Shared bytes alone do not signal that a producer has finished writing.

Use four slots of 480 mono frames for a first experiment. At 24 kHz that holds 80 ms of audio and 3,840 bytes of PCM excluding metadata. A slot index repeats, so it cannot identify a unique block.

## Guided lab

1. Map one region into both processes. Exchange a descriptor using Android SharedMemory or Linux SCM_RIGHTS. Never send a raw pointer.

2. Start with one producer and one consumer. Publish a slot only after its payload is complete. Include sequence, slot, valid byte length and session ID in the notification.

3. Acknowledge after consumption. Track credits so the fifth write waits if no slots are free. Allow cancellation to wake a blocked producer. Keep mappings alive until all users stop.

## Exercise

Force wraparound and compare PCM with the source.

[Project guide](../README.md)
