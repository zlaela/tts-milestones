# Recovery | Lessons

A worker can die while the client still has queued audio.

Cancellation is a race between worker progress, queued callbacks and playback. Track when the client stops accepting audio separately from when native work actually stops.

## Guided lab

1. Draw Idle, Running, Cancelling and terminal states. Assign a new generation to every service connection. Tag queued audio with generation and request ID.

2. Add a deterministic test barrier just before audio delivery. Cancel while paused, release the barrier and assert the late block is rejected.

3. Simulate worker loss in a test build during loading, playback and blocked writes. Invalidate the old generation, stop playback, release mappings safely and reconnect with a bounded retry policy.

## Exercise

Cancel mid-stream and check that stale chunks are discarded.

[Project guide](../README.md)
