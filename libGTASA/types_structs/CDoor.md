# Struct `CDoor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/door.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CDoor::CDoor` |

Related class-like documentation: [`CDoor`](CDoor.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CAutomobile`](CAutomobile.md) |  |
| `composes` | ← | [`CBoat`](CBoat.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessImpact` | `0x31c2b0` | No | [`function doc`](../functions/CDoor_ProcessImpact_0x31c2b0.md) |
| `IsFullyOpen` | `0x31cc40` | No | [`function doc`](../functions/CDoor_IsFullyOpen_0x31cc40.md) |
| `IsClosed` | `0x31dcf0` | No | [`function doc`](../functions/CDoor_IsClosed_0x31dcf0.md) |
| `Process` | `0x3296c0` | No | [`function doc`](../functions/CDoor_Process_0x3296c0.md) |
| `GetAngleOpenRatio` | `0x32bec0` | No | [`function doc`](../functions/CDoor_GetAngleOpenRatio_0x32bec0.md) |
| `Open` | `0x32e460` | No | [`function doc`](../functions/CDoor_Open_0x32e460.md) |
| `Process` | `0x7910fc` | No | [`function doc`](../functions/CDoor_Process_0x7910fc.md) |
| `ProcessImpact` | `0x791578` | No | [`function doc`](../functions/CDoor_ProcessImpact_0x791578.md) |
| `Open` | `0x791770` | No | [`function doc`](../functions/CDoor_Open_0x791770.md) |
| `GetAngleOpenRatio` | `0x7917b8` | No | [`function doc`](../functions/CDoor_GetAngleOpenRatio_0x7917b8.md) |
| `IsClosed` | `0x7917d8` | No | [`function doc`](../functions/CDoor_IsClosed_0x7917d8.md) |
| `IsFullyOpen` | `0x7917ec` | No | [`function doc`](../functions/CDoor_IsFullyOpen_0x7917ec.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAutomobile`](CAutomobile.md) |
| `struct_field` | [`CBoat`](CBoat.md) |
| `param_type` | [`GetAngleOpenRatio`](../types_funcdefs/GetAngleOpenRatio.md) |
| `param_type` | [`IsClosed`](../types_funcdefs/IsClosed.md) |
| `param_type` | [`IsFullyOpen`](../types_funcdefs/IsFullyOpen.md) |
| `param_type` | [`Open`](../types_funcdefs/Open.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessImpact`](../types_funcdefs/ProcessImpact.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_fOpenAngle | float | 4 |  |  |
| 0x4 | m_fClosedAngle | float | 4 |  |  |
| 0x8 | m_nDirn | uint16 | 2 |  |  |
| 0xa | m_nAxis | uint8 | 1 |  |  |
| 0xb | m_nDoorState | uint8 | 1 |  |  |
| 0xc | m_fAngle | float | 4 |  |  |
| 0x10 | m_fPrevAngle | float | 4 |  |  |
| 0x14 | m_fAngVel | float | 4 |  |  |
