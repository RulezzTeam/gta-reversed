# Struct `CTrain`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/train.h` |
| **Size** | 2232 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTrain::CTrain` |
| **Vtable address** | `0x93d048` |

Related class-like documentation: [`CTrain`](CTrain.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTrain` | `0x31a050` | No | [`function doc`](../functions/CTrain_CTrain_0x31a050.md) |
| `RemoveMissionTrains` | `0x31a140` | No | [`function doc`](../functions/CTrain_RemoveMissionTrains_0x31a140.md) |
| `InitTrains` | `0x31beb0` | No | [`function doc`](../functions/CTrain_InitTrains_0x31beb0.md) |
| `Shutdown` | `0x31ec20` | No | [`function doc`](../functions/CTrain_Shutdown_0x31ec20.md) |
| `SkipToNextAllowedStation` | `0x31f0b0` | No | [`function doc`](../functions/CTrain_SkipToNextAllowedStation_0x31f0b0.md) |
| `DoTrainGenerationAndRemoval` | `0x322360` | No | [`function doc`](../functions/CTrain_DoTrainGenerationAndRemoval_0x322360.md) |
| `ReleaseMissionTrains` | `0x322560` | No | [`function doc`](../functions/CTrain_ReleaseMissionTrains_0x322560.md) |
| `FindNearestTrain` | `0x323700` | No | [`function doc`](../functions/CTrain_FindNearestTrain_0x323700.md) |
| `DisableRandomTrains` | `0x3244e0` | No | [`function doc`](../functions/CTrain_DisableRandomTrains_0x3244e0.md) |
| `FindPositionOnTrackFromCoors` | `0x324760` | No | [`function doc`](../functions/CTrain_FindPositionOnTrackFromCoors_0x324760.md) |
| `RemoveOneMissionTrain` | `0x324950` | No | [`function doc`](../functions/CTrain_RemoveOneMissionTrain_0x324950.md) |
| `SetTrainCruiseSpeed` | `0x3251b0` | No | [`function doc`](../functions/CTrain_SetTrainCruiseSpeed_0x3251b0.md) |
| `SetTrainSpeed` | `0x3263e0` | No | [`function doc`](../functions/CTrain_SetTrainSpeed_0x3263e0.md) |
| `ReleaseOneMissionTrain` | `0x3273d0` | No | [`function doc`](../functions/CTrain_ReleaseOneMissionTrain_0x3273d0.md) |
| `CreateMissionTrain` | `0x328510` | No | [`function doc`](../functions/CTrain_CreateMissionTrain_0x328510.md) |
| `RemoveAllTrains` | `0x329da0` | No | [`function doc`](../functions/CTrain_RemoveAllTrains_0x329da0.md) |
| `FindCarriage` | `0x32c360` | No | [`function doc`](../functions/CTrain_FindCarriage_0x32c360.md) |
| `IsNextStationAllowed` | `0x32d460` | No | [`function doc`](../functions/CTrain_IsNextStationAllowed_0x32d460.md) |
| `FindCaboose` | `0x32d660` | No | [`function doc`](../functions/CTrain_FindCaboose_0x32d660.md) |
| `SetNewTrainPosition` | `0x330510` | No | [`function doc`](../functions/CTrain_SetNewTrainPosition_0x330510.md) |
| `UpdateTrains` | `0x330bf0` | No | [`function doc`](../functions/CTrain_UpdateTrains_0x330bf0.md) |
| `CTrain` | `0x79fdf8` | No | [`function doc`](../functions/CTrain_CTrain_0x79fdf8.md) |
| `~CTrain` | `0x7a0060` | Yes | [`function doc`](../functions/CTrain_dtor_CTrain_0x7a0060.md) |
| `~CTrain` | `0x7a0098` | Yes | [`function doc`](../functions/CTrain_dtor_CTrain_0x7a0098.md) |
| `SetModelIndex` | `0x7a00d8` | Yes | [`function doc`](../functions/CTrain_SetModelIndex_0x7a00d8.md) |
| `IsInTunnel` | `0x7a0114` | No | [`function doc`](../functions/CTrain_IsInTunnel_0x7a0114.md) |
| `PreRender` | `0x7a017c` | Yes | [`function doc`](../functions/CTrain_PreRender_0x7a017c.md) |
| `Render` | `0x7a01e0` | Yes | [`function doc`](../functions/CTrain_Render_0x7a01e0.md) |
| `ReadAndInterpretTrackFile` | `0x7a01e4` | No | [`function doc`](../functions/CTrain_ReadAndInterpretTrackFile_0x7a01e4.md) |
| `InitTrains` | `0x7a0598` | No | [`function doc`](../functions/CTrain_InitTrains_0x7a0598.md) |
| `FindClosestTrackNode` | `0x7a08fc` | No | [`function doc`](../functions/CTrain_FindClosestTrackNode_0x7a08fc.md) |
| `Shutdown` | `0x7a09b4` | No | [`function doc`](../functions/CTrain_Shutdown_0x7a09b4.md) |
| `UpdateTrains` | `0x7a0a14` | No | [`function doc`](../functions/CTrain_UpdateTrains_0x7a0a14.md) |
| `ProcessControl` | `0x7a0a20` | Yes | [`function doc`](../functions/CTrain_ProcessControl_0x7a0a20.md) |
| `FindNumCarriagesPulled` | `0x7a1f70` | No | [`function doc`](../functions/CTrain_FindNumCarriagesPulled_0x7a1f70.md) |
| `FindMaximumSpeedToStopAtStations` | `0x7a1f88` | No | [`function doc`](../functions/CTrain_FindMaximumSpeedToStopAtStations_0x7a1f88.md) |
| `RemoveRandomPassenger` | `0x7a208c` | No | [`function doc`](../functions/CTrain_RemoveRandomPassenger_0x7a208c.md) |
| `AddNearbyPedAsRandomPassenger` | `0x7a2250` | No | [`function doc`](../functions/CTrain_AddNearbyPedAsRandomPassenger_0x7a2250.md) |
| `GetDooorAngleOpenRatio` | `0x7a2a28` | Yes | [`function doc`](../functions/CTrain_GetDooorAngleOpenRatio_0x7a2a28.md) |
| `GetDooorAngleOpenRatio` | `0x7a2a90` | Yes | [`function doc`](../functions/CTrain_GetDooorAngleOpenRatio_0x7a2a90.md) |
| `OpenDoor` | `0x7a2aa0` | Yes | [`function doc`](../functions/CTrain_OpenDoor_0x7a2aa0.md) |
| `FindCoorsFromPositionOnTrack` | `0x7a2d88` | No | [`function doc`](../functions/CTrain_FindCoorsFromPositionOnTrack_0x7a2d88.md) |
| `OpenTrainDoor` | `0x7a2f7c` | No | [`function doc`](../functions/CTrain_OpenTrainDoor_0x7a2f7c.md) |
| `AddPassenger` | `0x7a2f80` | No | [`function doc`](../functions/CTrain_AddPassenger_0x7a2f80.md) |
| `RemovePassenger` | `0x7a2f84` | No | [`function doc`](../functions/CTrain_RemovePassenger_0x7a2f84.md) |
| `FindSideStationIsOn` | `0x7a2f88` | No | [`function doc`](../functions/CTrain_FindSideStationIsOn_0x7a2f88.md) |
| `DisableRandomTrains` | `0x7a2f94` | No | [`function doc`](../functions/CTrain_DisableRandomTrains_0x7a2f94.md) |
| `CreateMissionTrain` | `0x7a2fa8` | No | [`function doc`](../functions/CTrain_CreateMissionTrain_0x7a2fa8.md) |
| `FindPositionOnTrackFromCoors` | `0x7a3400` | No | [`function doc`](../functions/CTrain_FindPositionOnTrackFromCoors_0x7a3400.md) |
| `RemoveMissionTrains` | `0x7a3860` | No | [`function doc`](../functions/CTrain_RemoveMissionTrains_0x7a3860.md) |
| `RemoveOneMissionTrain` | `0x7a391c` | No | [`function doc`](../functions/CTrain_RemoveOneMissionTrain_0x7a391c.md) |
| `RemoveAllTrains` | `0x7a3960` | No | [`function doc`](../functions/CTrain_RemoveAllTrains_0x7a3960.md) |
| `ReleaseMissionTrains` | `0x7a3a3c` | No | [`function doc`](../functions/CTrain_ReleaseMissionTrains_0x7a3a3c.md) |
| `ReleaseOneMissionTrain` | `0x7a3af4` | No | [`function doc`](../functions/CTrain_ReleaseOneMissionTrain_0x7a3af4.md) |
| `SetTrainSpeed` | `0x7a3b14` | No | [`function doc`](../functions/CTrain_SetTrainSpeed_0x7a3b14.md) |
| `SetTrainCruiseSpeed` | `0x7a3b38` | No | [`function doc`](../functions/CTrain_SetTrainCruiseSpeed_0x7a3b38.md) |
| `FindCaboose` | `0x7a3b44` | No | [`function doc`](../functions/CTrain_FindCaboose_0x7a3b44.md) |
| `FindEngine` | `0x7a3b58` | No | [`function doc`](../functions/CTrain_FindEngine_0x7a3b58.md) |
| `FindCarriage` | `0x7a3b6c` | No | [`function doc`](../functions/CTrain_FindCarriage_0x7a3b6c.md) |
| `DoTrainGenerationAndRemoval` | `0x7a3b94` | No | [`function doc`](../functions/CTrain_DoTrainGenerationAndRemoval_0x7a3b94.md) |
| `IsRoomForPedToLeaveCar` | `0x7a4580` | Yes | [`function doc`](../functions/CTrain_IsRoomForPedToLeaveCar_0x7a4580.md) |
| `FindNearestTrain` | `0x7a4588` | No | [`function doc`](../functions/CTrain_FindNearestTrain_0x7a4588.md) |
| `SetNewTrainPosition` | `0x7a466c` | No | [`function doc`](../functions/CTrain_SetNewTrainPosition_0x7a466c.md) |
| `Teleport` | `0x7a4698` | Yes | [`function doc`](../functions/CTrain_Teleport_0x7a4698.md) |
| `IsNextStationAllowed` | `0x7a4764` | No | [`function doc`](../functions/CTrain_IsNextStationAllowed_0x7a4764.md) |
| `FindNextStationPositionInDirection` | `0x7a48a0` | No | [`function doc`](../functions/CTrain_FindNextStationPositionInDirection_0x7a48a0.md) |
| `SkipToNextAllowedStation` | `0x7a4990` | No | [`function doc`](../functions/CTrain_SkipToNextAllowedStation_0x7a4990.md) |
| `0x0` | `0x0` | Yes | — |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x7a569c` | Yes | [`function doc`](../functions/CVehicle_DeleteRwObject_0x7a569c.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `SpecialEntityPreCollisionStuff` | `0x7a60b0` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityPreCollisionStuff_0x7a60b0.md) |
| `SpecialEntityCalcCollisionSteps` | `0x7a6444` | Yes | [`function doc`](../functions/CVehicle_SpecialEntityCalcCollisionSteps_0x7a6444.md) |
| `SetupLighting` | `0x5f5c0c` | Yes | [`function doc`](../functions/CVehicle_SetupLighting_0x5f5c0c.md) |
| `RemoveLighting` | `0x5f5ce4` | Yes | [`function doc`](../functions/CVehicle_RemoveLighting_0x5f5ce4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x78114c` | Yes | [`function doc`](../functions/CVehicle_FlagToDestroyWhenNextProcessed_0x78114c.md) |
| `ProcessEntityCollision` | `0x5e9a48` | Yes | [`function doc`](../functions/CPhysical_ProcessEntityCollision_0x5e9a48.md) |
| `ProcessControlCollisionCheck` | `0x78f1c4` | Yes | [`function doc`](../functions/CVehicle_ProcessControlCollisionCheck_0x78f1c4.md) |
| `ProcessControlInputs` | `0x7a4b98` | Yes | [`function doc`](../functions/CVehicle_ProcessControlInputs_0x7a4b98.md) |
| `GetComponentWorldPosition` | `0x7a4b9c` | Yes | [`function doc`](../functions/CVehicle_GetComponentWorldPosition_0x7a4b9c.md) |
| `IsComponentPresent` | `0x7a4ba0` | Yes | [`function doc`](../functions/CVehicle_IsComponentPresent_0x7a4ba0.md) |
| `ProcessOpenDoor` | `0x7b5940` | Yes | [`function doc`](../functions/CVehicle_ProcessOpenDoor_0x7b5940.md) |
| `IsDoorReady` | `0x78f1cc` | Yes | [`function doc`](../functions/CVehicle_IsDoorReady_0x78f1cc.md) |
| `IsDoorFullyOpen` | `0x78f1d4` | Yes | [`function doc`](../functions/CVehicle_IsDoorFullyOpen_0x78f1d4.md) |
| `IsDoorClosed` | `0x78f1dc` | Yes | [`function doc`](../functions/CVehicle_IsDoorClosed_0x78f1dc.md) |
| `IsDoorMissing` | `0x78f1e4` | Yes | [`function doc`](../functions/CVehicle_IsDoorMissing_0x78f1e4.md) |
| `IsDoorReady` | `0x78f1ec` | Yes | [`function doc`](../functions/CVehicle_IsDoorReady_0x78f1ec.md) |
| `IsDoorFullyOpen` | `0x78f1f4` | Yes | [`function doc`](../functions/CVehicle_IsDoorFullyOpen_0x78f1f4.md) |
| `IsDoorClosed` | `0x78f1fc` | Yes | [`function doc`](../functions/CVehicle_IsDoorClosed_0x78f1fc.md) |
| `IsDoorMissing` | `0x78f204` | Yes | [`function doc`](../functions/CVehicle_IsDoorMissing_0x78f204.md) |
| `IsOpenTopCar` | `0x78a794` | Yes | [`function doc`](../functions/CVehicle_IsOpenTopCar_0x78a794.md) |
| `RemoveRefsToVehicle` | `0x78f20c` | Yes | [`function doc`](../functions/CVehicle_RemoveRefsToVehicle_0x78f20c.md) |
| `BlowUpCar` | `0x7a4ba8` | Yes | [`function doc`](../functions/CVehicle_BlowUpCar_0x7a4ba8.md) |
| `BlowUpCarCutSceneNoExtras` | `0x78a79c` | Yes | [`function doc`](../functions/CVehicle_BlowUpCarCutSceneNoExtras_0x78a79c.md) |
| `SetUpWheelColModel` | `0x78f210` | Yes | [`function doc`](../functions/CVehicle_SetUpWheelColModel_0x78f210.md) |
| `BurstTyre` | `0x78f218` | Yes | [`function doc`](../functions/CVehicle_BurstTyre_0x78f218.md) |
| `ProcessDrivingAnims` | `0x7afacc` | Yes | [`function doc`](../functions/CVehicle_ProcessDrivingAnims_0x7afacc.md) |
| `GetRideAnimData` | `0x781368` | Yes | [`function doc`](../functions/CVehicle_GetRideAnimData_0x781368.md) |
| `SetupSuspensionLines` | `0x78f228` | Yes | [`function doc`](../functions/CVehicle_SetupSuspensionLines_0x78f228.md) |
| `AddMovingCollisionSpeed` | `0x78a7a8` | Yes | [`function doc`](../functions/CVehicle_AddMovingCollisionSpeed_0x78a7a8.md) |
| `Fix` | `0x78f22c` | Yes | [`function doc`](../functions/CVehicle_Fix_0x78f22c.md) |
| `SetupDamageAfterLoad` | `0x78f230` | Yes | [`function doc`](../functions/CVehicle_SetupDamageAfterLoad_0x78f230.md) |
| `DoBurstAndSoftGroundRatios` | `0x78f234` | Yes | [`function doc`](../functions/CVehicle_DoBurstAndSoftGroundRatios_0x78f234.md) |
| `GetHeightAboveRoad` | `0x78f238` | Yes | [`function doc`](../functions/CVehicle_GetHeightAboveRoad_0x78f238.md) |
| `PlayCarHorn` | `0x78f258` | Yes | [`function doc`](../functions/CVehicle_PlayCarHorn_0x78f258.md) |
| `GetNumContactWheels` | `0x78f25c` | Yes | [`function doc`](../functions/CVehicle_GetNumContactWheels_0x78f25c.md) |
| `VehicleDamage` | `0x78f264` | Yes | [`function doc`](../functions/CVehicle_VehicleDamage_0x78f264.md) |
| `CanPedStepOutCar` | `0x7a8d78` | Yes | [`function doc`](../functions/CVehicle_CanPedStepOutCar_0x7a8d78.md) |
| `CanPedJumpOutCar` | `0x7a8ea4` | Yes | [`function doc`](../functions/CVehicle_CanPedJumpOutCar_0x7a8ea4.md) |
| `GetTowHitchPos` | `0x7b1544` | Yes | [`function doc`](../functions/CVehicle_GetTowHitchPos_0x7b1544.md) |
| `GetTowBarPos` | `0x7b15b0` | Yes | [`function doc`](../functions/CVehicle_GetTowBarPos_0x7b15b0.md) |
| `SetTowLink` | `0x78a7c8` | Yes | [`function doc`](../functions/CVehicle_SetTowLink_0x78a7c8.md) |
| `BreakTowLink` | `0x78a7d0` | Yes | [`function doc`](../functions/CVehicle_BreakTowLink_0x78a7d0.md) |
| `FindWheelWidth` | `0x7b1c78` | Yes | [`function doc`](../functions/CVehicle_FindWheelWidth_0x7b1c78.md) |
| `Save` | `0x6791f0` | Yes | [`function doc`](../functions/CVehicle_Save_0x6791f0.md) |
| `Load` | `0x6792fc` | Yes | [`function doc`](../functions/CVehicle_Load_0x6792fc.md) |
| `~CVehicle` | `0x7a5420` | Yes | [`function doc`](../functions/CVehicle_dtor_CVehicle_0x7a5420.md) |
| `~CVehicle` | `0x7a5730` | Yes | [`function doc`](../functions/CVehicle_dtor_CVehicle_0x7a5730.md) |
| `SetModelIndex` | `0x7a6630` | Yes | [`function doc`](../functions/CVehicle_SetModelIndex_0x7a6630.md) |
| `ProcessControl` | `0x5e2494` | Yes | [`function doc`](../functions/CPhysical_ProcessControl_0x5e2494.md) |
| `Teleport` | `0x43ad48` | Yes | [`function doc`](../functions/CEntity_Teleport_0x43ad48.md) |
| `PreRender` | `0x7a5bec` | Yes | [`function doc`](../functions/CVehicle_PreRender_0x7a5bec.md) |
| `Render` | `0x7a5f88` | Yes | [`function doc`](../functions/CVehicle_Render_0x7a5f88.md) |
| `OpenDoor` | `0x78a744` | Yes | [`function doc`](../functions/CVehicle_OpenDoor_0x78a744.md) |
| `GetDooorAngleOpenRatio` | `0x7b5938` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x7b5938.md) |
| `GetDooorAngleOpenRatio` | `0x78a76c` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x78a76c.md) |
| `IsRoomForPedToLeaveCar` | `0x78f220` | Yes | [`function doc`](../functions/CVehicle_IsRoomForPedToLeaveCar_0x78f220.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`CTrainFlags`](CTrainFlags.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTrain`](CTrain.md) |
| `param_type` | [`CTrain`](CTrain.md) |
| `param_type` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTrain`](CTrain.md) |
| `param_type` | [`AddNearbyPedAsRandomPassenger`](../types_funcdefs/AddNearbyPedAsRandomPassenger.md) |
| `param_type` | [`AddPassenger`](../types_funcdefs/AddPassenger.md) |
| `param_type` | [`CreateMissionTrain`](../types_funcdefs/CreateMissionTrain.md) |
| `param_type` | [`CTrain`](CTrain.md) |
| `return_type` | [`FindCaboose`](../types_funcdefs/FindCaboose.md) |
| `param_type` | [`FindCaboose`](../types_funcdefs/FindCaboose.md) |
| `return_type` | [`FindCarriage`](../types_funcdefs/FindCarriage.md) |
| `param_type` | [`FindCarriage`](../types_funcdefs/FindCarriage.md) |
| `return_type` | [`FindEngine`](../types_funcdefs/FindEngine.md) |
| `param_type` | [`FindEngine`](../types_funcdefs/FindEngine.md) |
| `param_type` | [`FindMaximumSpeedToStopAtStations`](../types_funcdefs/FindMaximumSpeedToStopAtStations.md) |
| `return_type` | [`FindNearestTrain`](../types_funcdefs/FindNearestTrain.md) |
| `param_type` | [`FindNumCarriagesPulled`](../types_funcdefs/FindNumCarriagesPulled.md) |
| `param_type` | [`FindPositionOnTrackFromCoors`](../types_funcdefs/FindPositionOnTrackFromCoors.md) |
| `param_type` | [`FindSideStationIsOn`](../types_funcdefs/FindSideStationIsOn.md) |
| `param_type` | [`GetDooorAngleOpenRatio`](../types_funcdefs/GetDooorAngleOpenRatio.md) |
| `param_type` | [`GetDooorAngleOpenRatio.conflict`](../types_funcdefs/GetDooorAngleOpenRatio.conflict.md) |
| `param_type` | [`IsInTunnel`](../types_funcdefs/IsInTunnel.md) |
| `param_type` | [`IsNextStationAllowed`](../types_funcdefs/IsNextStationAllowed.md) |
| `param_type` | [`IsRoomForPedToLeaveCar`](../types_funcdefs/IsRoomForPedToLeaveCar.md) |
| `param_type` | [`OpenDoor`](../types_funcdefs/OpenDoor.md) |
| `param_type` | [`OpenTrainDoor`](../types_funcdefs/OpenTrainDoor.md) |
| `param_type` | [`PreRender`](../types_funcdefs/PreRender.md) |
| `param_type` | [`ProcessControl`](../types_funcdefs/ProcessControl.md) |
| `param_type` | [`ReleaseOneMissionTrain`](../types_funcdefs/ReleaseOneMissionTrain.md) |
| `param_type` | [`RemoveOneMissionTrain`](../types_funcdefs/RemoveOneMissionTrain.md) |
| `param_type` | [`RemovePassenger`](../types_funcdefs/RemovePassenger.md) |
| `param_type` | [`RemoveRandomPassenger`](../types_funcdefs/RemoveRandomPassenger.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetModelIndex`](../types_funcdefs/SetModelIndex.md) |
| `param_type` | [`SetNewTrainPosition`](../types_funcdefs/SetNewTrainPosition.md) |
| `param_type` | [`SetTrainCruiseSpeed`](../types_funcdefs/SetTrainCruiseSpeed.md) |
| `param_type` | [`SetTrainSpeed`](../types_funcdefs/SetTrainSpeed.md) |
| `param_type` | [`SkipToNextAllowedStation`](../types_funcdefs/SkipToNextAllowedStation.md) |
| `param_type` | [`Teleport`](../types_funcdefs/Teleport.md) |
| `param_type` | [`~CTrain`](../types_funcdefs/dtor_CTrain.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CVehicle | CVehicle | 1880 |  |  |
| 0x758 | CurrentNode | UInt16 | 2 |  |  |
| 0x75a | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x75c | LinearSpeed | float | 4 |  |  |
| 0x760 | PositionOnTrack | float | 4 |  |  |
| 0x764 | OffsetFromLeader | float | 4 |  |  |
| 0x768 | Gas | float | 4 |  |  |
| 0x76c | Brake | float | 4 |  |  |
| 0x770 | m_nTrainFlags | CTrainFlags | 2 |  |  |
| 0x772 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x774 | m_StopAtStationTimer | UInt32 | 4 |  |  |
| 0x778 | TrainType | UInt8 | 1 |  |  |
| 0x779 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x77c | m_nDoorTimer | uint32 | 4 |  |  |
| 0x780 | DoorState | Int16 | 2 |  |  |
| 0x782 | m_PassengersMode | uint8 | 1 |  |  |
| 0x783 | m_NumPassengersOnTrain | uint8:4 | 1 | bitfield[None+None] |  |
| 0x783 | m_NumPassengersToBoard | uint8:4 | 1 | bitfield[None+None] |  |
| 0x784 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x788 | m_pRandomPedForTrain | CPed * | 8 |  |  |
| 0x790 | pLinkedToForward | CTrain * | 8 |  |  |
| 0x798 | pLinkedToBackward | CTrain * | 8 |  |  |
| 0x7a0 | Door | CDoor[6] | 144 |  |  |
| 0x830 | m_aTrainNodes | RwFrame *[17] | 136 |  |  |

## References: `CTrain`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93e0d8` | — | — | DATA | Yes |
| `0x31a05c` | CTrain::CTrain | CTrain | COMPUTED_CALL | Yes |
| `0x885570` | — | — | INDIRECTION | Yes |
| `0x905e20` | — | — | DATA | Yes |
| `0x7a3138` | CTrain::CreateMissionTrain | CTrain | UNCONDITIONAL_CALL | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d318` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTrain::CTrain | CTrain | WRITE | Yes |
