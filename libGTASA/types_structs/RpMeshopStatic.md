# Struct `RpMeshopStatic`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpMeshHeader`](RpMeshHeader.md) |
| `struct_field` | [`RpTriStripMeshCallBack`](../types_typedefs/RpTriStripMeshCallBack.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nullMeshHeader | RpMeshHeader | 24 |  |  |
| 0x18 | meshTristripMethod | RpTriStripMeshCallBack | 8 |  |  |
| 0x20 | data | void * | 8 |  |  |
