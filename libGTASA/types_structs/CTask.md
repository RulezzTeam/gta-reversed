# Struct `CTask`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Task.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTask::CTask` |
| **Vtable address** | `0x9333d8` |

Related class-like documentation: [`CTask`](CTask.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskComplexWanderCop`](CTaskComplexWanderCop.md) |  |
| `composes` | ← | [`CEventHandlerHistory`](CEventHandlerHistory.md) |  |
| `composes` | ← | [`CTaskSimpleCarGetIn`](CTaskSimpleCarGetIn.md) |  |
| `composes` | ← | [`CTaskComplexUseScriptedBrain`](CTaskComplexUseScriptedBrain.md) |  |
| `composes` | ← | [`SArray<const_CTask_*>`](SArray_const_CTask_ptr.md) |  |
| `composes` | ← | [`CTaskComplexBeInGroup`](CTaskComplexBeInGroup.md) |  |
| `composes` | ← | [`CPedScriptedTaskRecordData`](CPedScriptedTaskRecordData.md) |  |
| `composes` | ← | [`CPedTaskPair`](CPedTaskPair.md) |  |
| `composes` | ← | [`CEventHandler`](CEventHandler.md) |  |
| `composes` | ← | [`CTaskSimpleAffectSecondaryBehaviour`](CTaskSimpleAffectSecondaryBehaviour.md) |  |
| `composes` | ← | [`CTaskComplex`](CTaskComplex.md) |  |
| `composes` | ← | [`CEventScriptCommand`](CEventScriptCommand.md) |  |
| `composes` | ← | [`CTaskSimple`](CTaskSimple.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsGoToTask` | `0x31ec90` | No | [`function doc`](../functions/CTask_IsGoToTask_0x31ec90.md) |
| `IsTaskPtr` | `0x321fe0` | No | [`function doc`](../functions/CTask_IsTaskPtr_0x321fe0.md) |
| `operator_delete` | `0x326c30` | No | [`function doc`](../functions/CTask_operator_delete_0x326c30.md) |
| `CreateTask` | `0x32c1b0` | No | [`function doc`](../functions/CTask_CreateTask_0x32c1b0.md) |
| `operator_new` | `0x32c460` | No | [`function doc`](../functions/CTask_operator_new_0x32c460.md) |
| `~CTask` | `0x330470` | No | [`function doc`](../functions/CTask_dtor_CTask_0x330470.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `CreateTask` | `0x677a3c` | No | [`function doc`](../functions/CTask_CreateTask_0x677a3c.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `CTask` | `0x6d7334` | No | [`function doc`](../functions/CTask_CTask_0x6d7334.md) |
| `~CTask` | `0x6d7348` | Yes | [`function doc`](../functions/CTask_dtor_CTask_0x6d7348.md) |
| `~CTask` | `0x6d734c` | Yes | [`function doc`](../functions/CTask_dtor_CTask_0x6d734c.md) |
| `IsTaskPtr` | `0x6d7350` | No | [`function doc`](../functions/CTask_IsTaskPtr_0x6d7350.md) |
| `IsGoToTask` | `0x6d73c4` | No | [`function doc`](../functions/CTask_IsGoToTask_0x6d73c4.md) |
| `operator_new` | `0x6d7414` | No | [`function doc`](../functions/CTask_operator_new_0x6d7414.md) |
| `operator_delete` | `0x6d7498` | No | [`function doc`](../functions/CTask_operator_delete_0x6d7498.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CTaskSimple` | `0x6d74fc` | Yes | [`function doc`](../functions/CTaskSimple_dtor_CTaskSimple_0x6d74fc.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskComplex` | `0x6d7518` | Yes | [`function doc`](../functions/CTaskComplex_dtor_CTaskComplex_0x6d7518.md) |
| `~CTaskComplex` | `0x6d755c` | Yes | [`function doc`](../functions/CTaskComplex_dtor_CTaskComplex_0x6d755c.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskSimpleAnim` | `0x6d8e6c` | Yes | [`function doc`](../functions/CTaskSimpleAnim_dtor_CTaskSimpleAnim_0x6d8e6c.md) |
| `~CTaskSimpleAnim` | `0x6d75f0` | Yes | [`function doc`](../functions/CTaskSimpleAnim_dtor_CTaskSimpleAnim_0x6d75f0.md) |
| `MakeAbortable` | `0x6d75f4` | Yes | [`function doc`](../functions/CTaskSimpleAnim_MakeAbortable_0x6d75f4.md) |
| `~CTaskSimpleRunAnim` | `0x6d9154` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_dtor_CTaskSimpleRunAnim_0x6d9154.md) |
| `Clone` | `0x6d91e4` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_Clone_0x6d91e4.md) |
| `GetTaskType` | `0x524d0c` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_GetTaskType_0x524d0c.md) |
| `ProcessPed` | `0x6d785c` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_ProcessPed_0x6d785c.md) |
| `~CTaskSimpleRunNamedAnim` | `0x6d8ef4` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_dtor_CTaskSimpleRunNamedAnim_0x6d8ef4.md) |
| `Clone` | `0x6d8f84` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_Clone_0x6d8f84.md) |
| `GetTaskType` | `0x6d8fe8` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_GetTaskType_0x6d8fe8.md) |
| `Serialize` | `0x6d8ff0` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_Serialize_0x6d8ff0.md) |
| `ProcessPed` | `0x6d7a10` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_ProcessPed_0x6d7a10.md) |
| `~CTaskSimpleRunTimedAnim` | `0x6d9260` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_dtor_CTaskSimpleRunTimedAnim_0x6d9260.md) |
| `Clone` | `0x6d92f0` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_Clone_0x6d92f0.md) |
| `GetTaskType` | `0x524e4c` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_GetTaskType_0x524e4c.md) |
| `Serialize` | `0x6d9384` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_Serialize_0x6d9384.md) |
| `ProcessPed` | `0x6d7f58` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_ProcessPed_0x6d7f58.md) |
| `~CTaskSimpleRunAnimLoopedMiddle` | `0x6d94f0` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_dtor_CTaskSimpleRunAnimLoopedMiddle_0x6d94f0.md) |
| `Clone` | `0x6d9580` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_Clone_0x6d9580.md) |
| `GetTaskType` | `0x6d96f0` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_GetTaskType_0x6d96f0.md) |
| `ProcessPed` | `0x6d8218` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_ProcessPed_0x6d8218.md) |
| `~CTaskSimplePlayHandSignalAnim` | `0x6d845c` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_dtor_CTaskSimplePlayHandSignalAnim_0x6d845c.md) |
| `~CTaskSimplePlayHandSignalAnim` | `0x6d855c` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_dtor_CTaskSimplePlayHandSignalAnim_0x6d855c.md) |
| `Clone` | `0x6d96f8` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_Clone_0x6d96f8.md) |
| `GetTaskType` | `0x6d9778` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_GetTaskType_0x6d9778.md) |
| `MakeAbortable` | `0x6d8844` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_MakeAbortable_0x6d8844.md) |
| `Serialize` | `0x6d9780` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_Serialize_0x6d9780.md) |
| `ProcessPed` | `0x6d8580` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_ProcessPed_0x6d8580.md) |
| `~CTaskComplexPlayHandSignalAnim` | `0x6d889c` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_dtor_CTaskComplexPlayHandSignalAnim_0x6d889c.md) |
| `~CTaskComplexPlayHandSignalAnim` | `0x6d89d0` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_dtor_CTaskComplexPlayHandSignalAnim_0x6d89d0.md) |
| `Clone` | `0x6d98d0` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_Clone_0x6d98d0.md) |
| `GetTaskType` | `0x6d992c` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_GetTaskType_0x6d992c.md) |
| `Serialize` | `0x6d9934` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_Serialize_0x6d9934.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`CTask`](CTask.md) |
| `param_type` | [`CTask`](CTask.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventHandler`](CEventHandler.md) |
| `struct_field` | [`CEventHandlerHistory`](CEventHandlerHistory.md) |
| `struct_field` | [`CEventScriptCommand`](CEventScriptCommand.md) |
| `struct_field` | [`CPedScriptedTaskRecordData`](CPedScriptedTaskRecordData.md) |
| `struct_field` | [`CPedTaskPair`](CPedTaskPair.md) |
| `struct_field` | [`CScriptedBrainTaskStoreEntry`](CScriptedBrainTaskStoreEntry.md) |
| `struct_field` | [`CTask`](CTask.md) |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`CTaskComplexBeInGroup`](CTaskComplexBeInGroup.md) |
| `struct_field` | [`CTaskComplexUseScriptedBrain`](CTaskComplexUseScriptedBrain.md) |
| `struct_field` | [`CTaskComplexWanderCop`](CTaskComplexWanderCop.md) |
| `struct_field` | [`CTaskSimple`](CTaskSimple.md) |
| `struct_field` | [`CTaskSimpleAffectSecondaryBehaviour`](CTaskSimpleAffectSecondaryBehaviour.md) |
| `struct_field` | [`CTaskSimpleCarGetIn`](CTaskSimpleCarGetIn.md) |
| `struct_field` | [`SArray<const_CTask_*>`](SArray_const_CTask_ptr.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AddSubTasks`](../types_funcdefs/AddSubTasks.md) |
| `param_type` | [`AddTask`](../types_funcdefs/AddTask.md) |
| `param_type` | [`AddTask.conflict`](../types_funcdefs/AddTask.conflict.md) |
| `param_type` | [`AddTaskEventResponseNonTemp`](../types_funcdefs/AddTaskEventResponseNonTemp.md) |
| `param_type` | [`AddTaskEventResponseTemp`](../types_funcdefs/AddTaskEventResponseTemp.md) |
| `param_type` | [`AddTaskPhysResponse`](../types_funcdefs/AddTaskPhysResponse.md) |
| `param_type` | [`AddTaskPrimaryMaybeInGroup`](../types_funcdefs/AddTaskPrimaryMaybeInGroup.md) |
| `param_type` | [`AssociateWithTask`](../types_funcdefs/AssociateWithTask.md) |
| `param_type` | [`CEventScriptCommand`](CEventScriptCommand.md) |
| `param_type` | [`Clear.conflict`](../types_funcdefs/Clear.conflict.md) |
| `return_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `return_type` | [`CloneScriptTask`](../types_funcdefs/CloneScriptTask.md) |
| `param_type` | [`ComputeAreaCodesResponse`](../types_funcdefs/ComputeAreaCodesResponse.md) |
| `param_type` | [`ComputeAttractorResponse`](../types_funcdefs/ComputeAttractorResponse.md) |
| `param_type` | [`ComputeBuildingCollisionPassiveResponse`](../types_funcdefs/ComputeBuildingCollisionPassiveResponse.md) |
| `param_type` | [`ComputeBuildingCollisionResponse`](../types_funcdefs/ComputeBuildingCollisionResponse.md) |
| `param_type` | [`ComputeCarUpsideDownResponse`](../types_funcdefs/ComputeCarUpsideDownResponse.md) |
| `param_type` | [`ComputeChatPartnerResponse`](../types_funcdefs/ComputeChatPartnerResponse.md) |
| `param_type` | [`ComputeCopCarBeingStolenResponse`](../types_funcdefs/ComputeCopCarBeingStolenResponse.md) |
| `param_type` | [`ComputeCreatePartnerTaskResponse`](../types_funcdefs/ComputeCreatePartnerTaskResponse.md) |
| `param_type` | [`ComputeDamageResponse`](../types_funcdefs/ComputeDamageResponse.md) |
| `param_type` | [`ComputeDangerResponse`](../types_funcdefs/ComputeDangerResponse.md) |
| `param_type` | [`ComputeDeadPedResponse`](../types_funcdefs/ComputeDeadPedResponse.md) |
| `param_type` | [`ComputeDeathResponse`](../types_funcdefs/ComputeDeathResponse.md) |
| `param_type` | [`ComputeDontJoinGroupResponse`](../types_funcdefs/ComputeDontJoinGroupResponse.md) |
| `param_type` | [`ComputeDraggedOutCarResponse`](../types_funcdefs/ComputeDraggedOutCarResponse.md) |
| `param_type` | [`ComputeEventResponseTask`](../types_funcdefs/ComputeEventResponseTask.md) |
| `return_type` | [`ComputeEventResponseTask.conflict`](../types_funcdefs/ComputeEventResponseTask.conflict.md) |
| `param_type` | [`ComputeFireNearbyResponse`](../types_funcdefs/ComputeFireNearbyResponse.md) |
| `param_type` | [`ComputeGotKnockedOverByCarResponse`](../types_funcdefs/ComputeGotKnockedOverByCarResponse.md) |
| `param_type` | [`ComputeGunAimedAtResponse`](../types_funcdefs/ComputeGunAimedAtResponse.md) |
| `param_type` | [`ComputeHighAngerAtPlayerResponse`](../types_funcdefs/ComputeHighAngerAtPlayerResponse.md) |
| `param_type` | [`ComputeInteriorUseInfoResponse`](../types_funcdefs/ComputeInteriorUseInfoResponse.md) |
| `param_type` | [`ComputeInWaterResponse`](../types_funcdefs/ComputeInWaterResponse.md) |
| `param_type` | [`ComputeKnockOffBikeResponse`](../types_funcdefs/ComputeKnockOffBikeResponse.md) |
| `param_type` | [`ComputeLowAngerAtPlayerResponse`](../types_funcdefs/ComputeLowAngerAtPlayerResponse.md) |
| `param_type` | [`ComputeLowHealthResponse`](../types_funcdefs/ComputeLowHealthResponse.md) |
| `param_type` | [`ComputeObjectCollisionPassiveResponse`](../types_funcdefs/ComputeObjectCollisionPassiveResponse.md) |
| `param_type` | [`ComputeObjectCollisionResponse`](../types_funcdefs/ComputeObjectCollisionResponse.md) |
| `param_type` | [`ComputeOnEscalatorResponse`](../types_funcdefs/ComputeOnEscalatorResponse.md) |
| `param_type` | [`ComputeOnFireResponse`](../types_funcdefs/ComputeOnFireResponse.md) |
| `param_type` | [`ComputePassObjectResponse`](../types_funcdefs/ComputePassObjectResponse.md) |
| `param_type` | [`ComputePedCollisionWithPedResponse`](../types_funcdefs/ComputePedCollisionWithPedResponse.md) |
| `param_type` | [`ComputePedCollisionWithPlayerResponse`](../types_funcdefs/ComputePedCollisionWithPlayerResponse.md) |
| `param_type` | [`ComputePedEnteredVehicleResponse`](../types_funcdefs/ComputePedEnteredVehicleResponse.md) |
| `param_type` | [`ComputePedFriendResponse`](../types_funcdefs/ComputePedFriendResponse.md) |
| `param_type` | [`ComputePedSoundQuietResponse`](../types_funcdefs/ComputePedSoundQuietResponse.md) |
| `param_type` | [`ComputePedThreatBadlyLitResponse`](../types_funcdefs/ComputePedThreatBadlyLitResponse.md) |
| `param_type` | [`ComputePedThreatResponse`](../types_funcdefs/ComputePedThreatResponse.md) |
| `param_type` | [`ComputePedToChaseResponse`](../types_funcdefs/ComputePedToChaseResponse.md) |
| `param_type` | [`ComputePedToFleeResponse`](../types_funcdefs/ComputePedToFleeResponse.md) |
| `param_type` | [`ComputePlayerCollisionWithPedResponse`](../types_funcdefs/ComputePlayerCollisionWithPedResponse.md) |
| `param_type` | [`ComputePlayerWantedLevelResponse`](../types_funcdefs/ComputePlayerWantedLevelResponse.md) |
| `param_type` | [`ComputePotentialPedCollideResponse`](../types_funcdefs/ComputePotentialPedCollideResponse.md) |
| `param_type` | [`ComputePotentialWalkIntoFireResponse`](../types_funcdefs/ComputePotentialWalkIntoFireResponse.md) |
| `param_type` | [`ComputeReallyLowHealthResponse`](../types_funcdefs/ComputeReallyLowHealthResponse.md) |
| `param_type` | [`ComputeReviveResponse`](../types_funcdefs/ComputeReviveResponse.md) |
| `param_type` | [`ComputeScriptCommandResponse`](../types_funcdefs/ComputeScriptCommandResponse.md) |
| `param_type` | [`ComputeSeenCopResponse`](../types_funcdefs/ComputeSeenCopResponse.md) |
| `param_type` | [`ComputeSeenPanickedPedResponse`](../types_funcdefs/ComputeSeenPanickedPedResponse.md) |
| `param_type` | [`ComputeSexyPedResponse`](../types_funcdefs/ComputeSexyPedResponse.md) |
| `param_type` | [`ComputeSexyVehicleResponse`](../types_funcdefs/ComputeSexyVehicleResponse.md) |
| `param_type` | [`ComputeShotFiredResponse`](../types_funcdefs/ComputeShotFiredResponse.md) |
| `param_type` | [`ComputeShotFiredWhizzedByResponse`](../types_funcdefs/ComputeShotFiredWhizzedByResponse.md) |
| `param_type` | [`ComputeSignalAtPedResponse`](../types_funcdefs/ComputeSignalAtPedResponse.md) |
| `param_type` | [`ComputeSpecialResponse`](../types_funcdefs/ComputeSpecialResponse.md) |
| `param_type` | [`ComputeTaskCategory`](../types_funcdefs/ComputeTaskCategory.md) |
| `param_type` | [`ComputeVehicleCollisionResponse`](../types_funcdefs/ComputeVehicleCollisionResponse.md) |
| `param_type` | [`ComputeVehicleDamageResponse`](../types_funcdefs/ComputeVehicleDamageResponse.md) |
| `param_type` | [`ComputeVehicleDiedResponse`](../types_funcdefs/ComputeVehicleDiedResponse.md) |
| `param_type` | [`ComputeVehicleHitAndRunResponse`](../types_funcdefs/ComputeVehicleHitAndRunResponse.md) |
| `param_type` | [`ComputeVehicleOnFireResponse`](../types_funcdefs/ComputeVehicleOnFireResponse.md) |
| `param_type` | [`ComputeVehiclePotentialCollisionResponse`](../types_funcdefs/ComputeVehiclePotentialCollisionResponse.md) |
| `param_type` | [`ComputeVehiclePotentialPassiveCollisionResponse`](../types_funcdefs/ComputeVehiclePotentialPassiveCollisionResponse.md) |
| `param_type` | [`ComputeVehicleToStealResponse`](../types_funcdefs/ComputeVehicleToStealResponse.md) |
| `param_type` | [`ComputeWaterCannonResponse`](../types_funcdefs/ComputeWaterCannonResponse.md) |
| `return_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `return_type` | [`CreateDealWithNextAccidentTask`](../types_funcdefs/CreateDealWithNextAccidentTask.md) |
| `return_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `return_type` | [`CreateFirstSubTask.conflict`](../types_funcdefs/CreateFirstSubTask.conflict.md) |
| `return_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `return_type` | [`CreateNextSubTask.conflict`](../types_funcdefs/CreateNextSubTask.conflict.md) |
| `return_type` | [`CreateNextSubTask_AfterSimpleCarAlign`](../types_funcdefs/CreateNextSubTask_AfterSimpleCarAlign.md) |
| `return_type` | [`CreateRouteTask`](../types_funcdefs/CreateRouteTask.md) |
| `return_type` | [`CreateSubTask`](../types_funcdefs/CreateSubTask.md) |
| `return_type` | [`CreateSubTaskCannotGetInCar`](../types_funcdefs/CreateSubTaskCannotGetInCar.md) |
| `return_type` | [`CreateTask`](../types_funcdefs/CreateTask.md) |
| `param_type` | [`CTask`](CTask.md) |
| `param_type` | [`CTaskSimpleAffectSecondaryBehaviour`](CTaskSimpleAffectSecondaryBehaviour.md) |
| `return_type` | [`Drive`](../types_funcdefs/Drive.md) |
| `return_type` | [`FindActiveTaskByType`](../types_funcdefs/FindActiveTaskByType.md) |
| `return_type` | [`FindTaskByType`](../types_funcdefs/FindTaskByType.md) |
| `return_type` | [`GetActiveTask`](../types_funcdefs/GetActiveTask.md) |
| `return_type` | [`GetPartnerSequence`](../types_funcdefs/GetPartnerSequence.md) |
| `param_type` | [`GetRecordAssociatedWithTask`](../types_funcdefs/GetRecordAssociatedWithTask.md) |
| `return_type` | [`GetSimplestActiveTask`](../types_funcdefs/GetSimplestActiveTask.md) |
| `return_type` | [`GetSimplestTask`](../types_funcdefs/GetSimplestTask.md) |
| `param_type` | [`GetSimplestTask`](../types_funcdefs/GetSimplestTask.md) |
| `return_type` | [`GetSimplestTask.conflict`](../types_funcdefs/GetSimplestTask.conflict.md) |
| `return_type` | [`GetSubTask`](../types_funcdefs/GetSubTask.md) |
| `return_type` | [`GetTask`](../types_funcdefs/GetTask.md) |
| `return_type` | [`GetTaskDefault`](../types_funcdefs/GetTaskDefault.md) |
| `return_type` | [`GetTaskForPed`](../types_funcdefs/GetTaskForPed.md) |
| `return_type` | [`GetTaskMain`](../types_funcdefs/GetTaskMain.md) |
| `return_type` | [`GetTaskScriptCommand`](../types_funcdefs/GetTaskScriptCommand.md) |
| `return_type` | [`GetTaskSecondary`](../types_funcdefs/GetTaskSecondary.md) |
| `param_type` | [`GivePedScriptedTask`](../types_funcdefs/GivePedScriptedTask.md) |
| `param_type` | [`HasTaskSecondary`](../types_funcdefs/HasTaskSecondary.md) |
| `param_type` | [`IsFleePedTask`](../types_funcdefs/IsFleePedTask.md) |
| `param_type` | [`IsFollowPedTask`](../types_funcdefs/IsFollowPedTask.md) |
| `param_type` | [`IsGoToTask`](../types_funcdefs/IsGoToTask.md) |
| `param_type` | [`IsKillPedTask`](../types_funcdefs/IsKillPedTask.md) |
| `param_type` | [`IsPlayerToQuitCarEnter`](../types_funcdefs/IsPlayerToQuitCarEnter.md) |
| `return_type` | [`MonitorMainGroupTask`](../types_funcdefs/MonitorMainGroupTask.md) |
| `param_type` | [`ParentsControlChildren`](../types_funcdefs/ParentsControlChildren.md) |
| `param_type` | [`ReportFinishedTask`](../types_funcdefs/ReportFinishedTask.md) |
| `param_type` | [`ReportFinishedTask.conflict`](../types_funcdefs/ReportFinishedTask.conflict.md) |
| `return_type` | [`RestartTask`](../types_funcdefs/RestartTask.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`Set.conflict`](../types_funcdefs/Set.conflict.md) |
| `param_type` | [`SetAsAttractorScriptTask`](../types_funcdefs/SetAsAttractorScriptTask.md) |
| `param_type` | [`SetAsGroupTask`](../types_funcdefs/SetAsGroupTask.md) |
| `param_type` | [`SetDefaultTask`](../types_funcdefs/SetDefaultTask.md) |
| `param_type` | [`SetEventResponseTask`](../types_funcdefs/SetEventResponseTask.md) |
| `param_type` | [`SetNextSubTask`](../types_funcdefs/SetNextSubTask.md) |
| `param_type` | [`SetScriptCommandTask`](../types_funcdefs/SetScriptCommandTask.md) |
| `param_type` | [`SetSubTask`](../types_funcdefs/SetSubTask.md) |
| `param_type` | [`SetTask`](../types_funcdefs/SetTask.md) |
| `return_type` | [`SetTask`](../types_funcdefs/SetTask.md) |
| `param_type` | [`SetTask.conflict`](../types_funcdefs/SetTask.conflict.md) |
| `param_type` | [`SetTaskForPed`](../types_funcdefs/SetTaskForPed.md) |
| `param_type` | [`SetTaskSecondary`](../types_funcdefs/SetTaskSecondary.md) |
| `param_type` | [`StopTimer`](../types_funcdefs/StopTimer.md) |
| `param_type` | [`~CTask`](../types_funcdefs/dtor_CTask.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CTask | _func_int * * | 8 |  |  |
| 0x8 | m_pParent | CTask * | 8 |  |  |

## References: `CTask`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87ea08` | — | — | INDIRECTION | Yes |
| `0x8ea0c8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951590` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTask::CTask | CTask | DATA | Yes |
