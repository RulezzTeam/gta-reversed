# Struct `CAutomobile`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Automobile.h` |
| **Size** | 3016 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAutomobile::CAutomobile` |
| **Vtable address** | `0x93bb40` |

Related class-like documentation: [`CAutomobile`](CAutomobile.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CDamageManager`](CDamageManager.md) |  |
| `composes` | → | [`CDoor`](CDoor.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`FxSystem_c`](FxSystem_c.md) |  |
| `composes` | ← | [`CTrailer`](CTrailer.md) |  |
| `composes` | ← | [`CHeli`](CHeli.md) |  |
| `composes` | ← | [`CMonsterTruck`](CMonsterTruck.md) |  |
| `composes` | ← | [`CQuadBike`](CQuadBike.md) |  |
| `composes` | ← | [`CCam`](CCam.md) |  |
| `composes` | ← | [`CPlane`](CPlane.md) |  |
| `composes` | ← | [`CPlayerPedData`](CPlayerPedData.md) |  |
| `composes` | ← | [`CGarage`](CGarage.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateMovingCollision` | `0x319520` | No | [`function doc`](../functions/CAutomobile_UpdateMovingCollision_0x319520.md) |
| `OpenDoor` | `0x319fa0` | No | [`function doc`](../functions/CAutomobile_OpenDoor_0x319fa0.md) |
| `SetTotalDamage` | `0x31a200` | No | [`function doc`](../functions/CAutomobile_SetTotalDamage_0x31a200.md) |
| `ProcessControlCollisionCheck` | `0x31ab30` | No | [`function doc`](../functions/CAutomobile_ProcessControlCollisionCheck_0x31ab30.md) |
| `TellHeliToGoToCoors` | `0x31b100` | No | [`function doc`](../functions/CAutomobile_TellHeliToGoToCoors_0x31b100.md) |
| `TellPlaneToGoToCoors` | `0x31b5e0` | No | [`function doc`](../functions/CAutomobile_TellPlaneToGoToCoors_0x31b5e0.md) |
| `SpawnFlyingComponent` | `0x31b890` | No | [`function doc`](../functions/CAutomobile_SpawnFlyingComponent_0x31b890.md) |
| `PopDoor` | `0x31c450` | No | [`function doc`](../functions/CAutomobile_PopDoor_0x31c450.md) |
| `UpdateWheelMatrix` | `0x31c5f0` | No | [`function doc`](../functions/CAutomobile_UpdateWheelMatrix_0x31c5f0.md) |
| `FixDoor` | `0x31c810` | No | [`function doc`](../functions/CAutomobile_FixDoor_0x31c810.md) |
| `VehicleDamage` | `0x31c970` | No | [`function doc`](../functions/CAutomobile_VehicleDamage_0x31c970.md) |
| `CAutomobile` | `0x31cdc0` | No | [`function doc`](../functions/CAutomobile_CAutomobile_0x31cdc0.md) |
| `FixTyre` | `0x31d9d0` | No | [`function doc`](../functions/CAutomobile_FixTyre_0x31d9d0.md) |
| `FireTruckControl` | `0x31f330` | No | [`function doc`](../functions/CAutomobile_FireTruckControl_0x31f330.md) |
| `ProcessEntityCollision` | `0x31fb10` | No | [`function doc`](../functions/CAutomobile_ProcessEntityCollision_0x31fb10.md) |
| `ProcessControl` | `0x31ff20` | No | [`function doc`](../functions/CAutomobile_ProcessControl_0x31ff20.md) |
| `SetDoorDamage` | `0x320550` | No | [`function doc`](../functions/CAutomobile_SetDoorDamage_0x320550.md) |
| `SetupSuspensionLines` | `0x320de0` | No | [`function doc`](../functions/CAutomobile_SetupSuspensionLines_0x320de0.md) |
| `ProcessControlInputs` | `0x321e60` | No | [`function doc`](../functions/CAutomobile_ProcessControlInputs_0x321e60.md) |
| `RemoveBonnetInPedCollision` | `0x322cf0` | No | [`function doc`](../functions/CAutomobile_RemoveBonnetInPedCollision_0x322cf0.md) |
| `CAutomobile` | `0x323640` | No | [`function doc`](../functions/CAutomobile_CAutomobile_0x323640.md) |
| `SetBumperDamage` | `0x323990` | No | [`function doc`](../functions/CAutomobile_SetBumperDamage_0x323990.md) |
| `SetTaxiLight` | `0x3250c0` | No | [`function doc`](../functions/CAutomobile_SetTaxiLight_0x3250c0.md) |
| `PopBoot` | `0x326420` | No | [`function doc`](../functions/CAutomobile_PopBoot_0x326420.md) |
| `SetHeliOrientation` | `0x3265b0` | No | [`function doc`](../functions/CAutomobile_SetHeliOrientation_0x3265b0.md) |
| `ProcessAI` | `0x326a30` | No | [`function doc`](../functions/CAutomobile_ProcessAI_0x326a30.md) |
| `CustomCarPlate_BeforeRenderingStart` | `0x326b00` | No | [`function doc`](../functions/CAutomobile_CustomCarPlate_BeforeRenderingStart_0x326b00.md) |
| `GetCarPitch` | `0x326f70` | No | [`function doc`](../functions/CAutomobile_GetCarPitch_0x326f70.md) |
| `PreRender` | `0x3277a0` | No | [`function doc`](../functions/CAutomobile_PreRender_0x3277a0.md) |
| `CustomCarPlate_AfterRenderingStop` | `0x3279c0` | No | [`function doc`](../functions/CAutomobile_CustomCarPlate_AfterRenderingStop_0x3279c0.md) |
| `SetRandomDamage` | `0x328150` | No | [`function doc`](../functions/CAutomobile_SetRandomDamage_0x328150.md) |
| `SetPanelDamage` | `0x3288f0` | No | [`function doc`](../functions/CAutomobile_SetPanelDamage_0x3288f0.md) |
| `NitrousControl` | `0x329700` | No | [`function doc`](../functions/CAutomobile_NitrousControl_0x329700.md) |
| `PopPanel` | `0x32a3c0` | No | [`function doc`](../functions/CAutomobile_PopPanel_0x32a3c0.md) |
| `ClearHeliOrientation` | `0x32b0c0` | No | [`function doc`](../functions/CAutomobile_ClearHeliOrientation_0x32b0c0.md) |
| `ResetSuspension` | `0x32b2b0` | No | [`function doc`](../functions/CAutomobile_ResetSuspension_0x32b2b0.md) |
| `DoHeliDustEffect` | `0x32b710` | No | [`function doc`](../functions/CAutomobile_DoHeliDustEffect_0x32b710.md) |
| `GetCarRoll` | `0x32bc70` | No | [`function doc`](../functions/CAutomobile_GetCarRoll_0x32bc70.md) |
| `CloseAllDoors` | `0x32c0b0` | No | [`function doc`](../functions/CAutomobile_CloseAllDoors_0x32c0b0.md) |
| `HasCarStoppedBecauseOfLight` | `0x32c530` | No | [`function doc`](../functions/CAutomobile_HasCarStoppedBecauseOfLight_0x32c530.md) |
| `ProcessSuspension` | `0x32d360` | No | [`function doc`](../functions/CAutomobile_ProcessSuspension_0x32d360.md) |
| `~CAutomobile` | `0x32e520` | No | [`function doc`](../functions/CAutomobile_dtor_CAutomobile_0x32e520.md) |
| `GetMovingCollisionOffset` | `0x32ea20` | No | [`function doc`](../functions/CAutomobile_GetMovingCollisionOffset_0x32ea20.md) |
| `PlaceOnRoadProperly` | `0x32f7f0` | No | [`function doc`](../functions/CAutomobile_PlaceOnRoadProperly_0x32f7f0.md) |
| `dmgDrawCarCollidingParticles` | `0x3301e0` | No | [`function doc`](../functions/CAutomobile_dmgDrawCarCollidingParticles_0x3301e0.md) |
| `FixPanel` | `0x3305b0` | No | [`function doc`](../functions/CAutomobile_FixPanel_0x3305b0.md) |
| `ProcessCarWheelPair` | `0x3319d0` | No | [`function doc`](../functions/CAutomobile_ProcessCarWheelPair_0x3319d0.md) |
| `HasCarStoppedBecauseOfLight` | `0x4df6c4` | No | [`function doc`](../functions/CAutomobile_HasCarStoppedBecauseOfLight_0x4df6c4.md) |
| `Save` | `0x6793ec` | Yes | [`function doc`](../functions/CAutomobile_Save_0x6793ec.md) |
| `Load` | `0x679440` | Yes | [`function doc`](../functions/CAutomobile_Load_0x679440.md) |
| `CAutomobile` | `0x76e500` | No | [`function doc`](../functions/CAutomobile_CAutomobile_0x76e500.md) |
| `~CAutomobile` | `0x76ecd4` | Yes | [`function doc`](../functions/CAutomobile_dtor_CAutomobile_0x76ecd4.md) |
| `StopNitroEffect` | `0x76ed3c` | No | [`function doc`](../functions/CAutomobile_StopNitroEffect_0x76ed3c.md) |
| `~CAutomobile` | `0x76ed78` | Yes | [`function doc`](../functions/CAutomobile_dtor_CAutomobile_0x76ed78.md) |
| `SetModelIndex` | `0x76ede8` | Yes | [`function doc`](../functions/CAutomobile_SetModelIndex_0x76ede8.md) |
| `SetupModelNodes` | `0x76ee24` | No | [`function doc`](../functions/CAutomobile_SetupModelNodes_0x76ee24.md) |
| `SetupSuspensionLines` | `0x76ee5c` | Yes | [`function doc`](../functions/CAutomobile_SetupSuspensionLines_0x76ee5c.md) |
| `GetJackedCounter` | `0x76f37c` | No | [`function doc`](../functions/CAutomobile_GetJackedCounter_0x76f37c.md) |
| `HydraulicControl` | `0x76f384` | No | [`function doc`](../functions/CAutomobile_HydraulicControl_0x76f384.md) |
| `UpdateMovingCollision` | `0x76ff88` | No | [`function doc`](../functions/CAutomobile_UpdateMovingCollision_0x76ff88.md) |
| `AddMovingCollisionSpeed` | `0x7707f4` | Yes | [`function doc`](../functions/CAutomobile_AddMovingCollisionSpeed_0x7707f4.md) |
| `GetMovingCollisionOffset` | `0x770a1c` | No | [`function doc`](../functions/CAutomobile_GetMovingCollisionOffset_0x770a1c.md) |
| `GetComponentWorldPosition` | `0x770ac0` | Yes | [`function doc`](../functions/CAutomobile_GetComponentWorldPosition_0x770ac0.md) |
| `IsComponentPresent` | `0x770afc` | Yes | [`function doc`](../functions/CAutomobile_IsComponentPresent_0x770afc.md) |
| `OpenDoor` | `0x770b10` | Yes | [`function doc`](../functions/CAutomobile_OpenDoor_0x770b10.md) |
| `HideAllComps` | `0x770dd4` | No | [`function doc`](../functions/CAutomobile_HideAllComps_0x770dd4.md) |
| `ShowAllComps` | `0x770dd8` | No | [`function doc`](../functions/CAutomobile_ShowAllComps_0x770dd8.md) |
| `GetDooorAngleOpenRatio` | `0x770ddc` | Yes | [`function doc`](../functions/CAutomobile_GetDooorAngleOpenRatio_0x770ddc.md) |
| `IsDoorReady` | `0x770dec` | Yes | [`function doc`](../functions/CAutomobile_IsDoorReady_0x770dec.md) |
| `IsDoorFullyOpen` | `0x770e40` | Yes | [`function doc`](../functions/CAutomobile_IsDoorFullyOpen_0x770e40.md) |
| `IsDoorClosed` | `0x770e94` | Yes | [`function doc`](../functions/CAutomobile_IsDoorClosed_0x770e94.md) |
| `IsDoorMissing` | `0x770ea4` | Yes | [`function doc`](../functions/CAutomobile_IsDoorMissing_0x770ea4.md) |
| `IsOpenTopCar` | `0x770ec8` | Yes | [`function doc`](../functions/CAutomobile_IsOpenTopCar_0x770ec8.md) |
| `dmgDrawCarCollidingParticles` | `0x770f14` | No | [`function doc`](../functions/CAutomobile_dmgDrawCarCollidingParticles_0x770f14.md) |
| `ProcessCarOnFireAndExplode` | `0x7711c0` | No | [`function doc`](../functions/CAutomobile_ProcessCarOnFireAndExplode_0x7711c0.md) |
| `IsInAir` | `0x7717ec` | No | [`function doc`](../functions/CAutomobile_IsInAir_0x7717ec.md) |
| `VehicleDamage` | `0x771888` | Yes | [`function doc`](../functions/CAutomobile_VehicleDamage_0x771888.md) |
| `TellHeliToGoToCoors` | `0x772838` | No | [`function doc`](../functions/CAutomobile_TellHeliToGoToCoors_0x772838.md) |
| `SetHeliOrientation` | `0x7728d8` | No | [`function doc`](../functions/CAutomobile_SetHeliOrientation_0x7728d8.md) |
| `ClearHeliOrientation` | `0x7728e0` | No | [`function doc`](../functions/CAutomobile_ClearHeliOrientation_0x7728e0.md) |
| `TellPlaneToGoToCoors` | `0x7728ec` | No | [`function doc`](../functions/CAutomobile_TellPlaneToGoToCoors_0x7728ec.md) |
| `ProcessFlyingCarStuff` | `0x772964` | Yes | [`function doc`](../functions/CAutomobile_ProcessFlyingCarStuff_0x772964.md) |
| `SetBumperDamage` | `0x7729ec` | No | [`function doc`](../functions/CAutomobile_SetBumperDamage_0x7729ec.md) |
| `SpawnFlyingComponent` | `0x772b74` | No | [`function doc`](../functions/CAutomobile_SpawnFlyingComponent_0x772b74.md) |
| `SetPanelDamage` | `0x7731c0` | No | [`function doc`](../functions/CAutomobile_SetPanelDamage_0x7731c0.md) |
| `SetDoorDamage` | `0x7733bc` | No | [`function doc`](../functions/CAutomobile_SetDoorDamage_0x7733bc.md) |
| `SetRandomDamage` | `0x7736bc` | No | [`function doc`](../functions/CAutomobile_SetRandomDamage_0x7736bc.md) |
| `SetTotalDamage` | `0x773990` | No | [`function doc`](../functions/CAutomobile_SetTotalDamage_0x773990.md) |
| `ReduceHornCounter` | `0x773b94` | No | [`function doc`](../functions/CAutomobile_ReduceHornCounter_0x773b94.md) |
| `ProcessBuoyancy` | `0x773ba8` | No | [`function doc`](../functions/CAutomobile_ProcessBuoyancy_0x773ba8.md) |
| `ProcessControl` | `0x77459c` | Yes | [`function doc`](../functions/CAutomobile_ProcessControl_0x77459c.md) |
| `SetTaxiLight` | `0x77637c` | No | [`function doc`](../functions/CAutomobile_SetTaxiLight_0x77637c.md) |
| `ProcessAutoBusDoors` | `0x77638c` | No | [`function doc`](../functions/CAutomobile_ProcessAutoBusDoors_0x77638c.md) |
| `TankControl` | `0x776588` | No | [`function doc`](../functions/CAutomobile_TankControl_0x776588.md) |
| `TowTruckControl` | `0x776d28` | No | [`function doc`](../functions/CAutomobile_TowTruckControl_0x776d28.md) |
| `BoostJumpControl` | `0x776f80` | No | [`function doc`](../functions/CAutomobile_BoostJumpControl_0x776f80.md) |
| `NitrousControl` | `0x777034` | No | [`function doc`](../functions/CAutomobile_NitrousControl_0x777034.md) |
| `ProcessCarWheelPair` | `0x777260` | No | [`function doc`](../functions/CAutomobile_ProcessCarWheelPair_0x777260.md) |
| `ProcessHarvester` | `0x777c58` | No | [`function doc`](../functions/CAutomobile_ProcessHarvester_0x777c58.md) |
| `ProcessAI` | `0x778274` | Yes | [`function doc`](../functions/CAutomobile_ProcessAI_0x778274.md) |
| `ScanForCrimes` | `0x779188` | No | [`function doc`](../functions/CAutomobile_ScanForCrimes_0x779188.md) |
| `RcbanditCheckHitWheels` | `0x779294` | No | [`function doc`](../functions/CAutomobile_RcbanditCheckHitWheels_0x779294.md) |
| `DoSoftGroundResistance` | `0x779404` | No | [`function doc`](../functions/CAutomobile_DoSoftGroundResistance_0x779404.md) |
| `PlayHornIfNecessary` | `0x779700` | No | [`function doc`](../functions/CAutomobile_PlayHornIfNecessary_0x779700.md) |
| `ProcessControlCollisionCheck` | `0x77974c` | Yes | [`function doc`](../functions/CAutomobile_ProcessControlCollisionCheck_0x77974c.md) |
| `Teleport` | `0x77984c` | Yes | [`function doc`](../functions/CAutomobile_Teleport_0x77984c.md) |
| `ProcessSwingingDoor` | `0x779928` | No | [`function doc`](../functions/CAutomobile_ProcessSwingingDoor_0x779928.md) |
| `RemoveBonnetInPedCollision` | `0x779d18` | No | [`function doc`](../functions/CAutomobile_RemoveBonnetInPedCollision_0x779d18.md) |
| `ResetSuspension` | `0x779ddc` | Yes | [`function doc`](../functions/CAutomobile_ResetSuspension_0x779ddc.md) |
| `UpdateWheelMatrix` | `0x779e00` | No | [`function doc`](../functions/CAutomobile_UpdateWheelMatrix_0x779e00.md) |
| `PreRender` | `0x77a600` | Yes | [`function doc`](../functions/CAutomobile_PreRender_0x77a600.md) |
| `Render` | `0x77c21c` | Yes | [`function doc`](../functions/CAutomobile_Render_0x77c21c.md) |
| `CustomCarPlate_BeforeRenderingStart` | `0x77c5a4` | No | [`function doc`](../functions/CAutomobile_CustomCarPlate_BeforeRenderingStart_0x77c5a4.md) |
| `CustomCarPlate_AfterRenderingStop` | `0x77c5d4` | No | [`function doc`](../functions/CAutomobile_CustomCarPlate_AfterRenderingStop_0x77c5d4.md) |
| `ProcessEntityCollision` | `0x77c60c` | Yes | [`function doc`](../functions/CAutomobile_ProcessEntityCollision_0x77c60c.md) |
| `ProcessControlInputs` | `0x77ccfc` | Yes | [`function doc`](../functions/CAutomobile_ProcessControlInputs_0x77ccfc.md) |
| `GetAllWheelsOffGround` | `0x77d2c8` | No | [`function doc`](../functions/CAutomobile_GetAllWheelsOffGround_0x77d2c8.md) |
| `DebugCode` | `0x77d2d8` | No | [`function doc`](../functions/CAutomobile_DebugCode_0x77d2d8.md) |
| `BlowUpCar` | `0x77d3ac` | Yes | [`function doc`](../functions/CAutomobile_BlowUpCar_0x77d3ac.md) |
| `BlowUpCarCutSceneNoExtras` | `0x77d804` | Yes | [`function doc`](../functions/CAutomobile_BlowUpCarCutSceneNoExtras_0x77d804.md) |
| `RemoveRefsToVehicle` | `0x77db30` | Yes | [`function doc`](../functions/CAutomobile_RemoveRefsToVehicle_0x77db30.md) |
| `SetUpWheelColModel` | `0x77db78` | Yes | [`function doc`](../functions/CAutomobile_SetUpWheelColModel_0x77db78.md) |
| `BurstTyre` | `0x77dd98` | Yes | [`function doc`](../functions/CAutomobile_BurstTyre_0x77dd98.md) |
| `Fix` | `0x77df0c` | Yes | [`function doc`](../functions/CAutomobile_Fix_0x77df0c.md) |
| `FixTyre` | `0x77e04c` | No | [`function doc`](../functions/CAutomobile_FixTyre_0x77e04c.md) |
| `FixDoor` | `0x77e058` | No | [`function doc`](../functions/CAutomobile_FixDoor_0x77e058.md) |
| `PopDoor` | `0x77e10c` | No | [`function doc`](../functions/CAutomobile_PopDoor_0x77e10c.md) |
| `FixPanel` | `0x77e1ec` | No | [`function doc`](../functions/CAutomobile_FixPanel_0x77e1ec.md) |
| `PopPanel` | `0x77e2b0` | No | [`function doc`](../functions/CAutomobile_PopPanel_0x77e2b0.md) |
| `SetupDamageAfterLoad` | `0x77e368` | Yes | [`function doc`](../functions/CAutomobile_SetupDamageAfterLoad_0x77e368.md) |
| `SetAllTaxiLights` | `0x77e47c` | No | [`function doc`](../functions/CAutomobile_SetAllTaxiLights_0x77e47c.md) |
| `PlayCarHorn` | `0x77e490` | Yes | [`function doc`](../functions/CAutomobile_PlayCarHorn_0x77e490.md) |
| `IsRoomForPedToLeaveCar` | `0x77e570` | Yes | [`function doc`](../functions/CAutomobile_IsRoomForPedToLeaveCar_0x77e570.md) |
| `RcbanditCheck1CarWheels` | `0x77e578` | No | [`function doc`](../functions/CAutomobile_RcbanditCheck1CarWheels_0x77e578.md) |
| `SetBusDoorTimer` | `0x77eec8` | No | [`function doc`](../functions/CAutomobile_SetBusDoorTimer_0x77eec8.md) |
| `BlowUpCarsInPath` | `0x77eefc` | No | [`function doc`](../functions/CAutomobile_BlowUpCarsInPath_0x77eefc.md) |
| `DoNitroEffect` | `0x77efe8` | No | [`function doc`](../functions/CAutomobile_DoNitroEffect_0x77efe8.md) |
| `GetTowHitchPos` | `0x77f230` | Yes | [`function doc`](../functions/CAutomobile_GetTowHitchPos_0x77f230.md) |
| `GetTowBarPos` | `0x77f2a8` | Yes | [`function doc`](../functions/CAutomobile_GetTowBarPos_0x77f2a8.md) |
| `SetTowLink` | `0x77f474` | Yes | [`function doc`](../functions/CAutomobile_SetTowLink_0x77f474.md) |
| `PlaceOnRoadProperly` | `0x77f698` | No | [`function doc`](../functions/CAutomobile_PlaceOnRoadProperly_0x77f698.md) |
| `BreakTowLink` | `0x77fad8` | Yes | [`function doc`](../functions/CAutomobile_BreakTowLink_0x77fad8.md) |
| `KnockPedOutCar` | `0x77fb98` | No | [`function doc`](../functions/CAutomobile_KnockPedOutCar_0x77fb98.md) |
| `PopBoot` | `0x77fba0` | No | [`function doc`](../functions/CAutomobile_PopBoot_0x77fba0.md) |
| `PopBootUsingPhysics` | `0x77fc6c` | No | [`function doc`](../functions/CAutomobile_PopBootUsingPhysics_0x77fc6c.md) |
| `CloseBoot` | `0x77fccc` | No | [`function doc`](../functions/CAutomobile_CloseBoot_0x77fccc.md) |
| `CloseAllDoors` | `0x77fd80` | No | [`function doc`](../functions/CAutomobile_CloseAllDoors_0x77fd80.md) |
| `DoHoverSuspensionRatios` | `0x77feb8` | Yes | [`function doc`](../functions/CAutomobile_DoHoverSuspensionRatios_0x77feb8.md) |
| `DoBurstAndSoftGroundRatios` | `0x780050` | Yes | [`function doc`](../functions/CAutomobile_DoBurstAndSoftGroundRatios_0x780050.md) |
| `ProcessSuspension` | `0x78036c` | Yes | [`function doc`](../functions/CAutomobile_ProcessSuspension_0x78036c.md) |
| `GetCarRoll` | `0x780c68` | No | [`function doc`](../functions/CAutomobile_GetCarRoll_0x780c68.md) |
| `GetCarPitch` | `0x780cbc` | No | [`function doc`](../functions/CAutomobile_GetCarPitch_0x780cbc.md) |
| `FindWheelWidth` | `0x780ce8` | Yes | [`function doc`](../functions/CAutomobile_FindWheelWidth_0x780ce8.md) |
| `DoHeliDustEffect` | `0x780db0` | No | [`function doc`](../functions/CAutomobile_DoHeliDustEffect_0x780db0.md) |
| `GetDooorAngleOpenRatio` | `0x781150` | Yes | [`function doc`](../functions/CAutomobile_GetDooorAngleOpenRatio_0x781150.md) |
| `IsDoorReady` | `0x7811b8` | Yes | [`function doc`](../functions/CAutomobile_IsDoorReady_0x7811b8.md) |
| `IsDoorFullyOpen` | `0x781228` | Yes | [`function doc`](../functions/CAutomobile_IsDoorFullyOpen_0x781228.md) |
| `IsDoorClosed` | `0x781290` | Yes | [`function doc`](../functions/CAutomobile_IsDoorClosed_0x781290.md) |
| `IsDoorMissing` | `0x7812f8` | Yes | [`function doc`](../functions/CAutomobile_IsDoorMissing_0x7812f8.md) |
| `GetHeightAboveRoad` | `0x781370` | Yes | [`function doc`](../functions/CAutomobile_GetHeightAboveRoad_0x781370.md) |
| `GetNumContactWheels` | `0x781378` | Yes | [`function doc`](../functions/CAutomobile_GetNumContactWheels_0x781378.md) |
| `FireTruckControl` | `0x7f05a8` | No | [`function doc`](../functions/CAutomobile_FireTruckControl_0x7f05a8.md) |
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
| `ProcessOpenDoor` | `0x7b5940` | Yes | [`function doc`](../functions/CVehicle_ProcessOpenDoor_0x7b5940.md) |
| `ProcessDrivingAnims` | `0x7afacc` | Yes | [`function doc`](../functions/CVehicle_ProcessDrivingAnims_0x7afacc.md) |
| `GetRideAnimData` | `0x781368` | Yes | [`function doc`](../functions/CVehicle_GetRideAnimData_0x781368.md) |
| `CanPedStepOutCar` | `0x7a8d78` | Yes | [`function doc`](../functions/CVehicle_CanPedStepOutCar_0x7a8d78.md) |
| `CanPedJumpOutCar` | `0x7a8ea4` | Yes | [`function doc`](../functions/CVehicle_CanPedJumpOutCar_0x7a8ea4.md) |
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
| `CanBeInterruptedBySameEvent` | `0x54c548` | Yes | [`function doc`](../functions/CEvent_CanBeInterruptedBySameEvent_0x54c548.md) |
| `CloneEditable` | `0x7813ac` | Yes | [`function doc`](../functions/CEventVehicleDamageCollision_CloneEditable_0x7813ac.md) |
| `~CBike` | `0x78173c` | Yes | [`function doc`](../functions/CBike_dtor_CBike_0x78173c.md) |
| `~CBike` | `0x781784` | Yes | [`function doc`](../functions/CBike_dtor_CBike_0x781784.md) |
| `SetModelIndex` | `0x7817d4` | Yes | [`function doc`](../functions/CBike_SetModelIndex_0x7817d4.md) |
| `ProcessControl` | `0x782bc8` | Yes | [`function doc`](../functions/CBike_ProcessControl_0x782bc8.md) |
| `Teleport` | `0x785fc8` | Yes | [`function doc`](../functions/CBike_Teleport_0x785fc8.md) |
| `PreRender` | `0x7860c8` | Yes | [`function doc`](../functions/CBike_PreRender_0x7860c8.md) |
| `Render` | `0x786d28` | Yes | [`function doc`](../functions/CBike_Render_0x786d28.md) |
| `ProcessEntityCollision` | `0x786dac` | Yes | [`function doc`](../functions/CBike_ProcessEntityCollision_0x786dac.md) |
| `ProcessControlCollisionCheck` | `0x785ec8` | Yes | [`function doc`](../functions/CBike_ProcessControlCollisionCheck_0x785ec8.md) |
| `ProcessControlInputs` | `0x787214` | Yes | [`function doc`](../functions/CBike_ProcessControlInputs_0x787214.md) |
| `GetComponentWorldPosition` | `0x781cf4` | Yes | [`function doc`](../functions/CBike_GetComponentWorldPosition_0x781cf4.md) |
| `IsComponentPresent` | `0x781d30` | Yes | [`function doc`](../functions/CBike_IsComponentPresent_0x781d30.md) |
| `OpenDoor` | `0x78a744` | Yes | [`function doc`](../functions/CVehicle_OpenDoor_0x78a744.md) |
| `ProcessOpenDoor` | `0x78a748` | Yes | [`function doc`](../functions/CBike_ProcessOpenDoor_0x78a748.md) |
| `GetDooorAngleOpenRatio` | `0x7b5938` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x7b5938.md) |
| `IsDoorReady` | `0x78a74c` | Yes | [`function doc`](../functions/CBike_IsDoorReady_0x78a74c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CDamageManager`](CDamageManager.md) |
| `struct_field` | [`CDoor`](CDoor.md) |
| `struct_field` | [`CAutomobileFlags`](CAutomobileFlags.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `param_type` | [`CAutomobile`](CAutomobile.md) |
| `param_type` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CCam`](CCam.md) |
| `struct_field` | [`CGarage`](CGarage.md) |
| `struct_field` | [`CHeli`](CHeli.md) |
| `struct_field` | [`CMonsterTruck`](CMonsterTruck.md) |
| `struct_field` | [`CPlane`](CPlane.md) |
| `struct_field` | [`CPlayerPedData`](CPlayerPedData.md) |
| `struct_field` | [`CQuadBike`](CQuadBike.md) |
| `struct_field` | [`CTrailer`](CTrailer.md) |
| `param_type` | [`AddMovingCollisionSpeed`](../types_funcdefs/AddMovingCollisionSpeed.md) |
| `param_type` | [`ApplyDamage`](../types_funcdefs/ApplyDamage.md) |
| `param_type` | [`ApplyPanelDamageToCar`](../types_funcdefs/ApplyPanelDamageToCar.md) |
| `param_type` | [`BlowUpCar`](../types_funcdefs/BlowUpCar.md) |
| `param_type` | [`BlowUpCarCutSceneNoExtras`](../types_funcdefs/BlowUpCarCutSceneNoExtras.md) |
| `param_type` | [`BlowUpCarsInPath`](../types_funcdefs/BlowUpCarsInPath.md) |
| `param_type` | [`BoostJumpControl`](../types_funcdefs/BoostJumpControl.md) |
| `param_type` | [`BreakTowLink`](../types_funcdefs/BreakTowLink.md) |
| `param_type` | [`BurstTyre`](../types_funcdefs/BurstTyre.md) |
| `param_type` | [`CAutomobile`](CAutomobile.md) |
| `param_type` | [`ClearHeliOrientation`](../types_funcdefs/ClearHeliOrientation.md) |
| `param_type` | [`CloseAllDoors`](../types_funcdefs/CloseAllDoors.md) |
| `param_type` | [`CloseBoot`](../types_funcdefs/CloseBoot.md) |
| `param_type` | [`CustomCarPlate_AfterRenderingStop`](../types_funcdefs/CustomCarPlate_AfterRenderingStop.md) |
| `param_type` | [`CustomCarPlate_BeforeRenderingStart`](../types_funcdefs/CustomCarPlate_BeforeRenderingStart.md) |
| `param_type` | [`DebugCode`](../types_funcdefs/DebugCode.md) |
| `param_type` | [`dmgDrawCarCollidingParticles`](../types_funcdefs/dmgDrawCarCollidingParticles.md) |
| `param_type` | [`DoBurstAndSoftGroundRatios`](../types_funcdefs/DoBurstAndSoftGroundRatios.md) |
| `param_type` | [`DoHeliDustEffect`](../types_funcdefs/DoHeliDustEffect.md) |
| `param_type` | [`DoHoverSuspensionRatios`](../types_funcdefs/DoHoverSuspensionRatios.md) |
| `param_type` | [`DoNitroEffect`](../types_funcdefs/DoNitroEffect.md) |
| `param_type` | [`DoSoftGroundResistance`](../types_funcdefs/DoSoftGroundResistance.md) |
| `param_type` | [`FindWheelWidth`](../types_funcdefs/FindWheelWidth.md) |
| `param_type` | [`FireHeliRocketsAtTarget`](../types_funcdefs/FireHeliRocketsAtTarget.md) |
| `param_type` | [`FireTruckControl`](../types_funcdefs/FireTruckControl.md) |
| `param_type` | [`Fix`](../types_funcdefs/Fix.md) |
| `param_type` | [`FixDoor`](../types_funcdefs/FixDoor.md) |
| `param_type` | [`FixPanel`](../types_funcdefs/FixPanel.md) |
| `param_type` | [`FixTyre`](../types_funcdefs/FixTyre.md) |
| `return_type` | [`GenerateOneEmergencyServicesCar`](../types_funcdefs/GenerateOneEmergencyServicesCar.md) |
| `param_type` | [`GetAIHeliToAttackPlayer`](../types_funcdefs/GetAIHeliToAttackPlayer.md) |
| `param_type` | [`GetAIHeliToFlyInDirection`](../types_funcdefs/GetAIHeliToFlyInDirection.md) |
| `param_type` | [`GetAIPlaneToAttackPlayer`](../types_funcdefs/GetAIPlaneToAttackPlayer.md) |
| `param_type` | [`GetAIPlaneToDoDogFight`](../types_funcdefs/GetAIPlaneToDoDogFight.md) |
| `param_type` | [`GetAIPlaneToDoDogFightAgainstPlayer`](../types_funcdefs/GetAIPlaneToDoDogFightAgainstPlayer.md) |
| `param_type` | [`GetAIPlaneToFlyInDirection`](../types_funcdefs/GetAIPlaneToFlyInDirection.md) |
| `param_type` | [`GetAllWheelsOffGround`](../types_funcdefs/GetAllWheelsOffGround.md) |
| `param_type` | [`GetCarGunUpDown`](../types_funcdefs/GetCarGunUpDown.md) |
| `param_type` | [`GetCarPitch`](../types_funcdefs/GetCarPitch.md) |
| `param_type` | [`GetCarRoll`](../types_funcdefs/GetCarRoll.md) |
| `param_type` | [`GetComponentWorldPosition`](../types_funcdefs/GetComponentWorldPosition.md) |
| `param_type` | [`GetDooorAngleOpenRatio`](../types_funcdefs/GetDooorAngleOpenRatio.md) |
| `param_type` | [`GetDooorAngleOpenRatio.conflict`](../types_funcdefs/GetDooorAngleOpenRatio.conflict.md) |
| `param_type` | [`GetHeightAboveRoad`](../types_funcdefs/GetHeightAboveRoad.md) |
| `param_type` | [`GetMovingCollisionOffset`](../types_funcdefs/GetMovingCollisionOffset.md) |
| `param_type` | [`GetNumContactWheels`](../types_funcdefs/GetNumContactWheels.md) |
| `param_type` | [`GetTowBarPos`](../types_funcdefs/GetTowBarPos.md) |
| `param_type` | [`GetTowHitchPos`](../types_funcdefs/GetTowHitchPos.md) |
| `param_type` | [`HasCarStoppedBecauseOfLight`](../types_funcdefs/HasCarStoppedBecauseOfLight.md) |
| `param_type` | [`HideAllComps`](../types_funcdefs/HideAllComps.md) |
| `param_type` | [`HydraulicControl`](../types_funcdefs/HydraulicControl.md) |
| `param_type` | [`IsComponentPresent`](../types_funcdefs/IsComponentPresent.md) |
| `param_type` | [`IsDoorClosed`](../types_funcdefs/IsDoorClosed.md) |
| `param_type` | [`IsDoorClosed.conflict`](../types_funcdefs/IsDoorClosed.conflict.md) |
| `param_type` | [`IsDoorFullyOpen`](../types_funcdefs/IsDoorFullyOpen.md) |
| `param_type` | [`IsDoorFullyOpen.conflict`](../types_funcdefs/IsDoorFullyOpen.conflict.md) |
| `param_type` | [`IsDoorMissing`](../types_funcdefs/IsDoorMissing.md) |
| `param_type` | [`IsDoorMissing.conflict`](../types_funcdefs/IsDoorMissing.conflict.md) |
| `param_type` | [`IsDoorReady`](../types_funcdefs/IsDoorReady.md) |
| `param_type` | [`IsDoorReady.conflict`](../types_funcdefs/IsDoorReady.conflict.md) |
| `param_type` | [`IsInAir`](../types_funcdefs/IsInAir.md) |
| `param_type` | [`IsOpenTopCar`](../types_funcdefs/IsOpenTopCar.md) |
| `param_type` | [`IsRoomForPedToLeaveCar`](../types_funcdefs/IsRoomForPedToLeaveCar.md) |
| `param_type` | [`KnockPedOutCar`](../types_funcdefs/KnockPedOutCar.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`NitrousControl`](../types_funcdefs/NitrousControl.md) |
| `param_type` | [`OpenDoor`](../types_funcdefs/OpenDoor.md) |
| `param_type` | [`PlaceOnRoadProperly`](../types_funcdefs/PlaceOnRoadProperly.md) |
| `param_type` | [`PlayCarHorn`](../types_funcdefs/PlayCarHorn.md) |
| `param_type` | [`PlayHornIfNecessary`](../types_funcdefs/PlayHornIfNecessary.md) |
| `param_type` | [`PopBoot`](../types_funcdefs/PopBoot.md) |
| `param_type` | [`PopBootUsingPhysics`](../types_funcdefs/PopBootUsingPhysics.md) |
| `param_type` | [`PopDoor`](../types_funcdefs/PopDoor.md) |
| `param_type` | [`PopPanel`](../types_funcdefs/PopPanel.md) |
| `param_type` | [`PreRender`](../types_funcdefs/PreRender.md) |
| `param_type` | [`ProcessAI`](../types_funcdefs/ProcessAI.md) |
| `param_type` | [`ProcessAutoBusDoors`](../types_funcdefs/ProcessAutoBusDoors.md) |
| `param_type` | [`ProcessBuoyancy`](../types_funcdefs/ProcessBuoyancy.md) |
| `param_type` | [`ProcessCarOnFireAndExplode`](../types_funcdefs/ProcessCarOnFireAndExplode.md) |
| `param_type` | [`ProcessCarWheelPair`](../types_funcdefs/ProcessCarWheelPair.md) |
| `param_type` | [`ProcessControl`](../types_funcdefs/ProcessControl.md) |
| `param_type` | [`ProcessControlCollisionCheck`](../types_funcdefs/ProcessControlCollisionCheck.md) |
| `param_type` | [`ProcessControlInputs`](../types_funcdefs/ProcessControlInputs.md) |
| `param_type` | [`ProcessEntityCollision`](../types_funcdefs/ProcessEntityCollision.md) |
| `param_type` | [`ProcessFlyingCarStuff`](../types_funcdefs/ProcessFlyingCarStuff.md) |
| `param_type` | [`ProcessHarvester`](../types_funcdefs/ProcessHarvester.md) |
| `param_type` | [`ProcessSuspension`](../types_funcdefs/ProcessSuspension.md) |
| `param_type` | [`ProcessSwingingDoor`](../types_funcdefs/ProcessSwingingDoor.md) |
| `param_type` | [`ProgressDoorDamage`](../types_funcdefs/ProgressDoorDamage.md) |
| `param_type` | [`RcbanditCheck1CarWheels`](../types_funcdefs/RcbanditCheck1CarWheels.md) |
| `param_type` | [`RcbanditCheckHitWheels`](../types_funcdefs/RcbanditCheckHitWheels.md) |
| `param_type` | [`ReduceHornCounter`](../types_funcdefs/ReduceHornCounter.md) |
| `param_type` | [`RemoveBonnetInPedCollision`](../types_funcdefs/RemoveBonnetInPedCollision.md) |
| `param_type` | [`RemoveRefsToVehicle`](../types_funcdefs/RemoveRefsToVehicle.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`ResetSuspension`](../types_funcdefs/ResetSuspension.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |
| `param_type` | [`ScanForCrimes`](../types_funcdefs/ScanForCrimes.md) |
| `param_type` | [`SetBumperDamage`](../types_funcdefs/SetBumperDamage.md) |
| `param_type` | [`SetBusDoorTimer`](../types_funcdefs/SetBusDoorTimer.md) |
| `param_type` | [`SetDoorDamage`](../types_funcdefs/SetDoorDamage.md) |
| `param_type` | [`SetHeliOrientation`](../types_funcdefs/SetHeliOrientation.md) |
| `param_type` | [`SetModelIndex`](../types_funcdefs/SetModelIndex.md) |
| `param_type` | [`SetPanelDamage`](../types_funcdefs/SetPanelDamage.md) |
| `param_type` | [`SetRandomDamage`](../types_funcdefs/SetRandomDamage.md) |
| `param_type` | [`SetTargetCarForMissionGarage`](../types_funcdefs/SetTargetCarForMissionGarage.md) |
| `param_type` | [`SetTaxiLight`](../types_funcdefs/SetTaxiLight.md) |
| `param_type` | [`SetTotalDamage`](../types_funcdefs/SetTotalDamage.md) |
| `param_type` | [`SetTowLink`](../types_funcdefs/SetTowLink.md) |
| `param_type` | [`SetupDamageAfterLoad`](../types_funcdefs/SetupDamageAfterLoad.md) |
| `param_type` | [`SetupModelNodes`](../types_funcdefs/SetupModelNodes.md) |
| `param_type` | [`SetupSuspensionLines`](../types_funcdefs/SetupSuspensionLines.md) |
| `param_type` | [`SetUpWheelColModel`](../types_funcdefs/SetUpWheelColModel.md) |
| `param_type` | [`ShowAllComps`](../types_funcdefs/ShowAllComps.md) |
| `param_type` | [`SpawnFlyingComponent`](../types_funcdefs/SpawnFlyingComponent.md) |
| `param_type` | [`SteerAIHeliAsPoliceHeli`](../types_funcdefs/SteerAIHeliAsPoliceHeli.md) |
| `param_type` | [`SteerAIHeliFlyingAwayFromPlayer`](../types_funcdefs/SteerAIHeliFlyingAwayFromPlayer.md) |
| `param_type` | [`SteerAIHeliToCrashAndBurn`](../types_funcdefs/SteerAIHeliToCrashAndBurn.md) |
| `param_type` | [`SteerAIHeliToFollowEntity`](../types_funcdefs/SteerAIHeliToFollowEntity.md) |
| `param_type` | [`SteerAIHeliToKeepEntityInView`](../types_funcdefs/SteerAIHeliToKeepEntityInView.md) |
| `param_type` | [`SteerAIHeliToLand`](../types_funcdefs/SteerAIHeliToLand.md) |
| `param_type` | [`SteerAIHeliTowardsTargetCoors`](../types_funcdefs/SteerAIHeliTowardsTargetCoors.md) |
| `param_type` | [`SteerAIPlaneToCrashAndBurn`](../types_funcdefs/SteerAIPlaneToCrashAndBurn.md) |
| `param_type` | [`SteerAIPlaneToFollowEntity`](../types_funcdefs/SteerAIPlaneToFollowEntity.md) |
| `param_type` | [`SteerAIPlaneTowardsTargetCoors`](../types_funcdefs/SteerAIPlaneTowardsTargetCoors.md) |
| `param_type` | [`StopCarFromBlowingUp`](../types_funcdefs/StopCarFromBlowingUp.md) |
| `param_type` | [`StopNitroEffect`](../types_funcdefs/StopNitroEffect.md) |
| `param_type` | [`TankControl`](../types_funcdefs/TankControl.md) |
| `param_type` | [`Teleport`](../types_funcdefs/Teleport.md) |
| `param_type` | [`TellHeliToGoToCoors`](../types_funcdefs/TellHeliToGoToCoors.md) |
| `param_type` | [`TellPlaneToGoToCoors`](../types_funcdefs/TellPlaneToGoToCoors.md) |
| `param_type` | [`TowTruckControl`](../types_funcdefs/TowTruckControl.md) |
| `return_type` | [`TryToGenerateCopCar`](../types_funcdefs/TryToGenerateCopCar.md) |
| `param_type` | [`UpdateMovingCollision`](../types_funcdefs/UpdateMovingCollision.md) |
| `param_type` | [`UpdateWheelMatrix`](../types_funcdefs/UpdateWheelMatrix.md) |
| `param_type` | [`VehicleDamage`](../types_funcdefs/VehicleDamage.md) |
| `param_type` | [`~CAutomobile`](../types_funcdefs/dtor_CAutomobile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CVehicle | CVehicle | 1880 |  |  |
| 0x758 | Damage | CDamageManager | 24 |  |  |
| 0x770 | Door | CDoor[6] | 144 |  |  |
| 0x800 | m_aCarNodes | RwFrame *[25] | 200 |  |  |
| 0x8c8 | BouncingPanels | CBouncingPanel[3] | 96 |  |  |
| 0x928 | ChassisDoor | CDoor | 24 |  |  |
| 0x940 | m_aWheelColPoints | CColPoint[4] | 176 |  |  |
| 0x9f0 | m_aWheelRatios | float[4] | 16 |  |  |
| 0xa00 | m_aRatioHistory | float[4] | 16 |  |  |
| 0xa10 | m_aWheelCounts | float[4] | 16 |  |  |
| 0xa20 | fBrakeCount | float | 4 |  |  |
| 0xa24 | m_fEngineRevs | float | 4 |  |  |
| 0xa28 | m_fEngineForce | float | 4 |  |  |
| 0xa2c | aWheelSkidmarkType | eSkidmarkType[4] | 16 |  |  |
| 0xa3c | bWheelBloody | bool[4] | 4 |  |  |
| 0xa40 | bMoreSkidMarks | bool[4] | 4 |  |  |
| 0xa44 | m_aWheelPitchAngles | float[4] | 16 |  |  |
| 0xa54 | m_aWheelSuspensionHeights | float[4] | 16 |  |  |
| 0xa64 | m_aWheelAngularVelocity | float[4] | 16 |  |  |
| 0xa74 | m_aWheelLongitudinalSlip | float[4] | 16 |  |  |
| 0xa84 | m_nAutomobileFlags | CAutomobileFlags | 1 |  |  |
| 0xa85 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0xa86 | nBrakesOn | UInt16 | 2 |  |  |
| 0xa88 | m_nSuspensionHydraulics | UInt16 | 2 |  |  |
| 0xa8a | m_nOldSuspensionHydraulics | UInt16 | 2 |  |  |
| 0xa8c | m_nBusDoorTimer | UInt32 | 4 |  |  |
| 0xa90 | m_nBusDoorStart | UInt32 | 4 |  |  |
| 0xa94 | m_fSuspensionLength | float[4] | 16 |  |  |
| 0xaa4 | m_fLineLength | float[4] | 16 |  |  |
| 0xab4 | m_fHeightAboveRoad | float | 4 |  |  |
| 0xab8 | m_fRearHeightAboveRoad | float | 4 |  |  |
| 0xabc | m_fExtraTractionMult | float | 4 |  |  |
| 0xac0 | m_fTyreTemp | float | 4 |  |  |
| 0xac4 | ZRot | float | 4 |  |  |
| 0xac8 | ZRotSpeed | float | 4 |  |  |
| 0xacc | fPrevSpeed | float | 4 |  |  |
| 0xad0 | m_vecOldMoveSpeed | CVector | 12 |  |  |
| 0xadc | m_vecOldTurnSpeed | CVector | 12 |  |  |
| 0xae8 | DoorRotation | float[6] | 24 |  |  |
| 0xb00 | m_BlowUpTimer | float | 4 |  |  |
| 0xb04 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xb08 | m_aGroundPhysicalPtrs | CPhysical *[4] | 32 |  |  |
| 0xb28 | m_aGroundOffsets | CVector[4] | 48 |  |  |
| 0xb58 | pEntityThatSetUsOnFire | CEntity * | 8 |  |  |
| 0xb60 | m_fTransformPosition | float | 4 |  |  |
| 0xb64 | m_nTransformState | int16 | 2 |  |  |
| 0xb66 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0xb68 | m_fBasePositions | float[4] | 16 |  |  |
| 0xb78 | LeftDoorOpenForDriveBys | float | 4 |  |  |
| 0xb7c | RightDoorOpenForDriveBys | float | 4 |  |  |
| 0xb80 | GunOrientation | float | 4 |  |  |
| 0xb84 | GunElevation | float | 4 |  |  |
| 0xb88 | HeliRequestedOrientation | float | 4 |  |  |
| 0xb8c | PropRotate | float | 4 |  |  |
| 0xb90 | CumulativeDamage | float | 4 |  |  |
| 0xb94 | nNoOfContactWheels | UInt8 | 1 |  |  |
| 0xb95 | m_nDriveWheelsOnGround | UInt8 | 1 |  |  |
| 0xb96 | m_nDriveWheelsOnGroundLastFrame | UInt8 | 1 |  |  |
| 0xb97 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0xb98 | m_fGasPedalAudioRevs | float | 4 |  |  |
| 0xb9c | m_aWheelState | tWheelState[4] | 16 |  |  |
| 0xbac | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xbb0 | m_pFxSysNitro1 | FxSystem_c * | 8 |  |  |
| 0xbb8 | m_pFxSysNitro2 | FxSystem_c * | 8 |  |  |
| 0xbc0 | m_HarvesterTimer | UInt8 | 1 |  |  |
| 0xbc1 | m_statusWhenEngineBlown | uint8 | 1 |  |  |
| 0xbc2 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0xbc4 | m_heliDustRatio | float | 4 |  |  |

## References: `CAutomobile`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f790` | — | — | DATA | Yes |
| `0x942bd0` | — | — | DATA | Yes |
| `0x31cdcc` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes |
| `0x32364c` | CAutomobile::CAutomobile | CAutomobile | COMPUTED_CALL | Yes |
| `0x884868` | — | — | INDIRECTION | Yes |
| `0x9025a8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d430` | — | — | DATA | Yes |
