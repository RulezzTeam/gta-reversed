# Struct `CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskCar.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexCarDrive::CTaskComplexCarDrive` |
| **Vtable address** | `0x936678` |

Related class-like documentation: [`CTaskComplexCarDrive`](CTaskComplexCarDrive.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | ← | [`CTaskComplexDriveToPoint`](CTaskComplexDriveToPoint.md) |  |
| `composes` | ← | [`CTaskComplexCarDriveMission`](CTaskComplexCarDriveMission.md) |  |
| `composes` | ← | [`CTaskComplexCarDriveWander`](CTaskComplexCarDriveWander.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTaskComplexCarDrive` | `0x32b310` | No | [`function doc`](../functions/CTaskComplexCarDrive_CTaskComplexCarDrive_0x32b310.md) |
| `CreateTask` | `0x32c700` | No | [`function doc`](../functions/CTaskComplexCarDrive_CreateTask_0x32c700.md) |
| `CTaskComplexCarDrive` | `0x330810` | No | [`function doc`](../functions/CTaskComplexCarDrive_CTaskComplexCarDrive_0x330810.md) |
| `CreateTask` | `0x6880a0` | No | [`function doc`](../functions/CTaskComplexCarDrive_CreateTask_0x6880a0.md) |
| `CTaskComplexCarDrive` | `0x7065cc` | No | [`function doc`](../functions/CTaskComplexCarDrive_CTaskComplexCarDrive_0x7065cc.md) |
| `CTaskComplexCarDrive` | `0x706654` | No | [`function doc`](../functions/CTaskComplexCarDrive_CTaskComplexCarDrive_0x706654.md) |
| `~CTaskComplexCarDrive` | `0x7066bc` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x7066bc.md) |
| `~CTaskComplexCarDrive` | `0x70672c` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_dtor_CTaskComplexCarDrive_0x70672c.md) |
| `CreateNextSubTask` | `0x7067a4` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateNextSubTask_0x7067a4.md) |
| `CreateSubTask` | `0x706aa0` | No | [`function doc`](../functions/CTaskComplexCarDrive_CreateSubTask_0x706aa0.md) |
| `CreateFirstSubTask` | `0x706d10` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateFirstSubTask_0x706d10.md) |
| `ControlSubTask` | `0x706f84` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_ControlSubTask_0x706f84.md) |
| `CreateSubTaskCannotGetInCar` | `0x7070b0` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_CreateSubTaskCannotGetInCar_0x7070b0.md) |
| `Drive` | `0x7070b8` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Drive_0x7070b8.md) |
| `SetUpCar` | `0x7070c0` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_SetUpCar_0x7070c0.md) |
| `Clone` | `0x70bb98` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Clone_0x70bb98.md) |
| `GetTaskType` | `0x70bc20` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_GetTaskType_0x70bc20.md) |
| `Serialize` | `0x70bc28` | Yes | [`function doc`](../functions/CTaskComplexCarDrive_Serialize_0x70bc28.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexCarDriveWander` | `0x707170` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_dtor_CTaskComplexCarDriveWander_0x707170.md) |
| `Clone` | `0x70bdc8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_Clone_0x70bdc8.md) |
| `GetTaskType` | `0x70be58` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_GetTaskType_0x70be58.md) |
| `Serialize` | `0x70be60` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_Serialize_0x70be60.md) |
| `SetUpCar` | `0x7071e8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_SetUpCar_0x7071e8.md) |
| `CreateSubTaskCannotGetInCar` | `0x7072b4` | Yes | [`function doc`](../functions/CTaskComplexCarDriveWander_CreateSubTaskCannotGetInCar_0x7072b4.md) |
| `~CTaskComplexCarDriveMission` | `0x7087d8` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_dtor_CTaskComplexCarDriveMission_0x7087d8.md) |
| `~CTaskComplexCarDriveMission` | `0x707380` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_dtor_CTaskComplexCarDriveMission_0x707380.md) |
| `Clone` | `0x70bf9c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_Clone_0x70bf9c.md) |
| `GetTaskType` | `0x70c054` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_GetTaskType_0x70c054.md) |
| `Serialize` | `0x70c05c` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_Serialize_0x70c05c.md) |
| `SetUpCar` | `0x707418` | Yes | [`function doc`](../functions/CTaskComplexCarDriveMission_SetUpCar_0x707418.md) |
| `~CTaskComplexDriveToPoint` | `0x7075b0` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_dtor_CTaskComplexDriveToPoint_0x7075b0.md) |
| `Clone` | `0x70c238` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Clone_0x70c238.md) |
| `GetTaskType` | `0x70c2f0` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_GetTaskType_0x70c2f0.md) |
| `Serialize` | `0x70c2f8` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Serialize_0x70c2f8.md) |
| `SetUpCar` | `0x707670` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_SetUpCar_0x707670.md) |
| `CreateSubTaskCannotGetInCar` | `0x707628` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_CreateSubTaskCannotGetInCar_0x707628.md) |
| `Drive` | `0x7076cc` | Yes | [`function doc`](../functions/CTaskComplexDriveToPoint_Drive_0x7076cc.md) |
| `~CTaskComplexDrivePointRoute` | `0x707b1c` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_dtor_CTaskComplexDrivePointRoute_0x707b1c.md) |
| `~CTaskComplexDrivePointRoute` | `0x707b58` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_dtor_CTaskComplexDrivePointRoute_0x707b58.md) |
| `Clone` | `0x70c4fc` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_Clone_0x70c4fc.md) |
| `GetTaskType` | `0x70c5bc` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_GetTaskType_0x70c5bc.md) |
| `Serialize` | `0x70c5c4` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_Serialize_0x70c5c4.md) |
| `CreateNextSubTask` | `0x707b9c` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_CreateNextSubTask_0x707b9c.md) |
| `CreateFirstSubTask` | `0x707c88` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_CreateFirstSubTask_0x707c88.md) |
| `ControlSubTask` | `0x707d50` | Yes | [`function doc`](../functions/CTaskComplexDrivePointRoute_ControlSubTask_0x707d50.md) |
| `~CTaskComplexEnterAnyCarAsDriver` | `0x707d88` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_dtor_CTaskComplexEnterAnyCarAsDriver_0x707d88.md) |
| `~CTaskComplexEnterAnyCarAsDriver` | `0x707d8c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_dtor_CTaskComplexEnterAnyCarAsDriver_0x707d8c.md) |
| `Clone` | `0x70c800` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_Clone_0x70c800.md) |
| `GetTaskType` | `0x70c83c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_GetTaskType_0x70c83c.md) |
| `Serialize` | `0x70c844` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_Serialize_0x70c844.md) |
| `CreateNextSubTask` | `0x707db0` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_CreateNextSubTask_0x707db0.md) |
| `CreateFirstSubTask` | `0x707db8` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_CreateFirstSubTask_0x707db8.md) |
| `ControlSubTask` | `0x707f4c` | Yes | [`function doc`](../functions/CTaskComplexEnterAnyCarAsDriver_ControlSubTask_0x707f4c.md) |
| `~CTaskComplexShuffleSeats` | `0x707fac` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_dtor_CTaskComplexShuffleSeats_0x707fac.md) |
| `~CTaskComplexShuffleSeats` | `0x708004` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_dtor_CTaskComplexShuffleSeats_0x708004.md) |
| `Clone` | `0x70c8ec` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_Clone_0x70c8ec.md) |
| `GetTaskType` | `0x70c94c` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_GetTaskType_0x70c94c.md) |
| `MakeAbortable` | `0x708064` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_MakeAbortable_0x708064.md) |
| `Serialize` | `0x70c954` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_Serialize_0x70c954.md) |
| `CreateNextSubTask` | `0x7081bc` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_CreateNextSubTask_0x7081bc.md) |
| `CreateFirstSubTask` | `0x708334` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_CreateFirstSubTask_0x708334.md) |
| `ControlSubTask` | `0x708470` | Yes | [`function doc`](../functions/CTaskComplexShuffleSeats_ControlSubTask_0x708470.md) |
| `~CTaskSimpleCarDrive` | `0x708750` | Yes | [`function doc`](../functions/CTaskSimpleCarDrive_dtor_CTaskSimpleCarDrive_0x708750.md) |
| `~CTaskSimpleCarSetTempAction` | `0x70859c` | Yes | [`function doc`](../functions/CTaskSimpleCarSetTempAction_dtor_CTaskSimpleCarSetTempAction_0x70859c.md) |
| `Clone` | `0x70ca64` | Yes | [`function doc`](../functions/CTaskSimpleCarSetTempAction_Clone_0x70ca64.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `GetTaskType` | `0x70cb1c` | Yes | [`function doc`](../functions/CTaskSimpleCarSetTempAction_GetTaskType_0x70cb1c.md) |
| `MakeAbortable` | `0x7085c0` | Yes | [`function doc`](../functions/CTaskSimpleCarSetTempAction_MakeAbortable_0x7085c0.md) |
| `Serialize` | `0x70cb24` | Yes | [`function doc`](../functions/CTaskSimpleCarSetTempAction_Serialize_0x70cb24.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `param_type` | [`CTaskComplexCarDrive`](CTaskComplexCarDrive.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskComplexCarDriveMission`](CTaskComplexCarDriveMission.md) |
| `struct_field` | [`CTaskComplexCarDriveWander`](CTaskComplexCarDriveWander.md) |
| `struct_field` | [`CTaskComplexDriveToPoint`](CTaskComplexDriveToPoint.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`CreateSubTaskCannotGetInCar`](../types_funcdefs/CreateSubTaskCannotGetInCar.md) |
| `param_type` | [`CTaskComplexCarDrive`](CTaskComplexCarDrive.md) |
| `param_type` | [`CTaskComplexCarDrive.conflict`](../types_funcdefs/CTaskComplexCarDrive.conflict.md) |
| `param_type` | [`Drive`](../types_funcdefs/Drive.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`SetUpCar`](../types_funcdefs/SetUpCar.md) |
| `param_type` | [`~CTaskComplexCarDrive`](../types_funcdefs/dtor_CTaskComplexCarDrive.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_pVehicle | CVehicle * | 8 |  |  |
| 0x20 | m_fCruiseSpeed | float | 4 |  |  |
| 0x24 | m_iDesiredCarModel | int | 4 |  |  |
| 0x28 | m_iDrivingStyle | int | 4 |  |  |
| 0x2c | m_bAsDriver | bool | 1 |  |  |
| 0x2d | m_origDrivingMode | Int8 | 1 |  |  |
| 0x2e | m_origMission | Int8 | 1 |  |  |
| 0x2f | m_origCruiseSpeed | UInt8 | 1 |  |  |
| 0x30 | m_bIsCarSetUp | bool | 1 |  |  |

## References: `CTaskComplexCarDrive`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 12 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x946a38` | — | — | DATA | Yes |
| `0x32b31c` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | COMPUTED_CALL | Yes |
| `0x8809d8` | — | — | INDIRECTION | Yes |
| `0x8f2190` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x9494b8` | — | — | DATA | Yes |
| `0x33081c` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | COMPUTED_CALL | Yes |
| `0x8809e0` | — | — | INDIRECTION | Yes |
| `0x8f21b8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f310` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | WRITE | Yes |
| `0xffffffffffffffe0` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | WRITE | Yes |
