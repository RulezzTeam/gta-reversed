# Struct `_RtCharsetBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/chrprint.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RtCharset`](../types_typedefs/RtCharset.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwIm2DVertex`](../types_typedefs/RwIm2DVertex.md) |
| `struct_field` | [`RwImVertexIndex`](../types_typedefs/RwImVertexIndex.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`RtCharsetBuffer`](../types_typedefs/RtCharsetBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | initialised | RwBool | 4 |  |  |
| 0x8 | charSet | RtCharset * | 8 |  |  |
| 0x10 | numChars | RwUInt32 | 4 |  |  |
| 0x18 | vertices | RwIm2DVertex * | 8 |  |  |
| 0x20 | indices | RwImVertexIndex * | 8 |  |  |
