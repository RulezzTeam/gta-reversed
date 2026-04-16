# Function: `GetAnimationBlock`

> **Qualified Name:** `CAnimManager::GetAnimationBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329840` |
| **Signature** | `CAnimBlock * GetAnimationBlock(char * pName)` |
| **Return Type** | `CAnimBlock *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329840` .. `0x32984f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329840
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlock * GetAnimationBlock(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlock @ 0x5668f0 | CAnimManager
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: char * | char
 */

CAnimBlock * CAnimManager::GetAnimationBlock(char *pName)

{
  CAnimBlock *pCVar1;
  
  pCVar1 = GetAnimationBlock(pName);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32984c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5668f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32984c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlock * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329840 | — |
| stmt_0 | StmtNode | call | 0x32984c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5668f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32984c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32984c | (register, 0x4000, 8) = (ram, 0x5668f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5668f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32984c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329840\n0x32984c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329840 | 0x32984c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329840\n0x32984f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329840 | 0x32984f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5668f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimationBlock["GetAnimationBlock"]
    RemoveAnimsFromAnimationBlock_caller["RemoveAnimsFromAnimationBlock"]
    RemoveAnimsFromAnimationBlock_caller --> GetAnimationBlock
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetAnimationBlock
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> GetAnimationBlock
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> GetAnimationBlock
    ProcessCommands1800To1899_caller["ProcessCommands1800To1899"]
    ProcessCommands1800To1899_caller --> GetAnimationBlock
    GetAvailableComboSet_caller["GetAvailableComboSet"]
    GetAvailableComboSet_caller --> GetAnimationBlock
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> GetAnimationBlock
    CTaskSimpleHoldEntity_caller["CTaskSimpleHoldEntity"]
    CTaskSimpleHoldEntity_caller --> GetAnimationBlock
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetAnimationBlock
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetAnimationBlock
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetAnimationBlock
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAnimationBlock
    CTaskSimpleRunAnimLoopedMiddle_caller["CTaskSimpleRunAnimLoopedMiddle"]
    CTaskSimpleRunAnimLoopedMiddle_caller --> GetAnimationBlock
    CTaskSimpleRunNamedAnim_caller["CTaskSimpleRunNamedAnim"]
    CTaskSimpleRunNamedAnim_caller --> GetAnimationBlock
    Clone_caller["Clone"]
    Clone_caller --> GetAnimationBlock
    CTaskSimpleDie_caller["CTaskSimpleDie"]
    CTaskSimpleDie_caller --> GetAnimationBlock
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetAnimationBlock
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetAnimationBlock
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimationBlock
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> GetAnimationBlock
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetAnimationBlock
    CTaskComplexSunbathe_caller["CTaskComplexSunbathe"]
    CTaskComplexSunbathe_caller --> GetAnimationBlock
    GetAnimationBlock_callee["GetAnimationBlock"]
    GetAnimationBlock -->|"call"| GetAnimationBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimsFromAnimationBlock` | `—` | `0x69e3d8` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x56120c` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `ProcessCommands1800To1899` | `CRunningScript` | `0x4f9f0c` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e7fc` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x561380` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `CTaskSimpleRunAnimLoopedMiddle` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d8134` |
| `CTaskSimpleRunNamedAnim` | `CTaskSimpleRunNamedAnim` | `0x6d790c` |
| `Clone` | `CTaskSimpleRunAnimLoopedMiddle` | `0x6d9580` |
| `CTaskSimpleDie` | `CTaskSimpleDie` | `0x6efdb0` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `CreateTask` | `CTaskSimpleRunNamedAnim` | `0x685c98` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |
| `CTaskComplexSunbathe` | `CTaskComplexSunbathe` | `0x6f3030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlock` | `CAnimManager` | `0x5668f0` | `0x32984c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685d8c` | CTaskSimpleRunNamedAnim::CreateTask | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9644` | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560e40` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561020` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561270` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5613ec` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e3f0` | RemoveAnimsFromAnimationBlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3a94` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3c00` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d79d4` | CTaskSimpleRunNamedAnim::CTaskSimpleRunNamedAnim | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81e0` | CTaskSimpleRunAnimLoopedMiddle::CTaskSimpleRunAnimLoopedMiddle | CTaskSimpleRunAnimLoopedMiddle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ff8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da6f0` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da818` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8090` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efe14` | CTaskSimpleDie::CTaskSimpleDie | CTaskSimpleDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f30a0` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f30c0` | CTaskComplexSunbathe::CTaskComplexSunbathe | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757494` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e8b0` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f530` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76072c` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d8ac` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe04` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4734` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4754` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimManager::GetAnimationBlock | CAnimManager | DATA | Yes | Yes |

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

