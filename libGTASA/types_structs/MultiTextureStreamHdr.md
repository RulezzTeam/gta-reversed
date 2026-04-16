# Struct `_MultiTextureStreamHdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/multiTex.cpp` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`MultiTextureStreamHdr`](../types_typedefs/MultiTextureStreamHdr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | platformID | RwUInt8 | 1 |  |  |
| 0x1 | numTextures | RwUInt8 | 1 |  |  |
| 0x2 | flags | RwUInt8 | 1 |  |  |
| 0x3 | pad | RwUInt8 | 1 |  |  |
