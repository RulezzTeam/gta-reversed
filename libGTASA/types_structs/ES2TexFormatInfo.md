# Struct `ES2TexFormatInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Texture.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQTextureFormat`](../types_enums/RQTextureFormat.md) |
| `struct_field` | [`GLenum`](../types_typedefs/GLenum.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sanityCheck | RQTextureFormat | 4 |  |  |
| 0x4 | isCompressed | bool | 1 |  |  |
| 0x8 | format | GLenum | 4 |  |  |
| 0xc | type | GLenum | 4 |  |  |
