# Struct `RpTriStripTunnelData`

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
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RpTriStripCostCallBack`](../types_typedefs/RpTriStripCostCallBack.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | quality | RwReal | 4 |  |  |
| 0x4 | lengthLimit | RwUInt32 | 4 |  |  |
| 0x8 | costCB | RpTriStripCostCallBack | 8 |  |  |
| 0x10 | data | void * | 8 |  |  |
