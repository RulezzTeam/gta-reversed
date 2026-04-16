# Function: `GetAnimAssociation`

> **Qualified Name:** `CAnimManager::GetAnimAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322350` |
| **Signature** | `CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId groupId, AnimationId animId)` |
| **Return Type** | `CAnimBlendStaticAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322350` .. `0x32235f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322350
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendStaticAssociation * GetAnimAssociation(AssocGroupId groupId, AnimationId animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimAssociation @ 0x566b34 | CAnimManager
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 */

CAnimBlendStaticAssociation *
CAnimManager::GetAnimAssociation(AssocGroupId groupId,AnimationId animId)

{
  CAnimBlendStaticAssociation *pCVar1;
  
  pCVar1 = GetAnimAssociation(groupId,animId);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32235c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566b34, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32235c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| groupId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| animId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |
| animId | AnimationId | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendStaticAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322350 | — |
| stmt_0 | StmtNode | call | 0x32235c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566b34, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32235c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32235c | (register, 0x4000, 8) = (ram, 0x566b34, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x566b34, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x32235c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322350\n0x32235c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322350 | 0x32235c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322350\n0x32235f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322350 | 0x32235f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |
| parameter | animId | AnimationId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566b34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimAssociation["GetAnimAssociation"]
    SetAnimOffsetForEnterOrExitVehicle_caller["SetAnimOffsetForEnterOrExitVehicle"]
    SetAnimOffsetForEnterOrExitVehicle_caller --> GetAnimAssociation
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetAnimAssociation
    ComputeAnimDoorOffsets_caller["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets_caller --> GetAnimAssociation
    GetWalkAnimSpeed_caller["GetWalkAnimSpeed"]
    GetWalkAnimSpeed_caller --> GetAnimAssociation
    ReApplyMoveAnims_caller["ReApplyMoveAnims"]
    ReApplyMoveAnims_caller --> GetAnimAssociation
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> GetAnimAssociation
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetAnimAssociation
    GetAnimAssociation_callee["GetAnimAssociation"]
    GetAnimAssociation -->|"call"| GetAnimAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x7197f4` |
| `StartAnim` | `CTaskSimplePlayHandSignalAnim` | `0x6d860c` |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x7b6fb4` |
| `GetWalkAnimSpeed` | `CPed` | `0x69f368` |
| `ReApplyMoveAnims` | `CPlayerPed` | `0x6c40ec` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimAssociation` | `CAnimManager` | `0x566b34` | `0x32235c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554c74` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f37c` | CPed::GetWalkAnimSpeed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3994` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4134` | CPlayerPed::ReApplyMoveAnims | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8700` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d87b8` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8838` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719870` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7198d8` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719964` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7199f0` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719a7c` | CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b704c` | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAnimManager::GetAnimAssociation | CAnimManager | DATA | Yes | Yes |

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

