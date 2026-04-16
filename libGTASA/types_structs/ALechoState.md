# Struct `ALechoState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcEcho.c` |
| **Size** | 144 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectState`](ALeffectState.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`FILTER`](FILTER.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | state | ALeffectState | 32 |  |  |
| 0x20 | SampleBuffer | ALfloat * | 8 |  |  |
| 0x28 | BufferLength | ALuint | 4 |  |  |
| 0x2c | Tap | anon_struct_4_1_a7caa8a3[2] | 8 |  |  |
| 0x34 | Offset | ALuint | 4 |  |  |
| 0x38 | Gain | ALfloat[2][9] | 72 |  |  |
| 0x80 | FeedGain | ALfloat | 4 |  |  |
| 0x84 | iirFilter | FILTER | 4 |  |  |
| 0x88 | history | ALfloat[2] | 8 |  |  |
