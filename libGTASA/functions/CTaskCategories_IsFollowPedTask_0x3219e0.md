# Function: `IsFollowPedTask`

> **Qualified Name:** `CTaskCategories::IsFollowPedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3219e0` |
| **Signature** | `void IsFollowPedTask(CTask * pTask, bool * bIsFollowPedTask, bool * bIsFollowPlayerTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3219e0` .. `0x3219ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3219e0
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: void IsFollowPedTask(CTask * pTask, bool * bIsFollowPedTask, bool * bIsFollowPlayerTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsFollowPedTask @ 0x767254 | CTaskCategories
 * TYPE: bool * | bool
 * TYPE: CTask * | CTask
 */

void CTaskCategories::IsFollowPedTask(CTask *pTask,bool *bIsFollowPedTask,bool *bIsFollowPlayerTask)

{
  IsFollowPedTask(pTask,bIsFollowPedTask,bIsFollowPlayerTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3219ec` | **CALL** | `` | `(ram, 0x767254, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3219ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsFollowPedTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pTask | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bIsFollowPlayerTask | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsFollowPedTask | bool * | 1 |
| pTask | CTask * | 1 |
| bIsFollowPlayerTask | bool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3219e0 | — |
| stmt_0 | StmtNode | call | 0x3219ec | 0 |
| expr_1 | ExprNode | None (ram, 0x767254, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3219ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3219ec | (ram, 0x767254, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x767254, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3219ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219e0\n0x3219ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3219e0 | 0x3219ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3219e0\n0x3219ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3219e0 | 0x3219ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsFollowPedTask | bool * |
| parameter | pTask | CTask * |
| parameter | bIsFollowPlayerTask | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767254, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsFollowPedTask["IsFollowPedTask"]
    RecordRelationshipWithPlayer_caller["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer_caller --> IsFollowPedTask
    IsFollowPedTask_callee["IsFollowPedTask"]
    IsFollowPedTask -->|"call"| IsFollowPedTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x6d70e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsFollowPedTask` | `CTaskCategories` | `0x767254` | `0x3219ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d72cc` | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskCategories::IsFollowPedTask | CTaskCategories | DATA | Yes | Yes |

## Class Context: `CTaskCategories`

```mermaid
classDiagram
    class CTaskCategories {
        undefined ?
        IsFollowPedTask()
        IsKillPedTask()
        ComputeTaskCategory()
        ComputeTaskCategory()
        IsKillPedTask()
    }
    note "No inheritance relations found"
```

