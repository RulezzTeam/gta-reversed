# Function: `operator_delete`

> **Qualified Name:** `CPatrolRoute::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319630` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPatrolRoute` |
| **Class** | `CPatrolRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319630` .. `0x31963f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319630
 * Qualified namespace: CPatrolRoute
 * Class / struct (namespace): CPatrolRoute
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x4ef688 | CPatrolRoute
 * TYPE: void * | void
 */

void CPatrolRoute::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31963c` | **CALL** | `` | `(ram, 0x4ef688, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31963c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoid | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319630 | — |
| stmt_0 | StmtNode | call | 0x31963c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ef688, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31963c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31963c | (ram, 0x4ef688, 8)((register, 0x4000, 8)) |  | (ram, 0x4ef688, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31963c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319630\n0x31963c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319630 | 0x31963c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319630\n0x31963f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319630 | 0x31963f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef688, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CTaskComplexFollowPatrolRoute_caller["~CTaskComplexFollowPatrolRoute"]
    _CTaskComplexFollowPatrolRoute_caller --> operator_delete
    _CTaskComplexFollowPatrolRoute_caller["~CTaskComplexFollowPatrolRoute"]
    _CTaskComplexFollowPatrolRoute_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c2bc` |
| `~CTaskComplexFollowPatrolRoute` | `CTaskComplexFollowPatrolRoute` | `0x73c280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPatrolRoute` | `0x4ef688` | `0x31963c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73c2a8` | CTaskComplexFollowPatrolRoute::~CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c2e4` | CTaskComplexFollowPatrolRoute::~CTaskComplexFollowPatrolRoute | CTaskComplexFollowPatrolRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CPatrolRoute::operator_delete | CPatrolRoute | DATA | Yes | Yes |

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

