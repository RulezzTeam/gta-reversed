# Struct `CPhysical`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Physical.h` |
| **Size** | 408 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPhysical::CPhysical` |
| **Vtable address** | `0x92ffb8` |

Related class-like documentation: [`CPhysical`](CPhysical.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntryInfoList`](CEntryInfoList.md) |  |
| `composes` | → | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |  |
| `composes` | → | [`CRealTimeShadow`](CRealTimeShadow.md) |  |
| `composes` | ← | [`CRope`](CRope.md) |  |
| `composes` | ← | [`CAEGlobalWeaponAudioEntity`](CAEGlobalWeaponAudioEntity.md) |  |
| `composes` | ← | [`cBuoyancy`](cBuoyancy.md) |  |
| `composes` | ← | [`CVehicle`](CVehicle.md) |  |
| `composes` | ← | [`CRealTimeShadow`](CRealTimeShadow.md) |  |
| `composes` | ← | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |  |
| `composes` | ← | [`CObject`](CObject.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CanPhysicalBeDamaged` | `0x31a810` | No | [`function doc`](../functions/CPhysical_CanPhysicalBeDamaged_0x31a810.md) |
| `GetHasCollidedWith` | `0x31b180` | No | [`function doc`](../functions/CPhysical_GetHasCollidedWith_0x31b180.md) |
| `AddToMovingList` | `0x31b310` | No | [`function doc`](../functions/CPhysical_AddToMovingList_0x31b310.md) |
| `ApplySpringDampening` | `0x31bb30` | No | [`function doc`](../functions/CPhysical_ApplySpringDampening_0x31bb30.md) |
| `GetLightingFromCol` | `0x31bca0` | No | [`function doc`](../functions/CPhysical_GetLightingFromCol_0x31bca0.md) |
| `ApplyTurnForce` | `0x31c000` | No | [`function doc`](../functions/CPhysical_ApplyTurnForce_0x31c000.md) |
| `RemoveAndAdd` | `0x31c230` | No | [`function doc`](../functions/CPhysical_RemoveAndAdd_0x31c230.md) |
| `AddCollisionRecord` | `0x31ca00` | No | [`function doc`](../functions/CPhysical_AddCollisionRecord_0x31ca00.md) |
| `RemoveFromMovingList` | `0x31def0` | No | [`function doc`](../functions/CPhysical_RemoveFromMovingList_0x31def0.md) |
| `RemoveRefsToEntity` | `0x31e960` | No | [`function doc`](../functions/CPhysical_RemoveRefsToEntity_0x31e960.md) |
| `ApplySpringCollisionAlt` | `0x31f670` | No | [`function doc`](../functions/CPhysical_ApplySpringCollisionAlt_0x31f670.md) |
| `PlacePhysicalRelativeToOtherPhysical` | `0x31fd50` | No | [`function doc`](../functions/CPhysical_PlacePhysicalRelativeToOtherPhysical_0x31fd50.md) |
| `DettachEntityFromEntity` | `0x3221a0` | No | [`function doc`](../functions/CPhysical_DettachEntityFromEntity_0x3221a0.md) |
| `ApplyMoveForce` | `0x3229c0` | No | [`function doc`](../functions/CPhysical_ApplyMoveForce_0x3229c0.md) |
| `~CPhysical` | `0x323cc0` | No | [`function doc`](../functions/CPhysical_dtor_CPhysical_0x323cc0.md) |
| `ApplySpringCollision` | `0x323e90` | No | [`function doc`](../functions/CPhysical_ApplySpringCollision_0x323e90.md) |
| `ApplyMoveSpeed` | `0x324d00` | No | [`function doc`](../functions/CPhysical_ApplyMoveSpeed_0x324d00.md) |
| `GetSpeed` | `0x324de0` | No | [`function doc`](../functions/CPhysical_GetSpeed_0x324de0.md) |
| `SetDamagedPieceRecord` | `0x325870` | No | [`function doc`](../functions/CPhysical_SetDamagedPieceRecord_0x325870.md) |
| `SkipPhysics` | `0x327480` | No | [`function doc`](../functions/CPhysical_SkipPhysics_0x327480.md) |
| `CPhysical` | `0x327610` | No | [`function doc`](../functions/CPhysical_CPhysical_0x327610.md) |
| `CheckCollision` | `0x328430` | No | [`function doc`](../functions/CPhysical_CheckCollision_0x328430.md) |
| `CPhysical` | `0x32c1c0` | No | [`function doc`](../functions/CPhysical_CPhysical_0x32c1c0.md) |
| `ApplyForce` | `0x32c2f0` | No | [`function doc`](../functions/CPhysical_ApplyForce_0x32c2f0.md) |
| `PositionAttachedEntity` | `0x32c4d0` | No | [`function doc`](../functions/CPhysical_PositionAttachedEntity_0x32c4d0.md) |
| `ProcessControl` | `0x32e360` | No | [`function doc`](../functions/CPhysical_ProcessControl_0x32e360.md) |
| `AttachEntityToEntity` | `0x32e3b0` | No | [`function doc`](../functions/CPhysical_AttachEntityToEntity_0x32e3b0.md) |
| `ApplyTurnSpeed` | `0x32e4a0` | No | [`function doc`](../functions/CPhysical_ApplyTurnSpeed_0x32e4a0.md) |
| `GetLightingTotal` | `0x32e530` | No | [`function doc`](../functions/CPhysical_GetLightingTotal_0x32e530.md) |
| `ApplySoftCollision` | `0x32e8b0` | No | [`function doc`](../functions/CPhysical_ApplySoftCollision_0x32e8b0.md) |
| `AttachEntityToEntity` | `0x32f050` | No | [`function doc`](../functions/CPhysical_AttachEntityToEntity_0x32f050.md) |
| `CPhysical` | `0x5e044c` | No | [`function doc`](../functions/CPhysical_CPhysical_0x5e044c.md) |
| `~CPhysical` | `0x5e051c` | Yes | [`function doc`](../functions/CPhysical_dtor_CPhysical_0x5e051c.md) |
| `~CPhysical` | `0x5e0568` | Yes | [`function doc`](../functions/CPhysical_dtor_CPhysical_0x5e0568.md) |
| `GetBoundRect` | `0x5e05bc` | Yes | [`function doc`](../functions/CPhysical_GetBoundRect_0x5e05bc.md) |
| `Add` | `0x5e0608` | Yes | [`function doc`](../functions/CPhysical_Add_0x5e0608.md) |
| `Remove` | `0x5e07ec` | Yes | [`function doc`](../functions/CPhysical_Remove_0x5e07ec.md) |
| `RemoveAndAdd` | `0x5e08d0` | No | [`function doc`](../functions/CPhysical_RemoveAndAdd_0x5e08d0.md) |
| `AddToMovingList` | `0x5e0bbc` | No | [`function doc`](../functions/CPhysical_AddToMovingList_0x5e0bbc.md) |
| `RemoveFromMovingList` | `0x5e0c18` | No | [`function doc`](../functions/CPhysical_RemoveFromMovingList_0x5e0c18.md) |
| `SetDamagedPieceRecord` | `0x5e0c94` | No | [`function doc`](../functions/CPhysical_SetDamagedPieceRecord_0x5e0c94.md) |
| `ApplyMoveForce` | `0x5e0de0` | No | [`function doc`](../functions/CPhysical_ApplyMoveForce_0x5e0de0.md) |
| `ApplyTurnForce` | `0x5e0e28` | No | [`function doc`](../functions/CPhysical_ApplyTurnForce_0x5e0e28.md) |
| `ApplyForce` | `0x5e0f00` | No | [`function doc`](../functions/CPhysical_ApplyForce_0x5e0f00.md) |
| `GetSpeed` | `0x5e1038` | No | [`function doc`](../functions/CPhysical_GetSpeed_0x5e1038.md) |
| `ApplyMoveSpeed` | `0x5e1104` | No | [`function doc`](../functions/CPhysical_ApplyMoveSpeed_0x5e1104.md) |
| `ApplyTurnSpeed` | `0x5e116c` | No | [`function doc`](../functions/CPhysical_ApplyTurnSpeed_0x5e116c.md) |
| `ApplySpeed` | `0x5e1300` | No | [`function doc`](../functions/CPhysical_ApplySpeed_0x5e1300.md) |
| `ApplyFriction` | `0x5e1a50` | No | [`function doc`](../functions/CPhysical_ApplyFriction_0x5e1a50.md) |
| `UnsetIsInSafePosition` | `0x5e1e10` | No | [`function doc`](../functions/CPhysical_UnsetIsInSafePosition_0x5e1e10.md) |
| `ApplyGravity` | `0x5e1e74` | No | [`function doc`](../functions/CPhysical_ApplyGravity_0x5e1e74.md) |
| `ApplyFriction` | `0x5e1f34` | No | [`function doc`](../functions/CPhysical_ApplyFriction_0x5e1f34.md) |
| `ApplyAirResistance` | `0x5e2104` | No | [`function doc`](../functions/CPhysical_ApplyAirResistance_0x5e2104.md) |
| `ApplyFrictionMoveForce` | `0x5e2218` | No | [`function doc`](../functions/CPhysical_ApplyFrictionMoveForce_0x5e2218.md) |
| `ApplyFrictionTurnForce` | `0x5e2260` | No | [`function doc`](../functions/CPhysical_ApplyFrictionTurnForce_0x5e2260.md) |
| `ApplyFrictionForce` | `0x5e2358` | No | [`function doc`](../functions/CPhysical_ApplyFrictionForce_0x5e2358.md) |
| `ProcessControl` | `0x5e2494` | Yes | [`function doc`](../functions/CPhysical_ProcessControl_0x5e2494.md) |
| `SkipPhysics` | `0x5e25e0` | No | [`function doc`](../functions/CPhysical_SkipPhysics_0x5e25e0.md) |
| `ProcessCollision` | `0x5e2668` | Yes | [`function doc`](../functions/CPhysical_ProcessCollision_0x5e2668.md) |
| `CheckCollision_SimpleCar` | `0x5e2db0` | No | [`function doc`](../functions/CPhysical_CheckCollision_SimpleCar_0x5e2db0.md) |
| `CheckCollision` | `0x5e2e30` | No | [`function doc`](../functions/CPhysical_CheckCollision_0x5e2e30.md) |
| `ProcessCollisionSectorList` | `0x5e2fd0` | No | [`function doc`](../functions/CPhysical_ProcessCollisionSectorList_0x5e2fd0.md) |
| `ProcessCollisionSectorList_SimpleCar` | `0x5e44c0` | No | [`function doc`](../functions/CPhysical_ProcessCollisionSectorList_SimpleCar_0x5e44c0.md) |
| `ProcessShift` | `0x5e4a34` | Yes | [`function doc`](../functions/CPhysical_ProcessShift_0x5e4a34.md) |
| `ProcessShiftSectorList` | `0x5e4d90` | No | [`function doc`](../functions/CPhysical_ProcessShiftSectorList_0x5e4d90.md) |
| `TestCollision` | `0x5e532c` | Yes | [`function doc`](../functions/CPhysical_TestCollision_0x5e532c.md) |
| `AddCollisionRecord` | `0x5e5438` | No | [`function doc`](../functions/CPhysical_AddCollisionRecord_0x5e5438.md) |
| `GetHasCollidedWith` | `0x5e54fc` | No | [`function doc`](../functions/CPhysical_GetHasCollidedWith_0x5e54fc.md) |
| `GetHasCollidedWithAnyObject` | `0x5e554c` | No | [`function doc`](../functions/CPhysical_GetHasCollidedWithAnyObject_0x5e554c.md) |
| `ApplyCollision` | `0x5e5598` | No | [`function doc`](../functions/CPhysical_ApplyCollision_0x5e5598.md) |
| `ApplyCollision` | `0x5e583c` | No | [`function doc`](../functions/CPhysical_ApplyCollision_0x5e583c.md) |
| `ApplyCollisionAlt` | `0x5e7108` | No | [`function doc`](../functions/CPhysical_ApplyCollisionAlt_0x5e7108.md) |
| `ApplySoftCollision` | `0x5e76fc` | No | [`function doc`](../functions/CPhysical_ApplySoftCollision_0x5e76fc.md) |
| `ApplySoftCollision` | `0x5e7a5c` | No | [`function doc`](../functions/CPhysical_ApplySoftCollision_0x5e7a5c.md) |
| `ApplySpringCollision` | `0x5e8df4` | No | [`function doc`](../functions/CPhysical_ApplySpringCollision_0x5e8df4.md) |
| `ApplySpringCollisionAlt` | `0x5e8e7c` | No | [`function doc`](../functions/CPhysical_ApplySpringCollisionAlt_0x5e8e7c.md) |
| `ApplySpringDampening` | `0x5e8f4c` | No | [`function doc`](../functions/CPhysical_ApplySpringDampening_0x5e8f4c.md) |
| `ApplySpringDampeningOld` | `0x5e9120` | No | [`function doc`](../functions/CPhysical_ApplySpringDampeningOld_0x5e9120.md) |
| `ApplyFriction` | `0x5e9248` | No | [`function doc`](../functions/CPhysical_ApplyFriction_0x5e9248.md) |
| `ProcessEntityCollision` | `0x5e9a48` | Yes | [`function doc`](../functions/CPhysical_ProcessEntityCollision_0x5e9a48.md) |
| `RemoveRefsToEntity` | `0x5e9c78` | No | [`function doc`](../functions/CPhysical_RemoveRefsToEntity_0x5e9c78.md) |
| `PlacePhysicalRelativeToOtherPhysical` | `0x5e9d08` | No | [`function doc`](../functions/CPhysical_PlacePhysicalRelativeToOtherPhysical_0x5e9d08.md) |
| `ApplyScriptCollision` | `0x5e9e10` | No | [`function doc`](../functions/CPhysical_ApplyScriptCollision_0x5e9e10.md) |
| `AttachEntityToEntity` | `0x5e9f00` | No | [`function doc`](../functions/CPhysical_AttachEntityToEntity_0x5e9f00.md) |
| `PositionAttachedEntity` | `0x5ea028` | No | [`function doc`](../functions/CPhysical_PositionAttachedEntity_0x5ea028.md) |
| `AttachEntityToEntity` | `0x5eab18` | No | [`function doc`](../functions/CPhysical_AttachEntityToEntity_0x5eab18.md) |
| `DettachEntityFromEntity` | `0x5ead74` | No | [`function doc`](../functions/CPhysical_DettachEntityFromEntity_0x5ead74.md) |
| `DettachAutoAttachedEntity` | `0x5eb070` | No | [`function doc`](../functions/CPhysical_DettachAutoAttachedEntity_0x5eb070.md) |
| `GetLightingFromCol` | `0x5eb144` | No | [`function doc`](../functions/CPhysical_GetLightingFromCol_0x5eb144.md) |
| `GetLightingTotal` | `0x5eb1ec` | No | [`function doc`](../functions/CPhysical_GetLightingTotal_0x5eb1ec.md) |
| `CanPhysicalBeDamaged` | `0x5eb2e0` | No | [`function doc`](../functions/CPhysical_CanPhysicalBeDamaged_0x5eb2e0.md) |
| `0x0` | `0x0` | Yes | — |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x5ca790` | Yes | [`function doc`](../functions/CEntity_SetModelIndex_0x5ca790.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x5cb698` | Yes | [`function doc`](../functions/CEntity_DeleteRwObject_0x5cb698.md) |
| `Teleport` | `0x43ad48` | Yes | [`function doc`](../functions/CEntity_Teleport_0x43ad48.md) |
| `SpecialEntityPreCollisionStuff` | `0x43ad4c` | Yes | [`function doc`](../functions/CEntity_SpecialEntityPreCollisionStuff_0x43ad4c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x43ad50` | Yes | [`function doc`](../functions/CEntity_SpecialEntityCalcCollisionSteps_0x43ad50.md) |
| `PreRender` | `0x5cbdc0` | Yes | [`function doc`](../functions/CEntity_PreRender_0x5cbdc0.md) |
| `Render` | `0x5ccf24` | Yes | [`function doc`](../functions/CEntity_Render_0x5ccf24.md) |
| `SetupLighting` | `0x5f5954` | Yes | [`function doc`](../functions/CEntity_SetupLighting_0x5f5954.md) |
| `RemoveLighting` | `0x5f59b4` | Yes | [`function doc`](../functions/CEntity_RemoveLighting_0x5f59b4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x43ad58` | Yes | [`function doc`](../functions/CEntity_FlagToDestroyWhenNextProcessed_0x43ad58.md) |
| `~CPlaceable` | `0x5ebd70` | Yes | [`function doc`](../functions/CPlaceable_dtor_CPlaceable_0x5ebd70.md) |
| `~CPlaceable` | `0x5ebeac` | Yes | [`function doc`](../functions/CPlaceable_dtor_CPlaceable_0x5ebeac.md) |
| `0x9862d8` | `0x9862d8` | Yes | — |
| `0x9862d6` | `0x9862d6` | Yes | — |
| `0x9862f8` | `0x9862f8` | Yes | — |
| `0x9862e6` | `0x9862e6` | Yes | — |
| `0x9863f0` | `0x9863f0` | Yes | — |
| `0x986486` | `0x986486` | Yes | — |
| `0x9864fe` | `0x9864fe` | Yes | — |
| `0x986522` | `0x986522` | Yes | — |
| `0x9865b8` | `0x9865b8` | Yes | — |
| `0x98660c` | `0x98660c` | Yes | — |
| `0x986738` | `0x986738` | Yes | — |
| `0xd20de4` | `0xd20de4` | Yes | — |
| `0xd20dc4` | `0xd20dc4` | Yes | — |
| `0xd20dd4` | `0xd20dd4` | Yes | — |
| `0xd20df4` | `0xd20df4` | Yes | — |
| `0xd20ddc` | `0xd20ddc` | Yes | — |
| `0xd20dbc` | `0xd20dbc` | Yes | — |
| `0xd20dcc` | `0xd20dcc` | Yes | — |
| `0xd20dec` | `0xd20dec` | Yes | — |
| `0xd20de0` | `0xd20de0` | Yes | — |
| `0xd20dc0` | `0xd20dc0` | Yes | — |
| `0xd20dd0` | `0xd20dd0` | Yes | — |
| `0xd20df0` | `0xd20df0` | Yes | — |
| `0x854b60` | `0x854b60` | Yes | — |
| `0x854b6a` | `0x854b6a` | Yes | — |
| `0x854b73` | `0x854b73` | Yes | — |
| `~CNetworkPC` | `0x63930c` | Yes | [`function doc`](../functions/CNetworkPC_dtor_CNetworkPC_0x63930c.md) |
| `~CNetworkPC` | `0x639310` | Yes | [`function doc`](../functions/CNetworkPC_dtor_CNetworkPC_0x639310.md) |
| `Connect` | `0x639350` | Yes | [`function doc`](../functions/CNetworkPC_Connect_0x639350.md) |
| `Disconnect` | `0x639358` | Yes | [`function doc`](../functions/CNetworkPC_Disconnect_0x639358.md) |
| `SendBytes` | `0x639360` | Yes | [`function doc`](../functions/CNetworkPC_SendBytes_0x639360.md) |
| `RecvBytes` | `0x639368` | Yes | [`function doc`](../functions/CNetworkPC_RecvBytes_0x639368.md) |
| `~CDummyObject` | `0x63b28c` | Yes | [`function doc`](../functions/CDummyObject_dtor_CDummyObject_0x63b28c.md) |
| `~CDummyObject` | `0x63b290` | Yes | [`function doc`](../functions/CDummyObject_dtor_CDummyObject_0x63b290.md) |
| `Add` | `0x5cd574` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd574.md) |
| `Remove` | `0x5cd888` | Yes | [`function doc`](../functions/CEntity_Remove_0x5cd888.md) |
| `GetBoundRect` | `0x5cb824` | Yes | [`function doc`](../functions/CEntity_GetBoundRect_0x5cb824.md) |
| `ProcessControl` | `0x43adc0` | Yes | [`function doc`](../functions/CEntity_ProcessControl_0x43adc0.md) |
| `ProcessCollision` | `0x43adc4` | Yes | [`function doc`](../functions/CEntity_ProcessCollision_0x43adc4.md) |
| `ProcessShift` | `0x43ad3c` | Yes | [`function doc`](../functions/CEntity_ProcessShift_0x43ad3c.md) |
| `TestCollision` | `0x43ad40` | Yes | [`function doc`](../functions/CEntity_TestCollision_0x43ad40.md) |
| `~CObject` | `0x63bda0` | Yes | [`function doc`](../functions/CObject_dtor_CObject_0x63bda0.md) |
| `~CHandObject` | `0x63b804` | Yes | [`function doc`](../functions/CHandObject_dtor_CHandObject_0x63b804.md) |
| `SetIsStatic` | `0x63e8a8` | Yes | [`function doc`](../functions/CObject_SetIsStatic_0x63e8a8.md) |
| `CreateRwObject` | `0x63c74c` | Yes | [`function doc`](../functions/CObject_CreateRwObject_0x63c74c.md) |
| `ProcessControl` | `0x63b5a4` | Yes | [`function doc`](../functions/CHandObject_ProcessControl_0x63b5a4.md) |
| `Teleport` | `0x63eedc` | Yes | [`function doc`](../functions/CObject_Teleport_0x63eedc.md) |
| `SpecialEntityPreCollisionStuff` | `0x63e18c` | Yes | [`function doc`](../functions/CObject_SpecialEntityPreCollisionStuff_0x63e18c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x63e4dc` | Yes | [`function doc`](../functions/CObject_SpecialEntityCalcCollisionSteps_0x63e4dc.md) |
| `PreRender` | `0x63b614` | Yes | [`function doc`](../functions/CHandObject_PreRender_0x63b614.md) |
| `Render` | `0x63b7a8` | Yes | [`function doc`](../functions/CHandObject_Render_0x63b7a8.md) |
| `SetupLighting` | `0x5f59d4` | Yes | [`function doc`](../functions/CObject_SetupLighting_0x5f59d4.md) |
| `RemoveLighting` | `0x5f5adc` | Yes | [`function doc`](../functions/CObject_RemoveLighting_0x5f5adc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CPhysicalFlags`](CPhysicalFlags.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntryInfoList`](CEntryInfoList.md) |
| `struct_field` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`RtQuat`](RtQuat.md) |
| `struct_field` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `param_type` | [`CPhysical`](CPhysical.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEGlobalWeaponAudioEntity`](CAEGlobalWeaponAudioEntity.md) |
| `struct_field` | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |
| `struct_field` | [`cBuoyancy`](cBuoyancy.md) |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CRealTimeShadow`](CRealTimeShadow.md) |
| `struct_field` | [`CRope`](CRope.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `struct_field` | [`tMissionSlotSettings`](tMissionSlotSettings.md) |
| `param_type` | [`Add`](../types_funcdefs/Add.md) |
| `param_type` | [`AddAudioEvent`](../types_funcdefs/AddAudioEvent.md) |
| `param_type` | [`AddAudioEvent.conflict`](../types_funcdefs/AddAudioEvent.conflict.md) |
| `param_type` | [`AddCollisionRecord`](../types_funcdefs/AddCollisionRecord.md) |
| `param_type` | [`AddSplashParticles`](../types_funcdefs/AddSplashParticles.md) |
| `param_type` | [`AddToMovingList`](../types_funcdefs/AddToMovingList.md) |
| `param_type` | [`ApplyAirResistance`](../types_funcdefs/ApplyAirResistance.md) |
| `param_type` | [`ApplyCollision`](../types_funcdefs/ApplyCollision.md) |
| `param_type` | [`ApplyCollision.conflict`](../types_funcdefs/ApplyCollision.conflict.md) |
| `param_type` | [`ApplyCollisionAlt`](../types_funcdefs/ApplyCollisionAlt.md) |
| `param_type` | [`ApplyForce`](../types_funcdefs/ApplyForce.md) |
| `param_type` | [`ApplyFriction`](../types_funcdefs/ApplyFriction.md) |
| `param_type` | [`ApplyFriction.conflict`](../types_funcdefs/ApplyFriction.conflict.md) |
| `param_type` | [`ApplyFriction.conflict1`](../types_funcdefs/ApplyFriction.conflict1.md) |
| `param_type` | [`ApplyFrictionForce`](../types_funcdefs/ApplyFrictionForce.md) |
| `param_type` | [`ApplyFrictionMoveForce`](../types_funcdefs/ApplyFrictionMoveForce.md) |
| `param_type` | [`ApplyFrictionTurnForce`](../types_funcdefs/ApplyFrictionTurnForce.md) |
| `param_type` | [`ApplyGravity`](../types_funcdefs/ApplyGravity.md) |
| `param_type` | [`ApplyMoveForce`](../types_funcdefs/ApplyMoveForce.md) |
| `param_type` | [`ApplyMoveSpeed`](../types_funcdefs/ApplyMoveSpeed.md) |
| `param_type` | [`ApplyScriptCollision`](../types_funcdefs/ApplyScriptCollision.md) |
| `param_type` | [`ApplySoftCollision`](../types_funcdefs/ApplySoftCollision.md) |
| `param_type` | [`ApplySoftCollision.conflict`](../types_funcdefs/ApplySoftCollision.conflict.md) |
| `param_type` | [`ApplySpeed`](../types_funcdefs/ApplySpeed.md) |
| `param_type` | [`ApplySpringCollision`](../types_funcdefs/ApplySpringCollision.md) |
| `param_type` | [`ApplySpringCollisionAlt`](../types_funcdefs/ApplySpringCollisionAlt.md) |
| `param_type` | [`ApplySpringDampening`](../types_funcdefs/ApplySpringDampening.md) |
| `param_type` | [`ApplySpringDampeningOld`](../types_funcdefs/ApplySpringDampeningOld.md) |
| `param_type` | [`ApplyTurnForce`](../types_funcdefs/ApplyTurnForce.md) |
| `param_type` | [`ApplyTurnSpeed`](../types_funcdefs/ApplyTurnSpeed.md) |
| `param_type` | [`AreSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/AreSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`AttachEntityToEntity`](../types_funcdefs/AttachEntityToEntity.md) |
| `param_type` | [`AttachEntityToEntity.conflict`](../types_funcdefs/AttachEntityToEntity.conflict.md) |
| `param_type` | [`AttachMissionAudioToPhysical`](../types_funcdefs/AttachMissionAudioToPhysical.md) |
| `param_type` | [`CalcBuoyancyForce`](../types_funcdefs/CalcBuoyancyForce.md) |
| `param_type` | [`CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/CancelSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`CanPhysicalBeDamaged`](../types_funcdefs/CanPhysicalBeDamaged.md) |
| `param_type` | [`CheckCollision`](../types_funcdefs/CheckCollision.md) |
| `param_type` | [`CheckCollision_SimpleCar`](../types_funcdefs/CheckCollision_SimpleCar.md) |
| `param_type` | [`ComputePedHitSide`](../types_funcdefs/ComputePedHitSide.md) |
| `param_type` | [`CPhysical`](CPhysical.md) |
| `param_type` | [`DettachAutoAttachedEntity`](../types_funcdefs/DettachAutoAttachedEntity.md) |
| `param_type` | [`DettachEntityFromEntity`](../types_funcdefs/DettachEntityFromEntity.md) |
| `param_type` | [`DoShadowThisFrame`](../types_funcdefs/DoShadowThisFrame.md) |
| `param_type` | [`DoZoneTestForChaser`](../types_funcdefs/DoZoneTestForChaser.md) |
| `param_type` | [`FindAngleToWeaveThroughTraffic`](../types_funcdefs/FindAngleToWeaveThroughTraffic.md) |
| `param_type` | [`GetBoundRect`](../types_funcdefs/GetBoundRect.md) |
| `param_type` | [`GetFlyingMetalVolume`](../types_funcdefs/GetFlyingMetalVolume.md) |
| `param_type` | [`GetHasCollidedWith`](../types_funcdefs/GetHasCollidedWith.md) |
| `param_type` | [`GetHasCollidedWithAnyObject`](../types_funcdefs/GetHasCollidedWithAnyObject.md) |
| `param_type` | [`GetLightingFromCol`](../types_funcdefs/GetLightingFromCol.md) |
| `param_type` | [`GetLightingTotal`](../types_funcdefs/GetLightingTotal.md) |
| `return_type` | [`GetObjectCarriedWithRope`](../types_funcdefs/GetObjectCarriedWithRope.md) |
| `param_type` | [`GetRealTimeShadow`](../types_funcdefs/GetRealTimeShadow.md) |
| `param_type` | [`GetSpeed`](../types_funcdefs/GetSpeed.md) |
| `param_type` | [`GrabObjectToCarryWithRope`](../types_funcdefs/GrabObjectToCarryWithRope.md) |
| `param_type` | [`HandlePedHit`](../types_funcdefs/HandlePedHit.md) |
| `param_type` | [`IsCarriedByRope`](../types_funcdefs/IsCarriedByRope.md) |
| `param_type` | [`PlacePhysicalRelativeToOtherPhysical`](../types_funcdefs/PlacePhysicalRelativeToOtherPhysical.md) |
| `param_type` | [`PlayCameraSound`](../types_funcdefs/PlayCameraSound.md) |
| `param_type` | [`PlayChainsawStopSound`](../types_funcdefs/PlayChainsawStopSound.md) |
| `param_type` | [`PlayFlameThrowerIdleGasLoop`](../types_funcdefs/PlayFlameThrowerIdleGasLoop.md) |
| `param_type` | [`PlayFlameThrowerSounds`](../types_funcdefs/PlayFlameThrowerSounds.md) |
| `param_type` | [`PlayGunSounds`](../types_funcdefs/PlayGunSounds.md) |
| `param_type` | [`PlayMiniGunFireSounds`](../types_funcdefs/PlayMiniGunFireSounds.md) |
| `param_type` | [`PlayMiniGunStopSound`](../types_funcdefs/PlayMiniGunStopSound.md) |
| `param_type` | [`PlayMissionBankSound`](../types_funcdefs/PlayMissionBankSound.md) |
| `param_type` | [`PlayResidentSoundEvent`](../types_funcdefs/PlayResidentSoundEvent.md) |
| `param_type` | [`PlayWeaponLoopSound`](../types_funcdefs/PlayWeaponLoopSound.md) |
| `param_type` | [`PositionAttachedEntity`](../types_funcdefs/PositionAttachedEntity.md) |
| `param_type` | [`PreCalcSetup`](../types_funcdefs/PreCalcSetup.md) |
| `param_type` | [`ProcessBuoyancy`](../types_funcdefs/ProcessBuoyancy.md) |
| `param_type` | [`ProcessCollision`](../types_funcdefs/ProcessCollision.md) |
| `param_type` | [`ProcessCollisionSectorList`](../types_funcdefs/ProcessCollisionSectorList.md) |
| `param_type` | [`ProcessCollisionSectorList_SimpleCar`](../types_funcdefs/ProcessCollisionSectorList_SimpleCar.md) |
| `param_type` | [`ProcessControl`](../types_funcdefs/ProcessControl.md) |
| `param_type` | [`ProcessEntityCollision`](../types_funcdefs/ProcessEntityCollision.md) |
| `param_type` | [`ProcessMissionAudioEvent`](../types_funcdefs/ProcessMissionAudioEvent.md) |
| `param_type` | [`ProcessShift`](../types_funcdefs/ProcessShift.md) |
| `param_type` | [`ProcessShiftSectorList`](../types_funcdefs/ProcessShiftSectorList.md) |
| `param_type` | [`ProcessVehicle`](../types_funcdefs/ProcessVehicle.md) |
| `param_type` | [`ProjectileFire`](../types_funcdefs/ProjectileFire.md) |
| `return_type` | [`QueryPickedUpEntityWithWinch`](../types_funcdefs/QueryPickedUpEntityWithWinch.md) |
| `param_type` | [`RegisterRope`](../types_funcdefs/RegisterRope.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |
| `param_type` | [`RemoveAndAdd`](../types_funcdefs/RemoveAndAdd.md) |
| `return_type` | [`RemoveBonnetInPedCollision`](../types_funcdefs/RemoveBonnetInPedCollision.md) |
| `param_type` | [`RemoveFromMovingList`](../types_funcdefs/RemoveFromMovingList.md) |
| `param_type` | [`RemoveRefsToEntity`](../types_funcdefs/RemoveRefsToEntity.md) |
| `param_type` | [`RemoveVehiclePedLights`](../types_funcdefs/RemoveVehiclePedLights.md) |
| `param_type` | [`ReportChainsawEvent`](../types_funcdefs/ReportChainsawEvent.md) |
| `param_type` | [`ReportDoorMovement`](../types_funcdefs/ReportDoorMovement.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict`](../types_funcdefs/ReportMissionAudioEvent.conflict.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict3`](../types_funcdefs/ReportMissionAudioEvent.conflict3.md) |
| `param_type` | [`ReportStealthKill`](../types_funcdefs/ReportStealthKill.md) |
| `param_type` | [`ReportWaterSplash`](../types_funcdefs/ReportWaterSplash.md) |
| `param_type` | [`ReportWeaponEvent`](../types_funcdefs/ReportWeaponEvent.md) |
| `param_type` | [`SetDamagedPieceRecord`](../types_funcdefs/SetDamagedPieceRecord.md) |
| `param_type` | [`SetShadowedObject`](../types_funcdefs/SetShadowedObject.md) |
| `param_type` | [`SimpleCalcBuoyancy`](../types_funcdefs/SimpleCalcBuoyancy.md) |
| `param_type` | [`SkipPhysics`](../types_funcdefs/SkipPhysics.md) |
| `return_type` | [`SpawnFlyingComponent`](../types_funcdefs/SpawnFlyingComponent.md) |
| `param_type` | [`SpecialEntityPreCollisionStuff`](../types_funcdefs/SpecialEntityPreCollisionStuff.md) |
| `param_type` | [`SteerAICarWithPhysicsHeadingForTarget`](../types_funcdefs/SteerAICarWithPhysicsHeadingForTarget.md) |
| `param_type` | [`StoreRealTimeShadow`](../types_funcdefs/StoreRealTimeShadow.md) |
| `param_type` | [`TestCollision`](../types_funcdefs/TestCollision.md) |
| `param_type` | [`UnsetIsInSafePosition`](../types_funcdefs/UnsetIsInSafePosition.md) |
| `param_type` | [`WeaponFire`](../types_funcdefs/WeaponFire.md) |
| `param_type` | [`WeaponReload`](../types_funcdefs/WeaponReload.md) |
| `param_type` | [`WeaveThroughCarsSectorList`](../types_funcdefs/WeaveThroughCarsSectorList.md) |
| `param_type` | [`WeaveThroughPedsSectorList`](../types_funcdefs/WeaveThroughPedsSectorList.md) |
| `param_type` | [`~CPhysical`](../types_funcdefs/dtor_CPhysical.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEntity | CEntity | 92 |  |  |
| 0x5c | m_fPrevDistFromCam | float | 4 |  |  |
| 0x60 | m_LastCollisionTime | UInt32 | 4 |  |  |
| 0x64 | m_nPhysicalFlags | CPhysicalFlags | 4 |  |  |
| 0x68 | m_vecMoveSpeed | CVector | 12 |  |  |
| 0x74 | m_vecTurnSpeed | CVector | 12 |  |  |
| 0x80 | m_vecMoveFriction | CVector | 12 |  |  |
| 0x8c | m_vecTurnFriction | CVector | 12 |  |  |
| 0x98 | m_vecAverageMoveSpeed | CVector | 12 |  |  |
| 0xa4 | m_vecAverageTurnSpeed | CVector | 12 |  |  |
| 0xb0 | m_fMass | float | 4 |  |  |
| 0xb4 | m_fTurnMass | float | 4 |  |  |
| 0xb8 | m_fMassMultiplier | float | 4 |  |  |
| 0xbc | m_fAirResistance | float | 4 |  |  |
| 0xc0 | m_fElasticity | float | 4 |  |  |
| 0xc4 | m_fBuoyancyConstant | float | 4 |  |  |
| 0xc8 | m_vecCOM | CVector | 12 |  |  |
| 0xd4 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xd8 | m_listEntryInfo | CEntryInfoList | 8 |  |  |
| 0xe0 | m_pMovingListNode | CPtrNodeDoubleLink * | 8 |  |  |
| 0xe8 | m_nNoOfStaticFrames | uint8 | 1 |  |  |
| 0xe9 | m_nNoOfCollisionRecords | uint8 | 1 |  |  |
| 0xea | m_LastMaterialToHaveBeenStandingOn | UInt8 | 1 |  |  |
| 0xeb | [padding] | byte[5] | 5 |  | merged 5 filler slot(s) |
| 0xf0 | m_aCollisionRecordPtrs | CEntity *[6] | 48 |  |  |
| 0x120 | m_fTrueDistanceTravelled | float | 4 |  |  |
| 0x124 | m_fDamageImpulseMagnitude | float | 4 |  |  |
| 0x128 | m_pDamageEntity | CEntity * | 8 |  |  |
| 0x130 | m_vecDamageNormal | CVector | 12 |  |  |
| 0x13c | m_vecDamagePos | CVector | 12 |  |  |
| 0x148 | m_nDamagedPieceType | uint16 | 2 |  |  |
| 0x14a | [padding] | byte[6] | 6 |  | merged 6 filler slot(s) |
| 0x150 | m_pAttachToEntity | CEntity * | 8 |  |  |
| 0x158 | m_vecAttachPosnOffset | CVector | 12 |  |  |
| 0x164 | m_vecAttachTiltOffset | CVector | 12 |  |  |
| 0x170 | m_AttachQuat | RtQuat | 16 |  |  |
| 0x180 | m_pNOCollisionVehicle | CEntity * | 8 |  |  |
| 0x188 | m_lightingFromCollision | float | 4 |  |  |
| 0x18c | m_lightingFromPointLights | float | 4 |  |  |
| 0x190 | m_pRealTimeShadow | CRealTimeShadow * | 8 |  |  |

## References: `CPhysical`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x944bb8` | — | — | DATA | Yes |
| `0x947190` | — | — | DATA | Yes |
| `0x32761c` | CPhysical::CPhysical | CPhysical | COMPUTED_CALL | Yes |
| `0x32c1cc` | CPhysical::CPhysical | CPhysical | COMPUTED_CALL | Yes |
| `0x878d58` | — | — | INDIRECTION | Yes |
| `0x8d15e8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a970` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPhysical::CPhysical | CPhysical | WRITE | Yes |
