# Struct `_imageReadData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baimage.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwImageCallBackRead`](../types_typedefs/RwImageCallBackRead.md) |
| `struct_field` | [`RwImage`](RwImage.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`imageReadData`](../types_typedefs/imageReadData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | readImage | RwImageCallBackRead | 8 |  |  |
| 0x8 | image | RwImage * | 8 |  |  |
