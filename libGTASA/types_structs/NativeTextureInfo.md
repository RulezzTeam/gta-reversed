# Struct `NativeTextureInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bastdogl.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`CreateTextureData`](../types_funcdefs/CreateTextureData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numLevels | RwUInt8 | 1 |  |  |
| 0x1 | cube | RwUInt8 | 1 |  |  |
| 0x2 | alpha | RwUInt8 | 1 |  |  |
| 0x4 | width | RwUInt16 | 2 |  |  |
| 0x6 | height | RwUInt16 | 2 |  |  |
| 0x8 | format | RwUInt32 | 4 |  |  |
| 0xc | allPixelSize | RwUInt32 | 4 |  |  |
| 0x10 | allPixelData | RwUInt8 * | 8 |  |  |
