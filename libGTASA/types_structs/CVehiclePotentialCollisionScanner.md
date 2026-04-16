# Struct `CVehiclePotentialCollisionScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CVehiclePotentialCollisionScanner::CVehiclePotentialCollisionScanner` |

Related class-like documentation: [`CVehiclePotentialCollisionScanner`](CVehiclePotentialCollisionScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CEventScanner`](CEventScanner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ScanForVehiclePotentialCollisionEvents` | `0x6b77e0` | No | [`function doc`](../functions/CVehiclePotentialCollisionScanner_ScanForVehiclePotentialCollisionEvents_0x6b77e0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventScanner`](CEventScanner.md) |
| `param_type` | [`ScanForVehiclePotentialCollisionEvents`](../types_funcdefs/ScanForVehiclePotentialCollisionEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_timer | CTaskTimer | 12 |  |  |
