# Function: `memcpy`

> **Qualified Name:** `<EXTERNAL>::memcpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd80` |
| **Signature** | `void * memcpy(void * __dest, void * __src, size_t __n)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd80` .. `0x31bd8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd80
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * memcpy(void * __dest, void * __src, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0xe3e110 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e110, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31bd8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __n | typedef size_t ulong | 1 |
| __dest | void * | 1 |
| __src | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd80 | — |
| stmt_0 | StmtNode | call | 0x31bd8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e110, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31bd8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd8c | (register, 0x4000, 8) = (ram, 0xe3e110, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0xe3e110, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31bd8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd80\n0x31bd8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd80 | 0x31bd8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd80\n0x31bd8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd80 | 0x31bd8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __n | typedef size_t ulong |
| parameter | __dest | void * |
| parameter | __src | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e110, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    memcpy["memcpy"]
    PutResource_caller["PutResource"]
    PutResource_caller --> memcpy
    png_combine_row_caller["png_combine_row"]
    png_combine_row_caller --> memcpy
    RwImageCopy_caller["RwImageCopy"]
    RwImageCopy_caller --> memcpy
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> memcpy
    emu_glVertex2f_caller["emu_glVertex2f"]
    emu_glVertex2f_caller --> memcpy
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> memcpy
    emu_glColor3ub_caller["emu_glColor3ub"]
    emu_glColor3ub_caller --> memcpy
    emu_glTexCoord2d_caller["emu_glTexCoord2d"]
    emu_glTexCoord2d_caller --> memcpy
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> memcpy
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> memcpy
    png_create_png_struct_caller["png_create_png_struct"]
    png_create_png_struct_caller --> memcpy
    GetVirtualChannelSoundLoopStartTimes_caller["GetVirtualChannelSoundLoopStartTimes"]
    GetVirtualChannelSoundLoopStartTimes_caller --> memcpy
    png_realloc_array_caller["png_realloc_array"]
    png_realloc_array_caller --> memcpy
    Release_caller["Release"]
    Release_caller --> memcpy
    emu_glColor4sv_caller["emu_glColor4sv"]
    emu_glColor4sv_caller --> memcpy
    Serialize_caller["Serialize"]
    Serialize_caller --> memcpy
    emu_glColor4ub_caller["emu_glColor4ub"]
    emu_glColor4ub_caller --> memcpy
    DoVehicleMappings_caller["DoVehicleMappings"]
    DoVehicleMappings_caller --> memcpy
    BufferFillInputBuffer_caller["BufferFillInputBuffer"]
    BufferFillInputBuffer_caller --> memcpy
    emu_glColor4ubv_caller["emu_glColor4ubv"]
    emu_glColor4ubv_caller --> memcpy
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> memcpy
    CanCopJoinPursuit_caller["CanCopJoinPursuit"]
    CanCopJoinPursuit_caller --> memcpy
    RestoreClothesState_caller["RestoreClothesState"]
    RestoreClothesState_caller --> memcpy
    RQ_Command_rqCopy_caller["RQ_Command_rqCopy"]
    RQ_Command_rqCopy_caller --> memcpy
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> memcpy
    Save_caller["Save"]
    Save_caller --> memcpy
    jcopy_block_row_caller["jcopy_block_row"]
    jcopy_block_row_caller --> memcpy
    emu_glTexCoord2f_caller["emu_glTexCoord2f"]
    emu_glTexCoord2f_caller --> memcpy
    WhitelistAdd_caller["WhitelistAdd"]
    WhitelistAdd_caller --> memcpy
    emu_glTexCoord1fv_caller["emu_glTexCoord1fv"]
    emu_glTexCoord1fv_caller --> memcpy
    emu_glColor4bv_caller["emu_glColor4bv"]
    emu_glColor4bv_caller --> memcpy
    emu_glVertex4sv_caller["emu_glVertex4sv"]
    emu_glVertex4sv_caller --> memcpy
    emu_glColor4us_caller["emu_glColor4us"]
    emu_glColor4us_caller --> memcpy
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> memcpy
    emu_glColor3sv_caller["emu_glColor3sv"]
    emu_glColor3sv_caller --> memcpy
    emu_glColor3fv_caller["emu_glColor3fv"]
    emu_glColor3fv_caller --> memcpy
    ComputeAngleGains_caller["ComputeAngleGains"]
    ComputeAngleGains_caller --> memcpy
    WriteRingBuffer_caller["WriteRingBuffer"]
    WriteRingBuffer_caller --> memcpy
    emu_glColor4s_caller["emu_glColor4s"]
    emu_glColor4s_caller --> memcpy
    mpg123_add_substring_caller["mpg123_add_substring"]
    mpg123_add_substring_caller --> memcpy
    convert_utf8_caller["convert_utf8"]
    convert_utf8_caller --> memcpy
    emu_glVertex4fv_caller["emu_glVertex4fv"]
    emu_glVertex4fv_caller --> memcpy
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> memcpy
    GetStringWidth_caller["GetStringWidth"]
    GetStringWidth_caller --> memcpy
    _SaveDataToWorkBuffer_caller["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer_caller --> memcpy
    OS_ConvertUTF16toUTF8_caller["OS_ConvertUTF16toUTF8"]
    OS_ConvertUTF16toUTF8_caller --> memcpy
    emu_glColor3b_caller["emu_glColor3b"]
    emu_glColor3b_caller --> memcpy
    Save_caller["Save"]
    Save_caller --> memcpy
    emu_glColor4fv_caller["emu_glColor4fv"]
    emu_glColor4fv_caller --> memcpy
    emu_glNormal3d_caller["emu_glNormal3d"]
    emu_glNormal3d_caller --> memcpy
    CHIDKeyboard_caller["CHIDKeyboard"]
    CHIDKeyboard_caller --> memcpy
    RwEngineClose_caller["RwEngineClose"]
    RwEngineClose_caller --> memcpy
    Process_caller["Process"]
    Process_caller --> memcpy
    emu_glColor3f_caller["emu_glColor3f"]
    emu_glColor3f_caller --> memcpy
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> memcpy
    png_push_fill_buffer_caller["png_push_fill_buffer"]
    png_push_fill_buffer_caller --> memcpy
    store_id3_text_caller["store_id3_text"]
    store_id3_text_caller --> memcpy
    AppendAllDevicesList_caller["AppendAllDevicesList"]
    AppendAllDevicesList_caller --> memcpy
    ReadRingBuffer_caller["ReadRingBuffer"]
    ReadRingBuffer_caller --> memcpy
    alc_loopback_init_caller["alc_loopback_init"]
    alc_loopback_init_caller --> memcpy
    emu_glTexCoord1f_caller["emu_glTexCoord1f"]
    emu_glTexCoord1f_caller --> memcpy
    png_push_read_chunk_caller["png_push_read_chunk"]
    png_push_read_chunk_caller --> memcpy
    SetSafe_caller["SetSafe"]
    SetSafe_caller --> memcpy
    Set_caller["Set"]
    Set_caller --> memcpy
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> memcpy
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> memcpy
    UploadMip_caller["UploadMip"]
    UploadMip_caller --> memcpy
    memcpy_callee["memcpy"]
    memcpy -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PutResource` | `ES2ResourceContainer` | `0x36515c` |
