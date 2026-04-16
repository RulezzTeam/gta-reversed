# Function: `Free`

> **Qualified Name:** `CMemoryMgr::Free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323480` |
| **Signature** | `void Free(void * pMem)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323480` .. `0x32348f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323480
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void Free(void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x7f7a64 | CMemoryMgr
 * TYPE: void * | void
 */

void CMemoryMgr::Free(void *pMem)

{
  Free(pMem);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32348c` | **CALL** | `` | `(ram, 0x7f7a64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32348c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMem | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMem | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323480 | — |
| stmt_0 | StmtNode | call | 0x32348c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7a64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32348c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32348c | (ram, 0x7f7a64, 8)((register, 0x4000, 8)) |  | (ram, 0x7f7a64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32348c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323480\n0x32348c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323480 | 0x32348c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323480\n0x32348f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323480 | 0x32348f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7a64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Free["Free"]
    jpeg_free_small_caller["jpeg_free_small"]
    jpeg_free_small_caller --> Free
    ReleaseEntry_caller["ReleaseEntry"]
    ReleaseEntry_caller --> Free
    _CAnimBlendHierarchy_caller["~CAnimBlendHierarchy"]
    _CAnimBlendHierarchy_caller --> Free
    SetBoundingSphere_caller["SetBoundingSphere"]
    SetBoundingSphere_caller --> Free
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Free
    _CAnimBlendStaticAssociation_caller["~CAnimBlendStaticAssociation"]
    _CAnimBlendStaticAssociation_caller --> Free
    CreateCarColourTexture_caller["CreateCarColourTexture"]
    CreateCarColourTexture_caller --> Free
    RemoveAnimSequences_caller["RemoveAnimSequences"]
    RemoveAnimSequences_caller --> Free
    RemoveRecordingFile_caller["RemoveRecordingFile"]
    RemoveRecordingFile_caller --> Free
    MakeMultipleAlloc_caller["MakeMultipleAlloc"]
    MakeMultipleAlloc_caller --> Free
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> Free
    RemoveAllRecordingsThatArentUsed_caller["RemoveAllRecordingsThatArentUsed"]
    RemoveAllRecordingsThatArentUsed_caller --> Free
    StopPlaybackRecordedCar_caller["StopPlaybackRecordedCar"]
    StopPlaybackRecordedCar_caller --> Free
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> Free
    RsDestroyPresetViews_caller["RsDestroyPresetViews"]
    RsDestroyPresetViews_caller --> Free
    FreeSequenceArray_caller["FreeSequenceArray"]
    FreeSequenceArray_caller --> Free
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> Free
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> Free
    RpClumpGtaCancelStream_caller["RpClumpGtaCancelStream"]
    RpClumpGtaCancelStream_caller --> Free
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> Free
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> Free
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> Free
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> Free
    _CAnimBlendSequence_caller["~CAnimBlendSequence"]
    _CAnimBlendSequence_caller --> Free
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Free
    StopPlaybackWithIndex_caller["StopPlaybackWithIndex"]
    StopPlaybackWithIndex_caller --> Free
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> Free
    UnLoadPathFindData_caller["UnLoadPathFindData"]
    UnLoadPathFindData_caller --> Free
    _CAnimBlendStaticAssociation_caller["~CAnimBlendStaticAssociation"]
    _CAnimBlendStaticAssociation_caller --> Free
    _CAEMP3TrackLoader_caller["~CAEMP3TrackLoader"]
    _CAEMP3TrackLoader_caller --> Free
    _FxSystem_c_caller["~FxSystem_c"]
    _FxSystem_c_caller --> Free
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> Free
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> Free
    Exit_caller["Exit"]
    Exit_caller --> Free
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> Free
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> Free
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> Free
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> Free
    Copy_caller["Copy"]
    Copy_caller --> Free
    pluginExtraVertColourDestructorCB_caller["pluginExtraVertColourDestructorCB"]
    pluginExtraVertColourDestructorCB_caller --> Free
    jpeg_free_large_caller["jpeg_free_large"]
    jpeg_free_large_caller --> Free
    RemoveInterior_caller["RemoveInterior"]
    RemoveInterior_caller --> Free
    SkipToEndAndStopPlaybackRecordedCar_caller["SkipToEndAndStopPlaybackRecordedCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller --> Free
    RsLoadPresetViews_caller["RsLoadPresetViews"]
    RsLoadPresetViews_caller --> Free
    RpGeometry2dEffectDestructor_caller["RpGeometry2dEffectDestructor"]
    RpGeometry2dEffectDestructor_caller --> Free
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> Free
    ResetBoundingSphere_caller["ResetBoundingSphere"]
    ResetBoundingSphere_caller --> Free
    Free_callee["Free"]
    Free -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_free_small` | `—` | `0x673774` |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` |
| `~CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x562228` |
| `SetBoundingSphere` | `FxSystem_c` | `0x540644` |
| `Uncompress` | `CAnimBlendHierarchy` | `0x562798` |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x5618a0` |
| `CreateCarColourTexture` | `—` | `0x6585fc` |
| `RemoveAnimSequences` | `CAnimBlendHierarchy` | `0x5622d4` |
| `RemoveRecordingFile` | `CVehicleRecording` | `0x4ec67c` |
| `MakeMultipleAlloc` | `CColModel` | `0x4a468c` |
| `~CColModel` | `CColModel` | `0x4a45d4` |
| `RemoveAllRecordingsThatArentUsed` | `CVehicleRecording` | `0x4ec850` |
| `StopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eae7c` |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` |
| `RsDestroyPresetViews` | `—` | `0x6d4f04` |
| `FreeSequenceArray` | `CAnimBlendStaticAssociation` | `0x5618c4` |
| `CompressKeyframes` | `CAnimBlendHierarchy` | `0x5629e8` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `RpClumpGtaCancelStream` | `—` | `0x7f4e38` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `RemoveCollisionVolumes` | `CCollisionData` | `0x4a3e14` |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x562b0c` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `~CAnimBlendSequence` | `CAnimBlendSequence` | `0x563e44` |
| `Shutdown` | `CAnimBlendHierarchy` | `0x562380` |
| `StopPlaybackWithIndex` | `CVehicleRecording` | `0x4eb1f0` |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x4a4538` |
| `UnLoadPathFindData` | `CPathFind` | `0x4dba68` |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x5618d4` |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x4395f8` |
| `~FxSystem_c` | `FxSystem_c` | `0x53f034` |
| `SetupSuspensionLines` | `CMonsterTruck` | `0x797dec` |
| `RemoveTrianglePlanes` | `CColModel` | `0x4a4bc8` |
| `Exit` | `FxMemoryPool_c` | `0x53e974` |
| `ShutDown` | `CVehicleRecording` | `0x4ea984` |
| `Uncompress` | `CAnimBlendSequence` | `0x564014` |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x564260` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |
| `Copy` | `CCollisionData` | `0x4a3eb8` |
| `pluginExtraVertColourDestructorCB` | `CCustomBuildingDNPipeline` | `0x48c0c0` |
| `jpeg_free_large` | `—` | `0x673784` |
| `RemoveInterior` | `CPathFind` | `0x4e1cac` |
| `SkipToEndAndStopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eb7e8` |
| `RsLoadPresetViews` | `—` | `0x6d4f5c` |
| `RpGeometry2dEffectDestructor` | `—` | `0x7c0cf8` |
| `ShutDown` | `CModelInfo` | `0x55c350` |
| `ResetBoundingSphere` | `FxSystem_c` | `0x5406a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x7f7a64` | `0x32348c` | No | No |  |

