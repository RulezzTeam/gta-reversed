# Function: `ForAllMatching`

> **Qualified Name:** `CQuadTreeNode::ForAllMatching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328cc0` |
| **Signature** | `void ForAllMatching(CQuadTreeNode * this, CVector2D * posn, _func_void_CVector2D_ptr_void_ptr * fn)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328cc0` .. `0x328ccf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328cc0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void ForAllMatching(CQuadTreeNode * this, CVector2D * posn, _func_void_CVector2D_ptr_void_ptr * fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForAllMatching @ 0x5f32f0 | CQuadTreeNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CVector2D * | CVector2D
 * TYPE: _func_void_CVector2D_ptr_void_ptr * | _func_void_CVector2D_ptr_void_ptr
 */

void __thiscall
CQuadTreeNode::ForAllMatching
          (CQuadTreeNode *this,CVector2D *posn,_func_void_CVector2D_ptr_void_ptr *fn)

{
  ForAllMatching(this,posn,fn);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328ccc` | **CALL** | `` | `(ram, 0x5f32f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fn | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 1 |
| posn | CVector2D * | 1 |
| fn | _func_void_CVector2D_ptr_void_ptr * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328cc0 | — |
| stmt_0 | StmtNode | call | 0x328ccc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f32f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328ccc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328ccc | (ram, 0x5f32f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f32f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328ccc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cc0\n0x328ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328cc0 | 0x328ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cc0\n0x328ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328cc0 | 0x328ccf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | posn | CVector2D * |
| parameter | fn | _func_void_CVector2D_ptr_void_ptr * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f32f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForAllMatching["ForAllMatching"]
    RequestCollision_caller["RequestCollision"]
    RequestCollision_caller --> ForAllMatching
    SetCollisionRequired_caller["SetCollisionRequired"]
    SetCollisionRequired_caller --> ForAllMatching
    EnsureCollisionIsInMemory_caller["EnsureCollisionIsInMemory"]
    EnsureCollisionIsInMemory_caller --> ForAllMatching
    HasCollisionLoaded_caller["HasCollisionLoaded"]
    HasCollisionLoaded_caller --> ForAllMatching
    LoadIpls_caller["LoadIpls"]
    LoadIpls_caller --> ForAllMatching
    SetIplsRequired_caller["SetIplsRequired"]
    SetIplsRequired_caller --> ForAllMatching
    LoadCollision_caller["LoadCollision"]
    LoadCollision_caller --> ForAllMatching
    ForAllMatching_callee["ForAllMatching"]
    ForAllMatching -->|"call"| ForAllMatching_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestCollision` | `CColStore` | `0x4a60e0` |
| `SetCollisionRequired` | `CColStore` | `0x4a5a54` |
| `EnsureCollisionIsInMemory` | `CColStore` | `0x4a5ea4` |
| `HasCollisionLoaded` | `CColStore` | `0x4a625c` |
| `LoadIpls` | `CIplStore` | `0x43ca20` |
| `SetIplsRequired` | `CIplStore` | `0x43c938` |
| `LoadCollision` | `CColStore` | `0x4a5afc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForAllMatching` | `CQuadTreeNode` | `0x5f32f0` | `0x328ccc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ca10` | CIplStore::SetIplsRequired | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43cc3c` | CIplStore::LoadIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5aec` | CColStore::SetCollisionRequired | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5bf4` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5c4c` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5d84` | CColStore::LoadCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5f98` | CColStore::EnsureCollisionIsInMemory | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6188` | CColStore::RequestCollision | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a62f4` | CColStore::HasCollisionLoaded | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CQuadTreeNode::ForAllMatching | CQuadTreeNode | DATA | Yes | Yes |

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

