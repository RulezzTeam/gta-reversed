# Function: `ReturnBoneNode`

> **Qualified Name:** `BoneNodeManager_c::ReturnBoneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d246c` |
| **Signature** | `void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNodeManager_c` |
| **Class** | `BoneNodeManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d246c` .. `0x6d2473` |

## Function Metadata

**Comment:**

BoneNode.cpp:769
DWARF DIE: e4b98f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d246c
 * Qualified namespace: BoneNodeManager_c
 * Class / struct (namespace): BoneNodeManager_c
 * Signature: void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: BoneNodeManager_c * | BoneNodeManager_c
 */

/* BoneNode.cpp:769
   DWARF DIE: e4b98f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReturnBoneNode(BoneNodeManager_c * this, BoneNode_c * pBoneNode)
    */

void __thiscall BoneNodeManager_c::ReturnBoneNode(BoneNodeManager_c *this,BoneNode_c *pBoneNode)

{
  List_c::AddItem(&this->m_boneNodePool,&pBoneNode->super_ListItem_c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d246c` | **PTRSUB** | `(unique, 0x23a00, 8)` | `(register, 0x4000, 8), (const, 0x6000, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d2470` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x10000011, 8)` | Direct function call |
| 2 | `0x6d2470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x6d2470` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBoneNode | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBoneNode | BoneNode_c * | 1 |
| this | BoneNodeManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d246c | — |
| stmt_0 | StmtNode | assignment | 0x6d246c | 0 |
| expr_1 | ExprNode | (unique, 0x23a00, 8) (register, 0x4000, 8), (const, 0x6000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d2470 | 1 |
| expr_3 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d2470 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2470 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d246c | (unique, 0x23a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6000, 8)) | (unique, 0x23a00, 8) | (register, 0x4000, 8), (const, 0x6000, 8) | inferred |
| 1 | 0x6d2470 | (ram, 0x324fa0, 8)((unique, 0x23a00, 8), (unique, 0x10000011, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23a00, 8), (unique, 0x10000011, 8) | inferred |
| 2 | 0x6d2470 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x6d2470 | (unique, 0x10000011, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d246c\n0x6d2470"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d246c | 0x6d2470 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d246c\n0x6d2473"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d246c | 0x6d2473 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBoneNode | BoneNode_c * |
| parameter | this | BoneNodeManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReturnBoneNode["ReturnBoneNode"]
    ReturnBoneNode_caller["ReturnBoneNode"]
    ReturnBoneNode_caller --> ReturnBoneNode
    AddItem_callee["AddItem"]
    ReturnBoneNode -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnBoneNode` | `BoneNodeManager_c` | `0x32f530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `List_c` | `0x324fa0` | `0x6d2470` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b48` | — | — | DATA | No | Yes |
| `0x32f53c` | BoneNodeManager_c::ReturnBoneNode | BoneNodeManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87e638` | — | — | INDIRECTION | No | Yes |
| `0x8e9140` | — | — | DATA | No | Yes |

## Class Context: `BoneNodeManager_c`

```mermaid
classDiagram
    class BoneNodeManager_c {
        BoneNode_c[128] m_boneNodes
        List_c m_boneNodePool
        Init()
        Exit()
        GetBoneNode()
        Reset()
        ReturnBoneNode()
    }
    note "No inheritance relations found"
```

