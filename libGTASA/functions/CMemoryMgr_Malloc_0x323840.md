# Function: `Malloc`

> **Qualified Name:** `CMemoryMgr::Malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323840` |
| **Signature** | `void * Malloc(size_t size)` |
| **Return Type** | `void *` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323840` .. `0x32384f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323840
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void * Malloc(size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x7f7a68 | CMemoryMgr
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CMemoryMgr::Malloc(size_t size)

{
  void *pvVar1;
  
  pvVar1 = Malloc(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32384c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f7a68, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32384c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323840 | — |
| stmt_0 | StmtNode | call | 0x32384c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f7a68, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32384c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32384c | (register, 0x4000, 8) = (ram, 0x7f7a68, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f7a68, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32384c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323840\n0x32384c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323840 | 0x32384c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323840\n0x32384f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323840 | 0x32384f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7a68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Malloc["Malloc"]
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> Malloc
    Init_caller["Init"]
    Init_caller --> Malloc
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> Malloc
    SetBoundingSphere_caller["SetBoundingSphere"]
    SetBoundingSphere_caller --> Malloc
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Malloc
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> Malloc
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> Malloc
    RpClumpGtaStreamRead1_caller["RpClumpGtaStreamRead1"]
    RpClumpGtaStreamRead1_caller --> Malloc
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> Malloc
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> Malloc
    LoadTrackLookupTable_caller["LoadTrackLookupTable"]
    LoadTrackLookupTable_caller --> Malloc
    Init_caller["Init"]
    Init_caller --> Malloc
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> Malloc
    AllocSequenceBlock_caller["AllocSequenceBlock"]
    AllocSequenceBlock_caller --> Malloc
    jpeg_get_large_caller["jpeg_get_large"]
    jpeg_get_large_caller --> Malloc
    CompleteNewInterior_caller["CompleteNewInterior"]
    CompleteNewInterior_caller --> Malloc
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> Malloc
    Load_caller["Load"]
    Load_caller --> Malloc
    CBike_caller["CBike"]
    CBike_caller --> Malloc
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> Malloc
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> Malloc
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> Malloc
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> Malloc
    Initialise_caller["Initialise"]
    Initialise_caller --> Malloc
    SetNumFrames_caller["SetNumFrames"]
    SetNumFrames_caller --> Malloc
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> Malloc
    psPathnameCreate_caller["psPathnameCreate"]
    psPathnameCreate_caller --> Malloc
    jpeg_get_small_caller["jpeg_get_small"]
    jpeg_get_small_caller --> Malloc
    LoadStreamPackTable_caller["LoadStreamPackTable"]
    LoadStreamPackTable_caller --> Malloc
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> Malloc
    operator_new_caller["operator_new"]
    operator_new_caller --> Malloc
    AllocateSequenceArray_caller["AllocateSequenceArray"]
    AllocateSequenceArray_caller --> Malloc
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> Malloc
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Malloc
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> Malloc
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> Malloc
    Copy_caller["Copy"]
    Copy_caller --> Malloc
    LoadCollisionModelVer4_caller["LoadCollisionModelVer4"]
    LoadCollisionModelVer4_caller --> Malloc
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> Malloc
    LoadCollisionModelVer2_caller["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller --> Malloc
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> Malloc
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> Malloc
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> Malloc
    Init_caller["Init"]
    Init_caller --> Malloc
    pluginExtraVertColourStreamReadCB_caller["pluginExtraVertColourStreamReadCB"]
    pluginExtraVertColourStreamReadCB_caller --> Malloc
    ResetBoundingSphere_caller["ResetBoundingSphere"]
    ResetBoundingSphere_caller --> Malloc
    AddEntry_caller["AddEntry"]
    AddEntry_caller --> Malloc
    Malloc_callee["Malloc"]
    Malloc -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateData` | `CColModel` | `0x4a48ac` |
| `Init` | `CAnimBlendStaticAssociation` | `0x56177c` |
| `CalculateTrianglePlanes` | `CColModel` | `0x4a4b30` |
| `SetBoundingSphere` | `FxSystem_c` | `0x540644` |
| `Uncompress` | `CAnimBlendHierarchy` | `0x562798` |
| `SetupSuspensionLines` | `CAutomobile` | `0x76ee5c` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `RpClumpGtaStreamRead1` | `—` | `0x7f4a10` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `LoadTrackLookupTable` | `CAEMP3TrackLoader` | `0x439874` |
| `Init` | `FxMemoryPool_c` | `0x53e930` |
| `SetupSuspensionLines` | `CTrailer` | `0x79e750` |
| `AllocSequenceBlock` | `CAnimBlendHierarchy` | `0x562700` |
| `jpeg_get_large` | `—` | `0x67377c` |
| `CompleteNewInterior` | `CPathFind` | `0x4e124c` |
| `CompressKeyframes` | `CAnimBlendHierarchy` | `0x5629e8` |
| `Load` | `CVehicleRecording` | `0x4ec6ec` |
| `CBike` | `CBike` | `0x781404` |
| `AllocateData` | `CColModel` | `0x4a4a44` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x562b0c` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |
| `Initialise` | `CAEMP3TrackLoader` | `0x439650` |
| `SetNumFrames` | `CAnimBlendSequence` | `0x563edc` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `psPathnameCreate` | `—` | `0x80a868` |
| `jpeg_get_small` | `—` | `0x67376c` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `LoadPathFindData` | `CPathFind` | `0x4db4ec` |
| `operator_new` | `FxSphere_c` | `0x53ec20` |
| `AllocateSequenceArray` | `CAnimBlendStaticAssociation` | `0x561910` |
| `SetupSuspensionLines` | `CMonsterTruck` | `0x797dec` |
| `Uncompress` | `CAnimBlendSequence` | `0x564014` |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x564260` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |
| `Copy` | `CCollisionData` | `0x4a3eb8` |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `CalculateTrianglePlanes` | `CCollisionData` | `0x4a4424` |
| `Init` | `FxSystem_c` | `0x53f72c` |
| `pluginExtraVertColourStreamReadCB` | `CCustomBuildingDNPipeline` | `0x48c11c` |
| `ResetBoundingSphere` | `FxSystem_c` | `0x5406a0` |
| `AddEntry` | `CPlantColEntEntry` | `0x48ffd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x7f7a68` | `0x32384c` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797e68` | CMonsterTruck::SetupSuspensionLines | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e7dc` | CTrailer::SetupSuspensionLines | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4396b0` | CAEMP3TrackLoader::Initialise | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439764` | CAEMP3TrackLoader::LoadStreamPackTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4398c0` | CAEMP3TrackLoader::LoadTrackLookupTable | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c174` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c184` | CCustomBuildingDNPipeline::pluginExtraVertColourStreamReadCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490020` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f08` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3fa0` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4054` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4108` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a41b0` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4230` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a42d8` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4358` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4448` | CCollisionData::CalculateTrianglePlanes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4944` | CColModel::AllocateData | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4a6c` | CColModel::AllocateData | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b58` | CColModel::CalculateTrianglePlanes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db59c` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db5b4` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db650` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db71c` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db684` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db698` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6a8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db6b8` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e12f4` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16b8` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16cc` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e16e0` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec708` | CVehicleRecording::Load | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e94c` | FxMemoryPool_c::Init | FxMemoryPool_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f7c8` | FxSystem_c::Init | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540668` | FxSystem_c::SetBoundingSphere | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5406c8` | FxSystem_c::ResetBoundingSphere | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e9c8` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5617c8` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561928` | CAnimBlendStaticAssociation::AllocateSequenceArray | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5627fc` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562a4c` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562b70` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563f44` | CAnimBlendSequence::SetNumFrames | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564050` | CAnimBlendSequence::Uncompress | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564110` | CAnimBlendSequence::Uncompress | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56429c` | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564334` | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a64` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0b4c` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0c3c` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0d08` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0dac` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0f9c` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1430` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d19a0` | CFileLoader::LoadCollisionModelVer4 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658638` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d50f8` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5148` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eed0` | CAutomobile::SetupSuspensionLines | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781688` | CBike::CBike | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0e8c` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4724` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4b00` | RpClumpGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a894` | psPathnameCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673770` | jpeg_get_small | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec2c` | FxSphere_c::operator_new | FxSphere_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562778` | CAnimBlendHierarchy::AllocSequenceBlock | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673780` | jpeg_get_large | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7feba8` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6560d0` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c11f4` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMemoryMgr::Malloc | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

