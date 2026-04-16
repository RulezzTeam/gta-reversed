# Struct `CColCacheEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Collision.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SphereCastVsCaches`](../types_funcdefs/SphereCastVsCaches.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | uint8 | 1 |  |  |
| 0x8 | pEnt | CEntity * | 8 |  |  |
| 0x10 | triId | uint16 | 2 |  |  |
| 0x12 | sphId | uint16 | 2 |  |  |
| 0x14 | boxId | uint16 | 2 |  |  |
