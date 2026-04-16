# Function: `memset`

> **Qualified Name:** `<EXTERNAL>::memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fff0` |
| **Signature** | `void * memset(void * __s, int __c, size_t __n)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fff0` .. `0x31ffff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fff0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * memset(void * __s, int __c, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0xe3e2b0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e2b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __c | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __s | void * | 1 |
| __c | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | void * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fff0 | — |
| stmt_0 | StmtNode | call | 0x31fffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e2b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fffc | (register, 0x4000, 8) = (ram, 0xe3e2b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0xe3e2b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fff0\n0x31fffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fff0 | 0x31fffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fff0\n0x31ffff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fff0 | 0x31ffff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __s | void * |
| parameter | __c | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    memset["memset"]
    Init_caller["Init"]
    Init_caller --> memset
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> memset
    Kitchen_FurnishEdges_caller["Kitchen_FurnishEdges"]
    Kitchen_FurnishEdges_caller --> memset
    INT123_init_id3_caller["INT123_init_id3"]
    INT123_init_id3_caller --> memset
    UVAnimConstructor_caller["UVAnimConstructor"]
    UVAnimConstructor_caller --> memset
    INT123_frame_buffers_caller["INT123_frame_buffers"]
    INT123_frame_buffers_caller --> memset
    CInterestingEvents_caller["CInterestingEvents"]
    CInterestingEvents_caller --> memset
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> memset
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> memset
    CreateUncompressedImage_caller["CreateUncompressedImage"]
    CreateUncompressedImage_caller --> memset
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> memset
    SortRequests_caller["SortRequests"]
    SortRequests_caller --> memset
    png_realloc_array_caller["png_realloc_array"]
    png_realloc_array_caller --> memset
    int_upsample_caller["int_upsample"]
    int_upsample_caller --> memset
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> memset
    StartTestScript_caller["StartTestScript"]
    StartTestScript_caller --> memset
    ReleaseALSources_caller["ReleaseALSources"]
    ReleaseALSources_caller --> memset
    InitFrontEndMap_caller["InitFrontEndMap"]
    InitFrontEndMap_caller --> memset
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> memset
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> memset
    RemovePedsThatDontListenToPlayer_caller["RemovePedsThatDontListenToPlayer"]
    RemovePedsThatDontListenToPlayer_caller --> memset
    emu_ArraysReset_caller["emu_ArraysReset"]
    emu_ArraysReset_caller --> memset
    NewThunkEntry_caller["NewThunkEntry"]
    NewThunkEntry_caller --> memset
    jpeg_CreateCompress_caller["jpeg_CreateCompress"]
    jpeg_CreateCompress_caller --> memset
    GetEventGlobalGroup_caller["GetEventGlobalGroup"]
    GetEventGlobalGroup_caller --> memset
    RenderRainStreaks_caller["RenderRainStreaks"]
    RenderRainStreaks_caller --> memset
    GetRidOfAllHudMessages_caller["GetRidOfAllHudMessages"]
    GetRidOfAllHudMessages_caller --> memset
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> memset
    Initialise_caller["Initialise"]
    Initialise_caller --> memset
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> memset
    NVHHDDSAlloc_caller["NVHHDDSAlloc"]
    NVHHDDSAlloc_caller --> memset
    ResetZonesRevealed_caller["ResetZonesRevealed"]
    ResetZonesRevealed_caller --> memset
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> memset
    INT123_frame_buffers_reset_caller["INT123_frame_buffers_reset"]
    INT123_frame_buffers_reset_caller --> memset
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> memset
    mpg123_open_caller["mpg123_open"]
    mpg123_open_caller --> memset
    Init_caller["Init"]
    Init_caller --> memset
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> memset
    FreeListCreate_caller["FreeListCreate"]
    FreeListCreate_caller --> memset
    png_info_init_3_caller["png_info_init_3"]
    png_info_init_3_caller --> memset
    ExtractPedsWithGuns_caller["ExtractPedsWithGuns"]
    ExtractPedsWithGuns_caller --> memset
    gzseek_caller["gzseek"]
    gzseek_caller --> memset
    NVDefaultLogError_caller["NVDefaultLogError"]
    NVDefaultLogError_caller --> memset
    fullsize_downsample_caller["fullsize_downsample"]
    fullsize_downsample_caller --> memset
    TestForUnusedModels_caller["TestForUnusedModels"]
    TestForUnusedModels_caller --> memset
    GetControllerSettingTextKeyBoard_caller["GetControllerSettingTextKeyBoard"]
    GetControllerSettingTextKeyBoard_caller --> memset
    int_downsample_caller["int_downsample"]
    int_downsample_caller --> memset
    MixSource_caller["MixSource"]
    MixSource_caller --> memset
    png_set_quantize_caller["png_set_quantize"]
    png_set_quantize_caller --> memset
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> memset
    ResetTiles_caller["ResetTiles"]
    ResetTiles_caller --> memset
    png_handle_zTXt_caller["png_handle_zTXt"]
    png_handle_zTXt_caller --> memset
    ResetCheats_caller["ResetCheats"]
    ResetCheats_caller --> memset
    Init_caller["Init"]
    Init_caller --> memset
    RpBuildMeshGenerateTrivialTriStrip_caller["RpBuildMeshGenerateTrivialTriStrip"]
    RpBuildMeshGenerateTrivialTriStrip_caller --> memset
    VolumetricCloudsInit_caller["VolumetricCloudsInit"]
    VolumetricCloudsInit_caller --> memset
    RequestObjectsInFrustum_caller["RequestObjectsInFrustum"]
    RequestObjectsInFrustum_caller --> memset
    WorldSectorStreamRead_caller["WorldSectorStreamRead"]
    WorldSectorStreamRead_caller --> memset
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> memset
    ClearAllSuppressedCarModels_caller["ClearAllSuppressedCarModels"]
    ClearAllSuppressedCarModels_caller --> memset
    jinit_master_decompress_caller["jinit_master_decompress"]
    jinit_master_decompress_caller --> memset
    SetClump_caller["SetClump"]
    SetClump_caller --> memset
    CTaskComplexSequence_caller["CTaskComplexSequence"]
    CTaskComplexSequence_caller --> memset
    ScanWorld_caller["ScanWorld"]
    ScanWorld_caller --> memset
    LoadEventIndices_caller["LoadEventIndices"]
    LoadEventIndices_caller --> memset
    SetupModelNodes_caller["SetupModelNodes"]
    SetupModelNodes_caller --> memset
    mpg123_replace_reader_caller["mpg123_replace_reader"]
    mpg123_replace_reader_caller --> memset
    memset_callee["memset"]
    memset -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CVehicleRecording` | `0x4ea914` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `Kitchen_FurnishEdges` | `Interior_c` | `0x632014` |
