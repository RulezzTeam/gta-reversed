# Function: `__stack_chk_fail`

> **Qualified Name:** `<EXTERNAL>::__stack_chk_fail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d00` |
| **Signature** | `undefined __stack_chk_fail(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d00` .. `0x323d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d00
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __stack_chk_fail(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __stack_chk_fail @ 0xe3e398 | <EXTERNAL>
 */

void __stack_chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d0c` | **CALL** | `` | `(ram, 0xe3e398, 8)` | Direct function call |
| 1 | `0x323d0c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d00 | — |
| stmt_0 | StmtNode | call | 0x323d0c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e398, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323d0c | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d0c | (ram, 0xe3e398, 8)() |  | (ram, 0xe3e398, 8) | inferred |
| 1 | 0x323d0c | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d00\n0x323d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d00 | 0x323d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d00\n0x323d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d00 | 0x323d0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e398, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __stack_chk_fail["__stack_chk_fail"]
    png_write_eXIf_caller["png_write_eXIf"]
    png_write_eXIf_caller --> __stack_chk_fail
    Draw_caller["Draw"]
    Draw_caller --> __stack_chk_fail
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> __stack_chk_fail
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> __stack_chk_fail
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> __stack_chk_fail
    png_user_version_check_caller["png_user_version_check"]
    png_user_version_check_caller --> __stack_chk_fail
    Load_caller["Load"]
    Load_caller --> __stack_chk_fail
    JPegDecompressToRaster_caller["JPegDecompressToRaster"]
    JPegDecompressToRaster_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> __stack_chk_fail
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> __stack_chk_fail
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> __stack_chk_fail
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> __stack_chk_fail
    HandleSlotEquipment_caller["HandleSlotEquipment"]
    HandleSlotEquipment_caller --> __stack_chk_fail
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> __stack_chk_fail
    RwImageRegisterImageFormat_caller["RwImageRegisterImageFormat"]
    RwImageRegisterImageFormat_caller --> __stack_chk_fail
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> __stack_chk_fail
    FindRelatedIplSlot_caller["FindRelatedIplSlot"]
    FindRelatedIplSlot_caller --> __stack_chk_fail
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> __stack_chk_fail
    png_ascii_from_fp_caller["png_ascii_from_fp"]
    png_ascii_from_fp_caller --> __stack_chk_fail
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> __stack_chk_fail
    png_handle_pHYs_caller["png_handle_pHYs"]
    png_handle_pHYs_caller --> __stack_chk_fail
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> __stack_chk_fail
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> __stack_chk_fail
    NVDefaultLogError_caller["NVDefaultLogError"]
    NVDefaultLogError_caller --> __stack_chk_fail
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> __stack_chk_fail
    output_message_caller["output_message"]
    output_message_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    png_write_bKGD_caller["png_write_bKGD"]
    png_write_bKGD_caller --> __stack_chk_fail
    HandleSlotMelee_caller["HandleSlotMelee"]
    HandleSlotMelee_caller --> __stack_chk_fail
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> __stack_chk_fail
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> __stack_chk_fail
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    RpMTEffectStreamRead_caller["RpMTEffectStreamRead"]
    RpMTEffectStreamRead_caller --> __stack_chk_fail
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> __stack_chk_fail
    SetClump_caller["SetClump"]
    SetClump_caller --> __stack_chk_fail
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> __stack_chk_fail
    SkinCreate_caller["SkinCreate"]
    SkinCreate_caller --> __stack_chk_fail
    png_chunk_warning_caller["png_chunk_warning"]
    png_chunk_warning_caller --> __stack_chk_fail
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> __stack_chk_fail
    LoadObjectTypes_caller["LoadObjectTypes"]
    LoadObjectTypes_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> __stack_chk_fail
    jpeg_make_c_derived_tbl_caller["jpeg_make_c_derived_tbl"]
    jpeg_make_c_derived_tbl_caller --> __stack_chk_fail
    RwGrabScreen_caller["RwGrabScreen"]
    RwGrabScreen_caller --> __stack_chk_fail
    CheckCompile_caller["CheckCompile"]
    CheckCompile_caller --> __stack_chk_fail
    png_write_tIME_caller["png_write_tIME"]
    png_write_tIME_caller --> __stack_chk_fail
    NVDefaultLog_caller["NVDefaultLog"]
    NVDefaultLog_caller --> __stack_chk_fail
    Serialize_caller["Serialize"]
    Serialize_caller --> __stack_chk_fail
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> __stack_chk_fail
    png_read_chunk_header_caller["png_read_chunk_header"]
    png_read_chunk_header_caller --> __stack_chk_fail
    Find_caller["Find"]
    Find_caller --> __stack_chk_fail
    NVDefaultLogTrace_caller["NVDefaultLogTrace"]
    NVDefaultLogTrace_caller --> __stack_chk_fail
    SphereCastVsCaches_caller["SphereCastVsCaches"]
    SphereCastVsCaches_caller --> __stack_chk_fail
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> __stack_chk_fail
    NVDefaultLogInfo_caller["NVDefaultLogInfo"]
    NVDefaultLogInfo_caller --> __stack_chk_fail
    SavePedPool_caller["SavePedPool"]
    SavePedPool_caller --> __stack_chk_fail
    png_write_cHRM_fixed_caller["png_write_cHRM_fixed"]
    png_write_cHRM_fixed_caller --> __stack_chk_fail
    INT123_synth_1to1_8bit_mono_caller["INT123_synth_1to1_8bit_mono"]
    INT123_synth_1to1_8bit_mono_caller --> __stack_chk_fail
    png_write_oFFs_caller["png_write_oFFs"]
    png_write_oFFs_caller --> __stack_chk_fail
    TextureDefaultRead_caller["TextureDefaultRead"]
    TextureDefaultRead_caller --> __stack_chk_fail
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> __stack_chk_fail
    png_write_chunk_caller["png_write_chunk"]
    png_write_chunk_caller --> __stack_chk_fail
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> __stack_chk_fail
    RsSetModelTexturePath_caller["RsSetModelTexturePath"]
    RsSetModelTexturePath_caller --> __stack_chk_fail
    __stack_chk_fail_callee["__stack_chk_fail"]
    __stack_chk_fail -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_eXIf` | `—` | `0x3aadec` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |
