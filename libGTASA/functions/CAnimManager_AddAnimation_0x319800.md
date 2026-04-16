# Function: `AddAnimation`

> **Qualified Name:** `CAnimManager::AddAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319800` |
| **Signature** | `CAnimBlendAssociation * AddAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319800` .. `0x31980f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319800
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * AddAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnimation @ 0x566b64 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 */

CAnimBlendAssociation *
CAnimManager::AddAnimation(RpClump *pClump,AssocGroupId groupId,AnimationId animId)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = AddAnimation(pClump,groupId,animId);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31980c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566b64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31980c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| animId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| groupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| animId | AnimationId | 1 |
| groupId | AssocGroupId | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319800 | — |
| stmt_0 | StmtNode | call | 0x31980c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566b64, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31980c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31980c | (register, 0x4000, 8) = (ram, 0x566b64, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x566b64, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31980c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319800\n0x31980c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319800 | 0x31980c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319800\n0x31980f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319800 | 0x31980f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | animId | AnimationId |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566b64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimation["AddAnimation"]
    SetBlendedMoveAnim_caller["SetBlendedMoveAnim"]
    SetBlendedMoveAnim_caller --> AddAnimation
    GenerateDamageEvent_caller["GenerateDamageEvent"]
    GenerateDamageEvent_caller --> AddAnimation
    FUN_00705028_caller["FUN_00705028"]
    FUN_00705028_caller --> AddAnimation
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> AddAnimation
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> AddAnimation
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> AddAnimation
    StartAnimDoorCloseRolling_caller["StartAnimDoorCloseRolling"]
    StartAnimDoorCloseRolling_caller --> AddAnimation
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> AddAnimation
    FireOneInstantHitRound_caller["FireOneInstantHitRound"]
    FireOneInstantHitRound_caller --> AddAnimation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> AddAnimation
    ReApplyMoveAnims_caller["ReApplyMoveAnims"]
    ReApplyMoveAnims_caller --> AddAnimation
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> AddAnimation
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> AddAnimation
    SetPlayerMoveAnim_caller["SetPlayerMoveAnim"]
    SetPlayerMoveAnim_caller --> AddAnimation
    AddAnimation_callee["AddAnimation"]
    AddAnimation -->|"call"| AddAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBlendedMoveAnim` | `CTaskSimpleGoToPointFine` | `0x72b324` |
| `GenerateDamageEvent` | `CWeapon` | `0x806888` |
| `FUN_00705028` | `—` | `0x705028` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `SetMoveAnim` | `CTaskSimpleUseGun` | `0x6df684` |
| `SetModelIndex` | `CPed` | `0x695998` |
| `StartAnimDoorCloseRolling` | `CTaskSimpleCarDrive` | `0x7058c4` |
| `ProcessRiderAnims` | `CBike` | `0x788670` |
| `FireOneInstantHitRound` | `—` | `0x807c9c` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `ReApplyMoveAnims` | `CPlayerPed` | `0x6c40ec` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnimation` | `CAnimManager` | `0x566b64` | `0x31980c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1530` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1550` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1614` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1c94` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7058a8` | FUN_00705028 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554f70` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695afc` | CPed::SetModelIndex | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c39bc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c415c` | CPlayerPed::ReApplyMoveAnims | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9dfc` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e20` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e54` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9e84` | CTaskSimpleFight::SetPlayerMoveAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df9e8` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfa10` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfa64` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dfa94` | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705910` | CTaskSimpleCarDrive::StartAnimDoorCloseRolling | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f95c` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b560` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b5a0` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b5f0` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b65c` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b69c` | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788f08` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788f20` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788fbc` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x788fd8` | CBike::ProcessRiderAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806ab4` | CWeapon::GenerateDamageEvent | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807df4` | FireOneInstantHitRound | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAnimManager::AddAnimation | CAnimManager | DATA | Yes | Yes |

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

