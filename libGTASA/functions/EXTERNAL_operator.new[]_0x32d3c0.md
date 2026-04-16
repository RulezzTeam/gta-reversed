# Function: `operator.new[]`

> **Qualified Name:** `<EXTERNAL>::operator.new[]`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3c0` |
| **Signature** | `void * operator.new[](ulong param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3c0` .. `0x32d3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * operator.new[](ulong param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0xe3e6f8 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e6f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d3cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| param_1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| param_1 | ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d3c0 | — |
| stmt_0 | StmtNode | call | 0x32d3cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e6f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3cc | (register, 0x4000, 8) = (ram, 0xe3e6f8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e6f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d3cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3c0\n0x32d3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3c0 | 0x32d3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3c0\n0x32d3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3c0 | 0x32d3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new__["operator.new[]"]
    Init_caller["Init"]
    Init_caller --> operator_new__
    SetField_caller["SetField"]
    SetField_caller --> operator_new__
    NVCompressToDXT_caller["NVCompressToDXT"]
    NVCompressToDXT_caller --> operator_new__
    SetVersion_caller["SetVersion"]
    SetVersion_caller --> operator_new__
    SetupBones_caller["SetupBones"]
    SetupBones_caller --> operator_new__
    WarGameService_notifyStateConflict_caller["WarGameService_notifyStateConflict"]
    WarGameService_notifyStateConflict_caller --> operator_new__
    Init_caller["Init"]
    Init_caller --> operator_new__
    Load_caller["Load"]
    Load_caller --> operator_new__
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_new__
    SetSummary_caller["SetSummary"]
    SetSummary_caller --> operator_new__
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> operator_new__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_new__
    LoadBankLookupFile_caller["LoadBankLookupFile"]
    LoadBankLookupFile_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    SetBreakInfo_caller["SetBreakInfo"]
    SetBreakInfo_caller --> operator_new__
    CreatePipe_caller["CreatePipe"]
    CreatePipe_caller --> operator_new__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_new__
    SetSeverity_caller["SetSeverity"]
    SetSeverity_caller --> operator_new__
    CreateBug_caller["CreateBug"]
    CreateBug_caller --> operator_new__
    CDirectory_caller["CDirectory"]
    CDirectory_caller --> operator_new__
    LoadMissionText_caller["LoadMissionText"]
    LoadMissionText_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    SetAnimFile_caller["SetAnimFile"]
    SetAnimFile_caller --> operator_new__
    SetPlatform_caller["SetPlatform"]
    SetPlatform_caller --> operator_new__
    WarGameService_notifySnapshotSelected_caller["WarGameService_notifySnapshotSelected"]
    WarGameService_notifySnapshotSelected_caller --> operator_new__
    Begin_caller["Begin"]
    Begin_caller --> operator_new__
    Load_caller["Load"]
    Load_caller --> operator_new__
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> operator_new__
    GetModelInfoIdFile_caller["GetModelInfoIdFile"]
    GetModelInfoIdFile_caller --> operator_new__
    RecvData_caller["RecvData"]
    RecvData_caller --> operator_new__
    SetProduct_caller["SetProduct"]
    SetProduct_caller --> operator_new__
    SetOwner_caller["SetOwner"]
    SetOwner_caller --> operator_new__
    Load_caller["Load"]
    Load_caller --> operator_new__
    LoadMissionPackText_caller["LoadMissionPackText"]
    LoadMissionPackText_caller --> operator_new__
    load_file_caller["load_file"]
    load_file_caller --> operator_new__
    Init1_caller["Init1"]
    Init1_caller --> operator_new__
    InitMatrixArray_caller["InitMatrixArray"]
    InitMatrixArray_caller --> operator_new__
    ConstructGeometryAndSkinArrays_caller["ConstructGeometryAndSkinArrays"]
    ConstructGeometryAndSkinArrays_caller --> operator_new__
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict_caller["Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict"]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    OpenFileForWriting_caller["OpenFileForWriting"]
    OpenFileForWriting_caller --> operator_new__
    Init_caller["Init"]
    Init_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    WarGameService_notifyLeaderboardQuery_caller["WarGameService_notifyLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery_caller --> operator_new__
    Init_caller["Init"]
    Init_caller --> operator_new__
    LIB_LeaderboardQueryFinished_caller["LIB_LeaderboardQueryFinished"]
    LIB_LeaderboardQueryFinished_caller --> operator_new__
    AppendData_caller["AppendData"]
    AppendData_caller --> operator_new__
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> operator_new__
    Init_caller["Init"]
    Init_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    BeginField_caller["BeginField"]
    BeginField_caller --> operator_new__
    AND_OnLeaderboardQuery_caller["AND_OnLeaderboardQuery"]
    AND_OnLeaderboardQuery_caller --> operator_new__
    LoadPathSplines_caller["LoadPathSplines"]
    LoadPathSplines_caller --> operator_new__
    LoadSFXPakLookupFile_caller["LoadSFXPakLookupFile"]
    LoadSFXPakLookupFile_caller --> operator_new__
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> operator_new__
    LoadAnimFiles_caller["LoadAnimFiles"]
    LoadAnimFiles_caller --> operator_new__
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> operator_new__
    SetComponent_caller["SetComponent"]
    SetComponent_caller --> operator_new__
    Initialise_caller["Initialise"]
    Initialise_caller --> operator_new__
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> operator_new__
    WarGameService_notifyAchievementsLoaded_caller["WarGameService_notifyAchievementsLoaded"]
    WarGameService_notifyAchievementsLoaded_caller --> operator_new__
    WarGameService_notifyStateLoaded_caller["WarGameService_notifyStateLoaded"]
    WarGameService_notifyStateLoaded_caller --> operator_new__
    ReadConfigData_caller["ReadConfigData"]
    ReadConfigData_caller --> operator_new__
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> operator_new__
    operator_new___callee["operator.new[]"]
    operator_new__ -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCollision` | `0x49c2c0` |
| `SetField` | `CBug` | `0x59d0f4` |
| `NVCompressToDXT` | `—` | `0x42c354` |
| `SetVersion` | `CBug` | `0x59d6d0` |
| `SetupBones` | `IKChain_c` | `0x6d25f8` |
| `WarGameService_notifyStateConflict` | `—` | `0x4344dc` |
| `Init` | `CStuntJumpManager` | `0x530300` |
| `Load` | `CKeyArray` | `0x76cfac` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `Initialise` | `CIplStore` | `0x43adc8` |
| `Initialise` | `CVisibilityPlugins` | `0x7f954c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |
| `SetSummary` | `CBug` | `0x59d394` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `LoadBankLookupFile` | `CAEBankLoader` | `0x437440` |
| `Initialise` | `CAnimManager` | `0x65e5f4` |
| `SetBreakInfo` | `BreakObject_c` | `0x639d5c` |
| `CreatePipe` | `CCustomCarEnvMapPipeline` | `0x48d88c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `SetSeverity` | `CBug` | `0x59d2c8` |
| `CreateBug` | `CBugstarInterface` | `0x59dd54` |
| `CDirectory` | `CDirectory` | `0x5ca0c0` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |
| `SetAnimFile` | `CClumpModelInfo` | `0x55bbe8` |
| `SetPlatform` | `CBug` | `0x59d5bc` |
| `WarGameService_notifySnapshotSelected` | `—` | `0x4348dc` |
| `Begin` | `CModelInfoAccelerator` | `0x55d3fc` |
| `Load` | `CText` | `0x76d5f4` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x56120c` |
| `GetModelInfoIdFile` | `CModelInfoAccelerator` | `0x55d1f4` |
| `RecvData` | `CBugstarInterface` | `0x59e42c` |
| `SetProduct` | `CBug` | `0x59d4f0` |
| `SetOwner` | `CBug` | `0x59d200` |
| `Load` | `CData` | `0x76d210` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `load_file` | `—` | `0x4315cc` |
| `Init1` | `CGame` | `0x65e394` |
| `InitMatrixArray` | `CPlaceable` | `0x5ec1d4` |
| `ConstructGeometryAndSkinArrays` | `CClothesBuilder` | `0x643344` |
| `Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict` | `—` | `0x4347c8` |
| `Initialise` | `CPools` | `0x5f1364` |
| `OpenFileForWriting` | `CGenericGameStorage` | `0x6747bc` |
| `Init` | `CMatrixLinkList` | `0x5eb3a0` |
| `Initialise` | `CColStore` | `0x4a50c8` |
| `WarGameService_notifyLeaderboardQuery` | `—` | `0x434ab4` |
| `Init` | `FxSystem_c` | `0x53f72c` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `AppendData` | `CBug` | `0x59d060` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `Init` | `CEntryExitManager` | `0x4c9d1c` |
| `Initialise` | `CPedStats` | `0x65d410` |
| `BeginField` | `CBug` | `0x59d8f8` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `LoadPathSplines` | `CCamera` | `0x64dc14` |
| `LoadSFXPakLookupFile` | `CAEBankLoader` | `0x437528` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `SetComponent` | `CBug` | `0x59d7e4` |
| `Initialise` | `CAESoundManager` | `0x658f70` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `WarGameService_notifyAchievementsLoaded` | `—` | `0x434244` |
| `WarGameService_notifyStateLoaded` | `—` | `0x43468c` |
| `ReadConfigData` | `CBugstarPC` | `0x59e758` |
| `FUN_0056800c` | `—` | `0x56800c` |
| `InitPool` | `CQuadTreeNode` | `0x5f2af8` |
| `AllocModelInfoIds` | `CModelInfoAccelerator` | `0x55d27c` |
| `OpenFileForReading` | `CGenericGameStorage` | `0x674efc` |
| `startCache` | `CColAccel` | `0x6511e0` |
| `Init2` | `CStreaming` | `0x6572f8` |
| `NVHHDDSAllocData` | `—` | `0x42c14c` |
| `Initialise` | `CPedType` | `0x6c0294` |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` |
| `SetAnimFile` | `CVehicleModelInfo` | `0x55dfd4` |
| `LoadBankSlotFile` | `CAEBankLoader` | `0x437334` |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |
| `GetNewIplEntityIndexArray` | `CIplStore` | `0x43d304` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `AddCustomFieldData` | `CBug` | `0x59dab8` |
| `AddAnimAssocDefinition` | `CAnimManager` | `0x567500` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `Initialise` | `CTxdStore` | `0x7f8928` |
| `EndCustomFieldData` | `CBug` | `0x59da40` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |
| `LoadStreamedScript` | `CStreamedScripts` | `0x4ff998` |
| `NVEventLoadFile` | `—` | `0x4278e0` |
| `BreakableStreamRead` | `—` | `0x63950c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0xe3e6f8` | `0x32d3cc` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 193 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ae0c` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ae18` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c2cc` | CCollision::Init | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a510c` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5118` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9d9c` | CEntryExitManager::Init | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9da8` | CEntryExitManager::Init | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568188` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d08c` | CBug::AppendData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1384` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f139c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1428` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1438` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f14c0` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f14cc` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f155c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1568` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f15f4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1600` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f168c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f169c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1728` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1734` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f17c0` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f17cc` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1858` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1868` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f18f4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1900` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1988` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1994` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1a1c` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1a28` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1ab0` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1abc` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1b44` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1b50` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1bd8` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1be4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1c24` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1c30` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1cb4` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1cc0` | CPools::Initialise | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2b24` | CQuadTreeNode::InitPool | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2b30` | CQuadTreeNode::InitPool | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dd58` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65121c` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651230` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65126c` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651304` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651354` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6513a8` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6514b4` | CColAccel::startCache | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6587ec` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659038` | CAESoundManager::Initialise | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659054` | CAESoundManager::Initialise | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659064` | CAESoundManager::Initialise | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674428` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c02a0` | CPedType::Initialise | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76cfdc` | CKeyArray::Load | CKeyArray | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4245a0` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4245c8` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425808` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425828` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425ce8` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425d10` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427994` | NVEventLoadFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b874` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b950` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c244` | NVHHDDSAllocData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dd18` | NVCompressToDXT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431650` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431698` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4342a4` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4342b0` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434538` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434544` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4346d0` | WarGameService_notifyStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434804` | Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434848` | Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43491c` | WarGameService_notifySnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434b2c` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434b38` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4373b4` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4374b4` | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437598` | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439984` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d324` | CIplStore::GetNewIplEntityIndexArray | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d8bc` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d8c8` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d950` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d95c` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d9e4` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d9f0` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff9d8` | CStreamedScripts::LoadStreamedScript | CStreamedScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53031c` | CStuntJumpManager::Init | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530328` | CStuntJumpManager::Init | CStuntJumpManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f800` | FxSystem_c::Init | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bc1c` | CClumpModelInfo::SetAnimFile | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d22c` | CModelInfoAccelerator::GetModelInfoIdFile | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d290` | CModelInfoAccelerator::AllocModelInfoIds | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d458` | CModelInfoAccelerator::Begin | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e008` | CVehicleModelInfo::SetAnimFile | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560e78` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561058` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5612a8` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561420` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567238` | CAnimManager::LoadAnimFiles | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567abc` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567598` | CAnimManager::AddAnimAssocDefinition | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5675ac` | CAnimManager::AddAnimAssocDefinition | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d128` | CBug::SetField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d150` | CBug::SetField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d234` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d25c` | CBug::SetOwner | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d2fc` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d328` | CBug::SetSeverity | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d438` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d464` | CBug::SetSummary | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d524` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d550` | CBug::SetProduct | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d618` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d644` | CBug::SetPlatform | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d72c` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d758` | CBug::SetVersion | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d840` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d86c` | CBug::SetComponent | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d940` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d994` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59d9c0` | CBug::BeginField | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59da60` | CBug::EndCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dae8` | CBug::AddCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59db0c` | CBug::AddCustomFieldData | CBug | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ddc0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dde0` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de14` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de3c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dee4` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df08` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59df6c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59dff8` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e01c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e080` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e10c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e130` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e194` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e20c` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e230` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e294` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e300` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e324` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e388` | CBugstarInterface::CreateBug | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e47c` | CBugstarInterface::RecvData | CBugstarInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e774` | CBugstarPC::ReadConfigData | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca0ec` | CDirectory::CDirectory | CDirectory | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb3e4` | CMatrixLinkList::Init | CMatrixLinkList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec1ec` | CPlaceable::InitMatrixArray | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6395dc` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639da8` | BreakObject_c::SetBreakInfo | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639ed8` | BreakObject_c::SetBreakInfo | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643574` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643594` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea5c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653cec` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653cf8` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657754` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c360` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d41c` | CPedStats::Initialise | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4f0` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e628` | CAnimManager::Initialise | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67481c` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674b28` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675038` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d26f0` | IKChain_c::SetupBones | IKChain_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d23c` | CData::Load | CData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d854` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d8e4` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76de98` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76df20` | CText::LoadMissionPackText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e2e8` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e370` | CText::LoadMissionText | CText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0224` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0340` | CTrain::ReadAndInterpretTrackFile | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3c34` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3d58` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f895c` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f896c` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9558` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9600` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f96a8` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9760` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9808` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f98b0` | CVisibilityPlugins::Initialise | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::operator.new[] | <EXTERNAL> | DATA | Yes | Yes |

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

