# IPC | Lessons

Unix stream sockets can split a message across reads. Binder provides transaction boundaries.

Treat IPC as a protocol between independently failing processes. Start with the deterministic tone to remove model load time from the experiment.

## Guided lab

1. On Android bind an unexported service in a private :inference process. Move inference off Binder threads. On Linux place a Unix socket inside a user-only directory.

2. Sketch Start, Accepted, Audio, Cancel, End and Error messages. Include protocol version and request ID. Send format before PCM and sequence numbers starting at zero.

3. For a Linux stream prototype prefix each payload with a four-byte unsigned big-endian length. Limit lengths before allocation. Read until complete or report premature EOF. Keep Android transactions small.

## Exercise

Verify separate process IDs and correlate two requests with their replies.

[Project guide](../README.md)
