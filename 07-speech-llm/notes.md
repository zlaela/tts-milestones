# Speech LLM | Notes

## Troubleshooting

| Symptom | First check |
|---|---|
|Tokens appear but no audio emerges|Check special token filtering, codec ID ranges and the minimum decodable unit.|
|Second request contains earlier content|Verify prompt history, codec buffers and attention cache are reset between requests.|

For each attempt, capture the target, build revision, input, expected behavior, observed behavior and one change to try next.

## Trace checkpoint

This depicts full decoding. Exclude stop markers from codec input. Only enable incremental synthesis if the selected decoder supports it. Record one observed trace beside the [design diagrams](design.md).

## Environment and versions

## Commands and observations

## Open questions

[Project guide](../README.md)
