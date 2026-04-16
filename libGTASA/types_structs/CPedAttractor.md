# Struct `CPedAttractor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedAttractor.h` |
| **Size** | 208 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedAttractor::CPedAttractor` |
| **Vtable address** | `0x9322d0` |

Related class-like documentation: [`CPedAttractor`](CPedAttractor.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`C2dEffect`](C2dEffect.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CPedPizzaAttractor`](CPedPizzaAttractor.md) |  |
| `composes` | ← | [`CPedTriggerScriptAttractor`](CPedTriggerScriptAttractor.md) |  |
| `composes` | ← | [`CTaskComplexUseAttractor`](CTaskComplexUseAttractor.md) |  |
| `composes` | ← | [`CPedSeatAttractor`](CPedSeatAttractor.md) |  |
| `composes` | ← | [`CPedLookAtAttractor`](CPedLookAtAttractor.md) |  |
| `composes` | ← | [`CTaskComplexWaitAtAttractor`](CTaskComplexWaitAtAttractor.md) |  |
| `composes` | ← | [`CPedShelterAttractor`](CPedShelterAttractor.md) |  |
| `composes` | ← | [`CTaskComplexUsePairedAttractor`](CTaskComplexUsePairedAttractor.md) |  |
| `composes` | ← | [`CPedParkAttractor`](CPedParkAttractor.md) |  |
| `composes` | ← | [`CPedScriptedAttractor`](CPedScriptedAttractor.md) |  |
| `composes` | ← | [`CTaskComplexUseScriptedAttractor`](CTaskComplexUseScriptedAttractor.md) |  |
| `composes` | ← | [`CPedAtmAttractor`](CPedAtmAttractor.md) |  |
| `composes` | ← | [`CPedStepAttractor`](CPedStepAttractor.md) |  |
| `composes` | ← | [`CTaskComplexUseEffect`](CTaskComplexUseEffect.md) |  |
| `composes` | ← | [`CPedStopAttractor`](CPedStopAttractor.md) |  |
| `composes` | ← | [`CTaskComplexGoToAttractor`](CTaskComplexGoToAttractor.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetTaskForPed` | `0x32dbf0` | No | [`function doc`](../functions/CPedAttractor_GetTaskForPed_0x32dbf0.md) |
| `GetHeadOfQueue` | `0x330a00` | No | [`function doc`](../functions/CPedAttractor_GetHeadOfQueue_0x330a00.md) |
| `CPedAttractor` | `0x69f878` | No | [`function doc`](../functions/CPedAttractor_CPedAttractor_0x69f878.md) |
| `ComputeFreeSlot` | `0x69fa64` | No | [`function doc`](../functions/CPedAttractor_ComputeFreeSlot_0x69fa64.md) |
| `GetNoOfRegisteredPeds` | `0x69fa6c` | No | [`function doc`](../functions/CPedAttractor_GetNoOfRegisteredPeds_0x69fa6c.md) |
| `GetTaskForPed` | `0x69fa7c` | No | [`function doc`](../functions/CPedAttractor_GetTaskForPed_0x69fa7c.md) |
| `SetTaskForPed` | `0x69fb4c` | No | [`function doc`](../functions/CPedAttractor_SetTaskForPed_0x69fb4c.md) |
| `IsRegisteredWithPed` | `0x69fd74` | No | [`function doc`](../functions/CPedAttractor_IsRegisteredWithPed_0x69fd74.md) |
| `RegisterPed` | `0x69fde4` | No | [`function doc`](../functions/CPedAttractor_RegisterPed_0x69fde4.md) |
| `ComputeAttractTime` | `0x69ff80` | No | [`function doc`](../functions/CPedAttractor_ComputeAttractTime_0x69ff80.md) |
| `ComputeAttractPos` | `0x69ff9c` | Yes | [`function doc`](../functions/CPedAttractor_ComputeAttractPos_0x69ff9c.md) |
| `ComputeDeltaPos` | `0x6a0054` | No | [`function doc`](../functions/CPedAttractor_ComputeDeltaPos_0x6a0054.md) |
| `ComputeAttractHeading` | `0x6a008c` | Yes | [`function doc`](../functions/CPedAttractor_ComputeAttractHeading_0x6a008c.md) |
| `ComputeDeltaHeading` | `0x6a0114` | No | [`function doc`](../functions/CPedAttractor_ComputeDeltaHeading_0x6a0114.md) |
| `BroadcastArrival` | `0x6a014c` | No | [`function doc`](../functions/CPedAttractor_BroadcastArrival_0x6a014c.md) |
| `GetQueueSlot` | `0x6a03ec` | No | [`function doc`](../functions/CPedAttractor_GetQueueSlot_0x6a03ec.md) |
| `IsAtHeadOfQueue` | `0x6a0430` | Yes | [`function doc`](../functions/CPedAttractor_IsAtHeadOfQueue_0x6a0430.md) |
| `GetHeadOfQueue` | `0x6a0444` | No | [`function doc`](../functions/CPedAttractor_GetHeadOfQueue_0x6a0444.md) |
| `GetTailOfQueue` | `0x6a0460` | No | [`function doc`](../functions/CPedAttractor_GetTailOfQueue_0x6a0460.md) |
| `BroadcastDeparture` | `0x6a0480` | Yes | [`function doc`](../functions/CPedAttractor_BroadcastDeparture_0x6a0480.md) |
| `DeRegisterPed` | `0x6a0728` | No | [`function doc`](../functions/CPedAttractor_DeRegisterPed_0x6a0728.md) |
| `AbortPedTasks` | `0x6a0810` | No | [`function doc`](../functions/CPedAttractor_AbortPedTasks_0x6a0810.md) |
| `operator_new` | `0x6a0884` | No | [`function doc`](../functions/CPedAttractor_operator_new_0x6a0884.md) |
| `operator_delete` | `0x6a0908` | No | [`function doc`](../functions/CPedAttractor_operator_delete_0x6a0908.md) |
| `~CPedAttractor` | `0x6a4e64` | Yes | [`function doc`](../functions/CPedAttractor_dtor_CPedAttractor_0x6a4e64.md) |
| `~CPedAttractor` | `0x6a5020` | Yes | [`function doc`](../functions/CPedAttractor_dtor_CPedAttractor_0x6a5020.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `GetType` | `0x6a4e68` | Yes | [`function doc`](../functions/CPedShelterAttractor_GetType_0x6a4e68.md) |
| `~CPedShelterAttractor` | `0x6a4e70` | Yes | [`function doc`](../functions/CPedShelterAttractor_dtor_CPedShelterAttractor_0x6a4e70.md) |
| `IsAtHeadOfQueue` | `0x6a0958` | Yes | [`function doc`](../functions/CPedShelterAttractor_IsAtHeadOfQueue_0x6a0958.md) |
| `ComputeAttractPos` | `0x6a0960` | Yes | [`function doc`](../functions/CPedShelterAttractor_ComputeAttractPos_0x6a0960.md) |
| `ComputeAttractHeading` | `0x6a0b7c` | Yes | [`function doc`](../functions/CPedShelterAttractor_ComputeAttractHeading_0x6a0b7c.md) |
| `BroadcastDeparture` | `0x6a0bc0` | Yes | [`function doc`](../functions/CPedShelterAttractor_BroadcastDeparture_0x6a0bc0.md) |
| `GetType` | `0x6a4f40` | Yes | [`function doc`](../functions/CPedAtmAttractor_GetType_0x6a4f40.md) |
| `~CPedAtmAttractor` | `0x6a4f48` | Yes | [`function doc`](../functions/CPedAtmAttractor_dtor_CPedAtmAttractor_0x6a4f48.md) |
| `GetType` | `0x6a5018` | Yes | [`function doc`](../functions/CPedSeatAttractor_GetType_0x6a5018.md) |
| `~CPedSeatAttractor` | `0x6a50a4` | Yes | [`function doc`](../functions/CPedSeatAttractor_dtor_CPedSeatAttractor_0x6a50a4.md) |
| `GetType` | `0x6a5174` | Yes | [`function doc`](../functions/CPedStopAttractor_GetType_0x6a5174.md) |
| `~CPedStopAttractor` | `0x6a517c` | Yes | [`function doc`](../functions/CPedStopAttractor_dtor_CPedStopAttractor_0x6a517c.md) |
| `GetType` | `0x6a524c` | Yes | [`function doc`](../functions/CPedPizzaAttractor_GetType_0x6a524c.md) |
| `~CPedPizzaAttractor` | `0x6a5254` | Yes | [`function doc`](../functions/CPedPizzaAttractor_dtor_CPedPizzaAttractor_0x6a5254.md) |
| `GetHeadOfQueueWaitTime` | `0x6a5324` | Yes | [`function doc`](../functions/CPedPizzaAttractor_GetHeadOfQueueWaitTime_0x6a5324.md) |
| `GetType` | `0x6a5330` | Yes | [`function doc`](../functions/CPedTriggerScriptAttractor_GetType_0x6a5330.md) |
| `~CPedTriggerScriptAttractor` | `0x6a5338` | Yes | [`function doc`](../functions/CPedTriggerScriptAttractor_dtor_CPedTriggerScriptAttractor_0x6a5338.md) |
| `GetType` | `0x6a5408` | Yes | [`function doc`](../functions/CPedLookAtAttractor_GetType_0x6a5408.md) |
| `~CPedLookAtAttractor` | `0x6a5410` | Yes | [`function doc`](../functions/CPedLookAtAttractor_dtor_CPedLookAtAttractor_0x6a5410.md) |
| `GetType` | `0x6a54e0` | Yes | [`function doc`](../functions/CPedScriptedAttractor_GetType_0x6a54e0.md) |
| `~CPedScriptedAttractor` | `0x6a54e8` | Yes | [`function doc`](../functions/CPedScriptedAttractor_dtor_CPedScriptedAttractor_0x6a54e8.md) |
| `GetType` | `0x6a55b8` | Yes | [`function doc`](../functions/CPedParkAttractor_GetType_0x6a55b8.md) |
| `~CPedParkAttractor` | `0x6a55c0` | Yes | [`function doc`](../functions/CPedParkAttractor_dtor_CPedParkAttractor_0x6a55c0.md) |
| `GetType` | `0x6a5690` | Yes | [`function doc`](../functions/CPedStepAttractor_GetType_0x6a5690.md) |
| `~CPedStepAttractor` | `0x6a5698` | Yes | [`function doc`](../functions/CPedStepAttractor_dtor_CPedStepAttractor_0x6a5698.md) |
| `~CEventCreatePartnerTask` | `0x6b40f8` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_dtor_CEventCreatePartnerTask_0x6b40f8.md) |
| `~CEventCreatePartnerTask` | `0x6b4138` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_dtor_CEventCreatePartnerTask_0x6b4138.md) |
| `GetEventType` | `0x6b4180` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_GetEventType_0x6b4180.md) |
| `GetEventPriority` | `0x6b40f0` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_GetEventPriority_0x6b40f0.md) |
| `GetLifeTime` | `0x6b4188` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_GetLifeTime_0x6b4188.md) |
| `Clone` | `0x6b4190` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_Clone_0x6b4190.md) |
| `AffectsPed` | `0x6b4210` | Yes | [`function doc`](../functions/CEventCreatePartnerTask_AffectsPed_0x6b4210.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x4c119c` | Yes | [`function doc`](../functions/CEvent_IsCriminalEvent_0x4c119c.md) |
| `ReportCriminalEvent` | `0x4c11a4` | Yes | [`function doc`](../functions/CEvent_ReportCriminalEvent_0x4c11a4.md) |
| `HasEditableResponse` | `0x54c550` | Yes | [`function doc`](../functions/CEvent_HasEditableResponse_0x54c550.md) |
| `GetSourceEntity` | `0x524794` | Yes | [`function doc`](../functions/CEvent_GetSourceEntity_0x524794.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `GetLocalSoundLevel` | `0x4c11b8` | Yes | [`function doc`](../functions/CEvent_GetLocalSoundLevel_0x4c11b8.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CEventPlayerCommandToGroup` | `0x54c358` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_dtor_CEventPlayerCommandToGroup_0x54c358.md) |
| `~CEventPlayerCommandToGroupAttack` | `0x6b4218` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupAttack_dtor_CEventPlayerCommandToGroupAttack_0x6b4218.md) |
| `GetEventType` | `0x6b423c` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupAttack_GetEventType_0x6b423c.md) |
| `GetEventPriority` | `0x6b40e8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroupAttack_GetEventPriority_0x6b40e8.md) |
| `GetLifeTime` | `0x54c6e8` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_GetLifeTime_0x54c6e8.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x54c6f0` | Yes | [`function doc`](../functions/CEventPlayerCommandToGroup_AffectsPed_0x54c6f0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`C2dEffect`](C2dEffect.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`SArray<CPedTaskPair>`](SArray_CPedTaskPair.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `param_type` | [`CPedAttractor`](CPedAttractor.md) |
| `param_type` | [`C2dEffect`](C2dEffect.md) |
| `param_type` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedAtmAttractor`](CPedAtmAttractor.md) |
| `struct_field` | [`CPedLookAtAttractor`](CPedLookAtAttractor.md) |
| `struct_field` | [`CPedParkAttractor`](CPedParkAttractor.md) |
| `struct_field` | [`CPedPizzaAttractor`](CPedPizzaAttractor.md) |
| `struct_field` | [`CPedScriptedAttractor`](CPedScriptedAttractor.md) |
| `struct_field` | [`CPedSeatAttractor`](CPedSeatAttractor.md) |
| `struct_field` | [`CPedShelterAttractor`](CPedShelterAttractor.md) |
| `struct_field` | [`CPedStepAttractor`](CPedStepAttractor.md) |
| `struct_field` | [`CPedStopAttractor`](CPedStopAttractor.md) |
| `struct_field` | [`CPedTriggerScriptAttractor`](CPedTriggerScriptAttractor.md) |
| `struct_field` | [`CTaskComplexGoToAttractor`](CTaskComplexGoToAttractor.md) |
| `struct_field` | [`CTaskComplexUseAttractor`](CTaskComplexUseAttractor.md) |
| `struct_field` | [`CTaskComplexUseEffect`](CTaskComplexUseEffect.md) |
| `struct_field` | [`CTaskComplexUsePairedAttractor`](CTaskComplexUsePairedAttractor.md) |
| `struct_field` | [`CTaskComplexUseScriptedAttractor`](CTaskComplexUseScriptedAttractor.md) |
| `struct_field` | [`CTaskComplexWaitAtAttractor`](CTaskComplexWaitAtAttractor.md) |
| `struct_field` | [`SArray<CPedAttractor_*>`](SArray_CPedAttractor_ptr.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AbortPedTasks`](../types_funcdefs/AbortPedTasks.md) |
| `param_type` | [`BroadcastArrival`](../types_funcdefs/BroadcastArrival.md) |
| `param_type` | [`BroadcastArrival.conflict`](../types_funcdefs/BroadcastArrival.conflict.md) |
| `param_type` | [`BroadcastDeparture`](../types_funcdefs/BroadcastDeparture.md) |
| `param_type` | [`BroadcastDeparture.conflict`](../types_funcdefs/BroadcastDeparture.conflict.md) |
| `param_type` | [`ComputeAttractHeading`](../types_funcdefs/ComputeAttractHeading.md) |
| `param_type` | [`ComputeAttractPos`](../types_funcdefs/ComputeAttractPos.md) |
| `param_type` | [`ComputeAttractTime`](../types_funcdefs/ComputeAttractTime.md) |
| `param_type` | [`ComputeDeltaHeading`](../types_funcdefs/ComputeDeltaHeading.md) |
| `param_type` | [`ComputeDeltaPos`](../types_funcdefs/ComputeDeltaPos.md) |
| `param_type` | [`ComputeFreeSlot`](../types_funcdefs/ComputeFreeSlot.md) |
| `param_type` | [`CPedAttractor`](CPedAttractor.md) |
| `param_type` | [`CTaskComplexGoToAttractor`](CTaskComplexGoToAttractor.md) |
| `param_type` | [`CTaskComplexUseAttractor`](CTaskComplexUseAttractor.md) |
| `param_type` | [`CTaskComplexUsePairedAttractor`](CTaskComplexUsePairedAttractor.md) |
| `param_type` | [`CTaskComplexUseScriptedAttractor`](CTaskComplexUseScriptedAttractor.md) |
| `param_type` | [`CTaskComplexWaitAtAttractor`](CTaskComplexWaitAtAttractor.md) |
| `param_type` | [`DeRegisterPed`](../types_funcdefs/DeRegisterPed.md) |
| `param_type` | [`DeRegisterPed.conflict`](../types_funcdefs/DeRegisterPed.conflict.md) |
| `return_type` | [`FindAssociatedAttractor`](../types_funcdefs/FindAssociatedAttractor.md) |
| `param_type` | [`GetHeadOfQueue`](../types_funcdefs/GetHeadOfQueue.md) |
| `param_type` | [`GetNoOfRegisteredPeds`](../types_funcdefs/GetNoOfRegisteredPeds.md) |
| `param_type` | [`GetQueueSlot`](../types_funcdefs/GetQueueSlot.md) |
| `return_type` | [`GetRelevantAttractor`](../types_funcdefs/GetRelevantAttractor.md) |
| `return_type` | [`GetRelevantAttractor.conflict`](../types_funcdefs/GetRelevantAttractor.conflict.md) |
| `param_type` | [`GetTailOfQueue`](../types_funcdefs/GetTailOfQueue.md) |
| `param_type` | [`GetTaskForPed`](../types_funcdefs/GetTaskForPed.md) |
| `param_type` | [`IsAtHeadOfQueue`](../types_funcdefs/IsAtHeadOfQueue.md) |
| `param_type` | [`IsRegisteredWithPed`](../types_funcdefs/IsRegisteredWithPed.md) |
| `param_type` | [`RegisterPed`](../types_funcdefs/RegisterPed.md) |
| `return_type` | [`RegisterPed`](../types_funcdefs/RegisterPed.md) |
| `return_type` | [`RegisterPedWithAttractor`](../types_funcdefs/RegisterPedWithAttractor.md) |
| `param_type` | [`SetTaskForPed`](../types_funcdefs/SetTaskForPed.md) |
| `param_type` | [`~CPedAttractor`](../types_funcdefs/dtor_CPedAttractor.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CPedAttractor | _func_int * * | 8 |  |  |
| 0x8 | m_pEffect | C2dEffect * | 8 |  |  |
| 0x10 | m_pEntity | CEntity * | 8 |  |  |
| 0x18 | m_attractPeds | SArray<CPed_*> | 16 |  |  |
| 0x28 | m_arrivedPeds | SArray<CPed_*> | 16 |  |  |
| 0x38 | m_pedTaskPairs | SArray<CPedTaskPair> | 16 |  |  |
| 0x48 | m_iMaxNoOfPeds | int | 4 |  |  |
| 0x4c | m_fSpacing | float | 4 |  |  |
| 0x50 | m_fAchieveQueueTime | float | 4 |  |  |
| 0x54 | m_fAchieveQueueShuffleTime | float | 4 |  |  |
| 0x58 | m_fArriveRange | float | 4 |  |  |
| 0x5c | m_fHeadingRange | float | 4 |  |  |
| 0x60 | m_fDeltaPos | float | 4 |  |  |
| 0x64 | m_fDeltaHeading | float | 4 |  |  |
| 0x68 | m_vPos | CVector | 12 |  |  |
| 0x74 | m_vQueueDir | CVector | 12 |  |  |
| 0x80 | m_vUseDir | CVector | 12 |  |  |
| 0x8c | m_iMoveState | int | 4 |  |  |
| 0x90 | m_scriptName | char[64] | 64 |  |  |

## References: `CPedAttractor`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x87cef0` | — | — | INDIRECTION | Yes |
| `0x8e3140` | — | — | DATA | Yes |
| `0x6a2148` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2198` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a21ec` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2240` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2294` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a22e4` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2334` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2384` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a23d4` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x6a2424` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f3f0` | — | — | DATA | Yes |