## Reference Graph

**Incoming:** 85 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797e4c` | CMonsterTruck::SetupSuspensionLines | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439614` | CAEMP3TrackLoader::~CAEMP3TrackLoader | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43961c` | CAEMP3TrackLoader::~CAEMP3TrackLoader | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c0e4` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c0fc` | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f638` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e34` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e40` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e4c` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e58` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e64` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e70` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3e80` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3ef4` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f94` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3ffc` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4018` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4040` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a40f4` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a43ac` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a43c8` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a419c` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4224` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a42c4` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a434c` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a43d8` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a43f4` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4404` | CCollisionData::Copy | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4550` | CCollisionData::RemoveTrianglePlanes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4724` | CColModel::MakeMultipleAlloc | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b1c` | CColModel::RemoveCollisionVolumes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4be4` | CColModel::RemoveTrianglePlanes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dba98` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbaa8` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbac0` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbad4` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbaf8` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbb10` | CPathFind::UnLoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2174` | CPathFind::RemoveInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2180` | CPathFind::RemoveInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e218c` | CPathFind::RemoveInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2198` | CPathFind::RemoveInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea9b0` | CVehicleRecording::ShutDown | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb0f4` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2a4` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebb50` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec030` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec6bc` | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec884` | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ec48` | FxSphere_c::operator_delete | FxSphere_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x53f050` | FxSystem_c::~FxSystem_c | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54068c` | FxSystem_c::SetBoundingSphere | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5406f4` | FxSystem_c::ResetBoundingSphere | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c62c` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5618fc` | CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562404` | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562894` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562c08` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564214` | CAnimBlendSequence::Uncompress | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5643f0` | CAnimBlendSequence::CompressKeyframes | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6586d0` | CreateCarColourTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4f28` | RsDestroyPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4f30` | RsDestroyPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4f9c` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4fa4` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5258` | RsLoadPresetViews | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0d9c` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0de4` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4830` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48c0` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d18` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4d6c` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4dfc` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4e8c` | RpClumpGtaCancelStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4688` | CColModel::~CColModel | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e97c` | FxMemoryPool_c::Exit | FxMemoryPool_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5618bc` | CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5618cc` | CAnimBlendStaticAssociation::FreeSequenceArray | CAnimBlendStaticAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5622bc` | CAnimBlendHierarchy::~CAnimBlendHierarchy | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562368` | CAnimBlendHierarchy::RemoveAnimSequences | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562af4` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e54` | CAnimBlendSequence::~CAnimBlendSequence | CAnimBlendSequence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673778` | jpeg_free_small | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673788` | jpeg_free_large | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6157c4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMemoryMgr::Free | CMemoryMgr | DATA | Yes | Yes |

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

