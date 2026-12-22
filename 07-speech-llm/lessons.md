# Speech LLM | Lessons

Autoregressive generation produces tokens sequentially. The codec determines when tokens can become playable audio.

Treat OuteTTS as a candidate. A runtime that loads weights may still lack the tokenizer, prompt format, sampling rules or speech decoder required to reproduce the reference output.

## Guided lab

1. Build a compatibility table for each target covering checkpoint revision, format, runtime, tokenizer, codec, voice data, license and peak memory. Mark unknowns explicitly.

2. Reproduce one documented reference example offline first. Save the prompt token count, generated token count, stop condition and decoded frame count.

3. Port one stage at a time. Compare tokenizer output exactly for a fixed prompt, then test the decoder with a saved valid token sequence before combining generation and decoding.

## Exercise

Record the exact compatible versions and generate intelligible speech offline.

[Project guide](../README.md)
