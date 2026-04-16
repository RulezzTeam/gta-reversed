# Struct `CAnimBlock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AnimManager.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`char16`](../types_typedefs/char16.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAnimBlendAssocGroup`](CAnimBlendAssocGroup.md) |
| `struct_field` | [`CTaskComplexSunbathe`](CTaskComplexSunbathe.md) |
| `struct_field` | [`CTaskSimpleHoldEntity`](CTaskSimpleHoldEntity.md) |
| `param_type` | [`CTaskSimpleHoldEntity.conflict1`](../types_funcdefs/CTaskSimpleHoldEntity.conflict1.md) |
| `param_type` | [`CTaskSimplePickUpEntity.conflict1`](../types_funcdefs/CTaskSimplePickUpEntity.conflict1.md) |
| `param_type` | [`CTaskSimplePutDownEntity.conflict1`](../types_funcdefs/CTaskSimplePutDownEntity.conflict1.md) |
| `param_type` | [`GetAnimation`](../types_funcdefs/GetAnimation.md) |
| `param_type` | [`GetAnimation.conflict`](../types_funcdefs/GetAnimation.conflict.md) |
| `return_type` | [`GetAnimationBlock`](../types_funcdefs/GetAnimationBlock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_name | char[16] | 16 |  |  |
| 0x10 | m_loaded | bool | 1 |  |  |
| 0x12 | m_numRefs | int16 | 2 |  |  |
| 0x14 | m_animIndex | int32 | 4 |  |  |
| 0x18 | m_numAnims | int32 | 4 |  |  |
| 0x1c | m_firstAssocGroup | AssocGroupId | 4 |  |  |
