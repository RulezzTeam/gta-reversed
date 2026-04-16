# Function: `operator_delete`

> **Qualified Name:** `CPtrNodeSingleLink::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3310b0` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrNodeSingleLink` |
| **Class** | `CPtrNodeSingleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3310b0` .. `0x3310bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3310b0
 * Qualified namespace: CPtrNodeSingleLink
 * Class / struct (namespace): CPtrNodeSingleLink
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x5f2870 | CPtrNodeSingleLink
 * TYPE: void * | void
 */

void CPtrNodeSingleLink::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3310bc` | **CALL** | `` | `(ram, 0x5f2870, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3310bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3310b0 | — |
| stmt_0 | StmtNode | call | 0x3310bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2870, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3310bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3310bc | (ram, 0x5f2870, 8)((register, 0x4000, 8)) |  | (ram, 0x5f2870, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3310bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310b0\n0x3310bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3310b0 | 0x3310bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310b0\n0x3310bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3310b0 | 0x3310bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2870, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    DeleteItem_caller["DeleteItem"]
    DeleteItem_caller --> operator_delete
    Remove_caller["Remove"]
    Remove_caller --> operator_delete
    DeleteItem_caller["DeleteItem"]
    DeleteItem_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` |
| `Remove` | `CEntity` | `0x5cd888` |
| `DeleteItem` | `CQuadTreeNode` | `0x5f3790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeSingleLink` | `0x5f2870` | `0x3310bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cdbd8` | CEntity::Remove | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3780` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3820` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd9ac` | CEntity::Remove | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd9bc` | CEntity::Remove | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | DATA | Yes | Yes |

## Class Context: `CPtrNodeSingleLink`

```mermaid
classDiagram
    class CPtrNodeSingleLink {
        CPtrNode super_CPtrNode
        operator_new()
        operator_delete()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

