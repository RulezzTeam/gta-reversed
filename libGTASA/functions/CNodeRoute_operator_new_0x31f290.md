# Function: `operator_new`

> **Qualified Name:** `CNodeRoute::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f290` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CNodeRoute` |
| **Class** | `CNodeRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f290` .. `0x31f29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f290
 * Qualified namespace: CNodeRoute
 * Class / struct (namespace): CNodeRoute
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x4ef6d8 | CNodeRoute
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CNodeRoute::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f29c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4ef6d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f290 | — |
| stmt_0 | StmtNode | call | 0x31f29c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4ef6d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f29c | (register, 0x4000, 8) = (ram, 0x4ef6d8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4ef6d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f29c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f290\n0x31f29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f290 | 0x31f29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f290\n0x31f29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f290 | 0x31f29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef6d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    Clone_caller["Clone"]
    Clone_caller --> operator_new
    CTaskComplexFollowNodeRoute_caller["CTaskComplexFollowNodeRoute"]
    CTaskComplexFollowNodeRoute_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexGoToPointAnyMeans` | `0x73b6cc` |
| `CreateSubTask` | `CTaskComplexFollowPatrolRoute` | `0x73c418` |
| `Clone` | `CTaskComplexFollowNodeRouteShooting` | `0x73e9ac` |
| `Clone` | `CTaskComplexFollowNodeRoute` | `0x73f90c` |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734d8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CNodeRoute` | `0x4ef6d8` | `0x31f29c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73ea60` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f9cc` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734e64` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b7e0` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c534` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CNodeRoute::operator_new | CNodeRoute | DATA | Yes | Yes |

## Class Context: `CNodeRoute`

```mermaid
classDiagram
    class CNodeRoute {
        int m_iRouteSize
        CNodeAddress[8] m_routePoints
        operator_delete()
        operator_new()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

