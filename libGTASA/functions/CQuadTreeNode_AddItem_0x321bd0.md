# Function: `AddItem`

> **Qualified Name:** `CQuadTreeNode::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321bd0` |
| **Signature** | `void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321bd0` .. `0x321bdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321bd0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x5f3430 | CQuadTreeNode
 * TYPE: CRect * | CRect
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: void * | void
 */

void __thiscall CQuadTreeNode::AddItem(CQuadTreeNode *this,void *p_vData,CRect *bb)

{
  AddItem(this,p_vData,bb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321bdc` | **CALL** | `` | `(ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x321bdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bb | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p_vData | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bb | CRect * | 1 |
| this | CQuadTreeNode * | 1 |
| p_vData | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321bd0 | — |
| stmt_0 | StmtNode | call | 0x321bdc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321bdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321bdc | (ram, 0x5f3430, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x321bdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bd0\n0x321bdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321bd0 | 0x321bdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321bd0\n0x321bdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321bd0 | 0x321bdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bb | CRect * |
| parameter | this | CQuadTreeNode * |
| parameter | p_vData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3430, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> AddItem
    LoadAllRemainingIpls_caller["LoadAllRemainingIpls"]
    LoadAllRemainingIpls_caller --> AddItem
    AddOne_caller["AddOne"]
    AddOne_caller --> AddItem
    BoundingBoxesPostProcess_caller["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller --> AddItem
    LoadIpl_caller["LoadIpl"]
    LoadIpl_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `LoadAllRemainingIpls` | `CIplStore` | `0x43d0dc` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `BoundingBoxesPostProcess` | `CColStore` | `0x4a6570` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `CQuadTreeNode` | `0x5f3430` | `0x321bdc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43b704` | CIplStore::LoadIpl | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c5d0` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d1a4` | CIplStore::LoadAllRemainingIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6630` | CColStore::BoundingBoxesPostProcess | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb920` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CQuadTreeNode::AddItem | CQuadTreeNode | DATA | Yes | Yes |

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

