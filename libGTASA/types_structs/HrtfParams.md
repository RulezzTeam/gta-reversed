# Struct `HrtfParams`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 10352 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`anon_struct_10368_2_c0075d6d_for_Hrtf`](anon_struct_10368_2_c0075d6d_for_Hrtf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Gain | ALfloat | 4 |  |  |
| 0x4 | Dir | ALfloat[3] | 12 |  |  |
| 0x10 | Coeffs | ALfloat[9][128][2] | 9216 |  |  |
| 0x2410 | CoeffStep | ALfloat[128][2] | 1024 |  |  |
| 0x2810 | Delay | ALuint[9][2] | 72 |  |  |
| 0x2858 | DelayStep | ALint[2] | 8 |  |  |
| 0x2860 | IrSize | ALuint | 4 |  |  |
| 0x2864 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
