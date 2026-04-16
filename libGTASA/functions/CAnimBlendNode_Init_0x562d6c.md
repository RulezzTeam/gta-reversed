# Function: `Init`

> **Qualified Name:** `CAnimBlendNode::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562d6c` |
| **Signature** | `void Init(CAnimBlendNode * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendNode` |
| **Class** | `CAnimBlendNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x562d6c` .. `0x562d83` |

## Function Metadata

**Comment:**

AnimBlendNode.cpp:12
DWARF DIE: 831abc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CAnimBlendNode * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x562d6c
 * Qualified namespace: CAnimBlendNode
 * Class / struct (namespace): CAnimBlendNode
 * Signature: void Init(CAnimBlendNode * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

/* AnimBlendNode.cpp:12
   DWARF DIE: 831abc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CAnimBlendNode * this) */

void __thiscall CAnimBlendNode::Init(CAnimBlendNode *this)

{
  *(undefined4 *)((long)&this->m_pAssociation + 4) = 0;
  *(undefined8 *)((long)&this->m_pSequence + 4) = 0;
  *(undefined8 *)&this->m_fTimeRemaining = 0;
  this->m_iCurrentFrame = -1;
  this->m_iPreviousFrame = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x562d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x562d70` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562d70` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x4, 8)` | Integer addition |
| 3 | `0x562d70` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 4 | `0x562d70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 5 | `0x562d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x562d74` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x562d74` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x562d74` | **CAST** | `(unique, 0x10000050, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 9 | `0x562d74` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 10 | `0x562d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x562d78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x562d78` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x562d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x562d7c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x562d7c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x562d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x562d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 24 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendNode * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x562d6c | — |
| stmt_0 | StmtNode | store | 0x562d70 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x562d70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x562d70 | 2 |
| expr_5 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562d70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562d70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_10 | StmtNode | store | 0x562d74 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x562d74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x562d74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x562d74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x562d74 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000058, 8) | — | — |
| stmt_20 | StmtNode | store | 0x562d78 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x562d78 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562d78 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x562d7c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x562d7c | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x562d7c | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_32 | StmtNode | store | 0x562d7c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2) | — | — |
| stmt_34 | StmtNode | return | 0x562d80 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x562d70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x562d70 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x562d70 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (const, 0x4, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x4, 8) | exact |
| 3 | 0x562d70 | (unique, 0x10000040, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000000, 8) | inferred |
| 4 | 0x562d70 | (unique, 0xc000, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8) | inferred |
| 5 | 0x562d74 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x562d74 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x562d74 | (unique, 0x10000058, 8) = (unique, 0x10000050, 8) + (const, 0x4, 8) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x4, 8) | exact |
| 8 | 0x562d74 | (unique, 0x10000050, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000010, 8) | inferred |
| 9 | 0x562d74 | (unique, 0xcb00, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000058, 8) | inferred |
| 10 | 0x562d78 | *((unique, 0x10000060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8) | exact |
| 11 | 0x562d78 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x562d78 | (unique, 0x10000060, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000060, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x562d7c | *((unique, 0x10000030, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0xffff, 2) | exact |
| 14 | 0x562d7c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x562d7c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 16 | 0x562d7c | *((unique, 0x10000038, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xffff, 2) | exact |
| 17 | 0x562d80 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562d6c\n0x562d80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562d6c | 0x562d80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x562d6c\n0x562d83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x562d6c | 0x562d83 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CAnimBlendNode` | `0x32d1a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947980` | — | — | DATA | No | Yes |
| `0x32d1ac` | CAnimBlendNode::Init | CAnimBlendNode | COMPUTED_CALL | Yes | Yes |
| `0x875d70` | — | — | INDIRECTION | No | Yes |
| `0x8c5368` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendNode`

```mermaid
classDiagram
    class CAnimBlendNode {
        float m_fTheta
        float m_fOOSinTheta
        int16 m_iCurrentFrame
        int16 m_iPreviousFrame
        float m_fTimeRemaining
        UpdateCompressed()
        Update()
        GetCurrentTranslation()
        FindKeyFrame()
        SetupKeyFrameCompressed()
    }
    note "No inheritance relations found"
```

