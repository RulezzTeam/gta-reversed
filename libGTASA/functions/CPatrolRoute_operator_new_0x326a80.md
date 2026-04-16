# Function: `operator_new`

> **Qualified Name:** `CPatrolRoute::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326a80` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CPatrolRoute` |
| **Class** | `CPatrolRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326a80` .. `0x326a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326a80
 * Qualified namespace: CPatrolRoute
 * Class / struct (namespace): CPatrolRoute
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x4ef604 | CPatrolRoute
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CPatrolRoute::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326a8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4ef604, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326a80 | — |
| stmt_0 | StmtNode | call | 0x326a8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4ef604, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326a8c | (register, 0x4000, 8) = (ram, 0x4ef604, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4ef604, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326a8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a80\n0x326a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326a80 | 0x326a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a80\n0x326a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326a80 | 0x326a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef604, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    CTaskComplexFollowPatrolRoute_caller["CTaskComplexFollowPatrolRoute"]
    CTaskComplexFollowPatrolRoute_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73bf6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPatrolRoute` | `0x4ef604` | `0x326a8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73bfd0` | CTaskComplexFollowPatrolRoute::CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPatrolRoute::operator_new | CPatrolRoute | DATA | Yes | Yes |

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

