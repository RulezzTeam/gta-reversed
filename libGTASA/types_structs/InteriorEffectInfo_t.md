# Struct `InteriorEffectInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/InteriorManager.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddSameGroupEffectInfos`](../types_funcdefs/AddSameGroupEffectInfos.md) |
| `param_type` | [`GetVisibleEffects`](../types_funcdefs/GetVisibleEffects.md) |
| `param_type` | [`PruneVisibleEffects`](../types_funcdefs/PruneVisibleEffects.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pEntity | CEntity * | 8 |  |  |
| 0x8 | numEffects | int32 | 4 |  |  |
| 0x10 | pEffects | C2dEffect *[8] | 64 |  |  |
| 0x50 | effectIds | int32[8] | 32 |  |  |
| 0x70 | distSq | float | 4 |  |  |
| 0x74 | culled | bool8 | 1 |  |  |
