# Struct `CTaskComplexMedicTreatInjuredPed`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskEmergencyServices.h` |
| **Size** | 72 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed` |
| **Vtable address** | `0x938090` |

Related class-like documentation: [`CTaskComplexMedicTreatInjuredPed`](CTaskComplexMedicTreatInjuredPed.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CAccident`](CAccident.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CreateTask` | `0x3193e0` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateTask_0x3193e0.md) |
| `CTaskComplexMedicTreatInjuredPed` | `0x32f360` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CTaskComplexMedicTreatInjuredPed_0x32f360.md) |
| `CreateTask` | `0x6847ec` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateTask_0x6847ec.md) |
| `CTaskComplexMedicTreatInjuredPed` | `0x7226a4` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CTaskComplexMedicTreatInjuredPed_0x7226a4.md) |
| `~CTaskComplexMedicTreatInjuredPed` | `0x72273c` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_dtor_CTaskComplexMedicTreatInjuredPed_0x72273c.md) |
| `~CTaskComplexMedicTreatInjuredPed` | `0x7227a8` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_dtor_CTaskComplexMedicTreatInjuredPed_0x7227a8.md) |
| `CreateNextSubTask` | `0x72281c` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateNextSubTask_0x72281c.md) |
| `CalcTargetPosWithOffset` | `0x722c18` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CalcTargetPosWithOffset_0x722c18.md) |
| `CreateSubTask` | `0x722c9c` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateSubTask_0x722c9c.md) |
| `GetNearestAccident` | `0x722eb0` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_GetNearestAccident_0x722eb0.md) |
| `CreateDealWithNextAccidentTask` | `0x722ee8` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateDealWithNextAccidentTask_0x722ee8.md) |
| `CreateFirstSubTask` | `0x7230d8` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_CreateFirstSubTask_0x7230d8.md) |
| `GetNearestAccidentExceptThisOne` | `0x723100` | No | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_GetNearestAccidentExceptThisOne_0x723100.md) |
| `ControlSubTask` | `0x723148` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_ControlSubTask_0x723148.md) |
| `Clone` | `0x724ac0` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_Clone_0x724ac0.md) |
| `GetTaskType` | `0x724b54` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_GetTaskType_0x724b54.md) |
| `Serialize` | `0x724b5c` | Yes | [`function doc`](../functions/CTaskComplexMedicTreatInjuredPed_Serialize_0x724b5c.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskComplexPresentIDToCop` | `0x723608` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_dtor_CTaskComplexPresentIDToCop_0x723608.md) |
| `~CTaskComplexPresentIDToCop` | `0x723648` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_dtor_CTaskComplexPresentIDToCop_0x723648.md) |
| `Clone` | `0x724cf0` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_Clone_0x724cf0.md) |
| `GetTaskType` | `0x724d44` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_GetTaskType_0x724d44.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `CreateNextSubTask` | `0x723690` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_CreateNextSubTask_0x723690.md) |
| `CreateFirstSubTask` | `0x723800` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_CreateFirstSubTask_0x723800.md) |
| `ControlSubTask` | `0x72388c` | Yes | [`function doc`](../functions/CTaskComplexPresentIDToCop_ControlSubTask_0x72388c.md) |
| `~CTaskComplexDriveFireTruck` | `0x723980` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_dtor_CTaskComplexDriveFireTruck_0x723980.md) |
| `~CTaskComplexDriveFireTruck` | `0x7239d0` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_dtor_CTaskComplexDriveFireTruck_0x7239d0.md) |
| `Clone` | `0x724d4c` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_Clone_0x724d4c.md) |
| `GetTaskType` | `0x724de0` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_GetTaskType_0x724de0.md) |
| `CreateNextSubTask` | `0x723a28` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_CreateNextSubTask_0x723a28.md) |
| `CreateFirstSubTask` | `0x723bb0` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_CreateFirstSubTask_0x723bb0.md) |
| `ControlSubTask` | `0x723c34` | Yes | [`function doc`](../functions/CTaskComplexDriveFireTruck_ControlSubTask_0x723c34.md) |
| `~CTaskComplexUseSwatRope` | `0x723e28` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_dtor_CTaskComplexUseSwatRope_0x723e28.md) |
| `~CTaskComplexUseSwatRope` | `0x723e70` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_dtor_CTaskComplexUseSwatRope_0x723e70.md) |
| `Clone` | `0x724de8` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_Clone_0x724de8.md) |
| `GetTaskType` | `0x724e94` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_GetTaskType_0x724e94.md) |
| `MakeAbortable` | `0x723ec0` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_MakeAbortable_0x723ec0.md) |
| `CreateNextSubTask` | `0x724000` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_CreateNextSubTask_0x724000.md) |
| `CreateFirstSubTask` | `0x724154` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_CreateFirstSubTask_0x724154.md) |
| `ControlSubTask` | `0x7241ac` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_ControlSubTask_0x7241ac.md) |
| `IsInterruptable` | `0x724e9c` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_IsInterruptable_0x724e9c.md) |
| `AbortUrgently` | `0x724ea4` | Yes | [`function doc`](../functions/CTaskComplexUseSwatRope_AbortUrgently_0x724ea4.md) |
| `~CTaskComplexUseWaterCannon` | `0x7243f0` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_dtor_CTaskComplexUseWaterCannon_0x7243f0.md) |
| `~CTaskComplexUseWaterCannon` | `0x7243f4` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_dtor_CTaskComplexUseWaterCannon_0x7243f4.md) |
| `Clone` | `0x724eac` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_Clone_0x724eac.md) |
| `GetTaskType` | `0x724ef4` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_GetTaskType_0x724ef4.md) |
| `CreateNextSubTask` | `0x724418` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_CreateNextSubTask_0x724418.md) |
| `CreateFirstSubTask` | `0x72443c` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_CreateFirstSubTask_0x72443c.md) |
| `ControlSubTask` | `0x724478` | Yes | [`function doc`](../functions/CTaskComplexUseWaterCannon_ControlSubTask_0x724478.md) |
| `~CTaskComplexExtinguishFireOnFoot` | `0x7245ac` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_dtor_CTaskComplexExtinguishFireOnFoot_0x7245ac.md) |
| `~CTaskComplexExtinguishFireOnFoot` | `0x7245b0` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_dtor_CTaskComplexExtinguishFireOnFoot_0x7245b0.md) |
| `Clone` | `0x724efc` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_Clone_0x724efc.md) |
| `GetTaskType` | `0x724f4c` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_GetTaskType_0x724f4c.md) |
| `Serialize` | `0x724f54` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_Serialize_0x724f54.md) |
| `CreateNextSubTask` | `0x7245d4` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_CreateNextSubTask_0x7245d4.md) |
| `CreateFirstSubTask` | `0x724664` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_CreateFirstSubTask_0x724664.md) |
| `ControlSubTask` | `0x7247e0` | Yes | [`function doc`](../functions/CTaskComplexExtinguishFireOnFoot_ControlSubTask_0x7247e0.md) |
| `~CTaskComplexWander` | `0x73e150` | Yes | [`function doc`](../functions/CTaskComplexWander_dtor_CTaskComplexWander_0x73e150.md) |
| `~CTaskComplexWanderMedic` | `0x725030` | Yes | [`function doc`](../functions/CTaskComplexWanderMedic_dtor_CTaskComplexWanderMedic_0x725030.md) |
| `Clone` | `0x725054` | Yes | [`function doc`](../functions/CTaskComplexWanderMedic_Clone_0x725054.md) |
| `GetTaskType` | `0x7250b0` | Yes | [`function doc`](../functions/CTaskComplexWander_GetTaskType_0x7250b0.md) |
| `CreateNextSubTask` | `0x736fc4` | Yes | [`function doc`](../functions/CTaskComplexWander_CreateNextSubTask_0x736fc4.md) |
| `CreateFirstSubTask` | `0x736cf0` | Yes | [`function doc`](../functions/CTaskComplexWander_CreateFirstSubTask_0x736cf0.md) |
| `ControlSubTask` | `0x737540` | Yes | [`function doc`](../functions/CTaskComplexWander_ControlSubTask_0x737540.md) |
| `GetWanderType` | `0x7250b8` | Yes | [`function doc`](../functions/CTaskComplexWanderMedic_GetWanderType_0x7250b8.md) |
| `ScanForStuff` | `0x7250c0` | Yes | [`function doc`](../functions/CTaskComplexWanderMedic_ScanForStuff_0x7250c0.md) |
| `UpdateDir` | `0x737a68` | Yes | [`function doc`](../functions/CTaskComplexWander_UpdateDir_0x737a68.md) |
| `UpdatePathNodes` | `0x737bbc` | Yes | [`function doc`](../functions/CTaskComplexWander_UpdatePathNodes_0x737bbc.md) |
| `~CTaskComplexWanderFlee` | `0x725104` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_dtor_CTaskComplexWanderFlee_0x725104.md) |
| `~CTaskComplexWanderFlee` | `0x725108` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_dtor_CTaskComplexWanderFlee_0x725108.md) |
| `Clone` | `0x727c70` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_Clone_0x727c70.md) |
| `ControlSubTask` | `0x72512c` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_ControlSubTask_0x72512c.md) |
| `GetWanderType` | `0x727cc8` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_GetWanderType_0x727cc8.md) |
| `ScanForStuff` | `0x727cd0` | Yes | [`function doc`](../functions/CTaskComplexWanderFlee_ScanForStuff_0x727cd0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CAccident`](CAccident.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CTaskComplexMedicTreatInjuredPed`](CTaskComplexMedicTreatInjuredPed.md) |
| `param_type` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CalcTargetPosWithOffset`](../types_funcdefs/CalcTargetPosWithOffset.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateDealWithNextAccidentTask`](../types_funcdefs/CreateDealWithNextAccidentTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `param_type` | [`CTaskComplexMedicTreatInjuredPed`](CTaskComplexMedicTreatInjuredPed.md) |
| `param_type` | [`GetNearestAccident`](../types_funcdefs/GetNearestAccident.md) |
| `param_type` | [`GetNearestAccidentExceptThisOne`](../types_funcdefs/GetNearestAccidentExceptThisOne.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexMedicTreatInjuredPed`](../types_funcdefs/dtor_CTaskComplexMedicTreatInjuredPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  | merged filler bytes into base subobject (size from type `CTaskComplex`) |
| 0x18 | m_pAmbulance | CVehicle * | 8 |  |  |
| 0x20 | m_pColleague | CPed * | 8 |  |  |
| 0x28 | m_bIsDriver | bool | 1 |  |  |
| 0x29 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |
| 0x30 | m_pAccident | CAccident * | 8 |  |  |
| 0x38 | m_vTarget | CVector | 12 |  |  |
| 0x44 | m_bLeftAmbulance | bool | 1 |  |  |
| 0x45 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |

## References: `CTaskComplexMedicTreatInjuredPed`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x948a60` | — | — | DATA | Yes |
| `0x32f36c` | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | COMPUTED_CALL | Yes |
| `0x881e68` | — | — | INDIRECTION | Yes |
| `0x8f7538` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1d0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed | CTaskComplexMedicTreatInjuredPed | WRITE | Yes |
