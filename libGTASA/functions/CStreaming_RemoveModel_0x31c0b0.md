# Function: `RemoveModel`

> **Qualified Name:** `CStreaming::RemoveModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c0b0` |
| **Signature** | `void RemoveModel(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c0b0` .. `0x31c0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c0b0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CStreaming::RemoveModel(int32 index)

{
  RemoveModel(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c0bc` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31c0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c0b0 | — |
| stmt_0 | StmtNode | call | 0x31c0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31c0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c0bc | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31c0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0b0\n0x31c0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c0b0 | 0x31c0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c0b0\n0x31c0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c0b0 | 0x31c0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveModel["RemoveModel"]
    ReplaceWithNewModel_caller["ReplaceWithNewModel"]
    ReplaceWithNewModel_caller --> RemoveModel
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> RemoveModel
    RemoveRecordingFile_caller["RemoveRecordingFile"]
    RemoveRecordingFile_caller --> RemoveModel
    LoadAllCollision_caller["LoadAllCollision"]
    LoadAllCollision_caller --> RemoveModel
    RemoveRelatedIpls_caller["RemoveRelatedIpls"]
    RemoveRelatedIpls_caller --> RemoveModel
    RemoveAllRecordingsThatArentUsed_caller["RemoveAllRecordingsThatArentUsed"]
    RemoveAllRecordingsThatArentUsed_caller --> RemoveModel
    StopPlaybackRecordedCar_caller["StopPlaybackRecordedCar"]
    StopPlaybackRecordedCar_caller --> RemoveModel
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> RemoveModel
    RemoveIplAndIgnore_caller["RemoveIplAndIgnore"]
    RemoveIplAndIgnore_caller --> RemoveModel
    RemoveAllCollision_caller["RemoveAllCollision"]
    RemoveAllCollision_caller --> RemoveModel
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> RemoveModel
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> RemoveModel
    StopPlaybackWithIndex_caller["StopPlaybackWithIndex"]
    StopPlaybackWithIndex_caller --> RemoveModel
    _CTaskComplexPlayHandSignalAnim_caller["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_caller --> RemoveModel
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RemoveModel
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveModel
    RemoveAllIpls_caller["RemoveAllIpls"]
    RemoveAllIpls_caller --> RemoveModel
    LoadCollision_caller["LoadCollision"]
    LoadCollision_caller --> RemoveModel
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> RemoveModel
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> RemoveModel
    SkipToEndAndStopPlaybackRecordedCar_caller["SkipToEndAndStopPlaybackRecordedCar"]
    SkipToEndAndStopPlaybackRecordedCar_caller --> RemoveModel
    LoadAllBoundingBoxes_caller["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes_caller --> RemoveModel
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveModel
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveModel
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> RemoveModel
    RemoveModel_callee["RemoveModel"]
    RemoveModel -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReplaceWithNewModel` | `CBuilding` | `0x43abcc` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `RemoveRecordingFile` | `CVehicleRecording` | `0x4ec67c` |
| `LoadAllCollision` | `CColStore` | `0x4a6504` |
| `RemoveRelatedIpls` | `CIplStore` | `0x43c700` |
| `RemoveAllRecordingsThatArentUsed` | `CVehicleRecording` | `0x4ec850` |
| `StopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eae7c` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `RemoveIplAndIgnore` | `CIplStore` | `0x43d26c` |
| `RemoveAllCollision` | `CColStore` | `0x4a6408` |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `StopPlaybackWithIndex` | `CVehicleRecording` | `0x4eb1f0` |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d889c` |
| `ShutDown` | `CVehicleRecording` | `0x4ea984` |
| `Shutdown` | `CAnimManager` | `0x566668` |
| `RemoveAllIpls` | `CIplStore` | `0x43b1cc` |
| `LoadCollision` | `CColStore` | `0x4a5afc` |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `SkipToEndAndStopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eb7e8` |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` |
| `Shutdown` | `CIplStore` | `0x43afc8` |
| `Shutdown` | `CPathFind` | `0x4dfe20` |
| `UpdateStreaming` | `CPathFind` | `0x4e0208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x31c0bc` | No | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x566684` | CAnimManager::Shutdown | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ac04` | CBuilding::ReplaceWithNewModel | CBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b020` | CIplStore::Shutdown | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b220` | CIplStore::RemoveAllIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c768` | CIplStore::RemoveRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cc70` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d1c8` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d2b0` | CIplStore::RemoveIplAndIgnore | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5db8` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a645c` | CColStore::RemoveAllCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a64e4` | CColStore::LoadAllBoundingBoxes | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6550` | CColStore::LoadAllCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfe74` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfe84` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfe94` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfea4` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfeb4` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfec4` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfed4` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfee4` | CPathFind::Shutdown | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e07ec` | CPathFind::UpdateStreaming | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea9bc` | CVehicleRecording::ShutDown | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec040` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec6c8` | CVehicleRecording::RemoveRecordingFile | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec890` | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643308` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e834` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8964` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb10c` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2bc` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebb74` | CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506a78` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CStreaming::RemoveModel | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

