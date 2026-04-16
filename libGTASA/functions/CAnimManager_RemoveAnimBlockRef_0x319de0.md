# Function: `RemoveAnimBlockRef`

> **Qualified Name:** `CAnimManager::RemoveAnimBlockRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319de0` |
| **Signature** | `void RemoveAnimBlockRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319de0` .. `0x319def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319de0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveAnimBlockRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlockRef @ 0x5688d4 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CAnimManager::RemoveAnimBlockRef(int32 index)

{
  RemoveAnimBlockRef(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319dec` | **CALL** | `` | `(ram, 0x5688d4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319de0 | — |
| stmt_0 | StmtNode | call | 0x319dec | 0 |
| expr_1 | ExprNode | None (ram, 0x5688d4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319dec | (ram, 0x5688d4, 8)((register, 0x4000, 4)) |  | (ram, 0x5688d4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319de0\n0x319dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319de0 | 0x319dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319de0\n0x319def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319de0 | 0x319def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5688d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimBlockRef["RemoveAnimBlockRef"]
    _CTaskGoToVehicleAndLean_caller["~CTaskGoToVehicleAndLean"]
    _CTaskGoToVehicleAndLean_caller --> RemoveAnimBlockRef
    _CTaskGoToVehicleAndLean_caller["~CTaskGoToVehicleAndLean"]
    _CTaskGoToVehicleAndLean_caller --> RemoveAnimBlockRef
    _CTaskComplexGangLeader_caller["~CTaskComplexGangLeader"]
    _CTaskComplexGangLeader_caller --> RemoveAnimBlockRef
    _CTaskGangHassleVehicle_caller["~CTaskGangHassleVehicle"]
    _CTaskGangHassleVehicle_caller --> RemoveAnimBlockRef
    _CTaskComplexGangJoinRespond_caller["~CTaskComplexGangJoinRespond"]
    _CTaskComplexGangJoinRespond_caller --> RemoveAnimBlockRef
    RemoveStreamedAnims_caller["RemoveStreamedAnims"]
    RemoveStreamedAnims_caller --> RemoveAnimBlockRef
    _CTaskSimpleSwim_caller["~CTaskSimpleSwim"]
    _CTaskSimpleSwim_caller --> RemoveAnimBlockRef
    _CTaskComplexSitDownThenIdleThenStandUp_caller["~CTaskComplexSitDownThenIdleThenStandUp"]
    _CTaskComplexSitDownThenIdleThenStandUp_caller --> RemoveAnimBlockRef
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> RemoveAnimBlockRef
    _CTaskComplexGangLeader_caller["~CTaskComplexGangLeader"]
    _CTaskComplexGangLeader_caller --> RemoveAnimBlockRef
    _CPlayerPed_caller["~CPlayerPed"]
    _CPlayerPed_caller --> RemoveAnimBlockRef
    _CTaskComplexSitDownThenIdleThenStandUp_caller["~CTaskComplexSitDownThenIdleThenStandUp"]
    _CTaskComplexSitDownThenIdleThenStandUp_caller --> RemoveAnimBlockRef
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> RemoveAnimBlockRef
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> RemoveAnimBlockRef
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> RemoveAnimBlockRef
    _CTaskComplexSignalAtPed_caller["~CTaskComplexSignalAtPed"]
    _CTaskComplexSignalAtPed_caller --> RemoveAnimBlockRef
    _CTaskComplexSunbathe_caller["~CTaskComplexSunbathe"]
    _CTaskComplexSunbathe_caller --> RemoveAnimBlockRef
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> RemoveAnimBlockRef
    _CTaskComplexGoPickUpEntity_caller["~CTaskComplexGoPickUpEntity"]
    _CTaskComplexGoPickUpEntity_caller --> RemoveAnimBlockRef
    _CAnimBlendAssociation_caller["~CAnimBlendAssociation"]
    _CAnimBlendAssociation_caller --> RemoveAnimBlockRef
    _CTaskComplexStareAtPed_caller["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller --> RemoveAnimBlockRef
    _CTaskSimpleFight_caller["~CTaskSimpleFight"]
    _CTaskSimpleFight_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    _CAnimBlendAssociation_caller["~CAnimBlendAssociation"]
    _CAnimBlendAssociation_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    Exit_caller["Exit"]
    Exit_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    _CTaskGangHasslePed_caller["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveAnimBlockRef
    _CTaskSimpleSwim_caller["~CTaskSimpleSwim"]
    _CTaskSimpleSwim_caller --> RemoveAnimBlockRef
    _CTaskComplexSunbathe_caller["~CTaskComplexSunbathe"]
    _CTaskComplexSunbathe_caller --> RemoveAnimBlockRef
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> RemoveAnimBlockRef
    _CTaskComplexPlayHandSignalAnim_caller["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    GetAvailableComboSet_caller["GetAvailableComboSet"]
    GetAvailableComboSet_caller --> RemoveAnimBlockRef
    _CTaskGangHasslePed_caller["~CTaskGangHasslePed"]
    _CTaskGangHasslePed_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    DereferenceAnims_caller["DereferenceAnims"]
    DereferenceAnims_caller --> RemoveAnimBlockRef
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> RemoveAnimBlockRef
    _CTaskComplexGangJoinRespond_caller["~CTaskComplexGangJoinRespond"]
    _CTaskComplexGangJoinRespond_caller --> RemoveAnimBlockRef
    _CTaskComplexStareAtPed_caller["~CTaskComplexStareAtPed"]
    _CTaskComplexStareAtPed_caller --> RemoveAnimBlockRef
    _CTaskComplexGangFollower_caller["~CTaskComplexGangFollower"]
    _CTaskComplexGangFollower_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    _CTaskSimpleHoldEntity_caller["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity_caller --> RemoveAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> RemoveAnimBlockRef
    _CTaskSimpleGangDriveBy_caller["~CTaskSimpleGangDriveBy"]
    _CTaskSimpleGangDriveBy_caller --> RemoveAnimBlockRef
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> RemoveAnimBlockRef
    _CTaskComplexGoPickUpEntity_caller["~CTaskComplexGoPickUpEntity"]
    _CTaskComplexGoPickUpEntity_caller --> RemoveAnimBlockRef
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    RemoveAnimBlockRef -->|"call"| RemoveAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e648` |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x72e5ec` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728604` |
| `~CTaskGangHassleVehicle` | `CTaskGangHassleVehicle` | `0x72c0cc` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f760` |
| `RemoveStreamedAnims` | `CTaskComplexPartner` | `0x74fb88` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x75606c` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f22cc` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e104` |
| `~CTaskComplexGangLeader` | `CTaskComplexGangLeader` | `0x728650` |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0efc` |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2280` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7de0` |
| `~CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x72e160` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f30e4` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729c18` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ff30` |
| `~CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561e30` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d914` |
| `~CTaskSimpleFight` | `CTaskSimpleFight` | `0x6d9ad4` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `~CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ebc` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `Exit` | `InteriorGroup_c` | `0x62f82c` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d268` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `DeleteRwObject` | `CAtomicModelInfo` | `0x55ab78` |
| `~CTaskSimpleSwim` | `CTaskSimpleSwim` | `0x755ff0` |
| `~CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f315c` |
| `DeleteRwObject` | `CClumpModelInfo` | `0x55b74c` |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d889c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `~CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x72d2c4` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `DereferenceAnims` | `InteriorGroup_c` | `0x62f9d4` |
| `StreamRequiredAnims` | `CTaskComplexPartnerGreet` | `0x750090` |
| `~CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x72f7ac` |
| `~CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d8b8` |
| `~CTaskComplexGangFollower` | `CTaskComplexGangFollower` | `0x729bb4` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x761758` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `~CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x6e7e6c` |
| `StreamRequiredAnims` | `CTaskComplexPartnerDeal` | `0x74fd88` |
| `~CTaskComplexGoPickUpEntity` | `CTaskComplexGoPickUpEntity` | `0x75ffa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x5688d4` | `0x319dec` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b7d0` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561f20` | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f9b8` | InteriorGroup_c::Exit | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fa08` | InteriorGroup_c::DereferenceAnims | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f4c` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f88` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3b38` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3bb8` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d89bc` | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9b6c` | CTaskSimpleFight::~CTaskSimpleFight | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da7e8` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7e30` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7ebc` | CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f22b4` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2300` | CTaskComplexSitDownThenIdleThenStandUp::~CTaskComplexSitDownThenIdleThenStandUp | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3130` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3144` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f31a8` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f31bc` | CTaskComplexSunbathe::~CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719b04` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719b0c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728638` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728684` | CTaskComplexGangLeader::~CTaskComplexGangLeader | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7289b4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729bf8` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729c5c` | CTaskComplexGangFollower::~CTaskComplexGangFollower | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a68c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c13c` | CTaskGangHassleVehicle::~CTaskGangHassleVehicle | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c828` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d2ac` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d308` | CTaskGangHasslePed::~CTaskGangHasslePed | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d6c0` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d8fc` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d958` | CTaskComplexStareAtPed::~CTaskComplexStareAtPed | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dc8c` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e138` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e194` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4f8` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e620` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e67c` | CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed60` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f794` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72f7e0` | CTaskComplexGangJoinRespond::~CTaskComplexGangJoinRespond | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa60` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fbb0` | CTaskComplexPartner::RemoveStreamedAnims | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fdb4` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500bc` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756038` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7560b4` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7617e8` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75ff90` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760008` | CTaskComplexGoPickUpEntity::~CTaskComplexGoPickUpEntity | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ac04` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561ea8` | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAnimManager::RemoveAnimBlockRef | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

