# Optional iOS lab | 04-ipc

[Apple setup](../ios-prerequisites.md) · [Core lesson](lessons.md) · [Platform comparison](../platform-comparison.md)

## Experiment

Implement the same request identifiers and event protocol using a serialized in-process worker. Compare its failure boundary with Binder. Document sandbox constraints and avoid depending on app extensions as general workers.

## Acceptance check

Log UI and worker process IDs and scheduling contexts. Verify the UI remains responsive during a slow fake request.

## Evidence

Record target triple, SDK, build configuration, command, observation and remaining limitation. Skip this lab without affecting Android or Linux completion.
