# Struct `OALSource`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OALManagement.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OALSource::OALSource` |
| **Vtable address** | `0x924e60` |

Related class-like documentation: [`OALSource`](OALSource.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`OALBase`](OALBase.md) |  |
| `composes` | → | [`OALBuffer`](OALBuffer.md) |  |
| `composes` | ← | [`OSArray<OALSource_*>`](OSArray_OALSource_ptr.md) |  |
| `composes` | ← | [`CAEAudioChannel`](CAEAudioChannel.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `OALSource` | `0x319210` | No | [`function doc`](../functions/OALSource_OALSource_0x319210.md) |
| `SetData` | `0x319b80` | No | [`function doc`](../functions/OALSource_SetData_0x319b80.md) |
| `SetBuffer` | `0x31b8a0` | No | [`function doc`](../functions/OALSource_SetBuffer_0x31b8a0.md) |
| `SetStream` | `0x31bbe0` | No | [`function doc`](../functions/OALSource_SetStream_0x31bbe0.md) |
| `Pause` | `0x31bf40` | No | [`function doc`](../functions/OALSource_Pause_0x31bf40.md) |
| `GetVolume` | `0x31e080` | No | [`function doc`](../functions/OALSource_GetVolume_0x31e080.md) |
| `ObtainSource` | `0x322920` | No | [`function doc`](../functions/OALSource_ObtainSource_0x322920.md) |
| `SetVolume` | `0x325530` | No | [`function doc`](../functions/OALSource_SetVolume_0x325530.md) |
| `UnqueueBuffers` | `0x32e5f0` | No | [`function doc`](../functions/OALSource_UnqueueBuffers_0x32e5f0.md) |
| `QueueBuffer` | `0x3305c0` | No | [`function doc`](../functions/OALSource_QueueBuffer_0x3305c0.md) |
| `Play` | `0x3315d0` | No | [`function doc`](../functions/OALSource_Play_0x3315d0.md) |
| `Update` | `0x439d6c` | No | [`function doc`](../functions/OALSource_Update_0x439d6c.md) |
| `OALSource` | `0x43a0f0` | No | [`function doc`](../functions/OALSource_OALSource_0x43a0f0.md) |
| `~OALSource` | `0x43a13c` | Yes | [`function doc`](../functions/OALSource_dtor_OALSource_0x43a13c.md) |
| `UnqueueBuffers` | `0x43a274` | No | [`function doc`](../functions/OALSource_UnqueueBuffers_0x43a274.md) |
| `~OALSource` | `0x43a354` | Yes | [`function doc`](../functions/OALSource_dtor_OALSource_0x43a354.md) |
| `ObtainSource` | `0x43a378` | No | [`function doc`](../functions/OALSource_ObtainSource_0x43a378.md) |
| `SetData` | `0x43a47c` | No | [`function doc`](../functions/OALSource_SetData_0x43a47c.md) |
| `SetBuffer` | `0x43a57c` | No | [`function doc`](../functions/OALSource_SetBuffer_0x43a57c.md) |
| `SetZero` | `0x43a5e4` | No | [`function doc`](../functions/OALSource_SetZero_0x43a5e4.md) |
| `SetStream` | `0x43a650` | No | [`function doc`](../functions/OALSource_SetStream_0x43a650.md) |
| `QueueBuffer` | `0x43a65c` | No | [`function doc`](../functions/OALSource_QueueBuffer_0x43a65c.md) |
| `Pause` | `0x43a72c` | No | [`function doc`](../functions/OALSource_Pause_0x43a72c.md) |
| `Play` | `0x43a750` | No | [`function doc`](../functions/OALSource_Play_0x43a750.md) |
| `GetVolume` | `0x43a874` | No | [`function doc`](../functions/OALSource_GetVolume_0x43a874.md) |
| `SetVolume` | `0x43a8a0` | No | [`function doc`](../functions/OALSource_SetVolume_0x43a8a0.md) |
| `0x0` | `0x0` | Yes | — |
| `~OALBase` | `0x43aa64` | Yes | [`function doc`](../functions/OALBase_dtor_OALBase_0x43aa64.md) |
| `~OALBase` | `0x43aa8c` | Yes | [`function doc`](../functions/OALBase_dtor_OALBase_0x43aa8c.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OALBase`](OALBase.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`OALSourceType`](../types_enums/OALSourceType.md) |
| `struct_field` | [`OALBuffer`](OALBuffer.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`ALint`](../types_typedefs/ALint.md) |
| `param_type` | [`OALSource`](OALSource.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioChannel`](CAEAudioChannel.md) |
| `struct_field` | [`FadeRequest`](FadeRequest.md) |
| `struct_field` | [`OSArray<OALSource_*>`](OSArray_OALSource_ptr.md) |
| `param_type` | [`CancelFade`](../types_funcdefs/CancelFade.md) |
| `param_type` | [`GetVolume`](../types_funcdefs/GetVolume.md) |
| `param_type` | [`OALSource`](OALSource.md) |
| `param_type` | [`ObtainSource`](../types_funcdefs/ObtainSource.md) |
| `param_type` | [`Pause`](../types_funcdefs/Pause.md) |
| `param_type` | [`Play`](../types_funcdefs/Play.md) |
| `param_type` | [`QueueBuffer`](../types_funcdefs/QueueBuffer.md) |
| `param_type` | [`RequestFade`](../types_funcdefs/RequestFade.md) |
| `param_type` | [`SetBuffer`](../types_funcdefs/SetBuffer.md) |
| `param_type` | [`SetBufferVolume`](../types_funcdefs/SetBufferVolume.md) |
| `param_type` | [`SetData`](../types_funcdefs/SetData.md) |
| `param_type` | [`SetStream`](../types_funcdefs/SetStream.md) |
| `param_type` | [`SetVolume`](../types_funcdefs/SetVolume.md) |
| `param_type` | [`SetZero`](../types_funcdefs/SetZero.md) |
| `param_type` | [`UnqueueBuffers`](../types_funcdefs/UnqueueBuffers.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~OALSource`](../types_funcdefs/dtor_OALSource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_OALBase | OALBase | 12 |  |  |
| 0xc | sourceId | ALuint | 4 |  |  |
| 0x10 | type | OALSourceType | 4 |  |  |
| 0x14 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x18 | oalBuffer | OALBuffer * | 8 |  |  |
| 0x20 | queuedBuffers | OSArray<OALBuffer_*> | 16 |  |  |
| 0x30 | posOffset | uint | 4 |  |  |
| 0x34 | curVolume | float | 4 |  |  |
| 0x38 | curState | ALint | 4 |  |  |
| 0x3c | wasStopped | bool | 1 |  |  |
| 0x3d | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |

## References: `OALSource`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93d9b8` | — | — | DATA | Yes |
| `0x31921c` | OALSource::OALSource | OALSource | COMPUTED_CALL | Yes |
| `0x86dfe8` | — | — | INDIRECTION | Yes |
| `0x8a51c0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd08` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x951000` | — | OALSource::OALSource | OALSource | DATA | Yes |
