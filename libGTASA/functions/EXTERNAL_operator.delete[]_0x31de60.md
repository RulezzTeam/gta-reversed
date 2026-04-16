# Function: `operator.delete[]`

> **Qualified Name:** `<EXTERNAL>::operator.delete[]`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31de60` |
| **Signature** | `void operator.delete[](void * param_1)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31de60` .. `0x31de6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31de60
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void operator.delete[](void * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0xe3e1d0 | <EXTERNAL>
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31de6c` | **CALL** | `` | `(ram, 0xe3e1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31de6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31de60 | — |
| stmt_0 | StmtNode | call | 0x31de6c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31de6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31de6c | (ram, 0xe3e1d0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e1d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31de6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de60\n0x31de6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31de60 | 0x31de6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31de60\n0x31de6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31de60 | 0x31de6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e1d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete__["operator.delete[]"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> operator_delete__
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> operator_delete__
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> operator_delete__
    RemoveAnimSequences_caller["RemoveAnimSequences"]
    RemoveAnimSequences_caller --> operator_delete__
    Unload_caller["Unload"]
    Unload_caller --> operator_delete__
    NvCreateTextureFromDDSEx_caller["NvCreateTextureFromDDSEx"]
    NvCreateTextureFromDDSEx_caller --> operator_delete__
    NVCompressFlush_caller["NVCompressFlush"]
    NVCompressFlush_caller --> operator_delete__
    SetSummary_caller["SetSummary"]
    SetSummary_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    LoadBankLookupFile_caller["LoadBankLookupFile"]
    LoadBankLookupFile_caller --> operator_delete__
    AND_OnSnapshotSelected_caller["AND_OnSnapshotSelected"]
    AND_OnSnapshotSelected_caller --> operator_delete__
    AND_OnStateLoaded_caller["AND_OnStateLoaded"]
    AND_OnStateLoaded_caller --> operator_delete__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_delete__
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> operator_delete__
    SetPlatform_caller["SetPlatform"]
    SetPlatform_caller --> operator_delete__
    WarGameService_notifySnapshotSelected_caller["WarGameService_notifySnapshotSelected"]
    WarGameService_notifySnapshotSelected_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    Reset_caller["Reset"]
    Reset_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> operator_delete__
    _CDirectory_caller["~CDirectory"]
    _CDirectory_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    Unload_caller["Unload"]
    Unload_caller --> operator_delete__
    AppendData_caller["AppendData"]
    AppendData_caller --> operator_delete__
    DestroyAssociations_caller["DestroyAssociations"]
    DestroyAssociations_caller --> operator_delete__
    ClearBugBuffer_caller["ClearBugBuffer"]
    ClearBugBuffer_caller --> operator_delete__
    LoadPathSplines_caller["LoadPathSplines"]
    LoadPathSplines_caller --> operator_delete__
    LoadSFXPakLookupFile_caller["LoadSFXPakLookupFile"]
    LoadSFXPakLookupFile_caller --> operator_delete__
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> operator_delete__
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> operator_delete__
    _CAEBankLoader_caller["~CAEBankLoader"]
    _CAEBankLoader_caller --> operator_delete__
    SetComponent_caller["SetComponent"]
    SetComponent_caller --> operator_delete__
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> operator_delete__
    _CText_caller["~CText"]
    _CText_caller --> operator_delete__
    ConvertAnimFileIndex_caller["ConvertAnimFileIndex"]
    ConvertAnimFileIndex_caller --> operator_delete__
    Exit_caller["Exit"]
    Exit_caller --> operator_delete__
    DestroySkinArrays_caller["DestroySkinArrays"]
    DestroySkinArrays_caller --> operator_delete__
    ReadAndInterpretTrackFile_caller["ReadAndInterpretTrackFile"]
    ReadAndInterpretTrackFile_caller --> operator_delete__
    LoadBankSlotFile_caller["LoadBankSlotFile"]
    LoadBankSlotFile_caller --> operator_delete__
    _CAEDataStream_caller["~CAEDataStream"]
    _CAEDataStream_caller --> operator_delete__
    AddCustomFieldData_caller["AddCustomFieldData"]
    AddCustomFieldData_caller --> operator_delete__
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> operator_delete__
    EndCustomFieldData_caller["EndCustomFieldData"]
    EndCustomFieldData_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    endCache_caller["endCache"]
    endCache_caller --> operator_delete__
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> operator_delete__
    SetField_caller["SetField"]
    SetField_caller --> operator_delete__
    Update_caller["Update"]
    Update_caller --> operator_delete__
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> operator_delete__
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> operator_delete__
    WarGameService_notifyStateConflict_caller["WarGameService_notifyStateConflict"]
    WarGameService_notifyStateConflict_caller --> operator_delete__
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> operator_delete__
    AND_ClearAchievementData_caller["AND_ClearAchievementData"]
    AND_ClearAchievementData_caller --> operator_delete__
    NVHHDDSFree_caller["NVHHDDSFree"]
    NVHHDDSFree_caller --> operator_delete__
    EndOfLoadPhase_caller["EndOfLoadPhase"]
    EndOfLoadPhase_caller --> operator_delete__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_delete__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_delete__
    DeleteCutSceneCamDataMemory_caller["DeleteCutSceneCamDataMemory"]
    DeleteCutSceneCamDataMemory_caller --> operator_delete__
    ConvertAnimFileIndex_caller["ConvertAnimFileIndex"]
    ConvertAnimFileIndex_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> operator_delete__
    SetSeverity_caller["SetSeverity"]
    SetSeverity_caller --> operator_delete__
    Terminate_caller["Terminate"]
    Terminate_caller --> operator_delete__
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> operator_delete__
    operator_delete___callee["operator.delete[]"]
    operator_delete__ -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPedStats` | `0x6c0830` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `ShutDown` | `CPools` | `0x5f1d44` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `RemoveAnimSequences` | `CAnimBlendHierarchy` | `0x5622d4` |
| `Unload` | `CText` | `0x76db10` |
| `NvCreateTextureFromDDSEx` | `—` | `0x42b128` |
| `NVCompressFlush` | `—` | `0x42e8d0` |
| `SetSummary` | `CBug` | `0x59d394` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` |
| `AND_OnSnapshotSelected` | `—` | `0x4256b0` |
| `AND_OnStateLoaded` | `—` | `0x424e30` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `WarGameService_notifySnapshotSelected` | `—` | `0x4348dc` |
| `Shutdown` | `CTrain` | `0x7a09b4` |
| `Reset` | `IKChainManager_c` | `0x6d32d4` |
| `Shutdown` | `CCollision` | `0x49c374` |
| `Shutdown` | `CStuntJumpManager` | `0x5303bc` |
| `Shutdown` | `CAnimManager` | `0x566668` |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |
| `~CDirectory` | `CDirectory` | `0x5ca108` |
| `Shutdown` | `CEntryExitManager` | `0x4c9e38` |
| `Unload` | `CKeyArray` | `0x76d070` |
| `AppendData` | `CBug` | `0x59d060` |
| `DestroyAssociations` | `CAnimBlendAssocGroup` | `0x560c9c` |
| `ClearBugBuffer` | `CBug` | `0x59d1c0` |
| `LoadPathSplines` | `CCamera` | `0x64dc14` |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `DestroyPipe` | `CCustomCarEnvMapPipeline` | `0x48da78` |
| `~CAEBankLoader` | `CAEBankLoader` | `0x437298` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `~CText` | `CText` | `0x76e484` |
| `ConvertAnimFileIndex` | `CVehicleModelInfo` | `0x55e034` |
| `Exit` | `BreakObject_c` | `0x63a66c` |
| `DestroySkinArrays` | `CClothesBuilder` | `0x643704` |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` |
| `LoadBankSlotFile` | `CAEBankLoader` | `0x437334` |
| `~CAEDataStream` | `CAEDataStream` | `0x5700e8` |
| `AddCustomFieldData` | `CBug` | `0x59dab8` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `EndCustomFieldData` | `CBug` | `0x59da40` |
| `Shutdown` | `CIplStore` | `0x43afc8` |
| `endCache` | `CColAccel` | `0x651534` |
| `~CPlane` | `CPlane` | `0x799298` |
| `SetField` | `CBug` | `0x59d0f4` |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `WarGameService_notifyStateConflict` | `—` | `0x4344dc` |
| `~CHeli` | `CHeli` | `0x7938a8` |
| `AND_ClearAchievementData` | `—` | `0x42344c` |
| `NVHHDDSFree` | `—` | `0x42bf2c` |
| `EndOfLoadPhase` | `CModelInfoAccelerator` | `0x55d2ac` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `DeleteCutSceneCamDataMemory` | `CCamera` | `0x64dda0` |
| `ConvertAnimFileIndex` | `CClumpModelInfo` | `0x55bc40` |
| `Shutdown` | `CPedType` | `0x6c076c` |
| `Shutdown` | `CVisibilityPlugins` | `0x7f994c` |
| `SetSeverity` | `CBug` | `0x59d2c8` |
| `Terminate` | `CAESoundManager` | `0x583d54` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x56120c` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `SetProduct` | `CBug` | `0x59d4f0` |
| `SetOwner` | `CBug` | `0x59d200` |
| `CloseFile` | `CGenericGameStorage` | `0x674854` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `RemoveStreamedScriptFromMemory` | `CStreamedScripts` | `0x4ffacc` |
| `LoadWorkBuffer` | `CGenericGameStorage` | `0x675690` |
| `End` | `CModelInfoAccelerator` | `0x55d498` |
| `Shutdown` | `CMatrixLinkList` | `0x5eb4c4` |
| `WarGameService_notifyLeaderboardQuery` | `—` | `0x434ab4` |
| `~CPool` | `CPool<COctTree,_COctTree>` | `0x64790c` |
| `Shutdown` | `CTxdStore` | `0x7f8cc4` |
| `Shutdown` | `CColStore` | `0x4a544c` |
| `Exit` | `IKChain_c` | `0x6d27e0` |
| `BeginField` | `CBug` | `0x59d8f8` |
| `~CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x562228` |
| `Unload` | `CData` | `0x76d278` |
| `ShutdownMatrixArray` | `CPlaceable` | `0x5ec2f0` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `Exit` | `IKChainManager_c` | `0x6d3240` |
| `ShutdownPool` | `COctTree` | `0x646948` |
| `WarGameService_notifyAchievementsLoaded` | `—` | `0x434244` |
| `WarGameService_notifyStateLoaded` | `—` | `0x43468c` |
| `ReadConfigData` | `CBugstarPC` | `0x59e758` |
| `~CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x560c3c` |
| `FreeModelInfoIds` | `CModelInfoAccelerator` | `0x55d308` |
| `Shutdown` | `CAnimBlendHierarchy` | `0x562380` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `Exit` | `FxSystem_c` | `0x53f894` |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x675874` |
| `nv_load_program` | `—` | `0x43170c` |
| `RemoveIKChain` | `IKChainManager_c` | `0x6d355c` |
| `ResetAll` | `BreakManager_c` | `0x63b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0xe3e1d0` | `0x31de6c` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 227 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5666e0` | CAnimManager::Shutdown | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d0cc` | CBug::AppendData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647938` | CPool<COctTree,_COctTree>::~CPool | CPool<COctTree,_COctTree> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647948` | CPool<COctTree,_COctTree>::~CPool | CPool<COctTree,_COctTree> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc40` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc50` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc60` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc70` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674728` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67477c` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6749c0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4234b0` | AND_ClearAchievementData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4234d8` | AND_ClearAchievementData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423704` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423758` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424544` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42456c` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424e8c` | AND_OnStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4256fc` | AND_OnSnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b2e0` | NvCreateTextureFromDDSEx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b920` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b9c8` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bd00` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bf48` | NVHHDDSFree | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dcd8` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e644` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42e8e8` | NVCompressFlush | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431874` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431954` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434450` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434458` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434618` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434620` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43473c` | WarGameService_notifyStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434980` | WarGameService_notifySnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434c34` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434c3c` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4372b8` | CAEBankLoader::~CAEBankLoader | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437420` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437500` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4375f0` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437d1c` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b130` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b140` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b184` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dab4` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dac4` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db10` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db20` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db6c` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db7c` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c3c4` | CCollision::Shutdown | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a54c4` | CColStore::Shutdown | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a54d4` | CColStore::Shutdown | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9ecc` | CEntryExitManager::Shutdown | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9edc` | CEntryExitManager::Shutdown | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ffae8` | CStreamedScripts::RemoveStreamedScriptFromMemory | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5303f8` | CStuntJumpManager::Shutdown | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530408` | CStuntJumpManager::Shutdown | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f8f0` | FxSystem_c::Exit | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc70` | CClumpModelInfo::ConvertAnimFileIndex | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d2f4` | CModelInfoAccelerator::EndOfLoadPhase | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d320` | CModelInfoAccelerator::FreeModelInfoIds | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d4f4` | CModelInfoAccelerator::End | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e064` | CVehicleModelInfo::ConvertAnimFileIndex | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560c80` | CAnimBlendAssocGroup::~CAnimBlendAssocGroup | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560ce0` | CAnimBlendAssocGroup::DestroyAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560e30` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561010` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561260` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5613dc` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562294` | CAnimBlendHierarchy::~CAnimBlendHierarchy | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562340` | CAnimBlendHierarchy::RemoveAnimSequences | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5623ec` | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570114` | CAEDataStream::~CAEDataStream | CAEDataStream | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583d78` | CAESoundManager::Terminate | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583d88` | CAESoundManager::Terminate | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583d98` | CAESoundManager::Terminate | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b2dc` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d190` | CBug::SetField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d1d8` | CBug::ClearBugBuffer | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d29c` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d368` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d4a4` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d4bc` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d590` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d684` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d69c` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d798` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d7b0` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d8ac` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d8c4` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da00` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da18` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da94` | CBug::EndCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59db4c` | CBug::AddCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de00` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de8c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de9c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df58` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df60` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dfa8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e06c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e074` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e0bc` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e180` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e188` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e1d0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e280` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e288` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e2d0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e374` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e37c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e3c4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e3e0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb50c` | CMatrixLinkList::Shutdown | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec33c` | CPlaceable::ShutdownMatrixArray | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1d7c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1d8c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1dd4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1de4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e2c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e3c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e84` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1e94` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1edc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1eec` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f34` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f44` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f8c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1f9c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1fe4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1ff4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f203c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f204c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2094` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f20a4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f20ec` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f20fc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2144` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2154` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f219c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f21ac` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f21f4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2204` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f224c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f225c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22a4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22b4` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f22fc` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f230c` | CPools::ShutDown | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a6c8` | BreakObject_c::Exit | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a6e8` | BreakObject_c::Exit | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ad64` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ad84` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b1a0` | BreakManager_c::ResetAll | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b1c0` | BreakManager_c::ResetAll | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a8c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a98` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643718` | CClothesBuilder::DestroySkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64697c` | COctTree::ShutdownPool | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646988` | COctTree::ShutdownPool | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ddb8` | CCamera::DeleteCutSceneCamDataMemory | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ddc8` | CCamera::DeleteCutSceneCamDataMemory | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ddd8` | CCamera::DeleteCutSceneCamDataMemory | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dde8` | CCamera::DeleteCutSceneCamDataMemory | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f228` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651674` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65168c` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6516a4` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6516bc` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6516d4` | CColAccel::endCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674870` | CGenericGameStorage::CloseFile | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674d5c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674da8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e00` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e4c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6757a4` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6759b0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6759e8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2834` | IKChain_c::Exit | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d32a4` | IKChainManager_c::Exit | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3338` | IKChainManager_c::Reset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35b8` | IKChainManager_c::RemoveIKChain | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d088` | CKeyArray::Unload | CKeyArray | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d290` | CData::Unload | CData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db34` | CText::Unload | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db48` | CText::Unload | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db68` | CText::Unload | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76db7c` | CText::Unload | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd68` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76dd7c` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e038` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e04c` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e49c` | CText::~CText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e4b0` | CText::~CText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e4c4` | CText::~CText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e4d8` | CText::~CText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793930` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799320` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a04c0` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a09d0` | CTrain::Shutdown | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a09e0` | CTrain::Shutdown | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a09f0` | CTrain::Shutdown | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0a00` | CTrain::Shutdown | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8cfc` | CTxdStore::Shutdown | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8d0c` | CTxdStore::Shutdown | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9968` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9980` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9998` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f99b0` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f99c8` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f99e0` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56672c` | CAnimManager::Shutdown | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4372cc` | CAEBankLoader::~CAEBankLoader | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d1bc` | CBug::SetField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d2c4` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d390` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d5b8` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da34` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59db78` | CBug::AddCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e8c4` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca11c` | CDirectory::~CDirectory | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64372c` | CClothesBuilder::DestroySkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0780` | CPedType::Shutdown | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0840` | CPedStats::Shutdown | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ed0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::operator.delete[] | <EXTERNAL> | DATA | Yes | Yes |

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

