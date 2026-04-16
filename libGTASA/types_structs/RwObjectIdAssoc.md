# Struct `RwObjectIdAssoc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ClumpModelInfo.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`RwObject`](RwObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | id | int32 | 4 |  |  |
| 0x8 | pObject | RwObject * | 8 |  |  |
