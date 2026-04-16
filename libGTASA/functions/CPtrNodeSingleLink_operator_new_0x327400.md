# Function: `operator_new`

> **Qualified Name:** `CPtrNodeSingleLink::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327400` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CPtrNodeSingleLink` |
| **Class** | `CPtrNodeSingleLink` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327400` .. `0x32740f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327400
 * Qualified namespace: CPtrNodeSingleLink
 * Class / struct (namespace): CPtrNodeSingleLink
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x5f27f0 | CPtrNodeSingleLink
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * CPtrNodeSingleLink::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32740c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f27f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32740c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| nSize | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327400 | — |
| stmt_0 | StmtNode | call | 0x32740c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f27f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32740c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32740c | (register, 0x4000, 8) = (ram, 0x5f27f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5f27f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32740c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327400\n0x32740c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327400 | 0x32740c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327400\n0x32740f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327400 | 0x32740f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f27f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    AddItem_caller["AddItem"]
    AddItem_caller --> operator_new
    GetAllMatching_caller["GetAllMatching"]
    GetAllMatching_caller --> operator_new
    GetAll_caller["GetAll"]
    GetAll_caller --> operator_new
    GetAllMatching_caller["GetAllMatching"]
    GetAllMatching_caller --> operator_new
    Add_caller["Add"]
    Add_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `CQuadTreeNode` | `0x5f3430` |
| `GetAllMatching` | `CQuadTreeNode` | `0x5f30a0` |
| `GetAll` | `CQuadTreeNode` | `0x5f2dc8` |
| `GetAllMatching` | `CQuadTreeNode` | `0x5f2e68` |
| `Add` | `CEntity` | `0x5cd5c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CPtrNodeSingleLink` | `0x5f27f0` | `0x32740c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd838` | CEntity::Add | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2df0` | CQuadTreeNode::GetAll | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2e9c` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f30e4` | CQuadTreeNode::GetAllMatching | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f367c` | CQuadTreeNode::AddItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd6f4` | CEntity::Add | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPtrNodeSingleLink::operator_new | CPtrNodeSingleLink | DATA | Yes | Yes |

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

