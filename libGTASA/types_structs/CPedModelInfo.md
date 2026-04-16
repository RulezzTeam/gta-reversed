# Struct `CPedModelInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedModelInfo.h` |
| **Size** | 120 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedModelInfo::CPedModelInfo` |
| **Vtable address** | `0x92f300` |

Related class-like documentation: [`CPedModelInfo`](CPedModelInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CClumpModelInfo`](CClumpModelInfo.md) |  |
| `composes` | → | [`CColModel`](CColModel.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AnimatePedColModelSkinnedWorld` | `0x31ddd0` | No | [`function doc`](../functions/CPedModelInfo_AnimatePedColModelSkinnedWorld_0x31ddd0.md) |
| `IncrementVoice` | `0x32b470` | No | [`function doc`](../functions/CPedModelInfo_IncrementVoice_0x32b470.md) |
| `CreateHitColModelSkinned` | `0x32c780` | No | [`function doc`](../functions/CPedModelInfo_CreateHitColModelSkinned_0x32c780.md) |
| `AnimatePedColModelSkinned` | `0x32e310` | No | [`function doc`](../functions/CPedModelInfo_AnimatePedColModelSkinned_0x32e310.md) |
| `SetClump` | `0x55d514` | Yes | [`function doc`](../functions/CPedModelInfo_SetClump_0x55d514.md) |
| `CreateHitColModelSkinned` | `0x55d578` | No | [`function doc`](../functions/CPedModelInfo_CreateHitColModelSkinned_0x55d578.md) |
| `DeleteRwObject` | `0x55d744` | Yes | [`function doc`](../functions/CPedModelInfo_DeleteRwObject_0x55d744.md) |
| `AddXtraAtomics` | `0x55d88c` | No | [`function doc`](../functions/CPedModelInfo_AddXtraAtomics_0x55d88c.md) |
| `SetFaceTexture` | `0x55d890` | No | [`function doc`](../functions/CPedModelInfo_SetFaceTexture_0x55d890.md) |
| `AnimatePedColModelSkinned` | `0x55d8d0` | No | [`function doc`](../functions/CPedModelInfo_AnimatePedColModelSkinned_0x55d8d0.md) |
| `AnimatePedColModelSkinnedWorld` | `0x55dad8` | No | [`function doc`](../functions/CPedModelInfo_AnimatePedColModelSkinnedWorld_0x55dad8.md) |
| `IncrementVoice` | `0x55dc50` | No | [`function doc`](../functions/CPedModelInfo_IncrementVoice_0x55dc50.md) |
| `~CPedModelInfo` | `0x55dc9c` | Yes | [`function doc`](../functions/CPedModelInfo_dtor_CPedModelInfo_0x55dc9c.md) |
| `~CPedModelInfo` | `0x55dce4` | Yes | [`function doc`](../functions/CPedModelInfo_dtor_CPedModelInfo_0x55dce4.md) |
| `GetModelType` | `0x55dd2c` | Yes | [`function doc`](../functions/CPedModelInfo_GetModelType_0x55dd2c.md) |
| `0x0` | `0x0` | Yes | — |
| `AsAtomicModelInfoPtr` | `0x55b714` | Yes | [`function doc`](../functions/CBaseModelInfo_AsAtomicModelInfoPtr_0x55b714.md) |
| `AsDamageAtomicModelInfoPtr` | `0x55b37c` | Yes | [`function doc`](../functions/CBaseModelInfo_AsDamageAtomicModelInfoPtr_0x55b37c.md) |
| `AsLodAtomicModelInfoPtr` | `0x55b384` | Yes | [`function doc`](../functions/CBaseModelInfo_AsLodAtomicModelInfoPtr_0x55b384.md) |
| `GetTimeInfo` | `0x55b394` | Yes | [`function doc`](../functions/CBaseModelInfo_GetTimeInfo_0x55b394.md) |
| `Init` | `0x55b720` | Yes | [`function doc`](../functions/CClumpModelInfo_Init_0x55b720.md) |
| `Shutdown` | `0x55b748` | Yes | [`function doc`](../functions/CClumpModelInfo_Shutdown_0x55b748.md) |
| `GetRwModelType` | `0x55bf54` | Yes | [`function doc`](../functions/CClumpModelInfo_GetRwModelType_0x55bf54.md) |
| `CreateInstance` | `0x55baf0` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55baf0.md) |
| `CreateInstance` | `0x55ba94` | Yes | [`function doc`](../functions/CClumpModelInfo_CreateInstance_0x55ba94.md) |
| `SetAnimFile` | `0x55bbe8` | Yes | [`function doc`](../functions/CClumpModelInfo_SetAnimFile_0x55bbe8.md) |
| `ConvertAnimFileIndex` | `0x55bc40` | Yes | [`function doc`](../functions/CClumpModelInfo_ConvertAnimFileIndex_0x55bc40.md) |
| `GetAnimFileIndex` | `0x55bf5c` | Yes | [`function doc`](../functions/CClumpModelInfo_GetAnimFileIndex_0x55bf5c.md) |
| `GetBoundingBox` | `0x55bf64` | Yes | [`function doc`](../functions/CClumpModelInfo_GetBoundingBox_0x55bf64.md) |
| `~CBaseModelInfo` | `0x55b370` | Yes | [`function doc`](../functions/CBaseModelInfo_dtor_CBaseModelInfo_0x55b370.md) |
| `~CVehicleModelInfo` | `0x560b2c` | Yes | [`function doc`](../functions/CVehicleModelInfo_dtor_CVehicleModelInfo_0x560b2c.md) |
| `GetModelType` | `0x560b30` | Yes | [`function doc`](../functions/CVehicleModelInfo_GetModelType_0x560b30.md) |
| `Init` | `0x560b38` | Yes | [`function doc`](../functions/CVehicleModelInfo_Init_0x560b38.md) |
| `DeleteRwObject` | `0x55f218` | Yes | [`function doc`](../functions/CVehicleModelInfo_DeleteRwObject_0x55f218.md) |
| `CreateInstance` | `0x55ecd0` | Yes | [`function doc`](../functions/CVehicleModelInfo_CreateInstance_0x55ecd0.md) |
| `SetAnimFile` | `0x55dfd4` | Yes | [`function doc`](../functions/CVehicleModelInfo_SetAnimFile_0x55dfd4.md) |
| `ConvertAnimFileIndex` | `0x55e034` | Yes | [`function doc`](../functions/CVehicleModelInfo_ConvertAnimFileIndex_0x55e034.md) |
| `GetAnimFileIndex` | `0x560b74` | Yes | [`function doc`](../functions/CVehicleModelInfo_GetAnimFileIndex_0x560b74.md) |
| `SetClump` | `0x55e07c` | Yes | [`function doc`](../functions/CVehicleModelInfo_SetClump_0x55e07c.md) |
| `~CWeaponModelInfo` | `0x560c1c` | Yes | [`function doc`](../functions/CWeaponModelInfo_dtor_CWeaponModelInfo_0x560c1c.md) |
| `GetModelType` | `0x560c20` | Yes | [`function doc`](../functions/CWeaponModelInfo_GetModelType_0x560c20.md) |
| `Init` | `0x560b7c` | Yes | [`function doc`](../functions/CWeaponModelInfo_Init_0x560b7c.md) |
| `DeleteRwObject` | `0x55b74c` | Yes | [`function doc`](../functions/CClumpModelInfo_DeleteRwObject_0x55b74c.md) |
| `SetClump` | `0x560ba0` | Yes | [`function doc`](../functions/CWeaponModelInfo_SetClump_0x560ba0.md) |
| `~CAnimBlendStaticAssociation` | `0x5618a0` | Yes | [`function doc`](../functions/CAnimBlendStaticAssociation_dtor_CAnimBlendStaticAssociation_0x5618a0.md) |
| `~CAnimBlendStaticAssociation` | `0x5618d4` | Yes | [`function doc`](../functions/CAnimBlendStaticAssociation_dtor_CAnimBlendStaticAssociation_0x5618d4.md) |
| `~CAnimBlendAssociation` | `0x561e30` | Yes | [`function doc`](../functions/CAnimBlendAssociation_dtor_CAnimBlendAssociation_0x561e30.md) |
| `~CAnimBlendAssociation` | `0x561ebc` | Yes | [`function doc`](../functions/CAnimBlendAssociation_dtor_CAnimBlendAssociation_0x561ebc.md) |
| `~CAEAudioChannel` | `0x56bce8` | Yes | [`function doc`](../functions/CAEAudioChannel_dtor_CAEAudioChannel_0x56bce8.md) |
| `~CAEAudioChannel` | `0x56bdf4` | Yes | [`function doc`](../functions/CAEAudioChannel_dtor_CAEAudioChannel_0x56bdf4.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `SetFrequencyScalingFactor` | `0x56bffc` | Yes | [`function doc`](../functions/CAEAudioChannel_SetFrequencyScalingFactor_0x56bffc.md) |
| `UpdateParameters` | `0x56c204` | Yes | [`function doc`](../functions/CAEAudioEntity_UpdateParameters_0x56c204.md) |
| `UpdateParameters` | `0x56fad8` | Yes | [`function doc`](../functions/CAECollisionAudioEntity_UpdateParameters_0x56fad8.md) |
| `UpdateParameters` | `0x570704` | Yes | [`function doc`](../functions/CAEDoorAudioEntity_UpdateParameters_0x570704.md) |
| `UpdateParameters` | `0x570b40` | Yes | [`function doc`](../functions/CAEExplosionAudioEntity_UpdateParameters_0x570b40.md) |
| `UpdateParameters` | `0x570ecc` | Yes | [`function doc`](../functions/CAEFireAudioEntity_UpdateParameters_0x570ecc.md) |
| `UpdateParameters` | `0x5724a0` | Yes | [`function doc`](../functions/CAEFrontendAudioEntity_UpdateParameters_0x5724a0.md) |
| `UpdateParameters` | `0x5728a4` | Yes | [`function doc`](../functions/CAEGlobalWeaponAudioEntity_UpdateParameters_0x5728a4.md) |
| `UpdateParameters` | `0x574d0c` | Yes | [`function doc`](../functions/CAEPedAudioEntity_UpdateParameters_0x574d0c.md) |
| `UpdateParameters` | `0x576f88` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_UpdateParameters_0x576f88.md) |
| `AddScriptSayEvent` | `0x576af8` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_AddScriptSayEvent_0x576af8.md) |
| `Terminate` | `0x5788bc` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_Terminate_0x5788bc.md) |
| `PlayLoadedSound` | `0x578e2c` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_PlayLoadedSound_0x578e2c.md) |
| `GetAllocatedVoice` | `0x577890` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_GetAllocatedVoice_0x577890.md) |
| `WillPedChatAboutTopic` | `0x578b7c` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_WillPedChatAboutTopic_0x578b7c.md) |
| `GetPedType` | `0x578bf0` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_GetPedType_0x578bf0.md) |
| `IsPedFemaleForAudio` | `0x578c08` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_IsPedFemaleForAudio_0x578c08.md) |
| `UpdateParameters` | `0x5793c4` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_UpdateParameters_0x5793c4.md) |
| `AddScriptSayEvent` | `0x579894` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_AddScriptSayEvent_0x579894.md) |
| `Terminate` | `0x579504` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_Terminate_0x579504.md) |
| `PlayLoadedSound` | `0x57967c` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_PlayLoadedSound_0x57967c.md) |
| `GetAllocatedVoice` | `0x579898` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_GetAllocatedVoice_0x579898.md) |
| `WillPedChatAboutTopic` | `0x5798a0` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_WillPedChatAboutTopic_0x5798a0.md) |
| `GetPedType` | `0x5798a8` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_GetPedType_0x5798a8.md) |
| `IsPedFemaleForAudio` | `0x5798b0` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_IsPedFemaleForAudio_0x5798b0.md) |
| `UpdateParameters` | `0x57a490` | Yes | [`function doc`](../functions/CAEPoliceScannerAudioEntity_UpdateParameters_0x57a490.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CClumpModelInfo`](CClumpModelInfo.md) |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `struct_field` | [`ePedType`](../types_enums/ePedType.md) |
| `struct_field` | [`ePedStats`](../types_enums/ePedStats.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`CColModel`](CColModel.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func___thiscall_void_CPedModelInfo_ptr`](../types_funcdefs/func_thiscall_void_CPedModelInfo_ptr.md) |
| `return_type` | [`AddPedModel`](../types_funcdefs/AddPedModel.md) |
| `param_type` | [`AddXtraAtomics`](../types_funcdefs/AddXtraAtomics.md) |
| `param_type` | [`AnimatePedColModelSkinned`](../types_funcdefs/AnimatePedColModelSkinned.md) |
| `param_type` | [`AnimatePedColModelSkinnedWorld`](../types_funcdefs/AnimatePedColModelSkinnedWorld.md) |
| `param_type` | [`CreateHitColModelSkinned`](../types_funcdefs/CreateHitColModelSkinned.md) |
| `param_type` | [`DeleteRwObject`](../types_funcdefs/DeleteRwObject.md) |
| `param_type` | [`GetModelType`](../types_funcdefs/GetModelType.md) |
| `param_type` | [`IncrementVoice`](../types_funcdefs/IncrementVoice.md) |
| `param_type` | [`SetClump`](../types_funcdefs/SetClump.md) |
| `param_type` | [`SetFaceTexture`](../types_funcdefs/SetFaceTexture.md) |
| `param_type` | [`~CPedModelInfo`](../types_funcdefs/dtor_CPedModelInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CClumpModelInfo | CClumpModelInfo | 80 |  | merged filler bytes into base subobject (size from type `CClumpModelInfo`) |
| 0x50 | m_motionAnimGroup | AssocGroupId | 4 |  |  |
| 0x54 | m_defaultPedType | ePedType | 4 |  |  |
| 0x58 | m_defaultPedStats | ePedStats | 4 |  |  |
| 0x5c | m_drivesWhichCars | uint16 | 2 |  |  |
| 0x5e | m_flags | uint16 | 2 |  |  |
| 0x60 | m_pHitColModel | CColModel * | 8 |  |  |
| 0x68 | m_radio1 | int8 | 1 |  |  |
| 0x69 | m_radio2 | int8 | 1 |  |  |
| 0x6a | m_Race | UInt8 | 1 |  |  |
| 0x6b | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0x6c | m_AudioPedType | Int16 | 2 |  |  |
| 0x6e | m_FirstVoice | Int16 | 2 |  |  |
| 0x70 | m_LastVoice | Int16 | 2 |  |  |
| 0x72 | m_NextVoice | Int16 | 2 |  |  |
| 0x74 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `CPedModelInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e570` | — | — | DATA | Yes |
