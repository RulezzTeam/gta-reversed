# Function: `Reverse`

> **Qualified Name:** `CPatrolRoute::Reverse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a8e0` |
| **Signature** | `void Reverse(CPatrolRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPatrolRoute` |
| **Class** | `CPatrolRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a8e0` .. `0x32a8ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a8e0
 * Qualified namespace: CPatrolRoute
 * Class / struct (namespace): CPatrolRoute
 * Signature: void Reverse(CPatrolRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reverse @ 0x73e158 | CPatrolRoute
 * TYPE: CPatrolRoute * | CPatrolRoute
 */

void __thiscall CPatrolRoute::Reverse(CPatrolRoute *this)

{
  Reverse(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a8ec` | **CALL** | `` | `(ram, 0x73e158, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a8ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPatrolRoute * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a8e0 | — |
| stmt_0 | StmtNode | call | 0x32a8ec | 0 |
| expr_1 | ExprNode | None (ram, 0x73e158, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a8ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a8ec | (ram, 0x73e158, 8)((register, 0x4000, 8)) |  | (ram, 0x73e158, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a8ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8e0\n0x32a8ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a8e0 | 0x32a8ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a8e0\n0x32a8ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a8e0 | 0x32a8ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPatrolRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73e158, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reverse["Reverse"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> Reverse
    GetSubTaskType_caller["GetSubTaskType"]
    GetSubTaskType_caller --> Reverse
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> Reverse
    Reverse_callee["Reverse"]
    Reverse -->|"call"| Reverse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c958` |
| `GetSubTaskType` | `CTaskComplexFollowPatrolRoute` | `0x73c36c` |
| `CreateNextSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c794` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reverse` | `CPatrolRoute` | `0x73e158` | `0x32a8ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73c3d8` | CTaskComplexFollowPatrolRoute::GetSubTaskType | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c81c` | CTaskComplexFollowPatrolRoute::CreateNextSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c908` | CTaskComplexFollowPatrolRoute::CreateNextSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cb8c` | CTaskComplexFollowPatrolRoute::CreateFirstSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPatrolRoute::Reverse | CPatrolRoute | DATA | Yes | Yes |

## Class Context: `CPatrolRoute`

```mermaid
classDiagram
    class CPatrolRoute {
        int m_iRouteSize
        CAnimNameDescriptor[8] m_anims
        CVector[8] m_routePoints
        operator_delete()
        operator_new()
        Reverse()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

