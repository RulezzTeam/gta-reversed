# Struct `DelayLine`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcReverb.c` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALverbState`](ALverbState.md) |
| `struct_field` | [`anon_struct_40_6_2792c7a6_for_Mod`](anon_struct_40_6_2792c7a6_for_Mod.md) |
| `struct_field` | [`anon_struct_80_11_08b9d2b3_for_Echo`](anon_struct_80_11_08b9d2b3_for_Echo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Mask | ALuint | 4 |  |  |
| 0x8 | Line | ALfloat * | 8 |  |  |
