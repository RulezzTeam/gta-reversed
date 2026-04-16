# Function: `strlen`

> **Qualified Name:** `<EXTERNAL>::strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322d40` |
| **Signature** | `size_t strlen(char * __s)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322d40` .. `0x322d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322d40
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: size_t strlen(char * __s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0xe3e358 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322d4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e358, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s | char * | (register, 0x4000, 8) |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322d40 | — |
| stmt_0 | StmtNode | call | 0x322d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e358, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322d4c | (register, 0x4000, 8) = (ram, 0xe3e358, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e358, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322d4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d40\n0x322d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322d40 | 0x322d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322d40\n0x322d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322d40 | 0x322d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e358, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strlen["strlen"]
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> strlen
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strlen
    InsertNumberInString_caller["InsertNumberInString"]
    InsertNumberInString_caller --> strlen
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strlen
    png_set_sCAL_s_caller["png_set_sCAL_s"]
    png_set_sCAL_s_caller --> strlen
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> strlen
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> strlen
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> strlen
    mpg123_store_utf8_caller["mpg123_store_utf8"]
    mpg123_store_utf8_caller --> strlen
    SetSummary_caller["SetSummary"]
    SetSummary_caller --> strlen
    mpg123_set_string_caller["mpg123_set_string"]
    mpg123_set_string_caller --> strlen
    Save_caller["Save"]
    Save_caller --> strlen
    NVDefaultLogMessage_caller["NVDefaultLogMessage"]
    NVDefaultLogMessage_caller --> strlen
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> strlen
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> strlen
    SetPlatform_caller["SetPlatform"]
    SetPlatform_caller --> strlen
    SetDir_caller["SetDir"]
    SetDir_caller --> strlen
    png_set_pCAL_caller["png_set_pCAL"]
    png_set_pCAL_caller --> strlen
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> strlen
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> strlen
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> strlen
    gzprintf_caller["gzprintf"]
    gzprintf_caller --> strlen
    OS_FileGetDate_caller["OS_FileGetDate"]
    OS_FileGetDate_caller --> strlen
    StartDownload_caller["StartDownload"]
    StartDownload_caller --> strlen
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> strlen
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> strlen
    ReadMetFile_caller["ReadMetFile"]
    ReadMetFile_caller --> strlen
    HashStringNoCase_caller["HashStringNoCase"]
    HashStringNoCase_caller --> strlen
    OS_FileListUserFiles_caller["OS_FileListUserFiles"]
    OS_FileListUserFiles_caller --> strlen
    png_set_sPLT_caller["png_set_sPLT"]
    png_set_sPLT_caller --> strlen
    png_handle_tEXt_caller["png_handle_tEXt"]
    png_handle_tEXt_caller --> strlen
    findDataString_caller["findDataString"]
    findDataString_caller --> strlen
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> strlen
    SaveToDisk_caller["SaveToDisk"]
    SaveToDisk_caller --> strlen
    AppendAllDevicesList_caller["AppendAllDevicesList"]
    AppendAllDevicesList_caller --> strlen
    SetComponent_caller["SetComponent"]
    SetComponent_caller --> strlen
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> strlen
    png_write_sCAL_s_caller["png_write_sCAL_s"]
    png_write_sCAL_s_caller --> strlen
    gzputs_caller["gzputs"]
    gzputs_caller --> strlen
    NvUtilGetStringValue_caller["NvUtilGetStringValue"]
    NvUtilGetStringValue_caller --> strlen
    RtCharsetPrintBuffered_caller["RtCharsetPrintBuffered"]
    RtCharsetPrintBuffered_caller --> strlen
    Draw_caller["Draw"]
    Draw_caller --> strlen
    ObrInt2_caller["ObrInt2"]
    ObrInt2_caller --> strlen
    Build_caller["Build"]
    Build_caller --> strlen
    Draw_caller["Draw"]
    Draw_caller --> strlen
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strlen
    HashString_caller["HashString"]
    HashString_caller --> strlen
    ModifyStringLabelForControlSetting_caller["ModifyStringLabelForControlSetting"]
    ModifyStringLabelForControlSetting_caller --> strlen
    Draw_caller["Draw"]
    Draw_caller --> strlen
    War_HttpGet_caller["War_HttpGet"]
    War_HttpGet_caller --> strlen
    SaveBriefs_caller["SaveBriefs"]
    SaveBriefs_caller --> strlen
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> strlen
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> strlen
    png_set_iCCP_caller["png_set_iCCP"]
    png_set_iCCP_caller --> strlen
    strreplace_caller["strreplace"]
    strreplace_caller --> strlen
    mpg123_add_string_caller["mpg123_add_string"]
    mpg123_add_string_caller --> strlen
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> strlen
    Update_caller["Update"]
    Update_caller --> strlen
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> strlen
    SaveMappingsToDisk_caller["SaveMappingsToDisk"]
    SaveMappingsToDisk_caller --> strlen
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> strlen
    ObrInt3_caller["ObrInt3"]
    ObrInt3_caller --> strlen
    Find_caller["Find"]
    Find_caller --> strlen
    gz_open_caller["gz_open"]
    gz_open_caller --> strlen
    gzerror_caller["gzerror"]
    gzerror_caller --> strlen
    LoadConfigFromFile_caller["LoadConfigFromFile"]
    LoadConfigFromFile_caller --> strlen
    SetSeverity_caller["SetSeverity"]
    SetSeverity_caller --> strlen
    strlen_callee["strlen"]
    strlen -->|"call"| strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `InsertNumberInString` | `CMessages` | `0x76b744` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `png_set_sCAL_s` | `—` | `0x3a3978` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |
| `SetSummary` | `CBug` | `0x59d394` |
| `mpg123_set_string` | `—` | `0x3e13b8` |
| `Save` | `CScriptResourceManager` | `0x67d4f0` |
| `NVDefaultLogMessage` | `—` | `0x42ea04` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `png_write_zTXt` | `—` | `0x3ab274` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `SetDir` | `CFileMgr` | `0x5d293c` |
| `png_set_pCAL` | `—` | `0x3a36f0` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `gzprintf` | `—` | `0x3b13c4` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `StartDownload` | `—` | `0x452f80` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ReadMetFile` | `—` | `0x7cb988` |
| `HashStringNoCase` | `—` | `0x382efc` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
| `png_set_sPLT` | `—` | `0x3a4548` |
| `png_handle_tEXt` | `—` | `0x3a0900` |
| `findDataString` | `—` | `0x431cb8` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `SaveToDisk` | `CAdjustableHUD` | `0x43f8dc` |
| `AppendAllDevicesList` | `—` | `0x3f9834` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `png_write_sCAL_s` | `—` | `0x3abcf4` |
| `gzputs` | `—` | `0x3b14d8` |
| `NvUtilGetStringValue` | `—` | `0x432234` |
| `RtCharsetPrintBuffered` | `—` | `0x38a308` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `ObrInt2` | `—` | `0x5d96b4` |
| `Build` | `ES2Shader` | `0x361c60` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `HashString` | `—` | `0x382e88` |
| `ModifyStringLabelForControlSetting` | `—` | `0x4e6e94` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `War_HttpGet` | `—` | `0x422844` |
| `SaveBriefs` | `—` | `0x682370` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `png_set_iCCP` | `—` | `0x3a3eb8` |
| `strreplace` | `—` | `0x362ca4` |
| `mpg123_add_string` | `—` | `0x3e29e8` |
| `LoadAnimFile` | `CAnimManager` | `0x56729c` |
| `Update` | `CPickup` | `0x4e4ab4` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x450fe4` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `ObrInt3` | `—` | `0x5d9894` |
| `Find` | `ZIPFile` | `0x426a30` |
| `gz_open` | `—` | `0x3b02a0` |
| `gzerror` | `—` | `0x3b1ad4` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `SetSeverity` | `CBug` | `0x59d2c8` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `SetAnimFile` | `CClumpModelInfo` | `0x55bbe8` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `SetProduct` | `CBug` | `0x59d4f0` |
| `SetOwner` | `CBug` | `0x59d200` |
| `Update` | `CConversationForPed` | `0x4c5770` |
| `ChangeDir` | `CFileMgr` | `0x5d28b0` |
| `CreateZone` | `CTheZones` | `0x6125d4` |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x675a20` |
| `ObrInt4` | `—` | `0x5d9b4c` |
| `CutString` | `CMessages` | `0x76bc88` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `War_HttpPost` | `—` | `0x422690` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `strdup` | `—` | `0x3cdd4c` |
| `BeginField` | `CBug` | `0x59d8f8` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `FindExactWord` | `cHandlingDataMgr` | `0x793260` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `GetNameAndDamage` | `—` | `0x5d022c` |
| `ObrInt6` | `—` | `0x5da348` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `LoadOcclusionVolume` | `CFileLoader` | `0x65696c` |
| `png_set_text_2` | `—` | `0x3a4058` |
| `Find` | `APKFile` | `0x4371e8` |
| `RtCharsetPrint` | `—` | `0x38a768` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `SetAnimFile` | `CVehicleModelInfo` | `0x55dfd4` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `_NodeClone` | `—` | `0x3780d8` |
| `GetModelCDName` | `CStreaming` | `0x491320` |
| `AppendCaptureDeviceList` | `—` | `0x3f98f8` |
| `nv_load_program` | `—` | `0x43170c` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `ObrInt5` | `—` | `0x5d9ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0xe3e358` | `0x322d4c` | No | Yes | strlen |

