# Struct `building_swap_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CBuilding`](CBuilding.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pBuilding | CBuilding * | 8 |  |  |
| 0x8 | NewModelIndex | Int32 | 4 |  |  |
| 0xc | OldModelIndex | Int32 | 4 |  |  |
