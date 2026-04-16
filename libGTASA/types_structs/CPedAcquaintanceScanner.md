# Struct `CPedAcquaintanceScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedAcquaintanceScanner::CPedAcquaintanceScanner` |

Related class-like documentation: [`CPedAcquaintanceScanner`](CPedAcquaintanceScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CEventScanner`](CEventScanner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FindClosestAcquaintance` | `0x31e9c0` | No | [`function doc`](../functions/CPedAcquaintanceScanner_FindClosestAcquaintance_0x31e9c0.md) |
| `ScanForPedAcquaintanceEvents` | `0x6b7de0` | No | [`function doc`](../functions/CPedAcquaintanceScanner_ScanForPedAcquaintanceEvents_0x6b7de0.md) |
| `IsScanPermitted` | `0x6b7ee0` | No | [`function doc`](../functions/CPedAcquaintanceScanner_IsScanPermitted_0x6b7ee0.md) |
| `FindClosestAcquaintance` | `0x6b7fd8` | No | [`function doc`](../functions/CPedAcquaintanceScanner_FindClosestAcquaintance_0x6b7fd8.md) |
| `CanJoinLARiot` | `0x6b840c` | No | [`function doc`](../functions/CPedAcquaintanceScanner_CanJoinLARiot_0x6b840c.md) |
| `ScanAcquaintanceTypes` | `0x6b8630` | No | [`function doc`](../functions/CPedAcquaintanceScanner_ScanAcquaintanceTypes_0x6b8630.md) |
| `AddAcquaintanceEvent` | `0x6b88f8` | No | [`function doc`](../functions/CPedAcquaintanceScanner_AddAcquaintanceEvent_0x6b88f8.md) |
| `SetTimer` | `0x6b8c30` | No | [`function doc`](../functions/CPedAcquaintanceScanner_SetTimer_0x6b8c30.md) |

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
| `param_type` | [`AddAcquaintanceEvent`](../types_funcdefs/AddAcquaintanceEvent.md) |
| `param_type` | [`FindClosestAcquaintance`](../types_funcdefs/FindClosestAcquaintance.md) |
| `param_type` | [`IsScanPermitted`](../types_funcdefs/IsScanPermitted.md) |
| `param_type` | [`ScanAcquaintanceTypes`](../types_funcdefs/ScanAcquaintanceTypes.md) |
| `param_type` | [`ScanForPedAcquaintanceEvents`](../types_funcdefs/ScanForPedAcquaintanceEvents.md) |
| `param_type` | [`SetTimer`](../types_funcdefs/SetTimer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_timer | CTaskTimer | 12 |  |  |
| 0xc | m_bActivatedEverywhere | bool | 1 |  |  |
| 0xd | m_bActivatedInVehicle | bool | 1 |  |  |
| 0xe | m_bActivatedDuringScriptCommands | bool | 1 |  |  |
