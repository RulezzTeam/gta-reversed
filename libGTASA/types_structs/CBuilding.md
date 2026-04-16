# Struct `CBuilding`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Building.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBuilding::CBuilding` |
| **Vtable address** | `0x924ea0` |

Related class-like documentation: [`CBuilding`](CBuilding.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CEventBuildingCollision`](CEventBuildingCollision.md) |  |
| `composes` | ← | [`CAnimatedBuilding`](CAnimatedBuilding.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ReplaceWithNewModel` | `0x320320` | No | [`function doc`](../functions/CBuilding_ReplaceWithNewModel_0x320320.md) |
| `CBuilding` | `0x326c10` | No | [`function doc`](../functions/CBuilding_CBuilding_0x326c10.md) |
| `CBuilding` | `0x32a140` | No | [`function doc`](../functions/CBuilding_CBuilding_0x32a140.md) |
| `operator_new` | `0x330010` | No | [`function doc`](../functions/CBuilding_operator_new_0x330010.md) |
| `CBuilding` | `0x43aab4` | No | [`function doc`](../functions/CBuilding_CBuilding_0x43aab4.md) |
| `operator_new` | `0x43ab00` | No | [`function doc`](../functions/CBuilding_operator_new_0x43ab00.md) |
| `operator_delete` | `0x43ab84` | No | [`function doc`](../functions/CBuilding_operator_delete_0x43ab84.md) |
| `ReplaceWithNewModel` | `0x43abcc` | No | [`function doc`](../functions/CBuilding_ReplaceWithNewModel_0x43abcc.md) |
| `~CBuilding` | `0x43ad5c` | Yes | [`function doc`](../functions/CBuilding_dtor_CBuilding_0x43ad5c.md) |
| `0x0` | `0x0` | Yes | — |
| `~CEntity` | `0x5ca6d0` | Yes | [`function doc`](../functions/CEntity_dtor_CEntity_0x5ca6d0.md) |
| `Add` | `0x5cd574` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd574.md) |
| `Add` | `0x5cd5c0` | Yes | [`function doc`](../functions/CEntity_Add_0x5cd5c0.md) |
| `Remove` | `0x5cd888` | Yes | [`function doc`](../functions/CEntity_Remove_0x5cd888.md) |
| `SetIsStatic` | `0x43ad14` | Yes | [`function doc`](../functions/CEntity_SetIsStatic_0x43ad14.md) |
| `SetModelIndex` | `0x5ca790` | Yes | [`function doc`](../functions/CEntity_SetModelIndex_0x5ca790.md) |
| `SetModelIndexNoCreate` | `0x5ca7c4` | Yes | [`function doc`](../functions/CEntity_SetModelIndexNoCreate_0x5ca7c4.md) |
| `CreateRwObject` | `0x5cb298` | Yes | [`function doc`](../functions/CEntity_CreateRwObject_0x5cb298.md) |
| `DeleteRwObject` | `0x5cb698` | Yes | [`function doc`](../functions/CEntity_DeleteRwObject_0x5cb698.md) |
| `GetBoundRect` | `0x5cb824` | Yes | [`function doc`](../functions/CEntity_GetBoundRect_0x5cb824.md) |
| `ProcessControl` | `0x43adc0` | Yes | [`function doc`](../functions/CEntity_ProcessControl_0x43adc0.md) |
| `ProcessCollision` | `0x43adc4` | Yes | [`function doc`](../functions/CEntity_ProcessCollision_0x43adc4.md) |
| `ProcessShift` | `0x43ad3c` | Yes | [`function doc`](../functions/CEntity_ProcessShift_0x43ad3c.md) |
| `TestCollision` | `0x43ad40` | Yes | [`function doc`](../functions/CEntity_TestCollision_0x43ad40.md) |
| `Teleport` | `0x43ad48` | Yes | [`function doc`](../functions/CEntity_Teleport_0x43ad48.md) |
| `SpecialEntityPreCollisionStuff` | `0x43ad4c` | Yes | [`function doc`](../functions/CEntity_SpecialEntityPreCollisionStuff_0x43ad4c.md) |
| `SpecialEntityCalcCollisionSteps` | `0x43ad50` | Yes | [`function doc`](../functions/CEntity_SpecialEntityCalcCollisionSteps_0x43ad50.md) |
| `PreRender` | `0x5cbdc0` | Yes | [`function doc`](../functions/CEntity_PreRender_0x5cbdc0.md) |
| `Render` | `0x5ccf24` | Yes | [`function doc`](../functions/CEntity_Render_0x5ccf24.md) |
| `SetupLighting` | `0x5f5954` | Yes | [`function doc`](../functions/CEntity_SetupLighting_0x5f5954.md) |
| `RemoveLighting` | `0x5f59b4` | Yes | [`function doc`](../functions/CEntity_RemoveLighting_0x5f59b4.md) |
| `FlagToDestroyWhenNextProcessed` | `0x43ad58` | Yes | [`function doc`](../functions/CEntity_FlagToDestroyWhenNextProcessed_0x43ad58.md) |
| `~CAnimatedBuilding` | `0x43acb0` | Yes | [`function doc`](../functions/CAnimatedBuilding_dtor_CAnimatedBuilding_0x43acb0.md) |
| `ProcessControl` | `0x43ad28` | Yes | [`function doc`](../functions/CAnimatedBuilding_ProcessControl_0x43ad28.md) |
| `ProcessCollision` | `0x43ad2c` | Yes | [`function doc`](../functions/CAnimatedBuilding_ProcessCollision_0x43ad2c.md) |
| `PreRender` | `0x43ac6c` | Yes | [`function doc`](../functions/CAnimatedBuilding_PreRender_0x43ac6c.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `InternalCacheAnalogValues` | `0x447328` | Yes | [`function doc`](../functions/CHID_InternalCacheAnalogValues_0x447328.md) |
| `InternalDrawHelpIcon` | `0x44732c` | Yes | [`function doc`](../functions/CHID_InternalDrawHelpIcon_0x44732c.md) |
| `InternalGetHelpSprite` | `0x447330` | Yes | [`function doc`](../functions/CHID_InternalGetHelpSprite_0x447330.md) |
| `InternalIsReleasedPositive` | `0x447338` | Yes | [`function doc`](../functions/CHID_InternalIsReleasedPositive_0x447338.md) |
| `InternalIsReleasedNegative` | `0x447340` | Yes | [`function doc`](../functions/CHID_InternalIsReleasedNegative_0x447340.md) |
| `InternalIsPressedPositive` | `0x447348` | Yes | [`function doc`](../functions/CHID_InternalIsPressedPositive_0x447348.md) |
| `InternalIsPressedNegative` | `0x447350` | Yes | [`function doc`](../functions/CHID_InternalIsPressedNegative_0x447350.md) |
| `InternalMappingIsAnalog` | `0x447358` | Yes | [`function doc`](../functions/CHID_InternalMappingIsAnalog_0x447358.md) |
| `InternalGetMappingWeight` | `0x447360` | Yes | [`function doc`](../functions/CHID_InternalGetMappingWeight_0x447360.md) |
| `InternalFlushQueuedText` | `0x447368` | Yes | [`function doc`](../functions/CHID_InternalFlushQueuedText_0x447368.md) |
| `InternalRemoveQueuedText` | `0x44736c` | Yes | [`function doc`](../functions/CHID_InternalRemoveQueuedText_0x44736c.md) |
| `InternalUpdate` | `0x447370` | Yes | [`function doc`](../functions/CHID_InternalUpdate_0x447370.md) |
| `~CHID` | `0x447374` | Yes | [`function doc`](../functions/CHID_dtor_CHID_0x447374.md) |
| `~CHID` | `0x447378` | Yes | [`function doc`](../functions/CHID_dtor_CHID_0x447378.md) |
| `InternalImplements` | `0x447520` | Yes | [`function doc`](../functions/CHIDJoystick_InternalImplements_0x447520.md) |
| `InternalReplaces` | `0x447568` | Yes | [`function doc`](../functions/CHIDJoystick_InternalReplaces_0x447568.md) |
| `InternalIsDoubleTapped` | `0x4476fc` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsDoubleTapped_0x4476fc.md) |
| `InternalIsJustPressed` | `0x447818` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsJustPressed_0x447818.md) |
| `InternalIsPressed` | `0x4478d0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressed_0x4478d0.md) |
| `InternalIsReleased` | `0x447a78` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleased_0x447a78.md) |
| `InternalGetInputType` | `0x447eb0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalGetInputType_0x447eb0.md) |
| `InternalCacheAnalogValues` | `0x4475ac` | Yes | [`function doc`](../functions/CHIDJoystick_InternalCacheAnalogValues_0x4475ac.md) |
| `InternalDrawHelpIcon` | `0x4473fc` | Yes | [`function doc`](../functions/CHIDJoystick_InternalDrawHelpIcon_0x4473fc.md) |
| `InternalGetHelpSprite` | `0x4474d0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalGetHelpSprite_0x4474d0.md) |
| `InternalIsReleasedPositive` | `0x447c10` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleasedPositive_0x447c10.md) |
| `InternalIsReleasedNegative` | `0x447b88` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleasedNegative_0x447b88.md) |
| `InternalIsPressedPositive` | `0x447c9c` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressedPositive_0x447c9c.md) |
| `InternalIsPressedNegative` | `0x447cf8` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressedNegative_0x447cf8.md) |
| `InternalMappingIsAnalog` | `0x447e64` | Yes | [`function doc`](../functions/CHIDJoystick_InternalMappingIsAnalog_0x447e64.md) |
| `InternalUpdate` | `0x447b84` | Yes | [`function doc`](../functions/CHIDJoystick_InternalUpdate_0x447b84.md) |
| `~CHIDJoystick` | `0x447eb8` | Yes | [`function doc`](../functions/CHIDJoystick_dtor_CHIDJoystick_0x447eb8.md) |
| `~CHIDJoystick` | `0x447f04` | Yes | [`function doc`](../functions/CHIDJoystick_dtor_CHIDJoystick_0x447f04.md) |
| `~CHIDJoystickAmazon` | `0x4486b4` | Yes | [`function doc`](../functions/CHIDJoystickAmazon_dtor_CHIDJoystickAmazon_0x4486b4.md) |
| `FindUVsFromMapping` | `0x4484b4` | Yes | [`function doc`](../functions/CHIDJoystickAmazon_FindUVsFromMapping_0x4484b4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `param_type` | [`CBuilding`](CBuilding.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`building_swap_struct`](building_swap_struct.md) |
| `struct_field` | [`CAnimatedBuilding`](CAnimatedBuilding.md) |
| `struct_field` | [`CEventBuildingCollision`](CEventBuildingCollision.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |
| `param_type` | [`AddToBuildingSwapArray`](../types_funcdefs/AddToBuildingSwapArray.md) |
| `param_type` | [`CanTreatBuildingAsObject`](../types_funcdefs/CanTreatBuildingAsObject.md) |
| `param_type` | [`CBuilding`](CBuilding.md) |
| `param_type` | [`CEventBuildingCollision`](CEventBuildingCollision.md) |
| `param_type` | [`FindCoverPointsForThisBuilding`](../types_funcdefs/FindCoverPointsForThisBuilding.md) |
| `param_type` | [`IsBuildingPointerValid`](../types_funcdefs/IsBuildingPointerValid.md) |
| `param_type` | [`ReplaceWithNewModel`](../types_funcdefs/ReplaceWithNewModel.md) |
| `param_type` | [`ShouldThisBuildingHaveItsCoverPointsCreated`](../types_funcdefs/ShouldThisBuildingHaveItsCoverPointsCreated.md) |
| `param_type` | [`~CBuilding`](../types_funcdefs/dtor_CBuilding.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CEntity | CEntity | 96 |  |  |

## References: `CBuilding`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9446b8` | — | — | DATA | Yes |
| `0x946150` | — | — | DATA | Yes |
| `0x326c1c` | CBuilding::CBuilding | CBuilding | COMPUTED_CALL | Yes |
| `0x32a14c` | CBuilding::CBuilding | CBuilding | COMPUTED_CALL | Yes |
| `0x86e080` | — | — | INDIRECTION | Yes |
| `0x8a5410` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8e0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBuilding::CBuilding | CBuilding | WRITE | Yes |
