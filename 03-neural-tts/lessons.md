# Neural TTS | Lessons

Model inputs can require phonemes, voice vectors and speed. Inspect the actual tensor signatures first.

Separate text processing, inference and playback. A graph may accept token IDs and a voice embedding even when the demonstration API accepts a string. Reproduce the reference preprocessing before tuning the runtime.

## Guided lab

1. Select one checkpoint and one voice. Record artifact URLs, revisions, checksums, licenses, language and required phonemizer data. Confirm the actual graph export and supported operators on each target.

2. Enumerate input and output names, types and dimensions. Save one reference phrase with normalized text, phonemes and token IDs. Compare each stage against the chosen reference implementation.

3. Run a single utterance with networking disabled. Inspect sample count, finite values and peak amplitude before converting to PCM. Use the model's documented sample rate.

## Exercise

Synthesize a fixed phrase offline and verify audible speech.

[Project guide](../README.md)
