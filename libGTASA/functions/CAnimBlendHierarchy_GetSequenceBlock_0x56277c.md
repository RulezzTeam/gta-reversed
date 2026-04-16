# Function: `GetSequenceBlock`

> **Qualified Name:** `CAnimBlendHierarchy::GetSequenceBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56277c` |
| **Signature** | `uint8 * GetSequenceBlock(CAnimBlendHierarchy * this)` |
| **Return Type** | `uint8 *` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x56277c` .. `0x562797` |

## Function Metadata

**Comment:**

AnimBlendHierarchy.cpp:165
DWARF DIE: 82eb54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 * GetSequenceBlock(CAnimBlendHierarchy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56277c
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: uint8 * GetSequenceBlock(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendHierarchy.cpp:165
   DWARF DIE: 82eb54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 * GetSequenceBlock(CAnimBlendHierarchy * this) */

uint8 * __thiscall CAnimBlendHierarchy::GetSequenceBlock(CAnimBlendHierarchy *this)

{
  if (((byte)this->m_pSequences->m_bitsFlag >> 3 & 1) == 0) {
    return (uint8 *)0x0;
  }
  return this->m_pSequences->m_pKeyFrames;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56277c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56277c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x562780` | **LOAD** | `(unique, 0x1000001b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x562780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x562780` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000001b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x562784` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x562784` | **CBRANCH** | `` | `(ram, 0x562790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x562784` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x562784` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x562788` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x56278c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x562790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x562790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x562794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAnimBlendHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56277c | — |
| block_1 | BlockNode | B1 | 0x562790 | — |
| block_2 | BlockNode | B2 | 0x562788 | — |
| stmt_0 | StmtNode | load | 0x56277c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56277c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x562780 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x562780 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x562780 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000001b, 2), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x562784 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x562784 | 6 |
| expr_13 | ExprNode | None (ram, 0x562790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x562784 | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x562784 | 8 |
| expr_17 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x562788 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x56278c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x562790 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x562790 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | return | 0x562794 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56277c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56277c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x562780 | (unique, 0x1000001b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000001b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x562780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 4 | 0x562780 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000001b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000001b, 2), (const, 0x0, 4) | inferred |
| 5 | 0x562784 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 6 | 0x562784 | if ((unique, 0x30c00, 1)) goto (ram, 0x562790, 1) |  | (ram, 0x562790, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x562784 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 8 | 0x562784 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 9 | 0x562788 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x56278c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x562790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x562790 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x562794 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56277c\n0x562784"]
    BB1["Block 1\n0x562790\n0x562794"]
    BB2["Block 2\n0x562788\n0x56278c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56277c | 0x562784 | 0 | 2 |
| 1 | 0x562790 | 0x562794 | 1 | 0 |
| 2 | 0x562788 | 0x56278c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56277c\n0x562787"]
    BB1["Block 1\n0x562788\n0x56278f"]
    BB2["Block 2\n0x562790\n0x562797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56277c | 0x562787 | 3 |
| 1 | 0x562788 | 0x56278f | 2 |
| 2 | 0x562790 | 0x562797 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875d40` | — | — | INDIRECTION | No | Yes |
| `0x8c5290` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

