# Function: `strncpy`

> **Qualified Name:** `<EXTERNAL>::strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f890` |
| **Signature** | `char * strncpy(char * __dest, char * __src, size_t __n)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f890` .. `0x32f89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f890
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strncpy(char * __dest, char * __src, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0xe3e7e0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f89c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __dest | char * | 1 |
| __src | char * | 1 |
| __n | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f890 | — |
| stmt_0 | StmtNode | call | 0x32f89c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e7e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f89c | (register, 0x4000, 8) = (ram, 0xe3e7e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0xe3e7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f89c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f890\n0x32f89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f890 | 0x32f89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f890\n0x32f89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f890 | 0x32f89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __dest | char * |
| parameter | __src | char * |
| parameter | __n | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e7e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strncpy["strncpy"]
    AddOne_caller["AddOne"]
    AddOne_caller --> strncpy
    NodeNameCopy_caller["NodeNameCopy"]
    NodeNameCopy_caller --> strncpy
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> strncpy
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> strncpy
    CreateDummyAnim_caller["CreateDummyAnim"]
    CreateDummyAnim_caller --> strncpy
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> strncpy
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> strncpy
    NVThreadSpawnJNIThread_caller["NVThreadSpawnJNIThread"]
    NVThreadSpawnJNIThread_caller --> strncpy
    AddOne_caller["AddOne"]
    AddOne_caller --> strncpy
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> strncpy
    OS_ThreadLaunch_caller["OS_ThreadLaunch"]
    OS_ThreadLaunch_caller --> strncpy
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> strncpy
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> strncpy
    AddMessage_caller["AddMessage"]
    AddMessage_caller --> strncpy
    pluginSpecMatStreamWriteCB_caller["pluginSpecMatStreamWriteCB"]
    pluginSpecMatStreamWriteCB_caller --> strncpy
    findDataStringEOL_caller["findDataStringEOL"]
    findDataStringEOL_caller --> strncpy
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> strncpy
    AddClock_caller["AddClock"]
    AddClock_caller --> strncpy
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> strncpy
    AddCounter_caller["AddCounter"]
    AddCounter_caller --> strncpy
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> strncpy
    SavePedPool_caller["SavePedPool"]
    SavePedPool_caller --> strncpy
    OS_SystemGetDeviceID_caller["OS_SystemGetDeviceID"]
    OS_SystemGetDeviceID_caller --> strncpy
    GotoEntryExit_caller["GotoEntryExit"]
    GotoEntryExit_caller --> strncpy
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> strncpy
    AddToPreviousBriefArray_caller["AddToPreviousBriefArray"]
    AddToPreviousBriefArray_caller --> strncpy
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> strncpy
    CreateZone_caller["CreateZone"]
    CreateZone_caller --> strncpy
    Save_caller["Save"]
    Save_caller --> strncpy
    RpUVAnimCreate_caller["RpUVAnimCreate"]
    RpUVAnimCreate_caller --> strncpy
    AddMessageJumpQ_caller["AddMessageJumpQ"]
    AddMessageJumpQ_caller --> strncpy
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> strncpy
    SetFrameNodeName_caller["SetFrameNodeName"]
    SetFrameNodeName_caller --> strncpy
    AND_FileGetArchiveName_caller["AND_FileGetArchiveName"]
    AND_FileGetArchiveName_caller --> strncpy
    SetUpConversationNode_caller["SetUpConversationNode"]
    SetUpConversationNode_caller --> strncpy
    findDataNextToken_caller["findDataNextToken"]
    findDataNextToken_caller --> strncpy
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> strncpy
    NvFOpen_caller["NvFOpen"]
    NvFOpen_caller --> strncpy
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> strncpy
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> strncpy
    logExtensionsStrings_caller["logExtensionsStrings"]
    logExtensionsStrings_caller --> strncpy
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> strncpy
    ReadTextLabelFromScript_caller["ReadTextLabelFromScript"]
    ReadTextLabelFromScript_caller --> strncpy
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> strncpy
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> strncpy
    FindExactWord_caller["FindExactWord"]
    FindExactWord_caller --> strncpy
    GetNameAndDamage_caller["GetNameAndDamage"]
    GetNameAndDamage_caller --> strncpy
    SetCustomCarPlateText_caller["SetCustomCarPlateText"]
    SetCustomCarPlateText_caller --> strncpy
    RegisterAnimBlock_caller["RegisterAnimBlock"]
    RegisterAnimBlock_caller --> strncpy
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> strncpy
    NvUtilGetStringValue_caller["NvUtilGetStringValue"]
    NvUtilGetStringValue_caller --> strncpy
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> strncpy
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> strncpy
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> strncpy
    AddMessageWithNumber_caller["AddMessageWithNumber"]
    AddMessageWithNumber_caller --> strncpy
    SetPlayerSkin_caller["SetPlayerSkin"]
    SetPlayerSkin_caller --> strncpy
    JumpToGenericMessageScreen_caller["JumpToGenericMessageScreen"]
    JumpToGenericMessageScreen_caller --> strncpy
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> strncpy
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> strncpy
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> strncpy
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> strncpy
    AddCounterCounter_caller["AddCounterCounter"]
    AddCounterCounter_caller --> strncpy
    AND_GetDeviceID_caller["AND_GetDeviceID"]
    AND_GetDeviceID_caller --> strncpy
    CreateRoadsignTexture_caller["CreateRoadsignTexture"]
    CreateRoadsignTexture_caller --> strncpy
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> strncpy
    Load_caller["Load"]
    Load_caller --> strncpy
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> strncpy
    strncpy_callee["strncpy"]
    strncpy -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CGarages` | `0x4d6e68` |
