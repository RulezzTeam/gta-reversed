# Function: `IsKillPedTask`

> **Qualified Name:** `CTaskCategories::IsKillPedTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323bf0` |
| **Signature** | `void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool * bIsKillPlayerTask)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323bf0` .. `0x323bff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323bf0
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool * bIsKillPlayerTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsKillPedTask @ 0x767210 | CTaskCategories
 * TYPE: CTask * | CTask
 * TYPE: bool * | bool
 */

void CTaskCategories::IsKillPedTask(CTask *pTask,bool *bIsKillPedTask,bool *bIsKillPlayerTask)

{
  IsKillPedTask(pTask,bIsKillPedTask,bIsKillPlayerTask);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323bfc` | **CALL** | `` | `(ram, 0x767210, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTask | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bIsKillPlayerTask | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bIsKillPedTask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |
| bIsKillPlayerTask | bool * | 1 |
| bIsKillPedTask | bool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323bf0 | — |
| stmt_0 | StmtNode | call | 0x323bfc | 0 |
| expr_1 | ExprNode | None (ram, 0x767210, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323bfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323bfc | (ram, 0x767210, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x767210, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323bfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bf0\n0x323bfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323bf0 | 0x323bfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323bf0\n0x323bff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323bf0 | 0x323bff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |
| parameter | bIsKillPlayerTask | bool * |
| parameter | bIsKillPedTask | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x767210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsKillPedTask["IsKillPedTask"]
    RecordRelationshipWithPlayer_caller["RecordRelationshipWithPlayer"]
    RecordRelationshipWithPlayer_caller --> IsKillPedTask
    IsKillPedTask_callee["IsKillPedTask"]
    IsKillPedTask -->|"call"| IsKillPedTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RecordRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x6d70e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsKillPedTask` | `CTaskCategories` | `0x767210` | `0x323bfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d72ac` | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7314` | CPlayerRelationshipRecorder::RecordRelationshipWithPlayer | CPlayerRelationshipRecorder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskCategories::IsKillPedTask | CTaskCategories | DATA | Yes | Yes |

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

