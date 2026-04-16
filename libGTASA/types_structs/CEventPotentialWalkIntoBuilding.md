# Struct `CEventPotentialWalkIntoBuilding`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventPotentialWalkIntoBuilding::CEventPotentialWalkIntoBuilding` |

Related class-like documentation: [`CEventPotentialWalkIntoBuilding`](CEventPotentialWalkIntoBuilding.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventBuildingCollision`](CEventBuildingCollision.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AffectsPed` | `0x54a51c` | No | [`function doc`](../functions/CEventPotentialWalkIntoBuilding_AffectsPed_0x54a51c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventBuildingCollision`](CEventBuildingCollision.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AffectsPed`](../types_funcdefs/AffectsPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventBuildingCollision | CEventBuildingCollision | 56 |  |  |
