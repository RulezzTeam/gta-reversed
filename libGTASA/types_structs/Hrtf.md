# Struct `Hrtf`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/hrtf.c` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`ALubyte`](../types_typedefs/ALubyte.md) |
| `struct_field` | [`ALushort`](../types_typedefs/ALushort.md) |
| `struct_field` | [`ALshort`](../types_typedefs/ALshort.md) |
| `struct_field` | [`Hrtf`](Hrtf.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCdevice_struct`](ALCdevice_struct.md) |
| `struct_field` | [`Hrtf`](Hrtf.md) |
| `return_type` | [`GetHrtf`](../types_funcdefs/GetHrtf.md) |
| `param_type` | [`GetHrtfIrSize`](../types_funcdefs/GetHrtfIrSize.md) |
| `param_type` | [`GetLerpedHrtfCoeffs`](../types_funcdefs/GetLerpedHrtfCoeffs.md) |
| `param_type` | [`GetMovingHrtfCoeffs`](../types_funcdefs/GetMovingHrtfCoeffs.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sampleRate | ALuint | 4 |  |  |
| 0x4 | irSize | ALuint | 4 |  |  |
| 0x8 | evCount | ALubyte | 1 |  |  |
| 0x10 | azCount | ALubyte * | 8 |  |  |
| 0x18 | evOffset | ALushort * | 8 |  |  |
| 0x20 | coeffs | ALshort * | 8 |  |  |
| 0x28 | delays | ALubyte * | 8 |  |  |
| 0x30 | next | Hrtf * | 8 |  |  |
