# Struct `CTaskComplexCarDriveMissionKillPed`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexCarDriveMissionKillPed::CTaskComplexCarDriveMissionKillPed` |
| **Vtable address** | `0x92ecd8` |

Related class-like documentation: [`CTaskComplexCarDriveMissionKillPed`](CTaskComplexCarDriveMissionKillPed.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplexCarDriveMission`](CTaskComplexCarDriveMission.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x31d760` | No | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_CreateTask_0x31d760.md) |
| `~CTaskComplexCarDriveMissionKillPed` | `0x55a7f8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_dtor_CTaskComplexCarDriveMissionKillPed_0x55a7f8.md) |
| `Clone` | `0x55a81c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_Clone_0x55a81c.md) |
| `GetTaskType` | `0x55a874` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_GetTaskType_0x55a874.md) |
| `Serialize` | `0x55a87c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_Serialize_0x55a87c.md) |
| `CreateTask` | `0x68831c` | No | [`function doc`](../functions/CTaskComplexCarDriveMissionKillPed_CreateTask_0x68831c.md) |
| `0x0` | `0x0` | Yes | — |
| `~CTaskComplexCarDriveMission` | `0x7087d8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_dtor_CTaskComplexCarDriveMission_0x7087d8.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x7067a4` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateNextSubTask_0x7067a4.md) |
| `CreateFirstSubTask` | `0x706d10` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateFirstSubTask_0x706d10.md) |
| `ControlSubTask` | `0x706f84` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_ControlSubTask_0x706f84.md) |
| `SetUpCar` | `0x707418` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_SetUpCar_0x707418.md) |
| `CreateSubTaskCannotGetInCar` | `0x7070b0` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateSubTaskCannotGetInCar_0x7070b0.md) |
| `Drive` | `0x7070b8` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Drive_0x7070b8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplexCarDriveMission`](CTaskComplexCarDriveMission.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexCarDriveMissionKillPed`](../types_funcdefs/dtor_CTaskComplexCarDriveMissionKillPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | 72 |  |  |

## References: `CTaskComplexCarDriveMissionKillPed`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d0a0` | — | — | DATA | Yes |
