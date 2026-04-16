# Struct `InteriorInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Interior.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventInteriorUseInfo`](CEventInteriorUseInfo.md) |
| `struct_field` | [`CTaskInteriorBeInHouse`](CTaskInteriorBeInHouse.md) |
| `struct_field` | [`CTaskInteriorBeInOffice`](CTaskInteriorBeInOffice.md) |
| `struct_field` | [`CTaskInteriorBeInShop`](CTaskInteriorBeInShop.md) |
| `struct_field` | [`CTaskInteriorGoToInfo`](CTaskInteriorGoToInfo.md) |
| `struct_field` | [`CTaskInteriorLieInBed`](CTaskInteriorLieInBed.md) |
| `struct_field` | [`CTaskInteriorShopKeeper`](CTaskInteriorShopKeeper.md) |
| `struct_field` | [`CTaskInteriorSitAtDesk`](CTaskInteriorSitAtDesk.md) |
| `struct_field` | [`CTaskInteriorSitInChair`](CTaskInteriorSitInChair.md) |
| `struct_field` | [`CTaskInteriorUseInfo`](CTaskInteriorUseInfo.md) |
| `param_type` | [`CTaskInteriorGoToInfo`](CTaskInteriorGoToInfo.md) |
| `param_type` | [`CTaskInteriorLieInBed`](CTaskInteriorLieInBed.md) |
| `param_type` | [`CTaskInteriorSitAtDesk`](CTaskInteriorSitAtDesk.md) |
| `param_type` | [`CTaskInteriorSitInChair`](CTaskInteriorSitInChair.md) |
| `param_type` | [`CTaskInteriorUseInfo`](CTaskInteriorUseInfo.md) |
| `param_type` | [`FindClosestInteriorInfo`](../types_funcdefs/FindClosestInteriorInfo.md) |
| `param_type` | [`FindInteriorInfo`](../types_funcdefs/FindInteriorInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | int8 | 1 |  |  |
| 0x1 | beingUsed | bool8 | 1 |  |  |
| 0x4 | pos | RwV3d | 12 |  |  |
| 0x10 | dir | RwV3d | 12 |  |  |
| 0x20 | pNoCollisionEntity | CEntity * | 8 |  |  |
