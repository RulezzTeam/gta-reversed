# Struct `CBoat`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Boat.h` |
| **Size** | 2528 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBoat::CBoat` |
| **Vtable address** | `0x93c290` |

Related class-like documentation: [`CBoat`](CBoat.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVehicle`](CVehicle.md) |  |
| `composes` | → | [`CDoor`](CDoor.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddWakePoint` | `0x323c60` | No | [`function doc`](../functions/CBoat_AddWakePoint_0x323c60.md) |
| `CBoat` | `0x329570` | No | [`function doc`](../functions/CBoat_CBoat_0x329570.md) |
| `FillBoatList` | `0x330a90` | No | [`function doc`](../functions/CBoat_FillBoatList_0x330a90.md) |
| `CBoat` | `0x78cc18` | No | [`function doc`](../functions/CBoat_CBoat_0x78cc18.md) |
| `~CBoat` | `0x78ce60` | Yes | [`function doc`](../functions/CBoat_dtor_CBoat_0x78ce60.md) |
| `~CBoat` | `0x78cec8` | Yes | [`function doc`](../functions/CBoat_dtor_CBoat_0x78cec8.md) |
| `SetModelIndex` | `0x78cf38` | Yes | [`function doc`](../functions/CBoat_SetModelIndex_0x78cf38.md) |
| `SetupModelNodes` | `0x78cf74` | No | [`function doc`](../functions/CBoat_SetupModelNodes_0x78cf74.md) |
| `GetComponentWorldPosition` | `0x78cfac` | Yes | [`function doc`](../functions/CBoat_GetComponentWorldPosition_0x78cfac.md) |
| `IsComponentPresent` | `0x78cfe4` | Yes | [`function doc`](../functions/CBoat_IsComponentPresent_0x78cfe4.md) |
| `PreRender` | `0x78cfec` | Yes | [`function doc`](../functions/CBoat_PreRender_0x78cfec.md) |
| `Render` | `0x78d54c` | Yes | [`function doc`](../functions/CBoat_Render_0x78d54c.md) |
| `ProcessControlInputs` | `0x78dac0` | Yes | [`function doc`](../functions/CBoat_ProcessControlInputs_0x78dac0.md) |
| `DebugCode` | `0x78dc38` | No | [`function doc`](../functions/CBoat_DebugCode_0x78dc38.md) |
| `ProcessControl` | `0x78dce8` | Yes | [`function doc`](../functions/CBoat_ProcessControl_0x78dce8.md) |
| `PruneWakeTrail` | `0x78e508` | No | [`function doc`](../functions/CBoat_PruneWakeTrail_0x78e508.md) |
| `Teleport` | `0x78e558` | Yes | [`function doc`](../functions/CBoat_Teleport_0x78e558.md) |
| `DisplayHandlingData` | `0x78e624` | No | [`function doc`](../functions/CBoat_DisplayHandlingData_0x78e624.md) |
| `ModifyHandlingValue` | `0x78e6a8` | No | [`function doc`](../functions/CBoat_ModifyHandlingValue_0x78e6a8.md) |
| `BlowUpCar` | `0x78e6dc` | Yes | [`function doc`](../functions/CBoat_BlowUpCar_0x78e6dc.md) |
| `AddWakePoint` | `0x78ea80` | No | [`function doc`](../functions/CBoat_AddWakePoint_0x78ea80.md) |
| `FillBoatList` | `0x78ebf4` | No | [`function doc`](../functions/CBoat_FillBoatList_0x78ebf4.md) |
| `IsSectorAffectedByWake` | `0x78ee44` | No | [`function doc`](../functions/CBoat_IsSectorAffectedByWake_0x78ee44.md) |
| `IsVertexAffectedByWake` | `0x78ef2c` | No | [`function doc`](../functions/CBoat_IsVertexAffectedByWake_0x78ef2c.md) |
| `CheckForSkippingCalculations` | `0x78f088` | No | [`function doc`](../functions/CBoat_CheckForSkippingCalculations_0x78f088.md) |
| `ProcessOpenDoor` | `0x78f1c8` | Yes | [`function doc`](../functions/CBoat_ProcessOpenDoor_0x78f1c8.md) |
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
| `OpenDoor` | `0x78a744` | Yes | [`function doc`](../functions/CVehicle_OpenDoor_0x78a744.md) |
| `GetDooorAngleOpenRatio` | `0x7b5938` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x7b5938.md) |
| `IsDoorReady` | `0x78f1cc` | Yes | [`function doc`](../functions/CVehicle_IsDoorReady_0x78f1cc.md) |
| `IsDoorFullyOpen` | `0x78f1d4` | Yes | [`function doc`](../functions/CVehicle_IsDoorFullyOpen_0x78f1d4.md) |
| `IsDoorClosed` | `0x78f1dc` | Yes | [`function doc`](../functions/CVehicle_IsDoorClosed_0x78f1dc.md) |
| `IsDoorMissing` | `0x78f1e4` | Yes | [`function doc`](../functions/CVehicle_IsDoorMissing_0x78f1e4.md) |
| `GetDooorAngleOpenRatio` | `0x78a76c` | Yes | [`function doc`](../functions/CVehicle_GetDooorAngleOpenRatio_0x78a76c.md) |
| `IsDoorReady` | `0x78f1ec` | Yes | [`function doc`](../functions/CVehicle_IsDoorReady_0x78f1ec.md) |
| `IsDoorFullyOpen` | `0x78f1f4` | Yes | [`function doc`](../functions/CVehicle_IsDoorFullyOpen_0x78f1f4.md) |
| `IsDoorClosed` | `0x78f1fc` | Yes | [`function doc`](../functions/CVehicle_IsDoorClosed_0x78f1fc.md) |
| `IsDoorMissing` | `0x78f204` | Yes | [`function doc`](../functions/CVehicle_IsDoorMissing_0x78f204.md) |
| `IsOpenTopCar` | `0x78a794` | Yes | [`function doc`](../functions/CVehicle_IsOpenTopCar_0x78a794.md) |
| `RemoveRefsToVehicle` | `0x78f20c` | Yes | [`function doc`](../functions/CVehicle_RemoveRefsToVehicle_0x78f20c.md) |
| `BlowUpCarCutSceneNoExtras` | `0x78a79c` | Yes | [`function doc`](../functions/CVehicle_BlowUpCarCutSceneNoExtras_0x78a79c.md) |
| `SetUpWheelColModel` | `0x78f210` | Yes | [`function doc`](../functions/CVehicle_SetUpWheelColModel_0x78f210.md) |
| `BurstTyre` | `0x78f218` | Yes | [`function doc`](../functions/CVehicle_BurstTyre_0x78f218.md) |
| `IsRoomForPedToLeaveCar` | `0x78f220` | Yes | [`function doc`](../functions/CVehicle_IsRoomForPedToLeaveCar_0x78f220.md) |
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
| `~CHeli` | `0x7938a8` | Yes | [`function doc`](../functions/CHeli_dtor_CHeli_0x7938a8.md) |
| `~CHeli` | `0x793954` | Yes | [`function doc`](../functions/CHeli_dtor_CHeli_0x793954.md) |
| `SetModelIndex` | `0x76ede8` | Yes | [`function doc`](../functions/CAutomobile_SetModelIndex_0x76ede8.md) |
| `ProcessControl` | `0x793978` | Yes | [`function doc`](../functions/CHeli_ProcessControl_0x793978.md) |
| `Teleport` | `0x77984c` | Yes | [`function doc`](../functions/CAutomobile_Teleport_0x77984c.md) |
| `PreRender` | `0x794f64` | Yes | [`function doc`](../functions/CHeli_PreRender_0x794f64.md) |
| `Render` | `0x79545c` | Yes | [`function doc`](../functions/CHeli_Render_0x79545c.md) |
| `ProcessEntityCollision` | `0x77c60c` | Yes | [`function doc`](../functions/CAutomobile_ProcessEntityCollision_0x77c60c.md) |
| `ProcessControlCollisionCheck` | `0x77974c` | Yes | [`function doc`](../functions/CAutomobile_ProcessControlCollisionCheck_0x77974c.md) |
| `ProcessControlInputs` | `0x794624` | Yes | [`function doc`](../functions/CHeli_ProcessControlInputs_0x794624.md) |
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
| `BlowUpCar` | `0x796998` | Yes | [`function doc`](../functions/CHeli_BlowUpCar_0x796998.md) |
| `BlowUpCarCutSceneNoExtras` | `0x77d804` | Yes | [`function doc`](../functions/CAutomobile_BlowUpCarCutSceneNoExtras_0x77d804.md) |
| `SetUpWheelColModel` | `0x797d58` | Yes | [`function doc`](../functions/CHeli_SetUpWheelColModel_0x797d58.md) |
| `BurstTyre` | `0x797d60` | Yes | [`function doc`](../functions/CHeli_BurstTyre_0x797d60.md) |
| `IsRoomForPedToLeaveCar` | `0x77e570` | Yes | [`function doc`](../functions/CAutomobile_IsRoomForPedToLeaveCar_0x77e570.md) |
| `SetupSuspensionLines` | `0x76ee5c` | Yes | [`function doc`](../functions/CAutomobile_SetupSuspensionLines_0x76ee5c.md) |
| `AddMovingCollisionSpeed` | `0x7707f4` | Yes | [`function doc`](../functions/CAutomobile_AddMovingCollisionSpeed_0x7707f4.md) |
| `Fix` | `0x795584` | Yes | [`function doc`](../functions/CHeli_Fix_0x795584.md) |
| `SetupDamageAfterLoad` | `0x7955b4` | Yes | [`function doc`](../functions/CHeli_SetupDamageAfterLoad_0x7955b4.md) |
| `DoBurstAndSoftGroundRatios` | `0x780050` | Yes | [`function doc`](../functions/CAutomobile_DoBurstAndSoftGroundRatios_0x780050.md) |
| `GetHeightAboveRoad` | `0x781370` | Yes | [`function doc`](../functions/CAutomobile_GetHeightAboveRoad_0x781370.md) |
| `PlayCarHorn` | `0x77e490` | Yes | [`function doc`](../functions/CAutomobile_PlayCarHorn_0x77e490.md) |
| `GetNumContactWheels` | `0x781378` | Yes | [`function doc`](../functions/CAutomobile_GetNumContactWheels_0x781378.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`CBoatFlags`](CBoatFlags.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CDoor`](CDoor.md) |
| `struct_field` | [`tBoatHandlingData`](tBoatHandlingData.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `param_type` | [`CBoat`](CBoat.md) |
| `param_type` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddWakePoint`](../types_funcdefs/AddWakePoint.md) |
| `param_type` | [`BlowUpCar`](../types_funcdefs/BlowUpCar.md) |
| `param_type` | [`CBoat`](CBoat.md) |
| `param_type` | [`DebugCode`](../types_funcdefs/DebugCode.md) |
| `param_type` | [`DisplayHandlingData`](../types_funcdefs/DisplayHandlingData.md) |
| `param_type` | [`GetComponentWorldPosition`](../types_funcdefs/GetComponentWorldPosition.md) |
| `param_type` | [`IsComponentPresent`](../types_funcdefs/IsComponentPresent.md) |
| `param_type` | [`IsSectorAffectedByWake`](../types_funcdefs/IsSectorAffectedByWake.md) |
| `param_type` | [`IsVertexAffectedByWake`](../types_funcdefs/IsVertexAffectedByWake.md) |
| `param_type` | [`ModifyHandlingValue`](../types_funcdefs/ModifyHandlingValue.md) |
| `param_type` | [`PreRender`](../types_funcdefs/PreRender.md) |
| `param_type` | [`ProcessControl`](../types_funcdefs/ProcessControl.md) |
| `param_type` | [`ProcessControlInputs`](../types_funcdefs/ProcessControlInputs.md) |
| `param_type` | [`ProcessOpenDoor`](../types_funcdefs/ProcessOpenDoor.md) |
| `param_type` | [`PruneWakeTrail`](../types_funcdefs/PruneWakeTrail.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetModelIndex`](../types_funcdefs/SetModelIndex.md) |
| `param_type` | [`SetupModelNodes`](../types_funcdefs/SetupModelNodes.md) |
| `param_type` | [`Teleport`](../types_funcdefs/Teleport.md) |
| `param_type` | [`~CBoat`](../types_funcdefs/dtor_CBoat.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CVehicle | CVehicle | 1880 |  |  |
| 0x758 | m_fScan | float | 4 |  |  |
| 0x75c | m_fEngineSpeed | float | 4 |  |  |
| 0x760 | m_fPropellerAngle | float | 4 |  |  |
| 0x764 | m_nBoatFlags | CBoatFlags | 1 |  |  |
| 0x765 | nCurrentLOD | uint8 | 1 |  |  |
| 0x766 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x768 | m_aBoatNodes | RwFrame *[12] | 96 |  |  |
| 0x7c8 | BoatDoor | CDoor | 24 |  |  |
| 0x7e0 | pBoatHandling | tBoatHandlingData * | 8 |  |  |
| 0x7e8 | fLockedHeading | float | 4 |  |  |
| 0x7ec | m_nNextTalkTimer | UInt32 | 4 |  |  |
| 0x7f0 | TimeOfLastParticle | UInt32 | 4 |  |  |
| 0x7f4 | m_BlowUpTimer | float | 4 |  |  |
| 0x7f8 | pEntityThatSetUsOnFire | CEntity * | 8 |  |  |
| 0x800 | m_vecOldMoveSpeed | CVector | 12 |  |  |
| 0x80c | m_vecOldTurnSpeed | CVector | 12 |  |  |
| 0x818 | m_fxSysProp | FxSystem_c *[2] | 16 |  |  |
| 0x828 | m_fxBuoyancyForce | CVector | 12 |  |  |
| 0x834 | nCurrentField | uint8 | 1 |  |  |
| 0x835 | nPadNum | uint8 | 1 |  |  |
| 0x836 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x838 | fPrevVolume | float | 4 |  |  |
| 0x83c | m_nNumWakeCoords | uint16 | 2 |  |  |
| 0x83e | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
| 0x840 | m_vecWakeCoords | CVector2D[32] | 256 |  |  |
| 0x940 | m_fWakePtCounters | float[32] | 128 |  |  |
| 0x9c0 | m_fWakeBoatSpeed | uint8[32] | 32 |  |  |

## References: `CBoat`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945b68` | — | — | DATA | Yes |
| `0x32957c` | CBoat::CBoat | CBoat | COMPUTED_CALL | Yes |
| `0x884e98` | — | — | INDIRECTION | Yes |
| `0x904258` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ced0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBoat::CBoat | CBoat | WRITE | Yes |
