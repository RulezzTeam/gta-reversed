# Struct `anon_struct_40_6_2792c7a6_for_Mod`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c/ALverbState` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`DelayLine`](DelayLine.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALverbState`](ALverbState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Delay | DelayLine | 16 |  |  |
| 0x10 | Index | ALuint | 4 |  |  |
| 0x14 | Range | ALuint | 4 |  |  |
| 0x18 | Depth | ALfloat | 4 |  |  |
| 0x1c | Coeff | ALfloat | 4 |  |  |
| 0x20 | Filter | ALfloat | 4 |  |  |
