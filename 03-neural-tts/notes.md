# Neural TTS | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Correct tensor shapes but garbled words|Compare vocabulary mapping, punctuation, language and phoneme boundaries with the reference.|
|Distorted output|Check output type and scale. For normalized floats reject nonfinite values and clamp before PCM16 conversion.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

For a graph with shape [1,T], T may vary with token count. Record actual types and dimensions from the export. A decoder may be fused into the graph. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
