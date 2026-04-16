# Struct `AnimBlendUpdateData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimBlendUpdate.cpp` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | includePartial | int32 | 4 |  |  |
| 0x8 | apAnimBlendNodeArrays | CAnimBlendNode *[12] | 96 |  |  |