| `png_combine_row` | `—` | `0x3a154c` |
| `RwImageCopy` | `—` | `0x3712f8` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `emu_glVertex2f` | `—` | `0x34b8ec` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |
| `emu_glColor3ub` | `—` | `0x348f3c` |
| `emu_glTexCoord2d` | `—` | `0x34a83c` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |
| `png_create_png_struct` | `—` | `0x38b9c8` |
| `GetVirtualChannelSoundLoopStartTimes` | `CAEAudioHardware` | `0x56d354` |
| `png_realloc_array` | `—` | `0x392888` |
| `Release` | `OALBase` | `0x43a974` |
| `emu_glColor4sv` | `—` | `0x349c38` |
| `Serialize` | `CTaskComplexFollowPointRoute` | `0x73f6f0` |
| `emu_glColor4ub` | `—` | `0x349dc8` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `BufferFillInputBuffer` | `—` | `0x673aa4` |
| `emu_glColor4ubv` | `—` | `0x349f48` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `CanCopJoinPursuit` | `CWanted` | `0x606104` |
| `RestoreClothesState` | `CShopping` | `0x52fe1c` |
| `RQ_Command_rqCopy` | `—` | `0x3676a0` |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `Save` | `CSetPieces` | `0x680934` |
| `jcopy_block_row` | `—` | `0x674034` |
| `emu_glTexCoord2f` | `—` | `0x34a9d0` |
| `WhitelistAdd` | `KeyboardControlsScreen` | `0x460c48` |
| `emu_glTexCoord1fv` | `—` | `0x34a60c` |
| `emu_glColor4bv` | `—` | `0x349434` |
| `emu_glVertex4sv` | `—` | `0x34c58c` |
| `emu_glColor4us` | `—` | `0x34a0c4` |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x476904` |
| `emu_glColor3sv` | `—` | `0x348e5c` |
| `emu_glColor3fv` | `—` | `0x348cb0` |
| `ComputeAngleGains` | `—` | `0x411b3c` |
| `WriteRingBuffer` | `—` | `0x404fc0` |
| `emu_glColor4s` | `—` | `0x349ab4` |
| `mpg123_add_substring` | `—` | `0x3e2a20` |
| `convert_utf8` | `—` | `0x3e9d3c` |
| `emu_glVertex4fv` | `—` | `0x34c3d0` |
| `png_set_sPLT` | `—` | `0x3a4548` |
| `GetStringWidth` | `CFont` | `0x7ce760` |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` |
| `OS_ConvertUTF16toUTF8` | `—` | `0x4271f8` |
| `emu_glColor3b` | `—` | `0x348868` |
| `Save` | `CStuntJumpManager` | `0x681440` |
| `emu_glColor4fv` | `—` | `0x34997c` |
| `emu_glNormal3d` | `—` | `0x34c81c` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `RwEngineClose` | `—` | `0x36eeb0` |
| `Process` | `CMessages` | `0x76b294` |
| `emu_glColor3f` | `—` | `0x348bd8` |
| `inflate_blocks` | `—` | `0x3b1d3c` |
| `png_push_fill_buffer` | `—` | `0x393874` |
| `store_id3_text` | `—` | `0x3e9e78` |
| `AppendAllDevicesList` | `—` | `0x3f9834` |
| `ReadRingBuffer` | `—` | `0x4050ec` |
| `alc_loopback_init` | `—` | `0x415b94` |
| `emu_glTexCoord1f` | `—` | `0x34a54c` |
| `png_push_read_chunk` | `—` | `0x392ea8` |
| `SetSafe` | `RQVertexBuffer` | `0x360534` |
| `Set` | `RQVertexBuffer` | `0x3680f4` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `UploadMip` | `ES2Texture` | `0x366c48` |
| `emu_glVertex2s` | `—` | `0x34ba78` |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` |
| `dxtSwizzler_SwizzlePVR` | `—` | `0x343f1c` |
| `start_input_pass` | `—` | `0x66dc7c` |
| `emu_glColor4usv` | `—` | `0x34a248` |
| `ClearThisPrint` | `CMessages` | `0x76ca3c` |
| `RLEDecompress` | `—` | `0x383030` |
| `add_huff_table` | `—` | `0x669db4` |
| `emu_glVertex2sv` | `—` | `0x34bb48` |
| `RpGeometryRemoveMorphTarget` | `—` | `0x3bcbb4` |
| `jinit_master_decompress` | `—` | `0x6704ac` |
| `emu_glTexCoord1s` | `—` | `0x34a6c4` |
| `deflate_slow` | `—` | `0x3af718` |
| `DistributeDestinations_CoverPoints` | `CFormation` | `0x7682a4` |
| `Extract` | `CPlayerPedDataSaveStructure` | `0x676cdc` |
| `CopyToSerializedScript` | `—` | `0x67d86c` |
| `mpg123_copy_string` | `—` | `0x3e2934` |
| `emu_glTexCoord3sv` | `—` | `0x34b138` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `SkinCreate` | `—` | `0x35df44` |
| `AddCustomFieldData` | `CBug` | `0x59dab8` |
| `emu_glColor4dv` | `—` | `0x3496f4` |
| `png_do_write_interlace` | `—` | `0x3ac3fc` |
| `emu_glVertex4s` | `—` | `0x34c4a4` |
| `emu_glTexCoord3s` | `—` | `0x34b058` |
| `emu_glVertex4f` | `—` | `0x34c2f4` |
| `PruneVisibleEffects` | `InteriorManager_c` | `0x633f48` |
| `emu_glTexCoord1sv` | `—` | `0x34a780` |
| `NVEventLoadFile` | `—` | `0x4278e0` |
| `ConvertData` | `—` | `0x3ef810` |
| `emu_glTexCoord2sv` | `—` | `0x34ac2c` |
| `RQSetDescription` | `—` | `0x368b18` |
| `_rwSListDestroyEntry` | `—` | `0x37d9c0` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `bc_add` | `—` | `0x3e26c4` |
| `DistributeDestinations_PedsToAttack` | `CFormation` | `0x7683f4` |
| `PalettizeMipmaps` | `—` | `0x375a64` |
| `OSArray` | `OSArray<int>` | `0x460e24` |
| `emu_glTexCoord2dv` | `—` | `0x34a904` |
| `alc_opensl_init` | `—` | `0x415bc0` |
| `pluginEnvAtmCopyConstructorCB` | `CCustomCarEnvMapPipeline` | `0x48e544` |
| `DistributeDestinations` | `CFormation` | `0x767e2c` |
| `emu_glNormal3dv` | `—` | `0x34c8f4` |
| `AddLoaderTask` | `—` | `0x43764c` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `ProcessPending` | `MobileMenu` | `0x456920` |
| `UVAnimCopy` | `—` | `0x35eb9c` |
| `INT123_frame_fill_toc` | `—` | `0x3d11dc` |
| `png_read_row` | `—` | `0x3949b0` |
| `deflate_fast` | `—` | `0x3af270` |
| `emu_glTexCoord1d` | `—` | `0x34a3c8` |
| `SetProduct` | `CBug` | `0x59d4f0` |
| `SetOwner` | `CBug` | `0x59d200` |
| `deflateCopy` | `—` | `0x3aed98` |
| `OpenGLLockAndCopyRasters` | `—` | `0x342aa0` |
| `INT123_set_pointer` | `—` | `0x3d20a8` |
| `PipelineNodeDestroy` | `—` | `0x37755c` |
| `INT123_fi_set` | `—` | `0x3d46ac` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `Save` | `CGarages` | `0x67ce3c` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `Resample_copy32_C` | `—` | `0x414788` |
| `RxClusterLockWrite` | `—` | `0x377ae4` |
| `emu_glTexCoord4sv` | `—` | `0x34b670` |
| `emu_glTexCoord2s` | `—` | `0x34ab5c` |
| `_rwOpenGLSystem` | `—` | `0x342f74` |
| `Construct` | `CPlayerPedDataSaveStructure` | `0x676c80` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `BeginField` | `CBug` | `0x59d8f8` |
| `Update` | `RQIndexBuffer` | `0x3684c0` |
| `Load` | `CPlayerPed` | `0x6774b8` |
| `BufferEmptyOutputBuffer` | `—` | `0x6737e4` |
| `buffered_fullread` | `—` | `0x3eb5f8` |
| `png_push_read_sig` | `—` | `0x392d44` |
| `SCCloudSaveStateUpdate` | `—` | `0x442058` |
| `png_push_read_IDAT` | `—` | `0x3935f4` |
| `emu_glTexCoord4fv` | `—` | `0x34b4b4` |
| `emu_glColor4f` | `—` | `0x34983c` |
| `RxLockedPipeReplaceNode` | `—` | `0x379a30` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `SetBonesConstant` | `ES2Shader` | `0x3623f0` |
| `Service` | `CAEMP3BankLoader` | `0x437f74` |
| `emu_glNormal3s` | `—` | `0x34cb78` |
| `RpGeometrySortByMaterial` | `—` | `0x3c9124` |
| `SetWidgetInfo2` | `CWidgetWager` | `0x48a7ec` |
| `image_memory_write` | `—` | `0x3a7a64` |
| `SetSafe` | `RQIndexBuffer` | `0x360860` |
| `_NodeClone` | `—` | `0x3780d8` |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x387e1c` |
| `emu_glColor3usv` | `—` | `0x3491d4` |
| `emu_glColor4b` | `—` | `0x3492b4` |
| `emu_glColor3ubv` | `—` | `0x349018` |
| `Update` | `RQVertexBuffer` | `0x367d5c` |
| `emu_glTexCoord4dv` | `—` | `0x34b2f4` |
| `_rwOpenGLRasterSetImage` | `—` | `0x33e0ac` |
| `AppendCaptureDeviceList` | `—` | `0x3f98f8` |
| `png_destroy_png_struct` | `—` | `0x392670` |
| `pluginEnvMatCopyConstructorCB` | `CCustomCarEnvMapPipeline` | `0x48e1ec` |
| `emu_glVertex3s` | `—` | `0x34bf74` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `png_set_keep_unknown_chunks` | `—` | `0x3a4994` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `RwStreamWrite` | `—` | `0x380a84` |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` |
| `CopyTexture` | `CClothesBuilder` | `0x643950` |
| `feed_read` | `—` | `0x3eb2d0` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `SetWidgetInfo2` | `CWidgetRaceResults` | `0x47f61c` |
| `INT123_frame_skip` | `—` | `0x3d2034` |
| `CopyFromSerializedScript` | `—` | `0x67d850` |
| `emu_glTexCoord3f` | `—` | `0x34aeb4` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `SetSummary` | `CBug` | `0x59d394` |
| `ProcessBeforeRendering` | `COcclusion` | `0x7d3290` |
| `inflate_set_dictionary` | `—` | `0x3b29e0` |
| `fill_window` | `—` | `0x3afd40` |
| `CWidgetList` | `CWidgetList` | `0x479390` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `AddMapping` | `CHIDJoystick` | `0x447d54` |
| `BMPImageSetSpan` | `—` | `0x389664` |
| `mpg123_decode` | `—` | `0x3ddefc` |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |
| `emu_glVertex4d` | `—` | `0x34c134` |
| `emu_glNormal3sv` | `—` | `0x34cc58` |
| `png_set_tRNS` | `—` | `0x3a4408` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `deflateSetDictionary` | `—` | `0x3ae66c` |
| `CHID` | `CHID` | `0x442384` |
| `LIB_InputEvent` | `—` | `0x41cf84` |
| `jcopy_sample_rows` | `—` | `0x673fe0` |
| `Save` | `CTaskSequences` | `0x6f5154` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `RwImageSetPath` | `—` | `0x3714e0` |
| `StartDownload` | `—` | `0x452f80` |
| `GetVirtualChannelSoundLengths` | `CAEAudioHardware` | `0x56d340` |
| `RpUVAnimCreate` | `—` | `0x35f22c` |
| `AddItem` | `CWidgetList` | `0x47a950` |
| `Save` | `CPools` | `0x67a9f8` |
| `PipelineTopSort` | `—` | `0x37a238` |
| `png_set_unknown_chunks` | `—` | `0x3a46e8` |
| `INT123_frame_cpu_opt` | `—` | `0x3db7d8` |
| `emu_glTexCoord1dv` | `—` | `0x34a488` |
| `MoveMemory` | `CMemoryHeap` | `0x7f7498` |
| `GetDataAsMips` | `—` | `0x346374` |
| `Save` | `CPed` | `0x6772c0` |
| `AppendData` | `CBug` | `0x59d060` |
| `emu_glVertex3fv` | `—` | `0x34bea8` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x56bce8` |
| `AddAllItems` | `MainMenuScreen` | `0x458010` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `emu_glVertex3sv` | `—` | `0x34c054` |
| `RtAnimInterpolatorCopy` | `—` | `0x38861c` |
| `emu_glColor3s` | `—` | `0x348d7c` |
| `emu_glColor3d` | `—` | `0x348a20` |
| `emu_glTexCoord4d` | `—` | `0x34b218` |
| `RxHeapRealloc` | `—` | `0x37ba5c` |
| `INT123_do_layer3` | `—` | `0x3d7f2c` |
| `AddScreen` | `MobileMenu` | `0x4545f8` |
| `ClearThisBigPrint` | `CMessages` | `0x76ccc8` |
| `Save` | `CPostEffects` | `0x682a10` |
| `_rwOpenGLImageSetRaster` | `—` | `0x33d72c` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `RwFreeListForAllUsed` | `—` | `0x37f99c` |
| `SettingsScreen` | `SettingsScreen` | `0x45a76c` |
| `emu_glTexCoord3dv` | `—` | `0x34add4` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `RpMTEffectSetPath` | `—` | `0x358ad0` |
| `RegisterStream` | `—` | `0x3c9978` |
| `emu_glVertex3f` | `—` | `0x34bdd0` |
| `emu_glVertex4dv` | `—` | `0x34c210` |
| `RwImageResize` | `—` | `0x370c00` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |
| `ImagePathForAllFullNames` | `—` | `0x371758` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |
| `emu_glVertex2d` | `—` | `0x34b758` |
| `png_push_process_row` | `—` | `0x393b14` |
| `RQ_Command_rqSetVertexDescription` | `—` | `0x360c08` |
| `PushScreen` | `MenuScreen` | `0x4544e8` |
| `PalettizeImage` | `—` | `0x375c2c` |
| `png_write_row` | `—` | `0x3a6278` |
| `OALBuffer` | `OALBuffer` | `0x439e88` |
| `MakeSureSlotInObjectPoolIsEmpty` | `CPools` | `0x5f24ac` |
| `RtAnimInterpolatorBlendSubInterpolator` | `—` | `0x388d4c` |
| `Realloc` | `CMemoryHeap` | `0x7f6f0c` |
| `SortPolygonsInTriListMesh` | `—` | `0x3c4968` |
| `emu_glNormal3bv` | `—` | `0x34c748` |
| `inflate_flush` | `—` | `0x3b48e4` |
| `emu_glTexCoord4s` | `—` | `0x34b588` |
| `Save` | `CDecisionMakerTypes` | `0x67b45c` |
| `Save` | `CStats` | `0x680720` |
| `Load` | `LoadTask` | `0x4388e0` |
| `EndCustomFieldData` | `CBug` | `0x59da40` |
| `read_markers` | `—` | `0x66ebec` |
| `emu_glVertex2fv` | `—` | `0x34b9b4` |
| `Create` | `RQVertexState` | `0x360a6c` |
| `emu_glNormal3b` | `—` | `0x34c674` |
| `alc_null_init` | `—` | `0x413a24` |
| `Construct` | `SharedGPUResource` | `0x35004c` |
| `JPegDecompressToVramFromBuffer` | `—` | `0x673b28` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `Save` | `COnscreenTimer` | `0x67b4fc` |
| `emu_glVertex2dv` | `—` | `0x34b820` |
| `strreplace` | `—` | `0x362ca4` |
| `SetField` | `CBug` | `0x59d0f4` |
| `emu_glTexCoord3d` | `—` | `0x34acfc` |
| `LoadAnimFile` | `CAnimManager` | `0x56729c` |
| `png_handle_iCCP` | `—` | `0x39eed4` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `Set` | `RQIndexBuffer` | `0x368748` |
| `emu_glNormal3f` | `—` | `0x34c9d4` |
| `emu_SkinSetMatrices` | `—` | `0x3549f4` |
| `Serialize` | `CTaskComplexFollowPatrolRoute` | `0x740258` |
| `png_do_read_interlace` | `—` | `0x3a1bc4` |
| `png_colorspace_sync` | `—` | `0x38c714` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `GrabPhone` | `CPhoneInfo` | `0x4e3f34` |
| `SetSeverity` | `CBug` | `0x59d2c8` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |
| `Serialize` | `CTaskComplexDrivePointRoute` | `0x70c5c4` |
| `AddMapping` | `CHIDKeyboard` | `0x450c38` |
| `alc_audiotrack_init` | `—` | `0x4141dc` |
| `SetWidgetInfo2` | `CWidgetPool` | `0x47ecd4` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `MoveHeapBlock` | `CMemoryHeap` | `0x7f7354` |
| `deflate_stored` | `—` | `0x3aef44` |
| `emu_glVertex3dv` | `—` | `0x34bcf0` |
| `RxLockedPipeUnlock` | `—` | `0x37871c` |
| `RwStreamRead` | `—` | `0x38091c` |
| `ArrayState` | `ArrayState` | `0x3506b8` |
| `emu_glVertex3d` | `—` | `0x34bc18` |
| `png_decompress_chunk` | `—` | `0x3a0d30` |
| `AddTriPlant` | `CGrassRenderer` | `0x48ea3c` |
| `deflate` | `—` | `0x3ae86c` |
| `emu_glColor4d` | `—` | `0x3495b4` |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `emu_glTexCoord3fv` | `—` | `0x34af8c` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `jpeg_copy_critical_parameters` | `—` | `0x66aaf4` |
| `ObtainSource` | `OALSource` | `0x43a378` |
| `BufferTermDestination` | `—` | `0x673880` |
| `ProcessTopStyle` | `CWidgetHelpText` | `0x476ce4` |
| `Save` | `CPlayerPed` | `0x677390` |
| `GetBeatInfo` | `CAEAudioHardware` | `0x56d400` |
| `png_push_save_buffer` | `—` | `0x392b84` |
| `AddItem` | `SelectScreen` | `0x45b298` |
| `emu_glNormal3fv` | `—` | `0x34caac` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `SetWidgetInfo2` | `CWidgetHorseResults` | `0x478b34` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `MoveMemory` | `CMemoryHeap` | `0x7f75e0` |
| `RwStreamWriteReal` | `—` | `0x37cb34` |
| `ConvertToRaw32` | `RQTexture` | `0x36996c` |
| `emu_glColor3dv` | `—` | `0x348af8` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |
| `png_image_memory_read` | `—` | `0x395d18` |
| `InternalRealloc` | `CMemoryMgr` | `0x7f7958` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `CWidgetWager` | `CWidgetWager` | `0x489bfc` |
| `QueueImmCPUData` | `—` | `0x34839c` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `gzread` | `—` | `0x3b066c` |
| `Save` | `CVehicle` | `0x6791f0` |
| `emu_glTexCoord2fv` | `—` | `0x34aa98` |
| `INT123_read_frame` | `—` | `0x3df8b4` |
| `emu_glColor3us` | `—` | `0x3490f4` |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `get_next_frame` | `—` | `0x3dda4c` |
| `JNI_OnLoad` | `—` | `0x427f2c` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `emu_ArraysLock` | `—` | `0x350370` |
| `emu_ArraysVertex` | `—` | `0x350288` |
| `RwEngineOpen` | `—` | `0x36ef70` |
| `png_set_PLTE` | `—` | `0x3a3cc4` |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `emu_glColor3bv` | `—` | `0x348944` |
| `StoreClothesState` | `CShopping` | `0x52fdc8` |
| `emu_ArraysUnlock` | `—` | `0x3503a8` |
| `Load` | `CTheScripts` | `0x67e500` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `INT123_frame_init_par` | `—` | `0x3d08d0` |
| `ConvertToRaw16` | `RQTexture` | `0x36a000` |
| `emu_glTexCoord4f` | `—` | `0x34b3d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0xe3e110` | `0x31bd8c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 1018 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33d94c` | _rwOpenGLImageSetRaster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342bd8` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342c38` | OpenGLLockAndCopyRasters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366df4` | ES2Texture::UploadMip | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367e1c` | RQVertexBuffer::Update | RQVertexBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3926a4` | png_destroy_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392dac` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392df4` | png_push_read_sig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392f08` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392f50` | png_push_read_chunk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392c48` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392c7c` | png_push_save_buffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39364c` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393694` | png_push_read_IDAT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x393bb0` | png_push_process_row | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b4984` | inflate_flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b4a14` | inflate_flush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9a0c` | RegisterStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438960` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389e4` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43aa18` | OALBase::Release | OALBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f948` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442444` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4424b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4424e0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442550` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44257c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442618` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442688` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4426b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442724` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442750` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427c0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44285c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442888` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4428fc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442928` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442998` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429c4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a34` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a60` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ad0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442afc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442b6c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442b98` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c08` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c34` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ca8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442cd4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d48` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d74` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442de0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442e0c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442e7c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ea8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f18` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f44` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442fb4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442fe0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443050` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44307c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4430ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443118` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443188` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4431b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443228` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443254` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432c4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432f0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443360` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44338c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4433fc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443428` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443498` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4434c4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443534` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443560` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4435d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4435fc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443670` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44369c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443710` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44373c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4437ac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4437d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44384c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443878` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4438e8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443914` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443984` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4439b0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443a20` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443a4c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443abc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443ae8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b5c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b88` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443bf8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443c24` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443c94` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443cc0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443d30` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443d5c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443dcc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443df8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e6c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e98` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443f0c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443f38` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443fa8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443fd4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444044` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444070` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444110` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444184` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4441b0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444220` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44424c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442c0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44435c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444388` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4443f8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444424` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444494` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4444c0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44452c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444558` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4445cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4445f8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444668` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444694` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444704` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444730` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4447a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4447cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444834` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444860` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448fc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444964` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444990` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a00` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a2c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444aa0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444acc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b40` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b6c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444bdc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444c08` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444c74` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ca0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444d10` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444d3c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444dac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444dd8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e48` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e74` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ee4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f10` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f84` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444fb0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445020` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44504c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4450bc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4450e8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445158` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445184` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4451f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445220` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445290` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4452bc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44532c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445358` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4453c8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4453f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445468` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445494` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445508` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445534` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4455a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4455cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44563c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445668` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445704` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445774` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4457a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445810` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44583c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4458ac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4458d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445948` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445974` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4459e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a10` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a7c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445aa8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445b18` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445b44` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445bb4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445be0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445c50` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445c7c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445cec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445d18` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445d88` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445db4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445e24` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445e50` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445ec4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445ef0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445f60` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445f8c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445ffc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446028` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446098` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4460c4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44613c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44616c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4461dc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446208` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446274` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4462a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44630c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446338` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4463ac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4463d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446448` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446474` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4464e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446510` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446580` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4465ac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44661c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446648` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c434` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c4dc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c584` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c62c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c6d4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c77c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c824` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c8cc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c974` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ca1c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cac4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cb68` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cc10` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ccb4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cd58` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cdfc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cea0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cf44` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cfe8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d08c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d130` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d1d4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d278` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d320` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d3c8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d470` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d518` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d5bc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d660` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d704` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d7a8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d84c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d8f0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d994` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44da38` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dadc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44db80` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dc28` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dcd0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dd78` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44de20` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dec4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44df68` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e00c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e0b0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e154` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e1f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e29c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e340` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e3e4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e48c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e534` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e5dc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e684` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e728` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e7cc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e870` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e914` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e9b8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ea5c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eb00` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eba8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ec50` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ecf8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eda0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ee48` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eef0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ef98` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f040` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f0e8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f190` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f238` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f2e0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f388` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f430` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f4d8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f580` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f628` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f6d0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f778` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f820` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f8c8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f970` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fa18` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fac0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fb68` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fc10` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fcb8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fd60` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fe08` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44feb0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ff58` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450000` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4500a8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450150` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4501f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4502a0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4580ac` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45814c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458204` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4582bc` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458388` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458444` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458530` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585e8` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4586a4` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a438` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a564` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a618` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a80c` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a8c0` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a974` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aa28` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aadc` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b2fc` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b374` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c75c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c820` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c858` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c918` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c950` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ca10` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ca48` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb08` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb40` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc00` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc38` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ccf8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cd30` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cdf0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ce28` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cee8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cf20` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cfe0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d018` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d0d8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d110` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d1d0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d208` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d2c8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d300` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3c0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3f8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d4b8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d4f0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d5b0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d5e8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d6a8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d6e0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d7a0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d7d8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d898` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d8d0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d990` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d9c8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45da88` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dac0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45db80` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dbb4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dde0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dea4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dedc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45df9c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dfd4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e094` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e0cc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e18c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e1c4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e284` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e2bc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e37c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e3b4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e474` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e4ac` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e56c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e5a4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e664` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e69c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e75c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e794` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e854` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e88c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e94c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e984` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ea44` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ea7c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb3c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb74` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec34` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec6c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed2c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed64` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee24` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee5c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef1c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef54` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f014` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f04c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f10c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f144` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f204` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f23c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f2fc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f334` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f3f4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f42c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4ec` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f524` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5e4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f61c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f6dc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f714` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f7d4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f80c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f8cc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f904` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f9c4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f9f8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460d28` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460dd0` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460ed0` | OSArray<int>::OSArray | OSArray<int> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479648` | CWidgetList::CWidgetList | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489c8c` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489cac` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ccc` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489cec` | CWidgetWager::CWidgetWager | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d0b0` | CBug::AppendData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d0c0` | CBug::AppendData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675560` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6ec` | CTaskComplexDrivePointRoute::Serialize | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f7b8` | CTaskComplexFollowPointRoute::Serialize | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74031c` | CTaskComplexFollowPatrolRoute::Serialize | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33e494` | _rwOpenGLRasterSetImage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343f70` | dxtSwizzler_SwizzlePVR | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346418` | GetDataAsMips | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346df0` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3483f0` | QueueImmCPUData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348430` | QueueImmCPUData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348470` | QueueImmCPUData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3484b0` | QueueImmCPUData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3488f4` | emu_glColor3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3489d0` | emu_glColor3bv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348ab0` | emu_glColor3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348b90` | emu_glColor3dv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348c68` | emu_glColor3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348d38` | emu_glColor3fv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348e0c` | emu_glColor3s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348eec` | emu_glColor3sv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x348fc8` | emu_glColor3ub | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3490a4` | emu_glColor3ubv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349184` | emu_glColor3us | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349264` | emu_glColor3usv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3493e4` | emu_glColor4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349564` | emu_glColor4bv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3496ac` | emu_glColor4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3497f4` | emu_glColor4dv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349934` | emu_glColor4f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349a6c` | emu_glColor4fv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349be8` | emu_glColor4s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349d78` | emu_glColor4sv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x349ef8` | emu_glColor4ub | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::memcpy | <EXTERNAL> | DATA | Yes | Yes |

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

