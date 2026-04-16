# Struct `StealableInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/InteriorManager.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pEntity | CEntity * | 8 |  |  |
| 0x8 | modelIndex | int32 | 4 |  |  |
| 0xc | interiorId | int32 | 4 |  |  |
| 0x10 | pos | CVector | 12 |  |  |
| 0x1c | isStolen | bool8 | 1 |  |  |
