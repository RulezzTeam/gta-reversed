# Struct `CEventVehicleDamageCollision`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CEventVehicleDamageCollision::CEventVehicleDamageCollision` |
| **Vtable address** | `0x93bd90` |

Related class-like documentation: [`CEventVehicleDamageCollision`](CEventVehicleDamageCollision.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEventVehicleDamage`](CEventVehicleDamage.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~CEventVehicleDamageCollision` | `0x781380` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_dtor_CEventVehicleDamageCollision_0x781380.md) |
| `GetEventType` | `0x7813a4` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_GetEventType_0x7813a4.md) |
| `CloneEditable` | `0x7813ac` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_CloneEditable_0x7813ac.md) |
| `0x0` | `0x0` | Yes | — |
| `~CEventVehicleDamage` | `0x54adb4` | Yes | [`function doc`](../functions/CEventVehicleDamage_dtor_CEventVehicleDamage_0x54adb4.md) |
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
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `~CBike` | `0x78173c` | Yes | [`function doc`](../functions/CBike_dtor_CBike_0x78173c.md) |
| `~CBike` | `0x781784` | Yes | [`function doc`](../functions/CBike_dtor_CBike_0x781784.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x7817d4` | Yes | [`function doc`](../functions/CBike_SetModelIndex_0x7817d4.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x7a569c` | Yes | [`function doc`](../functions/CVehicle_DeleteRwObject_0x7a569c.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessControl` | `0x782bc8` | Yes | [`function doc`](../functions/CBike_ProcessControl_0x782bc8.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `Teleport` | `0x785fc8` | Yes | [`function doc`](../functions/CBike_Teleport_0x785fc8.md) |
| `SpecialEntityPreCollisionStuff` | `0x7a60b0` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityPreCollisionStuff_0x7a60b0.md) |
| `SpecialEntityCalcCollisionSteps` | `0x7a6444` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityCalcCollisionSteps_0x7a6444.md) |
| `PreRender` | `0x7860c8` | Yes | [`function doc`](../functions/CBike_PreRender_0x7860c8.md) |
| `Render` | `0x786d28` | Yes | [`function doc`](../functions/CBike_Render_0x786d28.md) |
| `SetupLighting` | `0x5f5c0c` | Yes | [`function doc`](../functions/CVehicle_SetupLighting_0x5f5c0c.md) |
| `RemoveLighting` | `0x5f5ce4` | Yes | [`function doc`](../functions/CVehicle_RemoveLighting_0x5f5ce4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x78114c` | Yes | [`function doc`](../functions/CVehicle_FlagToDestroyWhenNextProcessed_0x78114c.md) |
| `ProcessEntityCollision` | `0x786dac` | Yes | [`function doc`](../functions/CBike_ProcessEntityCollision_0x786dac.md) |
| `ProcessControlCollisionCheck` | `0x785ec8` | Yes | [`function doc`](../functions/CBike_ProcessControlCollisionCheck_0x785ec8.md) |
| `ProcessControlInputs` | `0x787214` | Yes | [`function doc`](../functions/CBike_ProcessControlInputs_0x787214.md) |
| `GetComponentWorldPosition` | `0x781cf4` | Yes | [`function doc`](../functions/CBike_GetComponentWorldPosition_0x781cf4.md) |
| `IsComponentPresent` | `0x781d30` | Yes | [`function doc`](../functions/CBike_IsComponentPresent_0x781d30.md) |
| `OpenDoor` | `0x78a744` | Yes | [`function doc`](../functions/CVehicle_OpenDoor_0x78a744.md) |
| `ProcessOpenDoor` | `0x78a748` | Yes | [`function doc`](../functions/CBike_ProcessOpenDoor_0x78a748.md) |
| `GetDooorAngleOpenRatio` | `0x7b5938` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x7b5938.md) |
| `IsDoorReady` | `0x78a74c` | Yes | [`function doc`](../functions/CBike_IsDoorReady_0x78a74c.md) |
| `IsDoorFullyOpen` | `0x78a754` | Yes | [`function doc`](../functions/CBike_IsDoorFullyOpen_0x78a754.md) |
| `IsDoorClosed` | `0x78a75c` | Yes | [`function doc`](../functions/CBike_IsDoorClosed_0x78a75c.md) |
| `IsDoorMissing` | `0x78a764` | Yes | [`function doc`](../functions/CBike_IsDoorMissing_0x78a764.md) |
| `GetDooorAngleOpenRatio` | `0x78a76c` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x78a76c.md) |
| `IsDoorReady` | `0x78a774` | Yes | [`function doc`](../functions/CBike_IsDoorReady_0x78a774.md) |
| `IsDoorFullyOpen` | `0x78a77c` | Yes | [`function doc`](../functions/CBike_IsDoorFullyOpen_0x78a77c.md) |
| `IsDoorClosed` | `0x78a784` | Yes | [`function doc`](../functions/CBike_IsDoorClosed_0x78a784.md) |
| `IsDoorMissing` | `0x78a78c` | Yes | [`function doc`](../functions/CBike_IsDoorMissing_0x78a78c.md) |
| `IsOpenTopCar` | `0x78a794` | Yes | [`function doc`](../functions/CVehicle_IsOpenTopCar_0x78a794.md) |
| `RemoveRefsToVehicle` | `0x787834` | Yes | [`function doc`](../functions/CBike_RemoveRefsToVehicle_0x787834.md) |
| `BlowUpCar` | `0x787708` | Yes | [`function doc`](../functions/CBike_BlowUpCar_0x787708.md) |
| `BlowUpCarCutSceneNoExtras` | `0x78a79c` | Yes | [`function doc`](../functions/CVehicle_BlowUpCarCutSceneNoExtras_0x78a79c.md) |
| `SetUpWheelColModel` | `0x78787c` | Yes | [`function doc`](../functions/CBike_SetUpWheelColModel_0x78787c.md) |
| `BurstTyre` | `0x787a04` | Yes | [`function doc`](../functions/CBike_BurstTyre_0x787a04.md) |
| `IsRoomForPedToLeaveCar` | `0x7884c8` | Yes | [`function doc`](../functions/CBike_IsRoomForPedToLeaveCar_0x7884c8.md) |
| `ProcessDrivingAnims` | `0x788640` | Yes | [`function doc`](../functions/CBike_ProcessDrivingAnims_0x788640.md) |
| `GetRideAnimData` | `0x78a7a0` | Yes | [`function doc`](../functions/CBike_GetRideAnimData_0x78a7a0.md) |
| `SetupSuspensionLines` | `0x781848` | Yes | [`function doc`](../functions/CBike_SetupSuspensionLines_0x781848.md) |
| `AddMovingCollisionSpeed` | `0x78a7a8` | Yes | [`function doc`](../functions/CVehicle_AddMovingCollisionSpeed_0x78a7a8.md) |
| `Fix` | `0x7880e8` | Yes | [`function doc`](../functions/CBike_Fix_0x7880e8.md) |
| `SetupDamageAfterLoad` | `0x78810c` | Yes | [`function doc`](../functions/CBike_SetupDamageAfterLoad_0x78810c.md) |
| `DoBurstAndSoftGroundRatios` | `0x787d20` | Yes | [`function doc`](../functions/CBike_DoBurstAndSoftGroundRatios_0x787d20.md) |
| `GetHeightAboveRoad` | `0x78a7b8` | Yes | [`function doc`](../functions/CBike_GetHeightAboveRoad_0x78a7b8.md) |
| `PlayCarHorn` | `0x788110` | Yes | [`function doc`](../functions/CBike_PlayCarHorn_0x788110.md) |
| `GetNumContactWheels` | `0x78a7c0` | Yes | [`function doc`](../functions/CBike_GetNumContactWheels_0x78a7c0.md) |
| `VehicleDamage` | `0x782288` | Yes | [`function doc`](../functions/CBike_VehicleDamage_0x782288.md) |
| `CanPedStepOutCar` | `0x7a8d78` | Yes | [`function doc`](../functions/CVehicle_CanPedStepOutCar_0x7a8d78.md) |
| `CanPedJumpOutCar` | `0x7a8ea4` | Yes | [`function doc`](../functions/CVehicle_CanPedJumpOutCar_0x7a8ea4.md) |
| `GetTowHitchPos` | `0x7b1544` | Yes | [`function doc`](../functions/CVehicle_GetTowHitchPos_0x7b1544.md) |
| `GetTowBarPos` | `0x7b15b0` | Yes | [`function doc`](../functions/CVehicle_GetTowBarPos_0x7b15b0.md) |
| `SetTowLink` | `0x78a7c8` | Yes | [`function doc`](../functions/CVehicle_SetTowLink_0x78a7c8.md) |
| `BreakTowLink` | `0x78a7d0` | Yes | [`function doc`](../functions/CVehicle_BreakTowLink_0x78a7d0.md) |
| `FindWheelWidth` | `0x789738` | Yes | [`function doc`](../functions/CBike_FindWheelWidth_0x789738.md) |
| `Save` | `0x6791f0` | Yes | [`function doc`](../functions/CVehicle_Save_0x6791f0.md) |
| `Load` | `0x6792fc` | Yes | [`function doc`](../functions/CVehicle_Load_0x6792fc.md) |
| `ProcessAI` | `0x7856b4` | Yes | [`function doc`](../functions/CBike_ProcessAI_0x7856b4.md) |
| `~CBmx` | `0x78a934` | Yes | [`function doc`](../functions/CBmx_dtor_CBmx_0x78a934.md) |
| `~CBmx` | `0x78a96c` | Yes | [`function doc`](../functions/CBmx_dtor_CBmx_0x78a96c.md) |
| `ProcessControl` | `0x78a9ac` | Yes | [`function doc`](../functions/CBmx_ProcessControl_0x78a9ac.md) |
| `PreRender` | `0x78c254` | Yes | [`function doc`](../functions/CBmx_PreRender_0x78c254.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEventVehicleDamage`](CEventVehicleDamage.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CloneEditable`](../types_funcdefs/CloneEditable.md) |
| `param_type` | [`GetEventType`](../types_funcdefs/GetEventType.md) |
| `param_type` | [`~CEventVehicleDamageCollision`](../types_funcdefs/dtor_CEventVehicleDamageCollision.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEventVehicleDamage | CEventVehicleDamage | 48 |  | merged filler bytes into base subobject (size from type `CEventVehicleDamage`) |

## References: `CEventVehicleDamageCollision`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd28` | — | — | DATA | Yes |