| `INT123_init_id3` | `—` | `0x3d0ba4` |
| `UVAnimConstructor` | `—` | `0x35ea94` |
| `INT123_frame_buffers` | `—` | `0x3d0f74` |
| `CInterestingEvents` | `CInterestingEvents` | `0x6be93c` |
| `mpg123_open_feed` | `—` | `0x3dc7d4` |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |
| `CreateUncompressedImage` | `—` | `0x346f80` |
| `png_create_png_struct` | `—` | `0x38b9c8` |
| `SortRequests` | `—` | `0x496930` |
| `png_realloc_array` | `—` | `0x392888` |
| `int_upsample` | `—` | `0x6716d4` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `StartTestScript` | `CTheScripts` | `0x4f407c` |
| `ReleaseALSources` | `—` | `0x410310` |
| `InitFrontEndMap` | `CRadar` | `0x623d34` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `RemovePedsThatDontListenToPlayer` | `CPedList` | `0x767650` |
| `emu_ArraysReset` | `—` | `0x35022c` |
| `NewThunkEntry` | `—` | `0x3ec114` |
| `jpeg_CreateCompress` | `—` | `0x6628dc` |
| `GetEventGlobalGroup` | `—` | `0x541028` |
| `RenderRainStreaks` | `CWeather` | `0x7f2808` |
| `GetRidOfAllHudMessages` | `CHud` | `0x61c194` |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |
| `Initialise` | `CWeaponInfo` | `0x660e20` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `NVHHDDSAlloc` | `—` | `0x42c118` |
| `ResetZonesRevealed` | `CTheZones` | `0x612468` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `INT123_frame_buffers_reset` | `—` | `0x3d1138` |
| `emu_ShaderListCompile` | `—` | `0x354060` |
| `mpg123_open` | `—` | `0x3dc060` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `FreeListCreate` | `—` | `0x37f2d8` |
| `png_info_init_3` | `—` | `0x38c028` |
| `ExtractPedsWithGuns` | `CPedList` | `0x767814` |
| `gzseek` | `—` | `0x3b1604` |
| `NVDefaultLogError` | `—` | `0x42ee44` |
| `fullsize_downsample` | `—` | `0x66a46c` |
| `TestForUnusedModels` | `CWorld` | `0x610cc8` |
| `GetControllerSettingTextKeyBoard` | `CControllerConfigManager` | `0x5c9474` |
| `int_downsample` | `—` | `0x66a74c` |
| `MixSource` | `—` | `0x4127e0` |
| `png_set_quantize` | `—` | `0x3994dc` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `ResetTiles` | `Interior_c` | `0x62b0e0` |
| `png_handle_zTXt` | `—` | `0x3a0ac0` |
| `ResetCheats` | `CCheat` | `0x4c36c8` |
| `Init` | `CScripted2dEffects` | `0x7c08a4` |
| `RpBuildMeshGenerateTrivialTriStrip` | `—` | `0x3c02ec` |
| `VolumetricCloudsInit` | `CClouds` | `0x7c2808` |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `ClearAllSuppressedCarModels` | `CTheScripts` | `0x4f8cb0` |
| `jinit_master_decompress` | `—` | `0x6704ac` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x6f4d4c` |
| `ScanWorld` | `CRenderer` | `0x5f43bc` |
| `LoadEventIndices` | `CDecisionMakerTypes` | `0x660ba4` |
| `SetupModelNodes` | `CAutomobile` | `0x76ee24` |
| `mpg123_replace_reader` | `—` | `0x3dca18` |
| `SkinCreate` | `—` | `0x35df44` |
| `RwIm3DEnd` | `—` | `0x375e20` |
| `alGenSources` | `—` | `0x408b94` |
| `AddCustomFieldData` | `CBug` | `0x59dab8` |
| `_rpMultiTexturePluginAttach` | `—` | `0x357b14` |
| `png_read_IDAT_data` | `—` | `0x3a1ff8` |
| `CPhysical` | `CPhysical` | `0x5e044c` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `_rxChaseDependencies` | `—` | `0x37a540` |
| `CPedClothesDesc` | `CPedClothesDesc` | `0x6409fc` |
| `_rwIm3DOpen` | `—` | `0x3767d8` |
| `INT123_do_layer2` | `—` | `0x3d5410` |
| `jpeg_make_c_derived_tbl` | `—` | `0x664834` |
| `png_image_finish_read` | `—` | `0x395d94` |
| `GetPedAttractorManager` | `—` | `0x6a0d64` |
| `_GLOBAL__sub_I_World.cpp` | `—` | `0x335bb4` |
| `_rwResHeapCalloc` | `—` | `0x3828c8` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `NVDefaultLog` | `—` | `0x42e904` |
| `aluMixData` | `—` | `0x3ffe3c` |
| `StartNewScript` | `CTheScripts` | `0x4f38d8` |
| `CVehicleStructure` | `CVehicleModelInfo::CVehicleStructure` | `0x55dd34` |
| `Init` | `CRunningScript` | `0x4f2818` |
| `MakeMultipleAlloc` | `CColModel` | `0x4a468c` |
| `SetModelIndex` | `CAutomobile` | `0x76ede8` |
| `_GLOBAL__sub_I_LoadMonitor.cpp` | `—` | `0x334e94` |
| `decode_the_frame` | `—` | `0x3dd72c` |
| `NVDefaultLogTrace` | `—` | `0x42f110` |
| `Init` | `CCam` | `0x5b06a4` |
| `SetModelIndex` | `CBike` | `0x7817d4` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `CalcNonAttnSourceParams` | `—` | `0x40f884` |
| `AddSCCloudWatch` | `—` | `0x441e64` |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` |
| `do_the_seek` | `—` | `0x3dece4` |
| `Initialise` | `CWanted` | `0x604d58` |
| `Init` | `SurfaceInfos_c` | `0x5ffd78` |
| `png_read_start_row` | `—` | `0x3a2448` |
| `png_create_info_struct` | `—` | `0x38bb34` |
| `ReInitialise` | `CHud` | `0x61bf40` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `AND_KeyboardInitialize` | `—` | `0x41d9d0` |
| `ReInit` | `CPickups` | `0x4e418c` |
| `NVDefaultLogInfo` | `—` | `0x42ec64` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `png_ascii_from_fixed` | `—` | `0x38ed70` |
| `InitialiseAllConnectLodObjects` | `CTheScripts` | `0x4ffb60` |
| `SetProduct` | `CBug` | `0x59d4f0` |
| `_GLOBAL__sub_I_handlingMgr.cpp` | `—` | `0x337e74` |
| `DoPathSearch` | `CPathFind` | `0x4dbc30` |
| `SetOwner` | `CBug` | `0x59d200` |
| `_rwPalQuantAddImage` | `—` | `0x33bbac` |
| `LoadSceneForPathNodes` | `CPathFind` | `0x4e0aac` |
| `Initialise` | `CRestart` | `0x4ecd00` |
| `HAnimRead` | `—` | `0x354fd4` |
| `PipelineNodeDestroy` | `—` | `0x37755c` |
| `png_calloc` | `—` | `0x392728` |
| `INT123_frame_reset` | `—` | `0x3d1228` |
| `MatFXMaterialCopy` | `—` | `0x359e94` |
| `_GLOBAL__sub_I_clothes.cpp` | `—` | `0x336870` |
| `AssignShader` | `EmuShader` | `0x352d60` |
| `StartNewScript` | `CTheScripts` | `0x4f39b4` |
| `RxPipelineCreate` | `—` | `0x377e30` |
| `Reset` | `CAERadioTrackManager` | `0x57d808` |
| `alc_deinit` | `—` | `0x3f9618` |
| `CdStreamInit` | `—` | `0x48ab1c` |
| `_GLOBAL__sub_I_Pad.cpp` | `—` | `0x334f84` |
| `Initialise` | `CProjectileInfo` | `0x7fe410` |
| `jpeg_CreateDecompress` | `—` | `0x66b194` |
| `BeginField` | `CBug` | `0x59d8f8` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `_rpSkinSplitDataStreamRead` | `—` | `0x35b95c` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `AddMessageJumpQWithString` | `CMessages` | `0x76c928` |
| `png_image_write_to_stdio` | `—` | `0x3a6f0c` |
| `Init` | `FxMemoryPool_c` | `0x53e930` |
| `RpMatFXMaterialSetEffects` | `—` | `0x35ab9c` |
| `cHandlingDataMgr` | `cHandlingDataMgr` | `0x79332c` |
| `InitEffectSlot` | `—` | `0x3ec070` |
| `Initialise` | `CAERadioTrackManager` | `0x658bcc` |
| `mpg123_replace_reader_handle` | `—` | `0x3dcb50` |
| `mpg123_delete` | `—` | `0x3e144c` |
| `ShutdownForRestart` | `CShopping` | `0x52e2b4` |
| `_GLOBAL__sub_I_formation.cpp` | `—` | `0x3379b0` |
| `RxLockedPipeReplaceNode` | `—` | `0x379a30` |
| `CWidgetSlider` | `CWidgetSlider` | `0x487b20` |
| `RpWorldCreate` | `—` | `0x3c6714` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `SkinOpen` | `—` | `0x35d4f0` |
| `openglMatFXBumpMapRenderMP` | `—` | `0x357408` |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x5785f8` |
| `Initialise` | `CPedType` | `0x6c0294` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `GetBoundingBox` | `Interior_c` | `0x62c724` |
| `_rwFreeListAllocReal` | `—` | `0x37f584` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `_GLOBAL__sub_I_AEAudioHardwarePC.cpp` | `—` | `0x334528` |
| `Init` | `CStats` | `0x5fa6e4` |
| `png_read_finish_row` | `—` | `0x3a22d8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `SaveTelemetry` | `—` | `0x46be9c` |
| `Reset` | `CWanted` | `0x604e64` |
| `ComputeDetourTarget` | `CTaskComplexAvoidEntity` | `0x7393c4` |
| `ZIP_FileCreate` | `—` | `0x426c78` |
| `INT123_do_layer1` | `—` | `0x3d4734` |
| `h2v1_downsample` | `—` | `0x66a51c` |
| `_GLOBAL__sub_I_ControllerConfig.cpp` | `—` | `0x334c80` |
| `_GLOBAL__sub_I_VehicleAnimGroupData.cpp` | `—` | `0x338284` |
| `NVDefaultLogWarn` | `—` | `0x42ed54` |
| `png_destroy_png_struct` | `—` | `0x392670` |
| `png_handle_pCAL` | `—` | `0x3a0270` |
| `III_dequantize_sample` | `—` | `0x3da2f4` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `INT123_reset_id3` | `—` | `0x3d2920` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `Initialise` | `CPad` | `0x5da88c` |
| `RpMaterialCreateMultiTexture` | `—` | `0x35834c` |
| `SetModelIndex` | `CTrain` | `0x7a00d8` |
| `CdStreamInitThread` | `—` | `0x48a900` |
| `CLoadMonitor` | `CLoadMonitor` | `0x5d7314` |
| `mpg123_format_none` | `—` | `0x3cfa50` |
| `GetObjectsInFrustum` | `CRenderer` | `0x5f76ac` |
| `_GLOBAL__sub_I_OSWrapperInt.cpp` | `—` | `0x332564` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `_NodeCreate` | `—` | `0x379814` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `LoadObjectPool` | `CPools` | `0x67a650` |
| `SaveMenuStats` | `—` | `0x46bc4c` |
| `SetSummary` | `CBug` | `0x59d394` |
| `ClearMenuStats` | `—` | `0x46bc38` |
| `BuildListFromGroup_NoLeader` | `CPedList` | `0x7672fc` |
| `png_handle_sPLT` | `—` | `0x39f634` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `_rpMTEffectOpen` | `—` | `0x3585c4` |
| `NVDefaultLogDebug` | `—` | `0x42eb74` |
| `AllocateData` | `CPlayerPedData` | `0x5f12a4` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `MatFXMaterialDataClean` | `—` | `0x35ace4` |
| `CTrain` | `CTrain` | `0x79fdf8` |
| `Update` | `CPad` | `0x5db63c` |
| `AllocateData` | `CColModel` | `0x4a4864` |
| `WipeLocalVariableMemoryForMissionScript` | `CTheScripts` | `0x4f36ec` |
| `AND_GamepadInitialize` | `—` | `0x41ccb0` |
| `IntegrityCheck` | `CMemoryHeap` | `0x7f7030` |
| `Clear` | `CPlayerInfo` | `0x5ed634` |
| `mpg123_open_handle` | `—` | `0x3dc568` |
| `ReleaseALAuxiliaryEffectSlots` | `—` | `0x3ee07c` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `AppendData` | `CBug` | `0x59d060` |
| `mpg123_open_fd` | `—` | `0x3dc3d4` |
| `RpGeometryCreate` | `—` | `0x3bc7a8` |
| `Init` | `CPointLights` | `0x7d5b80` |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `Clone` | `CTaskComplexSequence` | `0x6fc3b8` |
| `jzero_far` | `—` | `0x67404c` |
| `Empty` | `CPedList` | `0x7672dc` |
| `CalcSourceParams` | `—` | `0x40e584` |
| `CPedIntelligence` | `CPedIntelligence` | `0x6bc510` |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |
| `ClearAllVehicleModelsBlockedByScript` | `CTheScripts` | `0x4f8db0` |
| `_rpMTEffectSystemInit` | `—` | `0x358574` |
| `MultiTextureCopy` | `—` | `0x357d20` |
| `png_destroy_info_struct` | `—` | `0x38bb7c` |
| `SetupModelNodes` | `CBike` | `0x781810` |
| `FakeCalloc` | `—` | `0x37fe8c` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x4f1a8c` |
| `Init` | `CPickups` | `0x4e4114` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `png_write_finish_row` | `—` | `0x3ac2d4` |
| `MarkRegionsForCoors` | `CPathFind` | `0x4e00c4` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |
| `al_calloc` | `—` | `0x3ec004` |
| `Clear` | `CKeyboardState` | `0x5dabd0` |
| `DebugCode` | `CBoat` | `0x78dc38` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `deflateReset` | `—` | `0x3ae568` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `SortPolygonsInTriListMesh` | `—` | `0x3c4968` |
| `Initialise` | `CAECollisionAudioEntity` | `0x659604` |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x7674bc` |
| `mpg123_fmt_none` | `—` | `0x3cfad0` |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |
| `RtBMPImageRead` | `—` | `0x389034` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `BuildListOfPedsOfPedType` | `CPedList` | `0x767590` |
| `InitAtStartOfGame` | `CVehicleRecording` | `0x4ea880` |
| `Init` | `CCamera` | `0x65ba30` |
| `III_get_scale_factors_2` | `—` | `0x3d97d8` |
| `InitializeShaderCloset` | `—` | `0x352d20` |
| `EndCustomFieldData` | `CBug` | `0x59da40` |
| `_GLOBAL__sub_I_RealTimeShadow.cpp` | `—` | `0x33974c` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |
| `frame_fixed_reset` | `—` | `0x3d0bd0` |
| `RtTileDefaultArchive` | `—` | `0x3b7ffc` |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` |
| `RemovePedsAttackingPedType` | `CPedList` | `0x76773c` |
| `Init` | `CTheZones` | `0x612068` |
| `SetField` | `CBug` | `0x59d0f4` |
| `_rwPalQuantInit` | `—` | `0x33cca4` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `NVDefaultLogFatal` | `—` | `0x42ef34` |
| `Clear` | `CPad` | `0x5da9f0` |
| `png_image_read_init` | `—` | `0x395924` |
| `SetZero` | `OALSource` | `0x43a5e4` |
| `_rpSkinSplitDataCreate` | `—` | `0x35b7a8` |
| `SetModelIndex` | `CBoat` | `0x78cf38` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `png_handle_sCAL` | `—` | `0x3a0590` |
| `_GLOBAL__sub_I_fluff.cpp` | `—` | `0x339030` |
| `LoadMenuStats` | `—` | `0x46bcb0` |
| `SetSeverity` | `CBug` | `0x59d2c8` |
| `mpg123_close` | `—` | `0x3dc198` |
| `Initialise` | `CAEPedlessSpeechAudioEntity` | `0x5794a0` |
| `jpeg_gen_optimal_table` | `—` | `0x664ab8` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |
| `start_pass_huff` | `—` | `0x664df4` |
| `_rwPalQuantResolvePalette` | `—` | `0x33c0d8` |
| `GetModelInfoIdFile` | `CModelInfoAccelerator` | `0x55d1f4` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `CCollisionData` | `CCollisionData` | `0x4a3ddc` |
| `CEventGlobalGroup` | `CEventGlobalGroup` | `0x541088` |
| `CEntityScanner` | `CEntityScanner` | `0x6b5d2c` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `png_handle_iTXt` | `—` | `0x3a0f40` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `png_image_write_main` | `—` | `0x3a7000` |
| `RtTileRender` | `—` | `0x3b7990` |
| `Initialise` | `CPedClothesDesc` | `0x640a08` |
| `_GLOBAL__sub_I_TaskBasic.cpp` | `—` | `0x3375c4` |
| `deflate` | `—` | `0x3ae86c` |
| `jpeg_make_d_derived_tbl` | `—` | `0x66cc64` |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` |
| `h2v2_downsample` | `—` | `0x66a624` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `GetBeatInfo` | `CAEAudioHardware` | `0x56d400` |
| `SetSourceState` | `—` | `0x40d904` |
| `png_read_push_finish_row` | `—` | `0x394220` |
| `ComputeAvoidSphere` | `CTaskComplexAvoidEntity` | `0x73958c` |
| `FillUpHoles` | `CPedList` | `0x7676dc` |
| `jinit_inverse_dct` | `—` | `0x66c964` |
| `Init` | `CShopping` | `0x52e008` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `InsertStringInString` | `CMessages` | `0x76ba18` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |
| `CRealTimeShadowManager` | `CRealTimeShadowManager` | `0x7dc990` |
| `InitGearRatios` | `cTransmission` | `0x7a4bb0` |
| `CTaskManager` | `CTaskManager` | `0x74df40` |
| `SetupModelNodes` | `CBoat` | `0x78cf74` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `AddMessageWithString` | `CMessages` | `0x76c768` |
| `Initialise` | `CModelInfo` | `0x55bf80` |
| `SetReadyToBurn` | `CCreepingFire` | `0x5d58b8` |
| `CAutomobile` | `CAutomobile` | `0x76e500` |
| `AllocModelInfoIds` | `CModelInfoAccelerator` | `0x55d27c` |
| `Init` | `InteriorGroup_c` | `0x62f7cc` |
| `Init2` | `CStreaming` | `0x6572f8` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `Initialise` | `CPlantSurfPropMgr` | `0x490f1c` |
| `Init` | `CRoadBlocks` | `0x4ed354` |
| `_rwRasterOpen` | `—` | `0x372fe8` |
| `_GLOBAL__sub_I_PlantSurfPropMgr.cpp` | `—` | `0x3385d4` |
| `CEventGroup` | `CEventGroup` | `0x54078c` |
| `_GLOBAL__sub_I_ImplArrays.cpp` | `—` | `0x332288` |
| `StaticInitialise` | `CAEPedSpeechAudioEntity` | `0x659264` |
| `emu_glBegin` | `—` | `0x34830c` |
| `INT123_frame_init_par` | `—` | `0x3d08d0` |
| `IsClosestCop` | `CWanted` | `0x606600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0xe3e2b0` | `0x31fffc` | No | Yes | memset |

