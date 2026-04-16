# Function: `operator_new`

> **Qualified Name:** `CEntryInfoNode::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323950` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CEntryInfoNode` |
| **Class** | `CEntryInfoNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323950` .. `0x32395f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323950
 * Qualified namespace: CEntryInfoNode
 * Class / struct (namespace): CEntryInfoNode
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x5cff0c | CEntryInfoNode
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void * CEntryInfoNode::operator_new(size_t nSize)

{
  void *pvVar1;
  
  pvVar1 = operator_new(nSize);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32395c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5cff0c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32395c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323950 | — |
| stmt_0 | StmtNode | call | 0x32395c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5cff0c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32395c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32395c | (register, 0x4000, 8) = (ram, 0x5cff0c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5cff0c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32395c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323950\n0x32395c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323950 | 0x32395c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323950\n0x32395f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323950 | 0x32395f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cff0c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    RemoveAndAdd_caller["RemoveAndAdd"]
    RemoveAndAdd_caller --> operator_new
    Add_caller["Add"]
    Add_caller --> operator_new
    operator_new_callee["operator_new"]
    operator_new -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` |
| `Add` | `CPhysical` | `0x5e0608` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CEntryInfoNode` | `0x5cff0c` | `0x32395c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e073c` | CPhysical::Add | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0a20` | CPhysical::RemoveAndAdd | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CEntryInfoNode::operator_new | CEntryInfoNode | DATA | Yes | Yes |

## Class Context: `CEntryInfoNode`

```mermaid
classDiagram
    class CEntryInfoNode {
        CPtrListDoubleLink * m_pList
        CPtrNodeDoubleLink * m_pNode
        anon_union_8_2_97526ba3_for_m_pSector m_pSector
        CEntryInfoNode * m_pPrevious
        CEntryInfoNode * m_pNext
        operator_delete()
        operator_new()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

