# Struct `FxEntitySystem_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fx.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ListItem_c`](ListItem_c.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ListItem_c | ListItem_c | 16 |  |  |
| 0x10 | pFxSys | FxSystem_c * | 8 |  |  |
| 0x18 | pEntity | CEntity * | 8 |  |  |
