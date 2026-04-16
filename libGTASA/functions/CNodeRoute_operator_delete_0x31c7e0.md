# Function: `operator_delete`

> **Qualified Name:** `CNodeRoute::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c7e0` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CNodeRoute` |
| **Class** | `CNodeRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c7e0` .. `0x31c7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c7e0
 * Qualified namespace: CNodeRoute
 * Class / struct (namespace): CNodeRoute
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x4ef75c | CNodeRoute
 * TYPE: void * | void
 */

void CNodeRoute::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c7ec` | **CALL** | `` | `(ram, 0x4ef75c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c7ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31c7e0 | — |
| stmt_0 | StmtNode | call | 0x31c7ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4ef75c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c7ec | (ram, 0x4ef75c, 8)((register, 0x4000, 8)) |  | (ram, 0x4ef75c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c7ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7e0\n0x31c7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c7e0 | 0x31c7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c7e0\n0x31c7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c7e0 | 0x31c7ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef75c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    _CTaskComplexFollowNodeRouteShooting_caller["~CTaskComplexFollowNodeRouteShooting"]
    _CTaskComplexFollowNodeRouteShooting_caller --> operator_delete
    _CTaskComplexFollowNodeRouteShooting_caller["~CTaskComplexFollowNodeRouteShooting"]
    _CTaskComplexFollowNodeRouteShooting_caller --> operator_delete
    _CTaskComplexFollowNodeRoute_caller["~CTaskComplexFollowNodeRoute"]
    _CTaskComplexFollowNodeRoute_caller --> operator_delete
    _CTaskComplexFollowNodeRoute_caller["~CTaskComplexFollowNodeRoute"]
    _CTaskComplexFollowNodeRoute_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e93c` |
| `~CTaskComplexFollowNodeRouteShooting` | `CTaskComplexFollowNodeRouteShooting` | `0x73e8d4` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734ec4` |
| `~CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x734f0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CNodeRoute` | `0x4ef75c` | `0x31c7ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73e928` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e990` | CTaskComplexFollowNodeRouteShooting::~CTaskComplexFollowNodeRouteShooting | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ef8` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734f40` | CTaskComplexFollowNodeRoute::~CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CNodeRoute::operator_delete | CNodeRoute | DATA | Yes | Yes |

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

