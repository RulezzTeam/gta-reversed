# Struct `CPedIntelligence`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 1088 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedIntelligence::CPedIntelligence` |

Related class-like documentation: [`CPedIntelligence`](CPedIntelligence.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | → | [`CTaskManager`](CTaskManager.md) |  |
| `composes` | → | [`CEventHandler`](CEventHandler.md) |  |
| `composes` | → | [`CEventGroup`](CEventGroup.md) |  |
| `composes` | → | [`CVehicleScanner`](CVehicleScanner.md) |  |
| `composes` | → | [`CPedScanner`](CPedScanner.md) |  |
| `composes` | → | [`CMentalState`](CMentalState.md) |  |
| `composes` | → | [`CEventScanner`](CEventScanner.md) |  |
| `composes` | → | [`CCollisionEventScanner`](CCollisionEventScanner.md) |  |
| `composes` | → | [`CPedStuckChecker`](CPedStuckChecker.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetUsingParachute` | `0x319570` | No | [`function doc`](../functions/CPedIntelligence_GetUsingParachute_0x319570.md) |
| `TestForStealthKill` | `0x319790` | No | [`function doc`](../functions/CPedIntelligence_TestForStealthKill_0x319790.md) |
| `GetEffectInUse` | `0x31a970` | No | [`function doc`](../functions/CPedIntelligence_GetEffectInUse_0x31a970.md) |
| `IsInSeeingRange` | `0x31b330` | No | [`function doc`](../functions/CPedIntelligence_IsInSeeingRange_0x31b330.md) |
| `SetSeeingRange` | `0x31bbc0` | No | [`function doc`](../functions/CPedIntelligence_SetSeeingRange_0x31bbc0.md) |
| `GetTaskFighting` | `0x31bd20` | No | [`function doc`](../functions/CPedIntelligence_GetTaskFighting_0x31bd20.md) |
| `GetTaskClimb` | `0x31bec0` | No | [`function doc`](../functions/CPedIntelligence_GetTaskClimb_0x31bec0.md) |
| `IsRespondingToEvent` | `0x31bf10` | No | [`function doc`](../functions/CPedIntelligence_IsRespondingToEvent_0x31bf10.md) |
| `operator_new` | `0x31c030` | No | [`function doc`](../functions/CPedIntelligence_operator_new_0x31c030.md) |
| `GetTaskDuck` | `0x31c0a0` | No | [`function doc`](../functions/CPedIntelligence_GetTaskDuck_0x31c0a0.md) |
| `GetTaskSwim` | `0x31c720` | No | [`function doc`](../functions/CPedIntelligence_GetTaskSwim_0x31c720.md) |
| `GetTaskJetPack` | `0x31c7f0` | No | [`function doc`](../functions/CPedIntelligence_GetTaskJetPack_0x31c7f0.md) |
| `AddTaskPrimaryMaybeInGroup` | `0x31e670` | No | [`function doc`](../functions/CPedIntelligence_AddTaskPrimaryMaybeInGroup_0x31e670.md) |
| `ProcessAfterProcCol` | `0x31eab0` | No | [`function doc`](../functions/CPedIntelligence_ProcessAfterProcCol_0x31eab0.md) |
| `SetEffectInUse` | `0x31f140` | No | [`function doc`](../functions/CPedIntelligence_SetEffectInUse_0x31f140.md) |
| `GetTaskHold` | `0x31f5d0` | No | [`function doc`](../functions/CPedIntelligence_GetTaskHold_0x31f5d0.md) |
| `GetTaskInAir` | `0x31f610` | No | [`function doc`](../functions/CPedIntelligence_GetTaskInAir_0x31f610.md) |
| `~CPedIntelligence` | `0x320fa0` | No | [`function doc`](../functions/CPedIntelligence_dtor_CPedIntelligence_0x320fa0.md) |
| `ClearTaskDuckSecondary` | `0x321110` | No | [`function doc`](../functions/CPedIntelligence_ClearTaskDuckSecondary_0x321110.md) |
| `GetTaskUseGun` | `0x322720` | No | [`function doc`](../functions/CPedIntelligence_GetTaskUseGun_0x322720.md) |
| `CanSeeEntityWithLights` | `0x3228b0` | No | [`function doc`](../functions/CPedIntelligence_CanSeeEntityWithLights_0x3228b0.md) |
| `IsPedGoingForCarDoor` | `0x322da0` | No | [`function doc`](../functions/CPedIntelligence_IsPedGoingForCarDoor_0x322da0.md) |
| `Respects` | `0x323290` | No | [`function doc`](../functions/CPedIntelligence_Respects_0x323290.md) |
| `RestorePedDecisionMakerType` | `0x323420` | No | [`function doc`](../functions/CPedIntelligence_RestorePedDecisionMakerType_0x323420.md) |
| `SetTaskDuckSecondary` | `0x3242f0` | No | [`function doc`](../functions/CPedIntelligence_SetTaskDuckSecondary_0x3242f0.md) |
| `IsThreatenedBy` | `0x326050` | No | [`function doc`](../functions/CPedIntelligence_IsThreatenedBy_0x326050.md) |
| `FlushIntelligence` | `0x326b40` | No | [`function doc`](../functions/CPedIntelligence_FlushIntelligence_0x326b40.md) |
| `IsFriendlyWith` | `0x326fb0` | No | [`function doc`](../functions/CPedIntelligence_IsFriendlyWith_0x326fb0.md) |
| `RecordEventForScript` | `0x327520` | No | [`function doc`](../functions/CPedIntelligence_RecordEventForScript_0x327520.md) |
| `GetMoveStateFromGoToTask` | `0x327a60` | No | [`function doc`](../functions/CPedIntelligence_GetMoveStateFromGoToTask_0x327a60.md) |
| `SetHearingRange` | `0x327d10` | No | [`function doc`](../functions/CPedIntelligence_SetHearingRange_0x327d10.md) |
| `CPedIntelligence` | `0x327da0` | No | [`function doc`](../functions/CPedIntelligence_CPedIntelligence_0x327da0.md) |
| `AddTaskPhysResponse` | `0x327ef0` | No | [`function doc`](../functions/CPedIntelligence_AddTaskPhysResponse_0x327ef0.md) |
| `operator_delete` | `0x328690` | No | [`function doc`](../functions/CPedIntelligence_operator_delete_0x328690.md) |
| `FindTaskByType` | `0x328e20` | No | [`function doc`](../functions/CPedIntelligence_FindTaskByType_0x328e20.md) |
| `GetTaskThrow` | `0x329020` | No | [`function doc`](../functions/CPedIntelligence_GetTaskThrow_0x329020.md) |
| `AddTaskEventResponseNonTemp` | `0x329f80` | No | [`function doc`](../functions/CPedIntelligence_AddTaskEventResponseNonTemp_0x329f80.md) |
| `IsInACarOrEnteringOne` | `0x32a210` | No | [`function doc`](../functions/CPedIntelligence_IsInACarOrEnteringOne_0x32a210.md) |
| `ProcessAfterPreRender` | `0x32a370` | No | [`function doc`](../functions/CPedIntelligence_ProcessAfterPreRender_0x32a370.md) |
| `AreFriends` | `0x32bab0` | No | [`function doc`](../functions/CPedIntelligence_AreFriends_0x32bab0.md) |
| `ProcessFirst` | `0x32e2f0` | No | [`function doc`](../functions/CPedIntelligence_ProcessFirst_0x32e2f0.md) |
| `ProcessEventHandler` | `0x32e4b0` | No | [`function doc`](../functions/CPedIntelligence_ProcessEventHandler_0x32e4b0.md) |
| `Process` | `0x32e6e0` | No | [`function doc`](../functions/CPedIntelligence_Process_0x32e6e0.md) |
| `SetPedDecisionMakerType` | `0x32f0c0` | No | [`function doc`](../functions/CPedIntelligence_SetPedDecisionMakerType_0x32f0c0.md) |
| `AddTaskEventResponseTemp` | `0x32f5b0` | No | [`function doc`](../functions/CPedIntelligence_AddTaskEventResponseTemp_0x32f5b0.md) |
| `FlushImmediately` | `0x3309a0` | No | [`function doc`](../functions/CPedIntelligence_FlushImmediately_0x3309a0.md) |
| `ClearTasks` | `0x330dc0` | No | [`function doc`](../functions/CPedIntelligence_ClearTasks_0x330dc0.md) |
| `Save` | `0x677574` | No | [`function doc`](../functions/CPedIntelligence_Save_0x677574.md) |
| `Load` | `0x6778b0` | No | [`function doc`](../functions/CPedIntelligence_Load_0x6778b0.md) |
| `GetTaskSwim` | `0x6b5c4c` | No | [`function doc`](../functions/CPedIntelligence_GetTaskSwim_0x6b5c4c.md) |
| `GetTaskJetPack` | `0x6b5c94` | No | [`function doc`](../functions/CPedIntelligence_GetTaskJetPack_0x6b5c94.md) |
| `GetTaskClimb` | `0x6b5cec` | No | [`function doc`](../functions/CPedIntelligence_GetTaskClimb_0x6b5cec.md) |
| `GetMoveStateFromGoToTask` | `0x6b779c` | No | [`function doc`](../functions/CPedIntelligence_GetMoveStateFromGoToTask_0x6b779c.md) |
| `CanSeeEntityWithLights` | `0x6b87dc` | No | [`function doc`](../functions/CPedIntelligence_CanSeeEntityWithLights_0x6b87dc.md) |
| `FindRespectedFriendInInformRange` | `0x6b8ae4` | No | [`function doc`](../functions/CPedIntelligence_FindRespectedFriendInInformRange_0x6b8ae4.md) |
| `Respects` | `0x6b8bec` | No | [`function doc`](../functions/CPedIntelligence_Respects_0x6b8bec.md) |
| `SetPedDecisionMakerType` | `0x6ba338` | No | [`function doc`](../functions/CPedIntelligence_SetPedDecisionMakerType_0x6ba338.md) |
| `FindTaskByType` | `0x6bc444` | No | [`function doc`](../functions/CPedIntelligence_FindTaskByType_0x6bc444.md) |
| `CPedIntelligence` | `0x6bc510` | No | [`function doc`](../functions/CPedIntelligence_CPedIntelligence_0x6bc510.md) |
| `~CPedIntelligence` | `0x6bc714` | No | [`function doc`](../functions/CPedIntelligence_dtor_CPedIntelligence_0x6bc714.md) |
| `SetPedDecisionMakerTypeInGroup` | `0x6bc874` | No | [`function doc`](../functions/CPedIntelligence_SetPedDecisionMakerTypeInGroup_0x6bc874.md) |
| `RestorePedDecisionMakerType` | `0x6bc87c` | No | [`function doc`](../functions/CPedIntelligence_RestorePedDecisionMakerType_0x6bc87c.md) |
| `SetHearingRange` | `0x6bc894` | No | [`function doc`](../functions/CPedIntelligence_SetHearingRange_0x6bc894.md) |
| `SetSeeingRange` | `0x6bc89c` | No | [`function doc`](../functions/CPedIntelligence_SetSeeingRange_0x6bc89c.md) |
| `IsInHearingRange` | `0x6bc8a4` | No | [`function doc`](../functions/CPedIntelligence_IsInHearingRange_0x6bc8a4.md) |
| `IsInSeeingRange` | `0x6bc8f8` | No | [`function doc`](../functions/CPedIntelligence_IsInSeeingRange_0x6bc8f8.md) |
| `IsInSeeingRange` | `0x6bc978` | No | [`function doc`](../functions/CPedIntelligence_IsInSeeingRange_0x6bc978.md) |
| `IsRespondingToEvent` | `0x6bca38` | No | [`function doc`](../functions/CPedIntelligence_IsRespondingToEvent_0x6bca38.md) |
| `AddTaskPhysResponse` | `0x6bca40` | No | [`function doc`](../functions/CPedIntelligence_AddTaskPhysResponse_0x6bca40.md) |
| `AddTaskEventResponseTemp` | `0x6bca50` | No | [`function doc`](../functions/CPedIntelligence_AddTaskEventResponseTemp_0x6bca50.md) |
| `AddTaskEventResponseNonTemp` | `0x6bca60` | No | [`function doc`](../functions/CPedIntelligence_AddTaskEventResponseNonTemp_0x6bca60.md) |
| `AddTaskPrimaryMaybeInGroup` | `0x6bca70` | No | [`function doc`](../functions/CPedIntelligence_AddTaskPrimaryMaybeInGroup_0x6bca70.md) |
| `GetTaskFighting` | `0x6bcb20` | No | [`function doc`](../functions/CPedIntelligence_GetTaskFighting_0x6bcb20.md) |
| `GetTaskUseGun` | `0x6bcb80` | No | [`function doc`](../functions/CPedIntelligence_GetTaskUseGun_0x6bcb80.md) |
| `GetTaskThrow` | `0x6bcbe0` | No | [`function doc`](../functions/CPedIntelligence_GetTaskThrow_0x6bcbe0.md) |
| `GetTaskHold` | `0x6bcc40` | No | [`function doc`](../functions/CPedIntelligence_GetTaskHold_0x6bcc40.md) |
| `GetTaskDuck` | `0x6bccf4` | No | [`function doc`](../functions/CPedIntelligence_GetTaskDuck_0x6bccf4.md) |
| `GetTaskInAir` | `0x6bcd8c` | No | [`function doc`](../functions/CPedIntelligence_GetTaskInAir_0x6bcd8c.md) |
| `GetUsingParachute` | `0x6bcdcc` | No | [`function doc`](../functions/CPedIntelligence_GetUsingParachute_0x6bcdcc.md) |
| `SetTaskDuckSecondary` | `0x6bce70` | No | [`function doc`](../functions/CPedIntelligence_SetTaskDuckSecondary_0x6bce70.md) |
| `ClearTaskDuckSecondary` | `0x6bcff8` | No | [`function doc`](../functions/CPedIntelligence_ClearTaskDuckSecondary_0x6bcff8.md) |
| `ClearTasks` | `0x6bd0fc` | No | [`function doc`](../functions/CPedIntelligence_ClearTasks_0x6bd0fc.md) |
| `FlushImmediately` | `0x6bd2d0` | No | [`function doc`](../functions/CPedIntelligence_FlushImmediately_0x6bd2d0.md) |
| `GetEffectInUse` | `0x6bd5c0` | No | [`function doc`](../functions/CPedIntelligence_GetEffectInUse_0x6bd5c0.md) |
| `SetEffectInUse` | `0x6bd5c8` | No | [`function doc`](../functions/CPedIntelligence_SetEffectInUse_0x6bd5c8.md) |
| `ProcessFirst` | `0x6bd5d0` | No | [`function doc`](../functions/CPedIntelligence_ProcessFirst_0x6bd5d0.md) |
| `ProcessStaticCounter` | `0x6bd6e8` | No | [`function doc`](../functions/CPedIntelligence_ProcessStaticCounter_0x6bd6e8.md) |
| `Process` | `0x6bd87c` | No | [`function doc`](../functions/CPedIntelligence_Process_0x6bd87c.md) |
| `LookAtInterestingEntities` | `0x6bd914` | No | [`function doc`](../functions/CPedIntelligence_LookAtInterestingEntities_0x6bd914.md) |
| `ProcessAfterProcCol` | `0x6bdb00` | No | [`function doc`](../functions/CPedIntelligence_ProcessAfterProcCol_0x6bdb00.md) |
| `ProcessAfterPreRender` | `0x6bdc18` | No | [`function doc`](../functions/CPedIntelligence_ProcessAfterPreRender_0x6bdc18.md) |
| `ProcessEventHandler` | `0x6bde6c` | No | [`function doc`](../functions/CPedIntelligence_ProcessEventHandler_0x6bde6c.md) |
| `IsFriendlyWith` | `0x6bde74` | No | [`function doc`](../functions/CPedIntelligence_IsFriendlyWith_0x6bde74.md) |
| `IsThreatenedBy` | `0x6bdf04` | No | [`function doc`](../functions/CPedIntelligence_IsThreatenedBy_0x6bdf04.md) |
| `IsInACarOrEnteringOne` | `0x6bdf6c` | No | [`function doc`](../functions/CPedIntelligence_IsInACarOrEnteringOne_0x6bdf6c.md) |
| `AreFriends` | `0x6bdfc8` | No | [`function doc`](../functions/CPedIntelligence_AreFriends_0x6bdfc8.md) |
| `IsPedGoingSomewhereOnFoot` | `0x6be0b8` | No | [`function doc`](../functions/CPedIntelligence_IsPedGoingSomewhereOnFoot_0x6be0b8.md) |
| `FlushIntelligence` | `0x6be0e0` | No | [`function doc`](../functions/CPedIntelligence_FlushIntelligence_0x6be0e0.md) |
| `TestForStealthKill` | `0x6be214` | No | [`function doc`](../functions/CPedIntelligence_TestForStealthKill_0x6be214.md) |
| `RecordEventForScript` | `0x6be484` | No | [`function doc`](../functions/CPedIntelligence_RecordEventForScript_0x6be484.md) |
| `HasInterestingEntites` | `0x6be4a8` | No | [`function doc`](../functions/CPedIntelligence_HasInterestingEntites_0x6be4a8.md) |
| `IsInterestingEntity` | `0x6be4d0` | No | [`function doc`](../functions/CPedIntelligence_IsInterestingEntity_0x6be4d0.md) |
| `AddInterestingEntity` | `0x6be500` | No | [`function doc`](../functions/CPedIntelligence_AddInterestingEntity_0x6be500.md) |
| `RemoveInterestingEntity` | `0x6be5ac` | No | [`function doc`](../functions/CPedIntelligence_RemoveInterestingEntity_0x6be5ac.md) |
| `RemoveAllInterestingEntities` | `0x6be664` | No | [`function doc`](../functions/CPedIntelligence_RemoveAllInterestingEntities_0x6be664.md) |
| `IsPedGoingForCarDoor` | `0x6be6c0` | No | [`function doc`](../functions/CPedIntelligence_IsPedGoingForCarDoor_0x6be6c0.md) |
| `SortAndStaggerAllPedsEventScannerTimers` | `0x6be748` | No | [`function doc`](../functions/CPedIntelligence_SortAndStaggerAllPedsEventScannerTimers_0x6be748.md) |
| `operator_new` | `0x6bf164` | No | [`function doc`](../functions/CPedIntelligence_operator_new_0x6bf164.md) |
| `operator_new` | `0x6bf1e8` | No | [`function doc`](../functions/CPedIntelligence_operator_new_0x6bf1e8.md) |
| `operator_delete` | `0x6bf240` | No | [`function doc`](../functions/CPedIntelligence_operator_delete_0x6bf240.md) |
| `operator_delete` | `0x6bf288` | No | [`function doc`](../functions/CPedIntelligence_operator_delete_0x6bf288.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTaskManager`](CTaskManager.md) |
| `struct_field` | [`CEventHandler`](CEventHandler.md) |
| `struct_field` | [`CEventGroup`](CEventGroup.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CVehicleScanner`](CVehicleScanner.md) |
| `struct_field` | [`CPedScanner`](CPedScanner.md) |
| `struct_field` | [`CMentalState`](CMentalState.md) |
| `struct_field` | [`CEventScanner`](CEventScanner.md) |
| `struct_field` | [`CCollisionEventScanner`](CCollisionEventScanner.md) |
| `struct_field` | [`CPedStuckChecker`](CPedStuckChecker.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AddInterestingEntity`](../types_funcdefs/AddInterestingEntity.md) |
| `param_type` | [`AddTaskEventResponseNonTemp`](../types_funcdefs/AddTaskEventResponseNonTemp.md) |
| `param_type` | [`AddTaskEventResponseTemp`](../types_funcdefs/AddTaskEventResponseTemp.md) |
| `param_type` | [`AddTaskPhysResponse`](../types_funcdefs/AddTaskPhysResponse.md) |
| `param_type` | [`AddTaskPrimaryMaybeInGroup`](../types_funcdefs/AddTaskPrimaryMaybeInGroup.md) |
| `param_type` | [`CanSeeEntityWithLights`](../types_funcdefs/CanSeeEntityWithLights.md) |
| `param_type` | [`ClearTaskDuckSecondary`](../types_funcdefs/ClearTaskDuckSecondary.md) |
| `param_type` | [`ClearTasks`](../types_funcdefs/ClearTasks.md) |
| `param_type` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`FindRespectedFriendInInformRange`](../types_funcdefs/FindRespectedFriendInInformRange.md) |
| `param_type` | [`FindTaskByType`](../types_funcdefs/FindTaskByType.md) |
| `param_type` | [`FlushImmediately`](../types_funcdefs/FlushImmediately.md) |
| `param_type` | [`FlushIntelligence`](../types_funcdefs/FlushIntelligence.md) |
| `param_type` | [`GetEffectInUse`](../types_funcdefs/GetEffectInUse.md) |
| `param_type` | [`GetMoveStateFromGoToTask`](../types_funcdefs/GetMoveStateFromGoToTask.md) |
| `param_type` | [`GetTaskClimb`](../types_funcdefs/GetTaskClimb.md) |
| `param_type` | [`GetTaskDuck`](../types_funcdefs/GetTaskDuck.md) |
| `param_type` | [`GetTaskFighting`](../types_funcdefs/GetTaskFighting.md) |
| `param_type` | [`GetTaskHold`](../types_funcdefs/GetTaskHold.md) |
| `param_type` | [`GetTaskInAir`](../types_funcdefs/GetTaskInAir.md) |
| `param_type` | [`GetTaskJetPack`](../types_funcdefs/GetTaskJetPack.md) |
| `param_type` | [`GetTaskSwim`](../types_funcdefs/GetTaskSwim.md) |
| `param_type` | [`GetTaskThrow`](../types_funcdefs/GetTaskThrow.md) |
| `param_type` | [`GetTaskUseGun`](../types_funcdefs/GetTaskUseGun.md) |
| `param_type` | [`GetUsingParachute`](../types_funcdefs/GetUsingParachute.md) |
| `param_type` | [`HasInterestingEntites`](../types_funcdefs/HasInterestingEntites.md) |
| `param_type` | [`IsFriendlyWith`](../types_funcdefs/IsFriendlyWith.md) |
| `param_type` | [`IsInACarOrEnteringOne`](../types_funcdefs/IsInACarOrEnteringOne.md) |
| `param_type` | [`IsInHearingRange`](../types_funcdefs/IsInHearingRange.md) |
| `param_type` | [`IsInSeeingRange`](../types_funcdefs/IsInSeeingRange.md) |
| `param_type` | [`IsInSeeingRange.conflict`](../types_funcdefs/IsInSeeingRange.conflict.md) |
| `param_type` | [`IsInterestingEntity`](../types_funcdefs/IsInterestingEntity.md) |
| `param_type` | [`IsPedGoingForCarDoor`](../types_funcdefs/IsPedGoingForCarDoor.md) |
| `param_type` | [`IsPedGoingSomewhereOnFoot`](../types_funcdefs/IsPedGoingSomewhereOnFoot.md) |
| `param_type` | [`IsRespondingToEvent`](../types_funcdefs/IsRespondingToEvent.md) |
| `param_type` | [`IsThreatenedBy`](../types_funcdefs/IsThreatenedBy.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`LookAtInterestingEntities`](../types_funcdefs/LookAtInterestingEntities.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessAfterPreRender`](../types_funcdefs/ProcessAfterPreRender.md) |
| `param_type` | [`ProcessAfterProcCol`](../types_funcdefs/ProcessAfterProcCol.md) |
| `param_type` | [`ProcessEventHandler`](../types_funcdefs/ProcessEventHandler.md) |
| `param_type` | [`ProcessFirst`](../types_funcdefs/ProcessFirst.md) |
| `param_type` | [`ProcessStaticCounter`](../types_funcdefs/ProcessStaticCounter.md) |
| `param_type` | [`RecordEventForScript`](../types_funcdefs/RecordEventForScript.md) |
| `param_type` | [`RemoveAllInterestingEntities`](../types_funcdefs/RemoveAllInterestingEntities.md) |
| `param_type` | [`RemoveInterestingEntity`](../types_funcdefs/RemoveInterestingEntity.md) |
| `param_type` | [`Respects`](../types_funcdefs/Respects.md) |
| `param_type` | [`RestorePedDecisionMakerType`](../types_funcdefs/RestorePedDecisionMakerType.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |
| `param_type` | [`SetEffectInUse`](../types_funcdefs/SetEffectInUse.md) |
| `param_type` | [`SetHearingRange`](../types_funcdefs/SetHearingRange.md) |
| `param_type` | [`SetPedDecisionMakerType`](../types_funcdefs/SetPedDecisionMakerType.md) |
| `param_type` | [`SetPedDecisionMakerTypeInGroup`](../types_funcdefs/SetPedDecisionMakerTypeInGroup.md) |
| `param_type` | [`SetSeeingRange`](../types_funcdefs/SetSeeingRange.md) |
| `param_type` | [`SetTaskDuckSecondary`](../types_funcdefs/SetTaskDuckSecondary.md) |
| `param_type` | [`TestForStealthKill`](../types_funcdefs/TestForStealthKill.md) |
| `param_type` | [`~CPedIntelligence`](../types_funcdefs/dtor_CPedIntelligence.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPed | CPed * | 8 |  |  |
| 0x8 | m_taskManager | CTaskManager | 96 |  |  |
| 0x68 | m_eventHandler | CEventHandler | 96 |  |  |
| 0xc8 | m_eventGroup | CEventGroup | 152 |  |  |
| 0x160 | m_iDecisionMakerType | int | 4 |  |  |
| 0x164 | m_iDecisionMakerTypeInGroup | int | 4 |  |  |
| 0x168 | m_fHearingRange | float | 4 |  |  |
| 0x16c | m_fSeeingRange | float | 4 |  |  |
| 0x170 | m_iMaxNumFriendsToInform | int | 4 |  |  |
| 0x174 | m_fMaxInformFriendDistance | float | 4 |  |  |
| 0x178 | m_fFollowNodeThresholdDistance | float | 4 |  |  |
| 0x17c | m_iNextEventResponseSequence | int8 | 1 |  |  |
| 0x17d | m_iHighestPriorityEventType | uint8 | 1 |  |  |
| 0x17e | m_iHighestPriorityEventPriority | uint8 | 1 |  |  |
| 0x180 | m_vehicleScanner | CVehicleScanner | 152 |  |  |
| 0x218 | m_pedScanner | CPedScanner | 152 |  |  |
| 0x2b0 | m_mentalState | CMentalState | 28 |  |  |
| 0x2d0 | m_eventScanner | CEventScanner | 304 |  |  |
| 0x400 | m_collisionEventScanner | CCollisionEventScanner | 1 |  |  |
| 0x404 | m_stuckChecker | CPedStuckChecker | 16 |  |  |
| 0x414 | m_iStaticCounter | int | 4 |  |  |
| 0x418 | m_iNumFramesWithoutCollision | uint32 | 4 |  |  |
| 0x41c | m_vPedPositionAtFirstCollision | CVector | 12 |  |  |
| 0x428 | m_pInterestingEntities | CEntity *[3] | 24 |  |  |

## References: `CPedIntelligence`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944f80` | — | — | DATA | Yes |
| `0x327dac` | CPedIntelligence::CPedIntelligence | CPedIntelligence | COMPUTED_CALL | Yes |
| `0x87daf0` | — | — | INDIRECTION | Yes |
| `0x8e6410` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::CPedIntelligence | CPedIntelligence | WRITE | Yes |
