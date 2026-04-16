# Struct `CAEMP3BankLoader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEMP3BankLoader.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEMP3BankLoader::CAEMP3BankLoader` |
| **Vtable address** | `0x924dc0` |

Related class-like documentation: [`CAEMP3BankLoader`](CAEMP3BankLoader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEBankLoader`](CAEBankLoader.md) |  |
| `composes` | → | [`OSArray<ZIPFile_*>`](OSArray_ZIPFile_ptr.md) |  |
| `composes` | ← | [`CAEAudioHardware`](CAEAudioHardware.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetSoundHeadroom` | `0x31cce0` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundHeadroom_0x31cce0.md) |
| `IsSoundBankLoaded` | `0x31d850` | No | [`function doc`](../functions/CAEMP3BankLoader_IsSoundBankLoaded_0x31d850.md) |
| `LoadSoundBank` | `0x31eb70` | No | [`function doc`](../functions/CAEMP3BankLoader_LoadSoundBank_0x31eb70.md) |
| `IsSoundLoaded` | `0x321ad0` | No | [`function doc`](../functions/CAEMP3BankLoader_IsSoundLoaded_0x321ad0.md) |
| `GetSoundLoadingStatus` | `0x322970` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundLoadingStatus_0x322970.md) |
| `Service` | `0x324a50` | No | [`function doc`](../functions/CAEMP3BankLoader_Service_0x324a50.md) |
| `LoadSound` | `0x325470` | No | [`function doc`](../functions/CAEMP3BankLoader_LoadSound_0x325470.md) |
| `Initialise` | `0x326230` | No | [`function doc`](../functions/CAEMP3BankLoader_Initialise_0x326230.md) |
| `CAEMP3BankLoader` | `0x328d80` | No | [`function doc`](../functions/CAEMP3BankLoader_CAEMP3BankLoader_0x328d80.md) |
| `GetSoundBuffer` | `0x3295d0` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundBuffer_0x3295d0.md) |
| `GetLoopOffset` | `0x329d00` | No | [`function doc`](../functions/CAEMP3BankLoader_GetLoopOffset_0x329d00.md) |
| `GetSoundBankLoadingStatus` | `0x32b430` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundBankLoadingStatus_0x32b430.md) |
| `UpdateVirtualChannels` | `0x32e190` | No | [`function doc`](../functions/CAEMP3BankLoader_UpdateVirtualChannels_0x32e190.md) |
| `CAEMP3BankLoader` | `0x4379a4` | No | [`function doc`](../functions/CAEMP3BankLoader_CAEMP3BankLoader_0x4379a4.md) |
| `~CAEMP3BankLoader` | `0x437a40` | Yes | [`function doc`](../functions/CAEMP3BankLoader_dtor_CAEMP3BankLoader_0x437a40.md) |
| `~CAEMP3BankLoader` | `0x437bac` | Yes | [`function doc`](../functions/CAEMP3BankLoader_dtor_CAEMP3BankLoader_0x437bac.md) |
| `Initialise` | `0x437bd0` | No | [`function doc`](../functions/CAEMP3BankLoader_Initialise_0x437bd0.md) |
| `Service` | `0x437f74` | No | [`function doc`](../functions/CAEMP3BankLoader_Service_0x437f74.md) |
| `GetSoundBuffer` | `0x438270` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundBuffer_0x438270.md) |
| `LoadRequest` | `0x4382cc` | No | [`function doc`](../functions/CAEMP3BankLoader_LoadRequest_0x4382cc.md) |
| `LoadSoundBank` | `0x4383a8` | No | [`function doc`](../functions/CAEMP3BankLoader_LoadSoundBank_0x4383a8.md) |
| `IsSoundBankLoaded` | `0x438454` | No | [`function doc`](../functions/CAEMP3BankLoader_IsSoundBankLoaded_0x438454.md) |
| `LoadSound` | `0x43849c` | No | [`function doc`](../functions/CAEMP3BankLoader_LoadSound_0x43849c.md) |
| `IsSoundLoaded` | `0x43857c` | No | [`function doc`](../functions/CAEMP3BankLoader_IsSoundLoaded_0x43857c.md) |
| `GetSoundHeadroom` | `0x4385e4` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundHeadroom_0x4385e4.md) |
| `GetSoundBankLoadingStatus` | `0x438638` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundBankLoadingStatus_0x438638.md) |
| `GetLoopOffset` | `0x438680` | No | [`function doc`](../functions/CAEMP3BankLoader_GetLoopOffset_0x438680.md) |
| `GetSoundLoadingStatus` | `0x4386d8` | No | [`function doc`](../functions/CAEMP3BankLoader_GetSoundLoadingStatus_0x4386d8.md) |
| `UpdateVirtualChannels` | `0x438740` | No | [`function doc`](../functions/CAEMP3BankLoader_UpdateVirtualChannels_0x438740.md) |
| `0x0` | `0x0` | Yes | — |
| `Initialise` | `0x4393dc` | Yes | [`function doc`](../functions/CAEMP3Decoder_Initialise_0x4393dc.md) |
| `FillBuffer` | `0x43928c` | Yes | [`function doc`](../functions/CAEMP3Decoder_FillBuffer_0x43928c.md) |
| `GetStreamLengthMs` | `0x439524` | Yes | [`function doc`](../functions/CAEMP3Decoder_GetStreamLengthMs_0x439524.md) |
| `GetStreamPlayTimeMs` | `0x43953c` | Yes | [`function doc`](../functions/CAEMP3Decoder_GetStreamPlayTimeMs_0x43953c.md) |
| `SetCursor` | `0x439554` | Yes | [`function doc`](../functions/CAEMP3Decoder_SetCursor_0x439554.md) |
| `GetSampleRate` | `0x43950c` | Yes | [`function doc`](../functions/CAEMP3Decoder_GetSampleRate_0x43950c.md) |
| `~CAEMP3Decoder` | `0x438ffc` | Yes | [`function doc`](../functions/CAEMP3Decoder_dtor_CAEMP3Decoder_0x438ffc.md) |
| `~CAEMP3Decoder` | `0x439068` | Yes | [`function doc`](../functions/CAEMP3Decoder_dtor_CAEMP3Decoder_0x439068.md) |
| `GetStreamID` | `0x4395c4` | Yes | [`function doc`](../functions/CAEMP3Decoder_GetStreamID_0x4395c4.md) |
| `GetHeader` | `0x4395d0` | Yes | [`function doc`](../functions/CAEStreamingDecoder_GetHeader_0x4395d0.md) |
| `~OALBuffer` | `0x439fec` | Yes | [`function doc`](../functions/OALBuffer_dtor_OALBuffer_0x439fec.md) |
| `~OALBuffer` | `0x43a06c` | Yes | [`function doc`](../functions/OALBuffer_dtor_OALBuffer_0x43a06c.md) |
| `~OALSource` | `0x43a13c` | Yes | [`function doc`](../functions/OALSource_dtor_OALSource_0x43a13c.md) |
| `~OALSource` | `0x43a354` | Yes | [`function doc`](../functions/OALSource_dtor_OALSource_0x43a354.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`CAEBankLoader`](CAEBankLoader.md) |
| `struct_field` | [`OSArray<CAEMP3BankLoader::LoadedBankData>`](OSArray_CAEMP3BankLoader_LoadedBankData.md) |
| `param_type` | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `param_type` | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |
| `param_type` | [`GetLoopOffset`](../types_funcdefs/GetLoopOffset.md) |
| `param_type` | [`GetSoundBankLoadingStatus`](../types_funcdefs/GetSoundBankLoadingStatus.md) |
| `param_type` | [`GetSoundBuffer`](../types_funcdefs/GetSoundBuffer.md) |
| `param_type` | [`GetSoundHeadroom`](../types_funcdefs/GetSoundHeadroom.md) |
| `param_type` | [`GetSoundLoadingStatus`](../types_funcdefs/GetSoundLoadingStatus.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`IsSoundBankLoaded`](../types_funcdefs/IsSoundBankLoaded.md) |
| `param_type` | [`IsSoundLoaded`](../types_funcdefs/IsSoundLoaded.md) |
| `param_type` | [`LoadRequest`](../types_funcdefs/LoadRequest.md) |
| `param_type` | [`LoadSound`](../types_funcdefs/LoadSound.md) |
| `param_type` | [`LoadSoundBank`](../types_funcdefs/LoadSoundBank.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`UpdateVirtualChannels`](../types_funcdefs/UpdateVirtualChannels.md) |
| `param_type` | [`~CAEMP3BankLoader`](../types_funcdefs/dtor_CAEMP3BankLoader.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CAEMP3BankLoader | _func_int * * | 8 |  |  |
| 0x8 | super_CAEBankLoader | CAEBankLoader | 33 |  |  |
| 0x29 | bankIsLoading | bool | 1 |  |  |
| 0x2a | [padding] | byte[6] | 6 |  | merged 6 filler slot(s) |
| 0x30 | zipFiles | OSArray<ZIPFile_*> | 16 |  |  |
| 0x40 | bankSlots | OSArray<CAEMP3BankLoader::LoadedBankData> | 16 |  |  |

## References: `CAEMP3BankLoader`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945770` | — | — | DATA | Yes |
| `0x328d8c` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | COMPUTED_CALL | Yes |
| `0x86de78` | — | — | INDIRECTION | Yes |
| `0x8a4bd8` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ade0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | WRITE | Yes |
