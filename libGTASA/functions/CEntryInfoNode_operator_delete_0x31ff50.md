# Function: `operator_delete`

> **Qualified Name:** `CEntryInfoNode::operator_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff50` |
| **Signature** | `void operator_delete(void * pVoid)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryInfoNode` |
| **Class** | `CEntryInfoNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff50` .. `0x31ff5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff50
 * Qualified namespace: CEntryInfoNode
 * Class / struct (namespace): CEntryInfoNode
 * Signature: void operator_delete(void * pVoid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x5cff90 | CEntryInfoNode
 * TYPE: void * | void
 */

void CEntryInfoNode::operator_delete(void *pVoid)

{
  operator_delete(pVoid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff5c` | **CALL** | `` | `(ram, 0x5cff90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ff5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ff50 | — |
| stmt_0 | StmtNode | call | 0x31ff5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5cff90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ff5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff5c | (ram, 0x5cff90, 8)((register, 0x4000, 8)) |  | (ram, 0x5cff90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ff5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff50\n0x31ff5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff50 | 0x31ff5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff50\n0x31ff5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff50 | 0x31ff5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoid | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cff90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    operator_delete["operator_delete"]
    RemoveAndAdd_caller["RemoveAndAdd"]
    RemoveAndAdd_caller --> operator_delete
    Remove_caller["Remove"]
    Remove_caller --> operator_delete
    operator_delete_callee["operator_delete"]
    operator_delete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAndAdd` | `CPhysical` | `0x5e08d0` |
| `Remove` | `CPhysical` | `0x5e07ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CEntryInfoNode` | `0x5cff90` | `0x31ff5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e08a0` | CPhysical::Remove | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0b64` | CPhysical::RemoveAndAdd | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEntryInfoNode::operator_delete | CEntryInfoNode | DATA | Yes | Yes |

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

