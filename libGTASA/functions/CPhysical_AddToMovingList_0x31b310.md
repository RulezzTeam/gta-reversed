# Function: `AddToMovingList`

> **Qualified Name:** `CPhysical::AddToMovingList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b310` |
| **Signature** | `void AddToMovingList(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b310` .. `0x31b31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b310
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void AddToMovingList(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddToMovingList @ 0x5e0bbc | CPhysical
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CPhysical::AddToMovingList(CPhysical *this)

{
  AddToMovingList(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b31c` | **CALL** | `` | `(ram, 0x5e0bbc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b310 | — |
| stmt_0 | StmtNode | call | 0x31b31c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0bbc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b31c | (ram, 0x5e0bbc, 8)((register, 0x4000, 8)) |  | (ram, 0x5e0bbc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b31c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b310\n0x31b31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b310 | 0x31b31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b310\n0x31b31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b310 | 0x31b31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0bbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddToMovingList["AddToMovingList"]
    AttachToRwObject_caller["AttachToRwObject"]
    AttachToRwObject_caller --> AddToMovingList
    Update_caller["Update"]
    Update_caller --> AddToMovingList
    TrainHitStuff_caller["TrainHitStuff"]
    TrainHitStuff_caller --> AddToMovingList
    Explode_caller["Explode"]
    Explode_caller --> AddToMovingList
    CreateRwObject_caller["CreateRwObject"]
    CreateRwObject_caller --> AddToMovingList
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> AddToMovingList
    ConvertToRealObject_caller["ConvertToRealObject"]
    ConvertToRealObject_caller --> AddToMovingList
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> AddToMovingList
    PickUpObject_caller["PickUpObject"]
    PickUpObject_caller --> AddToMovingList
    Update_caller["Update"]
    Update_caller --> AddToMovingList
    MarkSurroundingEntitiesForCollisionWithTrain_caller["MarkSurroundingEntitiesForCollisionWithTrain"]
    MarkSurroundingEntitiesForCollisionWithTrain_caller --> AddToMovingList
    ProcessCommands100To199_caller["ProcessCommands100To199"]
    ProcessCommands100To199_caller --> AddToMovingList
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> AddToMovingList
    CheckIfCollisionHasLoadedForMissionObjects_caller["CheckIfCollisionHasLoadedForMissionObjects"]
    CheckIfCollisionHasLoadedForMissionObjects_caller --> AddToMovingList
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> AddToMovingList
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> AddToMovingList
    RemoveEntityFromList_caller["RemoveEntityFromList"]
    RemoveEntityFromList_caller --> AddToMovingList
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddToMovingList
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> AddToMovingList
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddToMovingList
    DropEntity_caller["DropEntity"]
    DropEntity_caller --> AddToMovingList
    Add_caller["Add"]
    Add_caller --> AddToMovingList
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddToMovingList
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> AddToMovingList
    ProcessAttachedEntities_caller["ProcessAttachedEntities"]
    ProcessAttachedEntities_caller --> AddToMovingList
    SetTowLink_caller["SetTowLink"]
    SetTowLink_caller --> AddToMovingList
    AddToMovingList_callee["AddToMovingList"]
    AddToMovingList -->|"call"| AddToMovingList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachToRwObject` | `CEntity` | `0x5cb494` |
| `Update` | `CRope` | `0x5f7d1c` |
| `TrainHitStuff` | `—` | `0x7a2eb0` |
| `Explode` | `CObject` | `0x63ea24` |
| `CreateRwObject` | `CEntity` | `0x5cb298` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ConvertToRealObject` | `CPopulation` | `0x6cd844` |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `PickUpObject` | `CRope` | `0x5fa508` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x7a26dc` |
| `ProcessCommands100To199` | `CRunningScript` | `0x4f4e8c` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `SetTowLink` | `CTrailer` | `0x79f6bc` |
| `RemoveEntityFromList` | `CMissionCleanup` | `0x4efaf0` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `DropEntity` | `CTaskSimpleHoldEntity` | `0x75ea94` |
| `Add` | `CWorld` | `0x607518` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `ProcessAttachedEntities` | `CWorld` | `0x60c788` |
| `SetTowLink` | `CAutomobile` | `0x77f474` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddToMovingList` | `CPhysical` | `0x5e0bbc` | `0x31b31c` | No | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efc2c` | CMissionCleanup::RemoveEntityFromList | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef910` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efa78` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb3b4` | CEntity::CreateRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cb528` | CEntity::AttachToRwObject | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9128` | CRope::Update | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa658` | CRope::PickUpObject | CRope | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b2f0` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b698` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c95c` | CWorld::ProcessAttachedEntities | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ec2c` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc778` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75eb8c` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75efd8` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776028` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f540` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f548` | CAutomobile::SetTowLink | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f748` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79f750` | CTrailer::SetTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2894` | MarkSurroundingEntitiesForCollisionWithTrain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2934` | MarkSurroundingEntitiesForCollisionWithTrain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a29cc` | MarkSurroundingEntitiesForCollisionWithTrain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2f5c` | TrainHitStuff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcc40` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8065a8` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6075a0` | CWorld::Add | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd954` | CPopulation::ConvertToRealObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6e5c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f685c` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5158ec` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5ca0` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f559c` | CRunningScript::ProcessCommands100To199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5000fc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5015ac` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520ae8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520b84` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520c00` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520dc8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPhysical::AddToMovingList | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
