# Struct `HrtfState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alSource.h` |
| **Size** | 11552 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALboolean`](../types_typedefs/ALboolean.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALsource`](ALsource.md) |
| `struct_field` | [`anon_struct_10368_2_c0075d6d_for_Hrtf`](anon_struct_10368_2_c0075d6d_for_Hrtf.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Moving | ALboolean | 1 |  |  |
| 0x1 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x4 | Counter | ALuint | 4 |  |  |
| 0x8 | [padding] | byte[8] | 8 |  | merged 8 filler slot(s) |
| 0x10 | History | ALfloat[9][64] | 2304 |  |  |
| 0x910 | Values | ALfloat[9][128][2] | 9216 |  |  |
| 0x2d10 | Offset | ALuint | 4 |  |  |
| 0x2d14 | [padding] | byte[12] | 12 |  | merged 12 filler slot(s) |