## Reference Graph

**Incoming:** 196 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b0328` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437244` | APKFile::Find | APKFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f950` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4401d0` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6596a0` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7932a4` | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361d1c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361e60` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x362ccc` | strreplace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378114` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378158` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3781a8` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3782f4` | _NodeClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382e98` | HashString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x382f54` | HashStringNoCase | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x383d1c` | TextureDatabase::LoadEntry | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384450` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x384478` | TextureDatabase::LoadEntries | TextureDatabase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a388` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a404` | RtCharsetPrintBuffered | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38a79c` | RtCharsetPrint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a0a44` | png_handle_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3774` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a37c8` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3834` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a389c` | png_set_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a39c0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a39f0` | png_set_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3f48` | png_set_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a417c` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a4198` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a41c4` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a41e4` | png_set_text_2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a45e8` | png_set_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab0fc` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab2f0` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab584` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab598` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab5d4` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aba58` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aba98` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abd30` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3abd3c` | png_write_sCAL_s | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1450` | gzprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b14f0` | gzputs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1b4c` | gzerror | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1b58` | gzerror | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1b7c` | gzerror | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cdd5c` | strdup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d27c8` | INT123_icy2utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d2800` | INT123_icy2utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e13d4` | mpg123_set_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2a00` | mpg123_add_string | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f984c` | AppendAllDevicesList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9910` | AppendCaptureDeviceList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb15c` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fddb8` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe20c` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe240` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe628` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402c80` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x402e84` | LoadConfigFromFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406a74` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b72c` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b898` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b8a4` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b8b4` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b8dc` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b92c` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bcd0` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41be34` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41caa0` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cab8` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cac8` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cc30` | OS_FileListUserFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4322ac` | NvUtilGetStringValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f810` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420b48` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ce8` | findDataString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4227b0` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422964` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4245c0` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426070` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426a84` | ZIPFile::Find | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea2c` | NVDefaultLogMessage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea4c` | NVDefaultLogMessage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ea68` | NVDefaultLogMessage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4317d8` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431828` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431924` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437c64` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439974` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399b4` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c56c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c61c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45104c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45107c` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4511e0` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452fb8` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702ac` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fac` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47503c` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478328` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478358` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478380` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4783a8` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4783d0` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4783f8` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478420` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478528` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e848` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e878` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e98c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e9cc` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ea18` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb3c` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eec8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eef8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef20` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef48` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ef70` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f148` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489d90` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489dc0` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489de8` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e10` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489f60` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a34c` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491394` | CStreaming::GetModelCDName | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4952d8` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3514` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c58b8` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5af4` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6ea4` | ModifyStringLabelForControlSetting | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc14` | CClumpModelInfo::SetAnimFile | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e000` | CVehicleModelInfo::SetAnimFile | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5672c0` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d220` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d2e8` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d424` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d510` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d604` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d718` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d82c` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d920` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d92c` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ddac` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ded0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dfe4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e0f8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e1f8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d024c` | GetNameAndDamage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d290c` | CFileMgr::ChangeDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2924` | CFileMgr::ChangeDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d298c` | CFileMgr::SetDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d29a4` | CFileMgr::SetDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9798` | ObrInt2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d997c` | ObrInt3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9a64` | ObrInt3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c3c` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9d24` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9df4` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9fd4` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da0bc` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da18c` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da25c` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da444` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da52c` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da5fc` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6cc` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da79c` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612630` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6127cc` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6438c4` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6569e4` | CFileLoader::LoadOcclusionVolume | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675aa0` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675ab4` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d674` | CScriptResourceManager::Save | CScriptResourceManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6823c0` | SaveBriefs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b7ac` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b9a4` | CMessages::InsertNumberInString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bca8` | CMessages::CutString | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e070` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e0b8` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cba78` | ReadMetFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd2c` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdfc` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece18` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e110c` | mpg123_store_utf8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e0c` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5144b0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3548` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f1e0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f214` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508004` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508010` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | <EXTERNAL>::strlen | <EXTERNAL> | DATA | Yes | Yes |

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

