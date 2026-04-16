# Struct `osl_data`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/opensl.c` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SLObjectItf`](../types_typedefs/SLObjectItf.md) |
| `struct_field` | [`SLEngineItf`](../types_typedefs/SLEngineItf.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | engineObject | SLObjectItf | 8 |  |  |
| 0x8 | engine | SLEngineItf | 8 |  |  |
| 0x10 | outputMix | SLObjectItf | 8 |  |  |
| 0x18 | bufferQueueObject | SLObjectItf | 8 |  |  |
| 0x20 | buffer | void * | 8 |  |  |
| 0x28 | bufferSize | ALuint | 4 |  |  |
| 0x2c | frameSize | ALuint | 4 |  |  |
