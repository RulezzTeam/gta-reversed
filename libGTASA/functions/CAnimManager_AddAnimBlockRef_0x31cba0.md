# Function: `AddAnimBlockRef`

> **Qualified Name:** `CAnimManager::AddAnimBlockRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cba0` |
| **Signature** | `void AddAnimBlockRef(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cba0` .. `0x31cbaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cba0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void AddAnimBlockRef(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnimBlockRef @ 0x5688b4 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CAnimManager::AddAnimBlockRef(int32 index)

{
  AddAnimBlockRef(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cbac` | **CALL** | `` | `(ram, 0x5688b4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cbac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cba0 | — |
| stmt_0 | StmtNode | call | 0x31cbac | 0 |
| expr_1 | ExprNode | None (ram, 0x5688b4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cbac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cbac | (ram, 0x5688b4, 8)((register, 0x4000, 4)) |  | (ram, 0x5688b4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cbac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cba0\n0x31cbac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cba0 | 0x31cbac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cba0\n0x31cbaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cba0 | 0x31cbaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5688b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAnimBlockRef["AddAnimBlockRef"]
    SetClump_caller["SetClump"]
    SetClump_caller --> AddAnimBlockRef
    SetAtomic_caller["SetAtomic"]
    SetAtomic_caller --> AddAnimBlockRef
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> AddAnimBlockRef
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> AddAnimBlockRef
    ReferenceAnims_caller["ReferenceAnims"]
    ReferenceAnims_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    CTaskSimplePickUpEntity_caller["CTaskSimplePickUpEntity"]
    CTaskSimplePickUpEntity_caller --> AddAnimBlockRef
    Update_caller["Update"]
    Update_caller --> AddAnimBlockRef
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> AddAnimBlockRef
    Clone_caller["Clone"]
    Clone_caller --> AddAnimBlockRef
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    Setup_caller["Setup"]
    Setup_caller --> AddAnimBlockRef
    GetAvailableComboSet_caller["GetAvailableComboSet"]
    GetAvailableComboSet_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> AddAnimBlockRef
    ReferenceAnimBlock_caller["ReferenceAnimBlock"]
    ReferenceAnimBlock_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> AddAnimBlockRef
    Clone_caller["Clone"]
    Clone_caller --> AddAnimBlockRef
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> AddAnimBlockRef
    CTaskSimplePutDownEntity_caller["CTaskSimplePutDownEntity"]
    CTaskSimplePutDownEntity_caller --> AddAnimBlockRef
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> AddAnimBlockRef
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> AddAnimBlockRef
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> AddAnimBlockRef
    Clone_caller["Clone"]
    Clone_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    StreamRequiredAnims_caller["StreamRequiredAnims"]
    StreamRequiredAnims_caller --> AddAnimBlockRef
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> AddAnimBlockRef
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    AddAnimBlockRef -->|"call"| AddAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CClumpModelInfo` | `0x55b7f8` |
| `SetAtomic` | `CAtomicModelInfo` | `0x55aa6c` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e8fc` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` |
| `ReferenceAnims` | `InteriorGroup_c` | `0x6309ec` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `CTaskSimplePickUpEntity` | `CTaskSimplePickUpEntity` | `0x75fb28` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `Clone` | `CTaskSimpleHoldEntity` | `0x761c10` |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `ControlSubTask` | `CTaskComplexPlayHandSignalAnim` | `0x6d8c84` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `Setup` | `InteriorGroup_c` | `0x631218` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `ReferenceAnimBlock` | `CAnimBlendAssociation` | `0x561ca4` |
| `ControlSubTask` | `CTaskComplexSunbathe` | `0x6f3c7c` |
| `StreamRequiredAnims` | `CTaskComplexPartnerGreet` | `0x750090` |
| `Clone` | `CTaskSimplePutDownEntity` | `0x7624a4` |
| `StreamRequiredAnims` | `CTaskComplexPartner` | `0x74fb14` |
| `CTaskSimplePutDownEntity` | `CTaskSimplePutDownEntity` | `0x75fd54` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `ControlSubTask` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6f25d8` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561b48` |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x561ce0` |
| `Clone` | `CTaskSimplePickUpEntity` | `0x7622d8` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `StreamRequiredAnims` | `CTaskComplexPartnerDeal` | `0x74fd88` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnimBlockRef` | `CAnimManager` | `0x5688b4` | `0x31cbac` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ab10` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761ce4` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7623b8` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x762584` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495224` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b8c4` | CClumpModelInfo::SetClump | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561b98` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561cc4` | CAnimBlendAssociation::ReferenceAnimBlock | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561d30` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62fbb8` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630a3c` | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6312c0` | InteriorGroup_c::Setup | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3ac0` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3c2c` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8e00` | CTaskComplexPlayHandSignalAnim::ControlSubTask | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da018` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da710` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da838` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e80b8` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2630` | CTaskComplexSitDownThenIdleThenStandUp::ControlSubTask | CTaskComplexSitDownThenIdleThenStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3d18` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3d40` | CTaskComplexSunbathe::ControlSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71985c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719864` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728984` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a6d8` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c758` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d68c` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dc60` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4c4` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed34` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa34` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fb58` | CTaskComplexPartner::StreamRequiredAnims | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fde8` | CTaskComplexPartnerDeal::StreamRequiredAnims | CTaskComplexPartnerDeal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500f0` | CTaskComplexPartnerGreet::StreamRequiredAnims | CTaskComplexPartnerGreet | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7574b4` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f550` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fbf8` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75fe24` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76074c` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e8f8` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e9d8` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAnimManager::AddAnimBlockRef | CAnimManager | DATA | Yes | Yes |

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

