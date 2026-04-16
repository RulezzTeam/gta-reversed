# Function: `GetAnimBlockName`

> **Qualified Name:** `CAnimManager::GetAnimBlockName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf40` |
| **Signature** | `char * GetAnimBlockName(AssocGroupId groupId)` |
| **Return Type** | `char *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf40` .. `0x32bf4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf40
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: char * GetAnimBlockName(AssocGroupId groupId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimBlockName @ 0x566b04 | CAnimManager
 * TYPE: char * | char
 * TYPE: AssocGroupId | AssocGroupId
 */

char * CAnimManager::GetAnimBlockName(AssocGroupId groupId)

{
  char *pcVar1;
  
  pcVar1 = GetAnimBlockName(groupId);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566b04, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32bf4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| groupId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupId | AssocGroupId | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bf40 | — |
| stmt_0 | StmtNode | call | 0x32bf4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566b04, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32bf4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf4c | (register, 0x4000, 8) = (ram, 0x566b04, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x566b04, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32bf4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf40\n0x32bf4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf40 | 0x32bf4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf40\n0x32bf4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf40 | 0x32bf4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566b04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimBlockName["GetAnimBlockName"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAnimBlockName
    ManageAnim_caller["ManageAnim"]
    ManageAnim_caller --> GetAnimBlockName
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetAnimBlockName
    GetAvailableComboSet_caller["GetAvailableComboSet"]
    GetAvailableComboSet_caller --> GetAnimBlockName
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> GetAnimBlockName
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetAnimBlockName
    ProcessAnimGroups_caller["ProcessAnimGroups"]
    ProcessAnimGroups_caller --> GetAnimBlockName
    GetAnimBlockName_callee["GetAnimBlockName"]
    GetAnimBlockName -->|"call"| GetAnimBlockName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `ManageAnim` | `CTaskSimpleGangDriveBy` | `0x6e8054` |
| `StartAnim` | `CTaskSimpleHoldEntity` | `0x75f4b4` |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `ControlSubTask` | `CTaskComplexGoPickUpEntity` | `0x760670` |
| `ProcessAnimGroups` | `CPlayerPed` | `0x6c37e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimBlockName` | `CAnimManager` | `0x566b04` | `0x32bf4c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c3a90` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3bfc` | CPlayerPed::ProcessAnimGroups | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9ff4` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da6ec` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da814` | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e808c` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757490` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f52c` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760728` | CTaskComplexGoPickUpEntity::ControlSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAnimManager::GetAnimBlockName | CAnimManager | DATA | Yes | Yes |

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

