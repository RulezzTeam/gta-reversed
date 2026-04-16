# Struct `RpLightChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/balight.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rpLight`](../types_typedefs/rpLight.md) |
| `return_type` | [`_rpLightChunkInfoRead`](../types_funcdefs/rpLightChunkInfoRead.md) |
| `param_type` | [`_rpLightChunkInfoRead`](../types_funcdefs/rpLightChunkInfoRead.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | radius | RwReal | 4 |  |  |
| 0x4 | red | RwReal | 4 |  |  |
| 0x8 | green | RwReal | 4 |  |  |
| 0xc | blue | RwReal | 4 |  |  |
| 0x10 | minusCosAngle | RwReal | 4 |  |  |
| 0x14 | typeAndFlags | RwUInt32 | 4 |  |  |
