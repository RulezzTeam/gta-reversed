# Struct `CTaskAllocator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/taskallocator.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskAllocator::CTaskAllocator` |
| **Vtable address** | `0x93ba20` |

Related class-like documentation: [`CTaskAllocator`](CTaskAllocator.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CTaskAllocatorRetreat`](CTaskAllocatorRetreat.md) |  |
| `composes` | ← | [`CTaskAllocatorKillThreatsBasic`](CTaskAllocatorKillThreatsBasic.md) |  |
| `composes` | ← | [`CTaskAllocatorKillOnFoot`](CTaskAllocatorKillOnFoot.md) |  |
| `composes` | ← | [`CTaskAllocatorAttack`](CTaskAllocatorAttack.md) |  |
| `composes` | ← | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |  |
| `composes` | ← | [`CTaskAllocatorKillThreatsDriveby`](CTaskAllocatorKillThreatsDriveby.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_new` | `0x32de10` | No | [`function doc`](../functions/CTaskAllocator_operator_new_0x32de10.md) |
| `operator_new` | `0x768c08` | No | [`function doc`](../functions/CTaskAllocator_operator_new_0x768c08.md) |
| `operator_delete` | `0x768c8c` | No | [`function doc`](../functions/CTaskAllocator_operator_delete_0x768c8c.md) |
| `IsFinished` | `0x7696f0` | Yes | [`function doc`](../functions/CTaskAllocator_IsFinished_0x7696f0.md) |
| `~CTaskAllocator` | `0x76ad1c` | Yes | [`function doc`](../functions/CTaskAllocator_dtor_CTaskAllocator_0x76ad1c.md) |
| `ProcessGroup` | `0x76ad20` | Yes | [`function doc`](../functions/CTaskAllocator_ProcessGroup_0x76ad20.md) |
| `Abort` | `0x76ad28` | Yes | [`function doc`](../functions/CTaskAllocator_Abort_0x76ad28.md) |
| `~CTaskAllocator` | `0x76ae14` | Yes | [`function doc`](../functions/CTaskAllocator_dtor_CTaskAllocator_0x76ae14.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CTaskAllocatorRetreat` | `0x76ad2c` | Yes | [`function doc`](../functions/CTaskAllocatorRetreat_dtor_CTaskAllocatorRetreat_0x76ad2c.md) |
| `AllocateTasks` | `0x769740` | Yes | [`function doc`](../functions/CTaskAllocatorRetreat_AllocateTasks_0x769740.md) |
| `GetType` | `0x76ad74` | Yes | [`function doc`](../functions/CTaskAllocatorRetreat_GetType_0x76ad74.md) |
| `~CTaskAllocatorPlayerCommandRetreat` | `0x76ae18` | Yes | [`function doc`](../functions/CTaskAllocatorPlayerCommandRetreat_dtor_CTaskAllocatorPlayerCommandRetreat_0x76ae18.md) |
| `AllocateTasks` | `0x769a74` | Yes | [`function doc`](../functions/CTaskAllocatorPlayerCommandRetreat_AllocateTasks_0x769a74.md) |
| `GetType` | `0x76ae60` | Yes | [`function doc`](../functions/CTaskAllocatorPlayerCommandRetreat_GetType_0x76ae60.md) |
| `~CTaskAllocatorKillThreatsBasic` | `0x76acf4` | Yes | [`function doc`](../functions/CTaskAllocatorKillThreatsBasic_dtor_CTaskAllocatorKillThreatsBasic_0x76acf4.md) |
| `~CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76ae68` | Yes | [`function doc`](../functions/CTaskAllocatorKillThreatsBasicRandomGroup_dtor_CTaskAllocatorKillThreatsBasicRandomGroup_0x76ae68.md) |
| `AllocateTasks` | `0x76a38c` | Yes | [`function doc`](../functions/CTaskAllocatorKillThreatsBasicRandomGroup_AllocateTasks_0x76a38c.md) |
| `ProcessGroup` | `0x769b2c` | Yes | [`function doc`](../functions/CTaskAllocatorKillThreatsBasic_ProcessGroup_0x769b2c.md) |
| `GetType` | `0x76aee8` | Yes | [`function doc`](../functions/CTaskAllocatorKillThreatsBasicRandomGroup_GetType_0x76aee8.md) |
| `~CAutomobile` | `0x76ecd4` | Yes | [`function doc`](../functions/CAutomobile_dtor_CAutomobile_0x76ecd4.md) |
| `~CAutomobile` | `0x76ed78` | Yes | [`function doc`](../functions/CAutomobile_dtor_CAutomobile_0x76ed78.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x76ede8` | Yes | [`function doc`](../functions/CAutomobile_SetModelIndex_0x76ede8.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x7a569c` | Yes | [`function doc`](../functions/CVehicle_DeleteRwObject_0x7a569c.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessControl` | `0x77459c` | Yes | [`function doc`](../functions/CAutomobile_ProcessControl_0x77459c.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `Teleport` | `0x77984c` | Yes | [`function doc`](../functions/CAutomobile_Teleport_0x77984c.md) |
| `SpecialEntityPreCollisionStuff` | `0x7a60b0` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityPreCollisionStuff_0x7a60b0.md) |
| `SpecialEntityCalcCollisionSteps` | `0x7a6444` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityCalcCollisionSteps_0x7a6444.md) |
| `PreRender` | `0x77a600` | Yes | [`function doc`](../functions/CAutomobile_PreRender_0x77a600.md) |
| `Render` | `0x77c21c` | Yes | [`function doc`](../functions/CAutomobile_Render_0x77c21c.md) |
| `SetupLighting` | `0x5f5c0c` | Yes | [`function doc`](../functions/CVehicle_SetupLighting_0x5f5c0c.md) |
| `RemoveLighting` | `0x5f5ce4` | Yes | [`function doc`](../functions/CVehicle_RemoveLighting_0x5f5ce4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x78114c` | Yes | [`function doc`](../functions/CVehicle_FlagToDestroyWhenNextProcessed_0x78114c.md) |
| `ProcessEntityCollision` | `0x77c60c` | Yes | [`function doc`](../functions/CAutomobile_ProcessEntityCollision_0x77c60c.md) |
| `ProcessControlCollisionCheck` | `0x77974c` | Yes | [`function doc`](../functions/CAutomobile_ProcessControlCollisionCheck_0x77974c.md) |
| `ProcessControlInputs` | `0x77ccfc` | Yes | [`function doc`](../functions/CAutomobile_ProcessControlInputs_0x77ccfc.md) |
| `GetComponentWorldPosition` | `0x770ac0` | Yes | [`function doc`](../functions/CAutomobile_GetComponentWorldPosition_0x770ac0.md) |
| `IsComponentPresent` | `0x770afc` | Yes | [`function doc`](../functions/CAutomobile_IsComponentPresent_0x770afc.md) |
| `OpenDoor` | `0x770b10` | Yes | [`function doc`](../functions/CAutomobile_OpenDoor_0x770b10.md) |
| `ProcessOpenDoor` | `0x7b5940` | Yes | [`function doc`](../functions/CVehicle_ProcessOpenDoor_0x7b5940.md) |
| `GetDooorAngleOpenRatio` | `0x770ddc` | Yes | [`function doc`](../functions/CAutomobile_GetDooorAngleOpenRatio_0x770ddc.md) |
| `IsDoorReady` | `0x770dec` | Yes | [`function doc`](../functions/CAutomobile_IsDoorReady_0x770dec.md) |
| `IsDoorFullyOpen` | `0x770e40` | Yes | [`function doc`](../functions/CAutomobile_IsDoorFullyOpen_0x770e40.md) |
| `IsDoorClosed` | `0x770e94` | Yes | [`function doc`](../functions/CAutomobile_IsDoorClosed_0x770e94.md) |
| `IsDoorMissing` | `0x770ea4` | Yes | [`function doc`](../functions/CAutomobile_IsDoorMissing_0x770ea4.md) |
| `GetDooorAngleOpenRatio` | `0x781150` | Yes | [`function doc`](../functions/CAutomobile_GetDooorAngleOpenRatio_0x781150.md) |
| `IsDoorReady` | `0x7811b8` | Yes | [`function doc`](../functions/CAutomobile_IsDoorReady_0x7811b8.md) |
| `IsDoorFullyOpen` | `0x781228` | Yes | [`function doc`](../functions/CAutomobile_IsDoorFullyOpen_0x781228.md) |
| `IsDoorClosed` | `0x781290` | Yes | [`function doc`](../functions/CAutomobile_IsDoorClosed_0x781290.md) |
| `IsDoorMissing` | `0x7812f8` | Yes | [`function doc`](../functions/CAutomobile_IsDoorMissing_0x7812f8.md) |
| `IsOpenTopCar` | `0x770ec8` | Yes | [`function doc`](../functions/CAutomobile_IsOpenTopCar_0x770ec8.md) |
| `RemoveRefsToVehicle` | `0x77db30` | Yes | [`function doc`](../functions/CAutomobile_RemoveRefsToVehicle_0x77db30.md) |
| `BlowUpCar` | `0x77d3ac` | Yes | [`function doc`](../functions/CAutomobile_BlowUpCar_0x77d3ac.md) |
| `BlowUpCarCutSceneNoExtras` | `0x77d804` | Yes | [`function doc`](../functions/CAutomobile_BlowUpCarCutSceneNoExtras_0x77d804.md) |
| `SetUpWheelColModel` | `0x77db78` | Yes | [`function doc`](../functions/CAutomobile_SetUpWheelColModel_0x77db78.md) |
| `BurstTyre` | `0x77dd98` | Yes | [`function doc`](../functions/CAutomobile_BurstTyre_0x77dd98.md) |
| `IsRoomForPedToLeaveCar` | `0x77e570` | Yes | [`function doc`](../functions/CAutomobile_IsRoomForPedToLeaveCar_0x77e570.md) |
| `ProcessDrivingAnims` | `0x7afacc` | Yes | [`function doc`](../functions/CVehicle_ProcessDrivingAnims_0x7afacc.md) |
| `GetRideAnimData` | `0x781368` | Yes | [`function doc`](../functions/CVehicle_GetRideAnimData_0x781368.md) |
| `SetupSuspensionLines` | `0x76ee5c` | Yes | [`function doc`](../functions/CAutomobile_SetupSuspensionLines_0x76ee5c.md) |
| `AddMovingCollisionSpeed` | `0x7707f4` | Yes | [`function doc`](../functions/CAutomobile_AddMovingCollisionSpeed_0x7707f4.md) |
| `Fix` | `0x77df0c` | Yes | [`function doc`](../functions/CAutomobile_Fix_0x77df0c.md) |
| `SetupDamageAfterLoad` | `0x77e368` | Yes | [`function doc`](../functions/CAutomobile_SetupDamageAfterLoad_0x77e368.md) |
| `DoBurstAndSoftGroundRatios` | `0x780050` | Yes | [`function doc`](../functions/CAutomobile_DoBurstAndSoftGroundRatios_0x780050.md) |
| `GetHeightAboveRoad` | `0x781370` | Yes | [`function doc`](../functions/CAutomobile_GetHeightAboveRoad_0x781370.md) |
| `PlayCarHorn` | `0x77e490` | Yes | [`function doc`](../functions/CAutomobile_PlayCarHorn_0x77e490.md) |
| `GetNumContactWheels` | `0x781378` | Yes | [`function doc`](../functions/CAutomobile_GetNumContactWheels_0x781378.md) |
| `VehicleDamage` | `0x771888` | Yes | [`function doc`](../functions/CAutomobile_VehicleDamage_0x771888.md) |
| `CanPedStepOutCar` | `0x7a8d78` | Yes | [`function doc`](../functions/CVehicle_CanPedStepOutCar_0x7a8d78.md) |
| `CanPedJumpOutCar` | `0x7a8ea4` | Yes | [`function doc`](../functions/CVehicle_CanPedJumpOutCar_0x7a8ea4.md) |
| `GetTowHitchPos` | `0x77f230` | Yes | [`function doc`](../functions/CAutomobile_GetTowHitchPos_0x77f230.md) |
| `GetTowBarPos` | `0x77f2a8` | Yes | [`function doc`](../functions/CAutomobile_GetTowBarPos_0x77f2a8.md) |
| `SetTowLink` | `0x77f474` | Yes | [`function doc`](../functions/CAutomobile_SetTowLink_0x77f474.md) |
| `BreakTowLink` | `0x77fad8` | Yes | [`function doc`](../functions/CAutomobile_BreakTowLink_0x77fad8.md) |
| `FindWheelWidth` | `0x780ce8` | Yes | [`function doc`](../functions/CAutomobile_FindWheelWidth_0x780ce8.md) |
| `Save` | `0x6793ec` | Yes | [`function doc`](../functions/CAutomobile_Save_0x6793ec.md) |
| `Load` | `0x679440` | Yes | [`function doc`](../functions/CAutomobile_Load_0x679440.md) |
| `ProcessAI` | `0x778274` | Yes | [`function doc`](../functions/CAutomobile_ProcessAI_0x778274.md) |
| `ResetSuspension` | `0x779ddc` | Yes | [`function doc`](../functions/CAutomobile_ResetSuspension_0x779ddc.md) |
| `ProcessFlyingCarStuff` | `0x772964` | Yes | [`function doc`](../functions/CAutomobile_ProcessFlyingCarStuff_0x772964.md) |
| `DoHoverSuspensionRatios` | `0x77feb8` | Yes | [`function doc`](../functions/CAutomobile_DoHoverSuspensionRatios_0x77feb8.md) |
| `ProcessSuspension` | `0x78036c` | Yes | [`function doc`](../functions/CAutomobile_ProcessSuspension_0x78036c.md) |
| `~CEventVehicleDamage` | `0x54adb4` | Yes | [`function doc`](../functions/CEventVehicleDamage_dtor_CEventVehicleDamage_0x54adb4.md) |
| `~CEventVehicleDamageCollision` | `0x781380` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_dtor_CEventVehicleDamageCollision_0x781380.md) |
| `GetEventType` | `0x7813a4` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_GetEventType_0x7813a4.md) |
| `GetEventPriority` | `0x54e7e0` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetEventPriority_0x54e7e0.md) |
| `GetLifeTime` | `0x54e7e8` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetLifeTime_0x54e7e8.md) |
| `Clone` | `0x4c115c` | Yes | [`function doc`](../functions/CEventEditableResponse_Clone_0x4c115c.md) |
| `AffectsPed` | `0x54ae0c` | Yes | [`function doc`](../functions/CEventVehicleDamage_AffectsPed_0x54ae0c.md) |
| `AffectsPedGroup` | `0x54c540` | Yes | [`function doc`](../functions/CEvent_AffectsPedGroup_0x54c540.md) |
| `IsCriminalEvent` | `0x54aeac` | Yes | [`function doc`](../functions/CEventVehicleDamage_IsCriminalEvent_0x54aeac.md) |
| `ReportCriminalEvent` | `0x54af1c` | Yes | [`function doc`](../functions/CEventVehicleDamage_ReportCriminalEvent_0x54af1c.md) |
| `HasEditableResponse` | `0x4c11a8` | Yes | [`function doc`](../functions/CEventEditableResponse_HasEditableResponse_0x4c11a8.md) |
| `GetSourceEntity` | `0x54ae84` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetSourceEntity_0x54ae84.md) |
| `TakesPriorityOver` | `0x54c384` | Yes | [`function doc`](../functions/CEvent_TakesPriorityOver_0x54c384.md) |
| `GetLocalSoundLevel` | `0x54e7f0` | Yes | [`function doc`](../functions/CEventVehicleDamage_GetLocalSoundLevel_0x54e7f0.md) |
| `DoInformVehicleOccupants` | `0x4c11c0` | Yes | [`function doc`](../functions/CEvent_DoInformVehicleOccupants_0x4c11c0.md) |
| `IsValid` | `0x5413f8` | Yes | [`function doc`](../functions/CEvent_IsValid_0x5413f8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedGroupIntelligence`](CPedGroupIntelligence.md) |
| `struct_field` | [`CTaskAllocatorAttack`](CTaskAllocatorAttack.md) |
| `struct_field` | [`CTaskAllocatorKillOnFoot`](CTaskAllocatorKillOnFoot.md) |
| `struct_field` | [`CTaskAllocatorKillThreatsBasic`](CTaskAllocatorKillThreatsBasic.md) |
| `struct_field` | [`CTaskAllocatorKillThreatsDriveby`](CTaskAllocatorKillThreatsDriveby.md) |
| `struct_field` | [`CTaskAllocatorRetreat`](CTaskAllocatorRetreat.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`Abort`](../types_funcdefs/Abort.md) |
| `return_type` | [`ComputeDoDealResponse`](../types_funcdefs/ComputeDoDealResponse.md) |
| `return_type` | [`ComputeDrivebyResponse`](../types_funcdefs/ComputeDrivebyResponse.md) |
| `return_type` | [`ComputeEventResponseTasks`](../types_funcdefs/ComputeEventResponseTasks.md) |
| `return_type` | [`ComputeFleePedResponse`](../types_funcdefs/ComputeFleePedResponse.md) |
| `return_type` | [`ComputeGreetResponse`](../types_funcdefs/ComputeGreetResponse.md) |
| `return_type` | [`ComputeHandSignalResponse`](../types_funcdefs/ComputeHandSignalResponse.md) |
| `return_type` | [`ComputeHassleSexyPedResponse`](../types_funcdefs/ComputeHassleSexyPedResponse.md) |
| `return_type` | [`ComputeHassleThreatResponse`](../types_funcdefs/ComputeHassleThreatResponse.md) |
| `return_type` | [`ComputeKillPlayerBasicResponse`](../types_funcdefs/ComputeKillPlayerBasicResponse.md) |
| `return_type` | [`ComputeKillThreatsBasicResponse`](../types_funcdefs/ComputeKillThreatsBasicResponse.md) |
| `return_type` | [`ComputeLeanOnVehicleResponse`](../types_funcdefs/ComputeLeanOnVehicleResponse.md) |
| `return_type` | [`ComputeMemberResponses`](../types_funcdefs/ComputeMemberResponses.md) |
| `return_type` | [`ComputeResponseDamage`](../types_funcdefs/ComputeResponseDamage.md) |
| `return_type` | [`ComputeResponseDanger`](../types_funcdefs/ComputeResponseDanger.md) |
| `return_type` | [`ComputeResponseDraggedOutCar`](../types_funcdefs/ComputeResponseDraggedOutCar.md) |
| `return_type` | [`ComputeResponseGather`](../types_funcdefs/ComputeResponseGather.md) |
| `return_type` | [`ComputeResponseGunAimedAt`](../types_funcdefs/ComputeResponseGunAimedAt.md) |
| `return_type` | [`ComputeResponseLeaderEnteredCar`](../types_funcdefs/ComputeResponseLeaderEnteredCar.md) |
| `return_type` | [`ComputeResponseLeaderEnterExit`](../types_funcdefs/ComputeResponseLeaderEnterExit.md) |
| `return_type` | [`ComputeResponseLeaderExitedCar`](../types_funcdefs/ComputeResponseLeaderExitedCar.md) |
| `return_type` | [`ComputeResponseNewGangMember`](../types_funcdefs/ComputeResponseNewGangMember.md) |
| `return_type` | [`ComputeResponsePedFriend`](../types_funcdefs/ComputeResponsePedFriend.md) |
| `return_type` | [`ComputeResponsePedThreat`](../types_funcdefs/ComputeResponsePedThreat.md) |
| `return_type` | [`ComputeResponsePlayerCommand`](../types_funcdefs/ComputeResponsePlayerCommand.md) |
| `return_type` | [`ComputeResponseSeenCop`](../types_funcdefs/ComputeResponseSeenCop.md) |
| `return_type` | [`ComputeResponseSexyPed`](../types_funcdefs/ComputeResponseSexyPed.md) |
| `return_type` | [`ComputeResponseShotFired`](../types_funcdefs/ComputeResponseShotFired.md) |
| `return_type` | [`ComputeResponseVehicleDamage`](../types_funcdefs/ComputeResponseVehicleDamage.md) |
| `return_type` | [`ComputeResponsLeaderQuitEnteringCar`](../types_funcdefs/ComputeResponsLeaderQuitEnteringCar.md) |
| `return_type` | [`ComputeStareResponse`](../types_funcdefs/ComputeStareResponse.md) |
| `return_type` | [`ComputeWalkAlongsideResponse`](../types_funcdefs/ComputeWalkAlongsideResponse.md) |
| `param_type` | [`IsFinished`](../types_funcdefs/IsFinished.md) |
| `return_type` | [`ProcessGroup`](../types_funcdefs/ProcessGroup.md) |
| `param_type` | [`ProcessGroup`](../types_funcdefs/ProcessGroup.md) |
| `param_type` | [`SetEventResponseTaskAllocator`](../types_funcdefs/SetEventResponseTaskAllocator.md) |
| `param_type` | [`SetPrimaryTaskAllocator`](../types_funcdefs/SetPrimaryTaskAllocator.md) |
| `param_type` | [`~CTaskAllocator`](../types_funcdefs/dtor_CTaskAllocator.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CTaskAllocator | _func_int * * | 8 |  |  |

## References: `CTaskAllocator`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
