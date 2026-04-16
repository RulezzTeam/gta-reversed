# Function: `CQuadTreeNode`

> **Qualified Name:** `CQuadTreeNode::CQuadTreeNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b6b0` |
| **Signature** | `void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b6b0` .. `0x32b6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b6b0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32 Depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CQuadTreeNode @ 0x5f2c68 | CQuadTreeNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CRect * | CRect
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void __thiscall CQuadTreeNode::CQuadTreeNode(CQuadTreeNode *this,CRect *bb,Int32 Depth)

{
  CQuadTreeNode(this,bb,Depth);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b6bc` | **CALL** | `` | `(ram, 0x5f2c68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Depth | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| bb | CRect * | 1 |
| Depth | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b6b0 | — |
| stmt_0 | StmtNode | call | 0x32b6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f2c68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b6bc | (ram, 0x5f2c68, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x5f2c68, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6b0\n0x32b6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b6b0 | 0x32b6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b6b0\n0x32b6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b6b0 | 0x32b6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | bb | CRect * |
| parameter | Depth | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f2c68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CQuadTreeNode["CQuadTreeNode"]
    Init_caller["Init"]
    Init_caller --> CQuadTreeNode
    Initialise_caller["Initialise"]
    Initialise_caller --> CQuadTreeNode
    Initialise_caller["Initialise"]
    Initialise_caller --> CQuadTreeNode
    CQuadTreeNode_callee["CQuadTreeNode"]
    CQuadTreeNode -->|"call"| CQuadTreeNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CEntryExitManager` | `0x4c9d1c` |
| `Initialise` | `CColStore` | `0x4a50c8` |
| `Initialise` | `CIplStore` | `0x43adc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CQuadTreeNode` | `CQuadTreeNode` | `0x5f2c68` | `0x32b6bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43aea8` | CIplStore::Initialise | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a51a4` | CColStore::Initialise | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9d4c` | CEntryExitManager::Init | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CQuadTreeNode::CQuadTreeNode | CQuadTreeNode | DATA | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

