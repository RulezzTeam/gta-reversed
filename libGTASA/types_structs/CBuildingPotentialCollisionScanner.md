# Struct `CBuildingPotentialCollisionScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBuildingPotentialCollisionScanner::CBuildingPotentialCollisionScanner` |

Related class-like documentation: [`CBuildingPotentialCollisionScanner`](CBuildingPotentialCollisionScanner.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ScanForBuildingPotentialCollisionEvents` | `0x6b7a88` | No | [`function doc`](../functions/CBuildingPotentialCollisionScanner_ScanForBuildingPotentialCollisionEvents_0x6b7a88.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ScanForBuildingPotentialCollisionEvents`](../types_funcdefs/ScanForBuildingPotentialCollisionEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_timer | CTaskTimer | 12 |  |  |
