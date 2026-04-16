# Function: `GetNode`

> **Qualified Name:** `CAnimBlendAssociation::GetNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5620b0` |
| **Signature** | `CAnimBlendNode * GetNode(CAnimBlendAssociation * this, int32 iNodeNum)` |
| **Return Type** | `CAnimBlendNode *` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5620b0` .. `0x5620bf` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:462
DWARF DIE: 829e0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CAnimBlendNode * GetNode(CAnimBlendAssociation * this, int32 iNodeNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5620b0
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: CAnimBlendNode * GetNode(CAnimBlendAssociation * this, int32 iNodeNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimBlendAssociation.cpp:462
   DWARF DIE: 829e0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CAnimBlendNode * GetNode(CAnimBlendAssociation * this, int32 iNodeNum)
    */

CAnimBlendNode * __thiscall
CAnimBlendAssociation::GetNode(CAnimBlendAssociation *this,int32 iNodeNum)

{
  return this->m_pAnimBlendNodes + iNodeNum;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5620b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5620b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5620b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5620b8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 4 | `0x5620b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5620bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| iNodeNum | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| iNodeNum | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5620b0 | — |
| stmt_0 | StmtNode | load | 0x5620b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5620b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5620b4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5620b8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5620b8 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | return | 0x5620bc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5620b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5620b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5620b4 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x5620b8 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 4 | 0x5620b8 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5620bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5620b0\n0x5620bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5620b0 | 0x5620bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5620b0\n0x5620bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5620b0 | 0x5620bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | iNodeNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNode["GetNode"]
    GetNode_caller["GetNode"]
    GetNode_caller --> GetNode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNode` | `CAnimBlendAssociation` | `0x31da60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fde0` | — | — | DATA | No | Yes |
| `0x31da6c` | CAnimBlendAssociation::GetNode | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c90` | — | — | INDIRECTION | No | Yes |
| `0x8c5010` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
