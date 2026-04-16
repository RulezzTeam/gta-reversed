# Struct `_nativeTextureWriteInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babintex.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`unionStreamSize`](../types_typedefs/unionStreamSize.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`nativeTextureWriteInfo`](../types_typedefs/nativeTextureWriteInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | u | unionStreamSize | 8 |  |  |
| 0x8 | allOK | RwBool | 4 |  |  |
