# Struct `RpTriStripData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bameshop.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RpTriStripMeshStripCallBack`](../types_typedefs/RpTriStripMeshStripCallBack.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpTriStripMeshCreateOutput`](../types_funcdefs/rpTriStripMeshCreateOutput.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ignoreWinding | RwBool | 4 |  |  |
| 0x8 | stripCB | RpTriStripMeshStripCallBack | 8 |  |  |
| 0x10 | data | void * | 8 |  |  |
