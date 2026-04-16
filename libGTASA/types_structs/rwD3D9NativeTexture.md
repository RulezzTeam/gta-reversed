# Struct `_rwD3D9NativeTexture`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/texcreate.cpp` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | RwInt32 | 4 |  |  |
| 0x4 | filterAndAddress | RwInt32 | 4 |  |  |
| 0x8 | name | RwChar[32] | 32 |  |  |
| 0x28 | mask | RwChar[32] | 32 |  |  |