| `png_user_version_check` | `—` | `0x38b89c` |
| `Load` | `CDecisionMakerTypes` | `0x67c3ac` |
| `JPegDecompressToRaster` | `—` | `0x673bcc` |
| `Serialize` | `CTaskSimpleHitFromBack` | `0x68b9c0` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `png_create_png_struct` | `—` | `0x38b9c8` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `HandleSlotEquipment` | `—` | `0x4c50a4` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `RwImageRegisterImageFormat` | `—` | `0x371b48` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `FindRelatedIplSlot` | `CIplStore` | `0x43c1a0` |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `png_ascii_from_fp` | `—` | `0x38e6f8` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` |
| `png_handle_pHYs` | `—` | `0x39ffe4` |
| `InitShaderCache` | `—` | `0x3547f8` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `NVDefaultLogError` | `—` | `0x42ee44` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `output_message` | `—` | `0x671b18` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `png_write_bKGD` | `—` | `0x3aab44` |
| `HandleSlotMelee` | `—` | `0x4c486c` |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `Serialize` | `CTaskSimpleHitWall` | `0x68c720` |
| `RpMTEffectStreamRead` | `—` | `0x35917c` |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `SkinCreate` | `—` | `0x35df44` |
| `png_chunk_warning` | `—` | `0x390dd0` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `LoadObjectTypes` | `CFileLoader` | `0x6525ac` |
| `Serialize` | `CTaskSimpleHitFromBehind` | `0x68c8cc` |
| `Serialize` | `CTaskSimpleHitByGunFromRight` | `0x68c574` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `jpeg_make_c_derived_tbl` | `—` | `0x664834` |
| `RwGrabScreen` | `—` | `0x5d7b8c` |
| `CheckCompile` | `ES2Shader` | `0x3616a0` |
| `png_write_tIME` | `—` | `0x3ac004` |
| `NVDefaultLog` | `—` | `0x42e904` |
| `Serialize` | `CTaskSimpleHitByGunFromFront` | `0x68c21c` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `png_read_chunk_header` | `—` | `0x39df18` |
| `Find` | `ZIPFile` | `0x426a30` |
| `NVDefaultLogTrace` | `—` | `0x42f110` |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `NVDefaultLogInfo` | `—` | `0x42ec64` |
| `SavePedPool` | `CPools` | `0x67ac84` |
| `png_write_cHRM_fixed` | `—` | `0x3aa6f4` |
| `INT123_synth_1to1_8bit_mono` | `—` | `0x3e4c18` |
| `png_write_oFFs` | `—` | `0x3ab890` |
| `TextureDefaultRead` | `—` | `0x374a58` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `png_write_chunk` | `—` | `0x3a8a9c` |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RsSetModelTexturePath` | `—` | `0x6d4be4` |
| `OpenFile` | `CFileMgr` | `0x5d2b74` |
| `BlendGeometry` | `CClothesBuilder` | `0x645254` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |
| `PlayAnimScriptCommand` | `CRunningScript` | `0x4ff208` |
| `LoadSettings` | `CControllerConfigManager` | `0x5c28fc` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `Serialize` | `CTaskSimpleHitFromFront` | `0x68bb6c` |
| `INT123_synth_ntom_8bit_mono` | `—` | `0x3e5bd8` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `buffered_fullread` | `—` | `0x3eb5f8` |
| `Load` | `CScriptResourceManager` | `0x67d6d0` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `BuildVertexSource` | `—` | `0x363dbc` |
| `png_compress_IDAT` | `—` | `0x3a91ac` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `DisplayHandlingData` | `CBoat` | `0x78e624` |
| `SetWidgetInfo2` | `CWidgetWager` | `0x48a7ec` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `png_handle_cHRM` | `—` | `0x39eb50` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `BuildPixelSource` | `—` | `0x363618` |
| `NVDefaultLogWarn` | `—` | `0x42ed54` |
| `png_destroy_png_struct` | `—` | `0x392670` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `DownloadScreen` | `DownloadScreen` | `0x457c94` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `HandleSlotShotguns` | `—` | `0x4c4c08` |
| `png_write_gAMA_fixed` | `—` | `0x3a9b48` |
| `png_handle_tRNS` | `—` | `0x39f910` |
| `FindOtherTimeModel` | `CTimeInfo` | `0x55b030` |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `InsertNumberInString` | `CMessages` | `0x76b744` |
| `SetWidgetInfo2` | `CWidgetRaceResults` | `0x47f61c` |
| `ProcessDebugMissionSkip` | `CCheat` | `0x4c451c` |
| `png_warning_parameter_signed` | `—` | `0x390a10` |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x6757d4` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `NVDefaultLogDebug` | `—` | `0x42eb74` |
| `StreamRadarSections` | `CRadar` | `0x628340` |
| `png_write_zTXt` | `—` | `0x3ab274` |
| `Load` | `CText` | `0x76d5f4` |
| `CHID` | `CHID` | `0x442384` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `LoadPedPool` | `CPools` | `0x67be6c` |
| `gzdopen` | `—` | `0x3b0558` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `LoadThumbs` | `TextureDatabase` | `0x384a9c` |
| `GetHrtf` | `—` | `0x401a00` |
| `CreateFxSystem` | `FxManager_c` | `0x53e2f4` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `png_inflate_claim` | `—` | `0x39f3b4` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `NeedsAmazonDownload` | `—` | `0x45250c` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `png_formatted_warning` | `—` | `0x390be8` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |
| `Serialize` | `CTaskSimpleHitFromRight` | `0x68bec4` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `PreprocessClothesDesc` | `CClothesBuilder` | `0x641d20` |
| `TextureImageReadAndSize` | `—` | `0x375748` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadAudioZone` | `CFileLoader` | `0x656a84` |
| `Load` | `FxInterpInfoU255_c` | `0x65afa4` |
| `read_markers` | `—` | `0x66ebec` |
| `_rwOpenGLNativeTextureRead` | `—` | `0x34022c` |
| `FUN_00523088` | `—` | `0x523088` |
| `png_benign_error` | `—` | `0x390d1c` |
| `LoadAnimFile` | `CAnimManager` | `0x56729c` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `NVDefaultLogFatal` | `—` | `0x42ef34` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `png_inflate` | `—` | `0x3a2798` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `gz_open` | `—` | `0x3b02a0` |
| `FUN_004e6150` | `—` | `0x4e6150` |
| `pluginSpecMatStreamWriteCB` | `CCustomCarEnvMapPipeline` | `0x48e8a0` |
| `png_write_hIST` | `—` | `0x3aaf40` |
| `AddAmazonFiles` | `—` | `0x452a18` |
| `GrabPhone` | `CPhoneInfo` | `0x4e3f34` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` |
| `StartThread` | `—` | `0x4051f0` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `test` | `—` | `0x80ba74` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `RequestMapSection` | `CRadar` | `0x628240` |
| `CreateZone` | `CTheZones` | `0x6125d4` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `Load` | `FxEmitterBP_c` | `0x659eec` |
| `SetWidgetInfo2` | `CWidgetHorseResults` | `0x478b34` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `ReportError` | `CGenericGameStorage` | `0x675070` |
| `png_write_sRGB` | `—` | `0x3a9c68` |
| `OS_ServiceRateApp` | `—` | `0x42228c` |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `CWidgetWager` | `CWidgetWager` | `0x489bfc` |
| `LoadZone` | `CFileLoader` | `0x656794` |
| `ParseHeap` | `CMemoryHeap` | `0x7f71b4` |
| `FUN_0056800c` | `—` | `0x56800c` |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x675b48` |
| `INT123_read_frame` | `—` | `0x3df8b4` |
| `CreateRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9b48` |
| `png_set_sCAL` | `—` | `0x3a3b04` |
| `RsSavePresetView` | `—` | `0x6d52c0` |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` |
| `LoadGarage` | `CFileLoader` | `0x656d64` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |
| `nv_load_program` | `—` | `0x43170c` |
| `png_deflate_claim` | `—` | `0x3a96dc` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `DownloadThread` | `—` | `0x452c4c` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `ReadDirFile` | `CDirectory` | `0x5ca174` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |
| `CreateUncompressedImage` | `—` | `0x346f80` |
| `ProcessDebugCarCheats` | `CCheat` | `0x4c4408` |
| `LoadObjectInstance` | `CFileLoader` | `0x5d206c` |
| `SaveStatsToFile` | `CMenuManager` | `0x61ad7c` |
| `pluginSpecMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e768` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `Serialize` | `CTaskSimpleHailTaxiAndPause` | `0x68b798` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `ProcessCommands1300To1399` | `CRunningScript` | `0x51e2c4` |
| `png_chunk_benign_error` | `—` | `0x391094` |
| `caseD_0` | `switchD_00529904` | `0x52ab0c` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `HandleSlotHandguns` | `—` | `0x4c4a38` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `gzprintf` | `—` | `0x3b13c4` |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `BlendGeometry` | `CClothesBuilder` | `0x643fb4` |
| `Load` | `CAudioEngine` | `0x67c634` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `get_interesting_appn` | `—` | `0x66fb6c` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x675350` |
| `ConstructStatLine` | `CStats` | `0x5fbfd0` |
| `png_write_PLTE` | `—` | `0x3a8fd4` |
| `al_print` | `—` | `0x3f9044` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x61baf0` |
| `BoundingBoxesPostProcess` | `CColStore` | `0x4a6570` |
| `ScriptTaskPickUpObject` | `CRunningScript` | `0x4f8a3c` |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` |
| `FindCoordinatesCoverPoint` | `CCover` | `0x6d6840` |
| `DeleteSlot` | `C_PcSave` | `0x6d4708` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `png_handle_IHDR` | `—` | `0x39e480` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `png_write_IEND` | `—` | `0x3a9a64` |
| `Serialize` | `CTaskSimpleDetonate` | `0x68ccb8` |
| `Menu_PopulateSaves` | `—` | `0x4684f0` |
| `FUN_004f6008` | `—` | `0x4f6008` |
| `ProcessCheats` | `CCheat` | `0x4c4728` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` |
| `ReadStreamedScriptData` | `CStreamedScripts` | `0x4ff83c` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `png_handle_oFFs` | `—` | `0x3a0100` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `HandleSlotOther` | `—` | `0x4c5204` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `GetDownloadFilename` | `—` | `0x452890` |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `Load` | `CGarages` | `0x67d1e8` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |
| `Serialize` | `CTaskSimpleHailTaxi` | `0x68b5e0` |
| `_rwOpenGLNativeTextureWrite` | `—` | `0x3400d4` |
| `DistributeDestinations` | `CFormation` | `0x767e2c` |
| `HandleSlotThrow` | `—` | `0x4c4e68` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` |
| `Serialize` | `CTaskSimpleHitByGunFromRear` | `0x68c070` |
| `png_ascii_from_fixed` | `—` | `0x38ed70` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Save` | `CGarages` | `0x67ce3c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `Serialize` | `CTaskSimpleHitFromLeft` | `0x68bd18` |
| `CreateTask` | `CTaskSimpleRunNamedAnim` | `0x685c98` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `stream_skip_bytes` | `—` | `0x3ea9e4` |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |
| `WeaponSlotCheat` | `CCheat` | `0x4c30f8` |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `png_icc_profile_error` | `—` | `0x38d664` |
| `HandleSlotLongRifles` | `—` | `0x4c4dac` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `FUN_0050200c` | `—` | `0x50200c` |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `ParseParameterLine` | `CBugstarInterface` | `0x59e4f0` |
| `Serialize` | `CTaskSimpleHitByGunFromLeft` | `0x68c3c8` |
| `LoadUsage` | `—` | `0x46bdd0` |
| `OutputShaderCode` | `—` | `0x36159c` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `SetSummary` | `CBug` | `0x59d394` |
| `FindFxSystemBP` | `FxManager_c` | `0x53e490` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `HandleSlotSubmachineGuns` | `—` | `0x4c4b20` |
| `Load` | `FxInterpInfoFloat_c` | `0x65ad7c` |
| `JPegCompressScreen` | `—` | `0x673980` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `png_write_chunk_start` | `—` | `0x3a8908` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` |
| `png_set_sCAL_fixed` | `—` | `0x3a3bd8` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `StartDownload` | `—` | `0x452f80` |
| `LoadTextures` | `FxEmitterBP_c` | `0x659d58` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `png_write_pHYs` | `—` | `0x3abe98` |
| `RxHeapAlloc` | `—` | `0x37b74c` |
| `INT123_synth_2to1_8bit_mono` | `—` | `0x3e53c8` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `HandleSlotArtillery` | `—` | `0x4c4f8c` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `logExtensionsStrings` | `—` | `0x431eec` |
| `INT123_synth_4to1_8bit_mono` | `—` | `0x3e5a78` |
| `png_crc_finish` | `—` | `0x39e2b8` |
| `SetupDataDownload` | `—` | `0x452698` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `FindCoverPoints` | `CFormation` | `0x768698` |
| `png_write_sPLT` | `—` | `0x3aa270` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `Build` | `ES2Shader` | `0x361c60` |
| `png_chunk_report` | `—` | `0x391114` |
| `SaveSCCloudGameToDisk` | `—` | `0x441c98` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Serialize` | `CTaskSimpleAbseil` | `0x68cee0` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |
| `LoadTXDParent` | `CFileLoader` | `0x656280` |
| `LoadEntryExit` | `CFileLoader` | `0x656b80` |
| `CreateFxSystem` | `FxManager_c` | `0x53e520` |
| `OS_ServiceUpdateApp` | `—` | `0x422340` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `Load` | `FxInterpInfo32_c` | `0x65b1d4` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `Update` | `CFireManager` | `0x5d361c` |
| `RQ_Command_rqBuildShader` | `—` | `0x362d08` |
| `HandleSlotAssaultRifles` | `—` | `0x4c4cf0` |
| `Reverse` | `CPatrolRoute` | `0x73e158` |
| `Initialise` | `CRadar` | `0x623118` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |
| `jpeg_gen_optimal_table` | `—` | `0x664ab8` |
| `SetWidgetInfo2` | `CWidgetPool` | `0x47ecd4` |
| `GetTexture` | `TextureDatabaseRuntime` | `0x386718` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `jpeg_make_d_derived_tbl` | `—` | `0x66cc64` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `png_write_tRNS` | `—` | `0x3aa860` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `ChooseTalkRadioShow` | `CAERadioTrackManager` | `0x5800b4` |
| `HasCPSave` | `MainMenuScreen` | `0x45a680` |
| `SetCarCustomPlate` | `CVehicleModelInfo` | `0x55ec44` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `Load` | `FxPrimBP_c` | `0x659fb8` |
| `RwStreamWriteReal` | `—` | `0x37cb34` |
| `png_warning_parameter_unsigned` | `—` | `0x39085c` |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `FindExactWord` | `cHandlingDataMgr` | `0x793260` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Find` | `APKFile` | `0x4371e8` |
| `CreateTask` | `CTask` | `0x677a3c` |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` |
| `png_write_sBIT` | `—` | `0x3aa514` |
| `png_write_IHDR` | `—` | `0x3a8c44` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x68b010` |
| `ClassSerializeError` | `—` | `0x675c78` |
| `Serialize` | `CTaskSimpleChat` | `0x68ca84` |
| `Load` | `FxInterpInfo255_c` | `0x65b418` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |
| `Load` | `CTheScripts` | `0x67e500` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |
| `OSWOpenFile` | `—` | `0x5d29d0` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stack_chk_fail` | `<EXTERNAL>` | `0xe3e398` | `0x323d0c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 399 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x354924` | InitShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363db8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389660` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392704` | png_destroy_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0554` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9168` | al_print | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43728c` | APKFile::Find | APKFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f94` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44026c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446684` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450330` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e08` | DownloadScreen::DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45800c` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a0a4` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a754` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b294` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b630` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dcb8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fb1c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c7d0` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47992c` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489d18` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e643c` | FUN_004e6150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f62f4` | FUN_004f6008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff44c` | CRunningScript::PlayAnimScriptCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503840` | FUN_0050200c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bd70` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e7b4` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5103b8` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x513e68` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e2c0` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521674` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523748` | FUN_00523088 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ab74` | switchD_00529904::caseD_0 | switchD_00529904 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56870c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fabec` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fad64` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6201bc` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6231f0` | CRadar::Initialise | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b5a0` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65988c` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659d54` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b974` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662210` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664ab4` | jpeg_make_c_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66cfa8` | jpeg_make_d_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685e00` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b1f8` | CTaskComplexPartnerChat::CreateTask | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b704` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b938` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bae4` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bc90` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be3c` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bfe8` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c194` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c340` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c4ec` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c698` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c844` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c9f0` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc24` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce58` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d004` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d570` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e6f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f9a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690c64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691f34` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693204` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0768` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e2c0` | CPatrolRoute::Reverse | CPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793328` | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c94` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d28cc` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bae0` | test | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x340228` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3403b0` | _rwOpenGLNativeTextureRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343aec` | _rwOpenGLNativeTextureReadD3D8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3447f0` | dxtSwizzler_CreateUncompressedTexture16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346f40` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34769c` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347a1c` | _rwOpenGLNativeTextureReadXBOX | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358120` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359284` | RpMTEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359bbc` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b0e8` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e1e8` | SkinCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ee7c` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36169c` | OutputShaderCode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3617e0` | ES2Shader::CheckCompile | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362174` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362e70` | RQ_Command_rqBuildShader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364c48` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c3d8` | _rwStringStreamFindAndRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c830` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x371cd8` | RwImageRegisterImageFormat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3753fc` | TextureDefaultRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375a60` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37ba58` | RxHeapAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37cbe0` | RwStreamWriteReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3845b0` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384b8c` | TextureDatabase::LoadThumbs | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385124` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385b4c` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386998` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b9c4` | png_user_version_check | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bb30` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38d8dc` | png_icc_profile_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ed58` | png_ascii_from_fp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38efac` | png_ascii_from_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390a0c` | png_warning_parameter_unsigned | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390be4` | png_warning_parameter_signed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390d18` | png_formatted_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390dc0` | png_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x390e44` | png_chunk_warning | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x391110` | png_chunk_benign_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3911c0` | png_chunk_report | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e108` | png_read_chunk_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e3f0` | png_crc_finish | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39e604` | png_handle_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39edd0` | png_handle_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f3b0` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f4b8` | png_inflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39fb38` | png_handle_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a00fc` | png_handle_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a026c` | png_handle_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a28e8` | png_inflate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a2244` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3bd4` | png_set_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3ca0` | png_set_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7918` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a89e4` | png_write_chunk_start | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8bf0` | png_write_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a91a0` | png_write_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a96b0` | png_compress_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9950` | png_deflate_claim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9b44` | png_write_IEND | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9c64` | png_write_gAMA_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a9d88` | png_write_sRGB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa02c` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa510` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa6f0` | png_write_sBIT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa85c` | png_write_cHRM_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aab40` | png_write_tRNS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aade8` | png_write_bKGD | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aaf3c` | png_write_eXIf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab0ac` | png_write_hIST | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab260` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab4b4` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab870` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab9dc` | png_write_oFFs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abcf0` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abe94` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac000` | png_write_pHYs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac178` | png_write_tIME | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b05d4` | gzdopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b14a0` | gzprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e0f34` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e4dac` | INT123_synth_1to1_8bit_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e54dc` | INT123_synth_2to1_8bit_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5b4c` | INT123_synth_4to1_8bit_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5ca4` | INT123_synth_ntom_8bit_mono | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eab4c` | stream_skip_bytes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eb954` | buffered_fullread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40298c` | GetHrtf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe7d8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4052b0` | StartThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be40` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ccac` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f940` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421478` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43203c` | logExtensionsStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42233c` | OS_ServiceRateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4223f0` | OS_ServiceUpdateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426a2c` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426b60` | ZIPFile::Find | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea00` | NVDefaultLog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ec60` | NVDefaultLogDebug | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ed50` | NVDefaultLogInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ee40` | NVDefaultLogWarn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ef30` | NVDefaultLogError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f020` | NVDefaultLogFatal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f1fc` | NVDefaultLogTrace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431a6c` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437f70` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439288` | CAEMP3Decoder::DecodeEntireFile | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439c58` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bb30` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c324` | CIplStore::FindRelatedIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c6fc` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d208` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d30` | SaveSCCloudGameToDisk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442380` | SCCloudSaveStateUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45124c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451540` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452694` | NeedsAmazonDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4527d8` | SetupDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452a0c` | GetDownloadFilename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452c48` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452e00` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453050` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455af8` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c6c` | Menu_ApplyLanguage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4682ec` | ProcessShaderCache | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468714` | Menu_PopulateSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be98` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c1b4` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470da8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478b30` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478c00` | CWidgetHorseResults::SetWidgetInfo2 | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47905c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4792a0` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47aac0` | CWidgetList::AddItem | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bb98` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c160` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d76c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47de14` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e454` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ed88` | CWidgetPool::SetWidgetInfo2 | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f4e8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f6e8` | CWidgetRaceResults::SetWidgetInfo2 | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fb5c` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4876d8` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4884ac` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a528` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a8b8` | CWidgetWager::SetWidgetInfo2 | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e89c` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e944` | CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2da0` | CCollision::SphereCastVsCaches | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6670` | CColStore::BoundingBoxesPostProcess | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9728` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c33c8` | CCheat::WeaponSlotCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c36c4` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4518` | CCheat::ProcessDebugCarCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4634` | CCheat::ProcessDebugMissionSkip | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4724` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4868` | CCheat::ProcessCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4a34` | HandleSlotMelee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b1c` | HandleSlotHandguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c04` | HandleSlotSubmachineGuns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4cec` | HandleSlotShotguns | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4da8` | HandleSlotAssaultRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4e64` | HandleSlotLongRifles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4f88` | HandleSlotThrow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c50a0` | HandleSlotArtillery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5200` | HandleSlotEquipment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5360` | HandleSlotOther | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4038` | CPhoneInfo::GrabPhone | CPhoneInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8cac` | CRunningScript::ScriptTaskPickUpObject | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc338` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdd8c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff958` | CStreamedScripts::ReadStreamedScriptData | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501dc0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5065ec` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f78` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509dd4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d7bc` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f468` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510a34` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511f1c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515ddc` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51cccc` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f594` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528788` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52edc8` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e3a4` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e51c` | FxManager_c::FindFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e5d0` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b13c` | CTimeInfo::FindOtherTimeModel | CTimeInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e2a4` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eccc` | CVehicleModelInfo::SetCarCustomPlate | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567298` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567324` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5806d4` | CAERadioTrackManager::ChooseTalkRadioShow | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d4ec` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d6cc` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d7e0` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d8f4` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e420` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e740` | CBugstarInterface::ParseParameterLine | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5aa95c` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2bc8` | CControllerConfigManager::LoadSettings | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca274` | CDirectory::ReadDirFile | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0468` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0a9c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d20f8` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a7c` | OSWOpenFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2b70` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c48` | CFileMgr::OpenFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3ad0` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7b80` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7c14` | RwGrabScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8e5c` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fda5c` | CStats::ConstructStatLine | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6006f0` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fff78` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600584` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612b4c` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140b4` | CMenuManager::InitialiseChangedLanguageSettings | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b40c` | CMenuManager::SaveStatsToFile | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bd84` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628488` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6282f0` | CRadar::RequestMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6308e0` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6406a8` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6424ec` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643700` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64394c` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645250` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645e60` | CClothesBuilder::BlendGeometry | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f3e4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652238` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65249c` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652958` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c14` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654640` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6582f4` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6547b8` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65496c` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b7c` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654c50` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654d10` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ea0` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6553e0` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655658` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65627c` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65633c` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65683c` | CFileLoader::LoadZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656b7c` | CFileLoader::LoadAudioZone | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656d60` | CFileLoader::LoadEntryExit | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656e10` | CFileLoader::LoadGarage | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6572b8` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65993c` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ee8` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659fb4` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a3c4` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ad78` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65afa0` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b1d0` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b414` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b644` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66077c` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f488` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660e1c` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660cc0` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6615b8` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661918` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661bf0` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664d8c` | jpeg_gen_optimal_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f9b0` | read_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670020` | get_interesting_appn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671b80` | output_message | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673aa0` | JPegCompressScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673d64` | JPegDecompressToRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67534c` | CGenericGameStorage::ReportError | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67548c` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675870` | CGenericGameStorage::CheckSlotDataValid | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675b30` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675ba0` | CGenericGameStorage::GetCurrentVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675cd4` | ClassSerializeError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6791ec` | CTask::CreateTask | CTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67aed8` | CPools::SavePedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c038` | CPools::LoadPedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c4b4` | CDecisionMakerTypes::Load | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c7b8` | CAudioEngine::Load | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d1e4` | CGarages::Save | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d4ec` | CGarages::Load | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d84c` | CScriptResourceManager::Load | CScriptResourceManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e4fc` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ef90` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1258` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b154c` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb050` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4704` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4804` | C_PcSave::DeleteSlot | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4d7c` | RsSetModelTexturePath | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5268` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d55c4` | RsSavePresetView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6a58` | CCover::FindCoordinatesCoverPoint | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7682a0` | CFormation::DistributeDestinations | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768974` | CFormation::FindCoverPoints | CFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769274` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ba14` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db0c` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dfd0` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e430` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e6a4` | CBoat::DisplayHandlingData | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ff20` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1344` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9570` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9bbc` | CCustomRoadsignMgr::CreateRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbc6c` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc820` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece50` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee918` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f733c` | CMemoryHeap::ParseHeap | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806eb8` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bd80` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a8fb0` | png_write_IHDR | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::__stack_chk_fail | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

