# Struct `OALBase`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OALManagement.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OALBase::OALBase` |
| **Vtable address** | `0x924e80` |

Related class-like documentation: [`OALBase`](OALBase.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`OALSource`](OALSource.md) |  |
| `composes` | ← | [`OALBuffer`](OALBuffer.md) |  |
| `composes` | ← | [`OSArray<OALBase_*>`](OSArray_OALBase_ptr.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Release` | `0x3263a0` | No | [`function doc`](../functions/OALBase_Release_0x3263a0.md) |
| `Release` | `0x43a974` | No | [`function doc`](../functions/OALBase_Release_0x43a974.md) |
| `~OALBase` | `0x43aa64` | Yes | [`function doc`](../functions/OALBase_dtor_OALBase_0x43aa64.md) |
| `~OALBase` | `0x43aa8c` | Yes | [`function doc`](../functions/OALBase_dtor_OALBase_0x43aa8c.md) |
| `0x0` | `0x0` | Yes | — |
| `~CEntity` | `0x5ca6d0` | Yes | [`function doc`](../functions/CEntity_dtor_CEntity_0x5ca6d0.md) |
| `~CBuilding` | `0x43ad5c` | Yes | [`function doc`](../functions/CBuilding_dtor_CBuilding_0x43ad5c.md) |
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
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`OALBuffer`](OALBuffer.md) |
| `struct_field` | [`OALSource`](OALSource.md) |
| `struct_field` | [`OSArray<OALBase_*>`](OSArray_OALBase_ptr.md) |
| `param_type` | [`Release`](../types_funcdefs/Release.md) |
| `param_type` | [`~OALBase`](../types_funcdefs/dtor_OALBase.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$OALBase | _func_int * * | 8 |  |  |
| 0x8 | refCount | uint | 4 |  |  |

## References: `OALBase`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f360` | — | — | DATA | Yes |
