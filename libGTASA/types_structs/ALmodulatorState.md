# Struct `ALmodulatorState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcModulator.c` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALeffectState`](ALeffectState.md) |
| `struct_field` | [`anon_enum_32`](../types_enums/anon_enum_32.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`FILTER`](FILTER.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | state | ALeffectState | 32 |  |  |
| 0x20 | Waveform | anon_enum_32 | 4 |  |  |
| 0x24 | index | ALuint | 4 |  |  |
| 0x28 | step | ALuint | 4 |  |  |
| 0x2c | Gain | ALfloat[9] | 36 |  |  |
| 0x50 | iirFilter | FILTER | 4 |  |  |
| 0x54 | history | ALfloat[1] | 4 |  |  |
