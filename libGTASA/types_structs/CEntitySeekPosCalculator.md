# Struct `CEntitySeekPosCalculator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskSeekEntity.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEntitySeekPosCalculator::CEntitySeekPosCalculator` |
| **Vtable address** | `0x931928` |

Related class-like documentation: [`CEntitySeekPosCalculator`](CEntitySeekPosCalculator.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CEntitySeekPosCalculatorFixedPos`](CEntitySeekPosCalculatorFixedPos.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorDriving`](CEntitySeekPosCalculatorDriving.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorEntitySurface`](CEntitySeekPosCalculatorEntitySurface.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorVehicleId`](CEntitySeekPosCalculatorVehicleId.md) |  |
| `composes` | ← | [`CTaskComplexSeekEntity<CEntitySeekPosCalculator>`](CTaskComplexSeekEntity_CEntitySeekPosCalculator.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorStandard`](CEntitySeekPosCalculatorStandard.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorXYOffset`](CEntitySeekPosCalculatorXYOffset.md) |  |
| `composes` | ← | [`CEntitySeekPosCalculatorRadiusAngleOffset`](CEntitySeekPosCalculatorRadiusAngleOffset.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ComputeEntitySeekPos` | `0x68df18` | Yes | [`function doc`](../functions/CEntitySeekPosCalculator_ComputeEntitySeekPos_0x68df18.md) |
| `0x0` | `0x0` | Yes | — |
| `~CTaskComplexSeekEntity` | `0x68e170` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntity_0x68e170.md) |
| `~CTaskComplexSeekEntity` | `0x68e1b0` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_dtor_CTaskComplexSeekEntity_0x68e1b0.md) |
| `Clone` | `0x68e1f8` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_Clone_0x68e1f8.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `GetTaskType` | `0x68e310` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_GetTaskType_0x68e310.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `MakeAbortable` | `0x68e318` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_MakeAbortable_0x68e318.md) |
| `Serialize` | `0x68e388` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_Serialize_0x68e388.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x68e6f4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateNextSubTask_0x68e6f4.md) |
| `CreateFirstSubTask` | `0x68e8f8` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_CreateFirstSubTask_0x68e8f8.md) |
| `ControlSubTask` | `0x68ea48` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorXYOffset_ControlSubTask_0x68ea48.md) |
| `~CTaskComplexSeekEntity` | `0x68f440` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_dtor_CTaskComplexSeekEntity_0x68f440.md) |
| `~CTaskComplexSeekEntity` | `0x68f480` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_dtor_CTaskComplexSeekEntity_0x68f480.md) |
| `Clone` | `0x68f4c8` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_Clone_0x68f4c8.md) |
| `GetTaskType` | `0x68f5c4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_GetTaskType_0x68f5c4.md) |
| `MakeAbortable` | `0x68f5cc` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_MakeAbortable_0x68f5cc.md) |
| `Serialize` | `0x68f63c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_Serialize_0x68f63c.md) |
| `CreateNextSubTask` | `0x68f9a8` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateNextSubTask_0x68f9a8.md) |
| `CreateFirstSubTask` | `0x68fbac` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_CreateFirstSubTask_0x68fbac.md) |
| `ControlSubTask` | `0x68fcfc` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorEntitySurface_ControlSubTask_0x68fcfc.md) |
| `~CTaskComplexSeekEntity` | `0x6906f4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_dtor_CTaskComplexSeekEntity_0x6906f4.md) |
| `~CTaskComplexSeekEntity` | `0x690734` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_dtor_CTaskComplexSeekEntity_0x690734.md) |
| `Clone` | `0x69077c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_Clone_0x69077c.md) |
| `GetTaskType` | `0x690884` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_GetTaskType_0x690884.md) |
| `MakeAbortable` | `0x69088c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_MakeAbortable_0x69088c.md) |
| `Serialize` | `0x6908fc` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_Serialize_0x6908fc.md) |
| `CreateNextSubTask` | `0x690c68` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateNextSubTask_0x690c68.md) |
| `CreateFirstSubTask` | `0x690e6c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_CreateFirstSubTask_0x690e6c.md) |
| `ControlSubTask` | `0x690fbc` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorVehicleId_ControlSubTask_0x690fbc.md) |
| `~CTaskComplexSeekEntity` | `0x6919b4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_dtor_CTaskComplexSeekEntity_0x6919b4.md) |
| `~CTaskComplexSeekEntity` | `0x6919f4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_dtor_CTaskComplexSeekEntity_0x6919f4.md) |
| `Clone` | `0x691a3c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_Clone_0x691a3c.md) |
| `GetTaskType` | `0x691b54` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_GetTaskType_0x691b54.md) |
| `MakeAbortable` | `0x691b5c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_MakeAbortable_0x691b5c.md) |
| `Serialize` | `0x691bcc` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_Serialize_0x691bcc.md) |
| `CreateNextSubTask` | `0x691f38` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateNextSubTask_0x691f38.md) |
| `CreateFirstSubTask` | `0x69213c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_CreateFirstSubTask_0x69213c.md) |
| `ControlSubTask` | `0x69228c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorDriving_ControlSubTask_0x69228c.md) |
| `~CTaskComplexSeekEntity` | `0x692c84` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_dtor_CTaskComplexSeekEntity_0x692c84.md) |
| `~CTaskComplexSeekEntity` | `0x692cc4` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_dtor_CTaskComplexSeekEntity_0x692cc4.md) |
| `Clone` | `0x692d0c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_Clone_0x692d0c.md) |
| `GetTaskType` | `0x692e24` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_GetTaskType_0x692e24.md) |
| `MakeAbortable` | `0x692e2c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_MakeAbortable_0x692e2c.md) |
| `Serialize` | `0x692e9c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_Serialize_0x692e9c.md) |
| `CreateNextSubTask` | `0x693208` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateNextSubTask_0x693208.md) |
| `CreateFirstSubTask` | `0x69340c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_CreateFirstSubTask_0x69340c.md) |
| `ControlSubTask` | `0x69355c` | Yes | [`function doc`](../functions/CTaskComplexSeekEntity_CEntitySeekPosCalculatorFixedPos_ControlSubTask_0x69355c.md) |
| `~CCivilianPed` | `0x693f9c` | Yes | [`function doc`](../functions/CCivilianPed_dtor_CCivilianPed_0x693f9c.md) |
| `~CCivilianPed` | `0x693fa0` | Yes | [`function doc`](../functions/CCivilianPed_dtor_CCivilianPed_0x693fa0.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x695998` | Yes | [`function doc`](../functions/CPed_SetModelIndex_0x695998.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x695bb4` | Yes | [`function doc`](../functions/CPed_DeleteRwObject_0x695bb4.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessControl` | `0x693fc4` | Yes | [`function doc`](../functions/CCivilianPed_ProcessControl_0x693fc4.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `Teleport` | `0x69dd90` | Yes | [`function doc`](../functions/CPed_Teleport_0x69dd90.md) |
| `SpecialEntityPreCollisionStuff` | `0x69d75c` | Yes | [`function doc`](../functions/CPed_SpecialEntityPreCollisionStuff_0x69d75c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x69d97c` | Yes | [`function doc`](../functions/CPed_SpecialEntityCalcCollisionSteps_0x69d97c.md) |
| `PreRender` | `0x69c240` | Yes | [`function doc`](../functions/CPed_PreRender_0x69c240.md) |
| `Render` | `0x69d3b8` | Yes | [`function doc`](../functions/CPed_Render_0x69d3b8.md) |
| `SetupLighting` | `0x5f5b14` | Yes | [`function doc`](../functions/CPed_SetupLighting_0x5f5b14.md) |
| `RemoveLighting` | `0x5f5bec` | Yes | [`function doc`](../functions/CPed_RemoveLighting_0x5f5bec.md) |
| `FlagToDestroyWhenNextProcessed` | `0x69e484` | Yes | [`function doc`](../functions/CPed_FlagToDestroyWhenNextProcessed_0x69e484.md) |
| `ProcessEntityCollision` | `0x6996dc` | Yes | [`function doc`](../functions/CPed_ProcessEntityCollision_0x6996dc.md) |
| `SetMoveAnim` | `0x696cb4` | Yes | [`function doc`](../functions/CPed_SetMoveAnim_0x696cb4.md) |
| `Save` | `0x6772c0` | Yes | [`function doc`](../functions/CPed_Save_0x6772c0.md) |
| `Load` | `0x677344` | Yes | [`function doc`](../functions/CPed_Load_0x677344.md) |
| `~CCopPed` | `0x6941e8` | Yes | [`function doc`](../functions/CCopPed_dtor_CCopPed_0x6941e8.md) |
| `~CCopPed` | `0x6943f8` | Yes | [`function doc`](../functions/CCopPed_dtor_CCopPed_0x6943f8.md) |
| `ProcessControl` | `0x694464` | Yes | [`function doc`](../functions/CCopPed_ProcessControl_0x694464.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntitySeekPosCalculatorDriving`](CEntitySeekPosCalculatorDriving.md) |
| `struct_field` | [`CEntitySeekPosCalculatorEntitySurface`](CEntitySeekPosCalculatorEntitySurface.md) |
| `struct_field` | [`CEntitySeekPosCalculatorFixedPos`](CEntitySeekPosCalculatorFixedPos.md) |
| `struct_field` | [`CEntitySeekPosCalculatorRadiusAngleOffset`](CEntitySeekPosCalculatorRadiusAngleOffset.md) |
| `struct_field` | [`CEntitySeekPosCalculatorStandard`](CEntitySeekPosCalculatorStandard.md) |
| `struct_field` | [`CEntitySeekPosCalculatorVehicleId`](CEntitySeekPosCalculatorVehicleId.md) |
| `struct_field` | [`CEntitySeekPosCalculatorXYOffset`](CEntitySeekPosCalculatorXYOffset.md) |
| `struct_field` | [`CTaskComplexSeekEntity<CEntitySeekPosCalculator>`](CTaskComplexSeekEntity_CEntitySeekPosCalculator.md) |
| `param_type` | [`ComputeEntitySeekPos`](../types_funcdefs/ComputeEntitySeekPos.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CEntitySeekPosCalculator | _func_int * * | 8 |  |  |

## References: `CEntitySeekPosCalculator`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951dc8` | — | — | DATA | Yes |