## Reference Graph

**Incoming:** 513 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3322a8` | _GLOBAL__sub_I_ImplArrays.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3345f8` | _GLOBAL__sub_I_AEAudioHardwarePC.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334ca4` | _GLOBAL__sub_I_ControllerConfig.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334ee4` | _GLOBAL__sub_I_LoadMonitor.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3379f0` | _GLOBAL__sub_I_formation.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339770` | _GLOBAL__sub_I_RealTimeShadow.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bcbc` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bcf0` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bd24` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bd58` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bf0c` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bf48` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bf84` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33bfc0` | _rwPalQuantAddImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352d38` | InitializeShaderCloset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357b34` | _rpMultiTexturePluginAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35858c` | _rpMTEffectSystemInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37afe4` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x389494` | RtBMPImageRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3926b4` | png_destroy_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x394264` | png_read_push_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ae614` | deflateReset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b7dc4` | RtTileRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c0330` | RpBuildMeshGenerateTrivialTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eba48` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebaac` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec374` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eca94` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee1f8` | ReleaseALAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410544` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487ba4` | CWidgetSlider::CWidgetSlider | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a990` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490f4c` | CPlantSurfPropMgr::Initialise | CPlantSurfPropMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e4164` | CPickups::Init | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea8c0` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea8d4` | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecd18` | CRestart::Initialise | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ecd40` | CRestart::Initialise | CRestart | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed37c` | CRoadBlocks::Init | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5407b0` | CEventGroup::CEventGroup | CEventGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bfb0` | CModelInfo::Initialise | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55dd4c` | CVehicleModelInfo::CVehicleStructure::CVehicleStructure | CVehicleStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ddac` | CVehicleModelInfo::CVehicleStructure::CVehicleStructure | CVehicleStructure | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d09c` | CBug::AppendData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7360` | CLoadMonitor::CLoadMonitor | CLoadMonitor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da8ac` | CPad::Initialise | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da8bc` | CPad::Initialise | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da8e4` | CPad::Initialise | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da920` | CPad::Initialise | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e04a8` | CPhysical::CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa710` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa724` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa764` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa778` | CStats::Init | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604da0` | CWanted::Initialise | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f800` | InteriorGroup_c::Init | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6323a8` | Interior_c::Kitchen_FurnishEdges | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658b40` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658c80` | CAERadioTrackManager::Initialise | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659324` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ba50` | CCamera::Init | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66297c` | jpeg_CreateCompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6629ac` | jpeg_CreateCompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664954` | jpeg_make_c_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6649fc` | jpeg_make_c_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b234` | jpeg_CreateDecompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b268` | jpeg_CreateDecompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c9e4` | jinit_inverse_dct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66cd88` | jpeg_make_d_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ce94` | jpeg_make_d_derived_tbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c02c0` | CPedType::Initialise | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fc404` | CTaskComplexSequence::Clone | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74df54` | CTaskManager::CTaskManager | CTaskManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7672f0` | CPedList::Empty | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b86f8` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c08d0` | CScripted2dEffects::Init | CScripted2dEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c29bc` | CClouds::VolumetricCloudsInit | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5b98` | CPointLights::Init | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5bac` | CPointLights::Init | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe428` | CProjectileInfo::Initialise | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3326ec` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332738` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332780` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3327c8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332810` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x334ff0` | _GLOBAL__sub_I_Pad.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335038` | _GLOBAL__sub_I_Pad.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335048` | _GLOBAL__sub_I_Pad.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335058` | _GLOBAL__sub_I_Pad.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335c58` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335c80` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x335ca8` | _GLOBAL__sub_I_World.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337610` | _GLOBAL__sub_I_TaskBasic.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3382a8` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3382bc` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3382d0` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3382e4` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3382f8` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33830c` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338320` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338334` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338348` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33835c` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338370` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338384` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338398` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3383ac` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3383c0` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3383d4` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3383e8` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3383fc` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338410` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338424` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338438` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33844c` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338460` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338474` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338488` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33849c` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3384b0` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3384c4` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3384dc` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3384f4` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339064` | _GLOBAL__sub_I_fluff.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33c55c` | _rwPalQuantResolvePalette | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33cda8` | _rwPalQuantInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346fec` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x347018` | CreateUncompressedImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34833c` | emu_glBegin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x352e98` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3540ac` | emu_ShaderListCompile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355118` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x355160` | HAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357508` | openglMatFXBumpMapRenderMP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357d84` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357f10` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35841c` | RpMaterialCreateMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35867c` | _rpMTEffectOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x359f0c` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ac04` | RpMatFXMaterialSetEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a280` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b838` | _rpSkinSplitDataCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ba38` | _rpSkinSplitDataStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35bea8` | _rpSkinGeometryNativeRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35d58c` | SkinOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35dfbc` | SkinCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35e0e0` | SkinCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35eabc` | UVAnimConstructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x373024` | _rwRasterOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x375e58` | RwIm3DEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x376828` | _rwIm3DOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3777b8` | PipelineNodeDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x377e74` | RxPipelineCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379844` | _NodeCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379aec` | RxLockedPipeReplaceNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37f3e0` | FreeListCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37f6ac` | _rwFreeListAllocReal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37feb8` | FakeCalloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3828f4` | _rwResHeapCalloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384db4` | TextureDatabase::LoadDataOffsets | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x385930` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3859cc` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386d78` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386e3c` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386ea4` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386f08` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387378` | TextureDatabaseRuntime::ReloadEntries | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3877a8` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387924` | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ba20` | png_create_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bb60` | png_create_info_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38bbc0` | png_destroy_info_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38ef18` | png_ascii_from_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392770` | png_calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392974` | png_realloc_array | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3959d4` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395a30` | png_image_read_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395ecc` | png_image_finish_read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x399bf4` | png_set_quantize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f0bc` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f1a4` | png_handle_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39f6f0` | png_handle_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0300` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0650` | png_handle_sCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a09c8` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0b98` | png_handle_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0e74` | png_decompress_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1028` | png_handle_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a20f4` | png_read_IDAT_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a231c` | png_read_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a26fc` | png_read_start_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3880` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7230` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a7240` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a6f78` | png_image_write_to_stdio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aebd8` | deflate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b168c` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8138` | RtTileDefaultArchive | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8d28` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9120` | WorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc8c4` | RpGeometryCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c4ac4` | SortPolygonsInTriListMesh | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c67d0` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfa90` | mpg123_format_none | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cfb04` | mpg123_fmt_none | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d0a2c` | INT123_frame_init_par | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d0d40` | frame_fixed_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d0bc4` | INT123_init_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1118` | INT123_frame_buffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1190` | INT123_frame_buffers_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d11a0` | INT123_frame_buffers_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d11c8` | INT123_frame_buffers_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1280` | INT123_frame_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d1290` | INT123_frame_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d12b8` | INT123_frame_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4d8c` | INT123_do_layer1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d5c28` | INT123_do_layer2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d5ed8` | INT123_do_layer2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d813c` | INT123_do_layer3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d9920` | III_get_scale_factors_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d998c` | III_get_scale_factors_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db3a8` | III_dequantize_sample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc10c` | mpg123_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc11c` | mpg123_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc144` | mpg123_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc23c` | mpg123_close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc24c` | mpg123_close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc274` | mpg123_close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc480` | mpg123_open_fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc490` | mpg123_open_fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc4b8` | mpg123_open_fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc614` | mpg123_open_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc624` | mpg123_open_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc64c` | mpg123_open_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc87c` | mpg123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc88c` | mpg123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dc8b4` | mpg123_open_feed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcac8` | mpg123_replace_reader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcad8` | mpg123_replace_reader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcb00` | mpg123_replace_reader | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcc08` | mpg123_replace_reader_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcc18` | mpg123_replace_reader_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dcc40` | mpg123_replace_reader_handle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dd8fc` | decode_the_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dedc8` | do_the_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dedd8` | do_the_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dee00` | do_the_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e14f0` | mpg123_delete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e1500` | mpg123_delete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e1528` | mpg123_delete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec058` | al_calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec0dc` | InitEffectSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed568` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed670` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9638` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f964c` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd0a4` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd938` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdc74` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fed58` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff80c` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4000bc` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4000cc` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4000dc` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4000ec` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4000fc` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40010c` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40011c` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40012c` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x400140` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x412a58` | MixSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x412ee4` | MixSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x412ffc` | MixSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4129f8` | MixSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413294` | MixSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408c3c` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408e84` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40928c` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f574` | CalcSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fad4` | CalcNonAttnSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fc50` | CalcNonAttnSourceParams | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cbf0` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ccc8` | AND_GamepadInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41daa0` | AND_KeyboardInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41efc4` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4208a8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426cb8` | ZIP_FileCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4282a0` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b468` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c138` | NVHHDDSAlloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c3e0` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e960` | NVDefaultLog | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ebc8` | NVDefaultLogDebug | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ecb8` | NVDefaultLogInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42eda8` | NVDefaultLogWarn | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ee98` | NVDefaultLogError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ef88` | NVDefaultLogFatal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42f164` | NVDefaultLogTrace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437da8` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439804` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a61c` | OALSource::SetZero | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441edc` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441efc` | AddSCCloudWatch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc74` | SaveMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcd8` | LoadMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf0c` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c098` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9b8` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9c8` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b9e4` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ab3c` | CdStreamInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48abf0` | CdStreamInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496818` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4969e8` | SortRequests | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e08` | CCollisionData::CCollisionData | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a46b8` | CColModel::MakeMultipleAlloc | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4898` | CColModel::AllocateData | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c36e0` | CCheat::ResetCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbddc` | CPathFind::DoPathSearch | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e01b8` | CPathFind::MarkRegionsForCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0390` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e04a8` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0770` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05fc` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0780` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0bc4` | CPathFind::LoadSceneForPathNodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e424c` | CPickups::ReInit | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea92c` | CVehicleRecording::Init | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea940` | CVehicleRecording::Init | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed4e4` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2854` | CRunningScript::Init | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2874` | CRunningScript::Init | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2ae0` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2af4` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2b5c` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2b78` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2e1c` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3358` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3704` | CTheScripts::WipeLocalVariableMemoryForMissionScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3940` | CTheScripts::StartNewScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3960` | CTheScripts::StartNewScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3a44` | CTheScripts::StartNewScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3a64` | CTheScripts::StartNewScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f40e0` | CTheScripts::StartTestScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4100` | CTheScripts::StartTestScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8cc8` | CTheScripts::ClearAllSuppressedCarModels | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8dc8` | CTheScripts::ClearAllVehicleModelsBlockedByScript | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffb78` | CTheScripts::InitialiseAllConnectLodObjects | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e04c` | CShopping::Init | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e060` | CShopping::Init | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e31c` | CShopping::ShutdownForRestart | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e960` | FxMemoryPool_c::Init | FxMemoryPool_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541060` | GetEventGlobalGroup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5410ac` | CEventGlobalGroup::CEventGlobalGroup | CEventGlobalGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d240` | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d46c` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e130` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e190` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a858` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d48c` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d4f4` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d544` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57863c` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5794d8` | CAEPedlessSpeechAudioEntity::Initialise | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d8b4` | CAERadioTrackManager::Reset | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5851d4` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5852d8` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585d54` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586094` | CAEStreamingChannel::FillBuffer | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5864b4` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d160` | CBug::SetField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d26c` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d338` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d474` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d560` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d654` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d768` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d87c` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d9d0` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da70` | CBug::EndCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59db1c` | CBug::AddCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de60` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df2c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df8c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e040` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e0a0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e154` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e1b4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e254` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e2b4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e348` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e3a8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b07ec` | CCam::Init | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c94a0` | CControllerConfigManager::GetControllerSettingTextKeyBoard | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d58d0` | CCreepingFire::SetReadyToBurn | CCreepingFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5f30` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daa18` | CPad::Clear | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daa28` | CPad::Clear | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dabec` | CKeyboardState::Clear | CKeyboardState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db6d4` | CPad::Update | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed6ac` | CPlayerInfo::Clear | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f12d0` | CPlayerPedData::AllocateData | CPlayerPedData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4494` | CRenderer::ScanWorld | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f708c` | CRenderer::RequestObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7718` | CRenderer::GetObjectsInFrustum | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffd94` | SurfaceInfos_c::Init | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604eac` | CWanted::Reset | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6066ec` | CWanted::IsClosestCop | CWanted | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610cec` | CWorld::TestForUnusedModels | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612108` | CTheZones::Init | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61248c` | CTheZones::ResetZonesRevealed | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bfec` | CHud::ReInitialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c010` | CHud::ReInitialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c214` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c23c` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c268` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c28c` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c2b0` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c2dc` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c300` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c324` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c348` | CHud::GetRidOfAllHudMessages | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d74` | CRadar::InitFrontEndMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b0fc` | Interior_c::ResetTiles | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c798` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a18` | CPedClothesDesc::Initialise | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e968` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6537d8` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65759c` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65964c` | CAECollisionAudioEntity::Initialise | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660be4` | CDecisionMakerTypes::LoadEventIndices | CDecisionMakerTypes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660e9c` | CWeaponInfo::Initialise | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664b10` | jpeg_gen_optimal_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664b24` | jpeg_gen_optimal_table | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664efc` | start_pass_huff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664f30` | start_pass_huff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a500` | fullsize_downsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a59c` | h2v1_downsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a6a4` | h2v2_downsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a7f8` | int_downsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6705a0` | jinit_master_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670650` | jinit_master_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670660` | jinit_master_decompress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671790` | int_upsample | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a6c0` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67a6d4` | CPools::LoadObjectPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0d90` | GetPedAttractorManager | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b35a4` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3cb0` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5d58` | CEntityScanner::CEntityScanner | CEntityScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7ba0` | CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents | CObjectPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc588` | CPedIntelligence::CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bc5b0` | CPedIntelligence::CPedIntelligence | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be98c` | CInterestingEvents::CInterestingEvents | CInterestingEvents | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c478c` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4d84` | CTaskComplexSequence::CTaskComplexSequence | CTaskComplexSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7392bc` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7393f4` | CTaskComplexAvoidEntity::ComputeDetourTarget | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7395bc` | CTaskComplexAvoidEntity::ComputeAvoidSphere | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7674ac` | CPedList::BuildListFromGroup_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767558` | CPedList::BuildListFromGroup_NotInCar_NoLeader | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767644` | CPedList::BuildListOfPedsOfPedType | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767730` | CPedList::FillUpHoles | CPedList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bc74` | CMessages::InsertStringInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c7d0` | CMessages::AddMessageWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c998` | CMessages::AddMessageJumpQWithString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e564` | CAutomobile::CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee0c` | CAutomobile::SetModelIndex | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee44` | CAutomobile::SetupModelNodes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7817f8` | CBike::SetModelIndex | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781830` | CBike::SetupModelNodes | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ccb8` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cde8` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf5c` | CBoat::SetModelIndex | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf94` | CBoat::SetupModelNodes | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dcd0` | CBoat::DebugCode | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe34` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe90` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a00fc` | CTrain::SetModelIndex | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4bc8` | cTransmission::InitGearRatios | cTransmission | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9994` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc9b0` | CRealTimeShadowManager::CRealTimeShadowManager | CRealTimeShadowManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f29bc` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f29d0` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f29e4` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f29f8` | CWeather::RenderRainStreaks | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b1c` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f70ac` | CMemoryHeap::IntegrityCheck | CMemoryHeap | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336880` | _GLOBAL__sub_I_clothes.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337a0c` | _GLOBAL__sub_I_formation.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337ebc` | _GLOBAL__sub_I_handlingMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3385e4` | _GLOBAL__sub_I_PlantSurfPropMgr.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a04` | CPedClothesDesc::CPedClothesDesc | CPedClothesDesc | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35023c` | emu_ArraysReset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35adc4` | MatFXMaterialDataClean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38c074` | png_info_init_3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ac3f8` | png_write_finish_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2954` | INT123_reset_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bc48` | ClearMenuStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d2a8` | CModelInfoAccelerator::AllocModelInfoIds | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::memset | <EXTERNAL> | DATA | Yes | Yes |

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