| `NodeNameCopy` | `—` | `0x6740f0` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `CreateDummyAnim` | `—` | `0x35fa18` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `NVThreadSpawnJNIThread` | `—` | `0x421d4c` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |
| `ValidateVersion` | `—` | `0x65b85c` |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `AddMessage` | `CMessages` | `0x76bd28` |
| `pluginSpecMatStreamWriteCB` | `CCustomCarEnvMapPipeline` | `0x48e8a0` |
| `findDataStringEOL` | `—` | `0x431df0` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `AddClock` | `COnscreenTimer` | `0x4db168` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `AddCounter` | `COnscreenTimer` | `0x4db1a0` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `SavePedPool` | `CPools` | `0x67ac84` |
| `OS_SystemGetDeviceID` | `—` | `0x4215f4` |
| `GotoEntryExit` | `CEntryExitManager` | `0x4cbd4c` |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `CreateZone` | `CTheZones` | `0x6125d4` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `RpUVAnimCreate` | `—` | `0x35f22c` |
| `AddMessageJumpQ` | `CMessages` | `0x76bec8` |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |
| `SetFrameNodeName` | `—` | `0x6741dc` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `SetUpConversationNode` | `CConversations` | `0x4c6384` |
| `findDataNextToken` | `—` | `0x431b64` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |
| `logExtensionsStrings` | `—` | `0x431eec` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x4f1a8c` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `FindExactWord` | `cHandlingDataMgr` | `0x793260` |
| `GetNameAndDamage` | `—` | `0x5d022c` |
| `SetCustomCarPlateText` | `CVehicleModelInfo` | `0x560904` |
| `RegisterAnimBlock` | `CAnimManager` | `0x567650` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `NvUtilGetStringValue` | `—` | `0x432234` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `AddMessageWithNumber` | `CMessages` | `0x76c298` |
| `SetPlayerSkin` | `CPlayerInfo` | `0x5f0be8` |
| `JumpToGenericMessageScreen` | `CMenuManager` | `0x6168e8` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `AddCounterCounter` | `COnscreenTimer` | `0x4db21c` |
| `AND_GetDeviceID` | `—` | `0x4216a4` |
| `CreateRoadsignTexture` | `CCustomRoadsignMgr` | `0x7c9168` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `Load` | `CTheScripts` | `0x67e500` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0xe3e7e0` | `0x32f89c` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 95 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b940` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674760` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6749fc` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7932b8` | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35fa88` | CreateDummyAnim | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f2b4` | RpUVAnimCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d4274` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b754` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bd84` | NvFOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4322cc` | NvUtilGetStringValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420920` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42093c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420958` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420b3c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420c8c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420cec` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420d4c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420e34` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420ed8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420f9c` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421040` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421198` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431f58` | logExtensionsStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431fe8` | logExtensionsStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42165c` | OS_SystemGetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42170c` | AND_GetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421ce8` | OS_ThreadLaunch | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421d94` | NVThreadSpawnJNIThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426094` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a438` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431c4c` | findDataNextToken | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431e48` | findDataStringEOL | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4702a0` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e908` | CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3548` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c63d8` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6410` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c643c` | CConversations::SetUpConversationNode | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb840` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbe1c` | CEntryExitManager::GotoEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6f44` | CGarages::AddOne | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db1e8` | COnscreenTimer::AddCounter | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db260` | COnscreenTimer::AddCounterCounter | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e848` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56794c` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567f64` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5676d0` | CAnimManager::RegisterAnimBlock | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d02cc` | GetNameAndDamage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0328` | GetNameAndDamage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c04` | CPlayerInfo::SetPlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6127c0` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612974` | CTheZones::CreateZone | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616974` | CMenuManager::JumpToGenericMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616df0` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616f44` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616fb4` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655024` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6617f4` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661aa8` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674114` | NodeNameCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674204` | SetFrameNodeName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ae4c` | CPools::SavePedPool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e16c` | CTheScripts::Save | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67eda4` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b638` | CMessages::AddToPreviousBriefArray | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76be38` | CMessages::AddMessage | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76bf0c` | CMessages::AddMessageJumpQ | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c3f0` | CMessages::AddMessageWithNumber | CMessages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9510` | CCustomRoadsignMgr::CreateRoadsignTexture | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece10` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db194` | COnscreenTimer::AddClock | COnscreenTimer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560910` | CVehicleModelInfo::SetCustomCarPlateText | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6169a0` | CMenuManager::JumpToGenericMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcff0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcfd0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x511a7c` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5144a8` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514a2c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5126b4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bff8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51c0f4` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502214` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655fe8` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eb64` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ebbc` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5009ac` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529414` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c111c` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c1194` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505f04` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d60c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d71c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cf1c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520074` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f1e54` | CRunningScript::ReadTextLabelFromScript | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | <EXTERNAL>::strncpy | <EXTERNAL> | DATA | Yes | Yes |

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

