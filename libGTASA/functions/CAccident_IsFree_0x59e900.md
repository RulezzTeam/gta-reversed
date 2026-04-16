# Function: `IsFree`

> **Qualified Name:** `CAccident::IsFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e900` |
| **Signature** | `bool IsFree(CAccident * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAccident` |
| **Class** | `CAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x59e900` .. `0x59e93f` |

## Function Metadata

**Comment:**

accident.cpp:15
DWARF DIE: 94ad10
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFree(CAccident * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e900
 * Qualified namespace: CAccident
 * Class / struct (namespace): CAccident
 * Signature: bool IsFree(CAccident * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAccident * | CAccident
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* accident.cpp:15
   DWARF DIE: 94ad10
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFree(CAccident * this) */

bool __thiscall CAccident::IsFree(CAccident *this)

{
  if (this->m_pInjuredPed == (CPed *)0x0) {
    return false;
  }
  if (this->m_bBeingDealtWith != false) {
    return false;
  }
  if (this->m_bHealed != false) {
    return false;
  }
  return ((this->m_pInjuredPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000b, 8)` | Load value from memory address |
| 1 | `0x59e900` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59e904` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x59e904` | **CBRANCH** | `` | `(ram, 0x59e918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59e908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x59e908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59e90c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x59e90c` | **CBRANCH** | `` | `(ram, 0x59e920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59e914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x59e914` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x59e91c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x59e91c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x59e920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x59e920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59e924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x59e924` | **CBRANCH** | `` | `(ram, 0x59e930, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x59e92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x59e92c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x59e930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x59e930` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59e930` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59e930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000033, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59e934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x59e934` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x59e93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x59e93c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 56 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccident * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e900 | — |
| block_1 | BlockNode | B1 | 0x59e918 | — |
| block_2 | BlockNode | B2 | 0x59e908 | — |
| block_3 | BlockNode | B3 | 0x59e920 | — |
| block_4 | BlockNode | B4 | 0x59e930 | — |
| block_5 | BlockNode | B5 | 0x59e928 | — |
| block_6 | BlockNode | B6 | 0x59e910 | — |
| stmt_0 | StmtNode | load | 0x59e900 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59e900 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59e904 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x59e904 | 3 |
| expr_7 | ExprNode | None (ram, 0x59e918, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x59e908 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59e908 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59e90c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x59e90c | 7 |
| expr_15 | ExprNode | None (ram, 0x59e920, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x59e914 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x59e914 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x59e91c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x59e91c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x59e920 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59e920 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59e924 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x59e924 | 15 |
| expr_31 | ExprNode | None (ram, 0x59e930, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x59e92c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59e92c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x59e930 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59e930 | 19 |
| expr_39 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59e930 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x64, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59e930 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000033, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59e934 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x59e934 | 23 |
| expr_47 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | return | 0x59e93c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59e93c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000b, 8) | exact |
| 1 | 0x59e900 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x59e904 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59e904 | if ((unique, 0x31600, 1)) goto (ram, 0x59e918, 1) |  | (ram, 0x59e918, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x59e908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x59e908 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x59e90c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x59e90c | if ((unique, 0x31500, 1)) goto (ram, 0x59e920, 1) |  | (ram, 0x59e920, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x59e914 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x59e914 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x59e91c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x59e91c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x59e920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x59e920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 14 | 0x59e924 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x59e924 | if ((unique, 0x31500, 1)) goto (ram, 0x59e930, 1) |  | (ram, 0x59e930, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x59e92c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x59e92c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x59e930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x59e930 | (unique, 0x10000023, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x59e930 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x64, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x64, 8) | inferred |
| 21 | 0x59e930 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000033, 8), (const, 0x1, 8) | inferred |
| 22 | 0x59e934 | (register, 0x108, 1) = int_equal((unique, 0x10000008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 23 | 0x59e934 | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x59e93c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x59e93c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59e900\n0x59e904"]
    BB1["Block 1\n0x59e918\n0x59e91c"]
    BB2["Block 2\n0x59e908\n0x59e90c"]
    BB3["Block 3\n0x59e920\n0x59e924"]
    BB4["Block 4\n0x59e930\n0x59e93c"]
    BB5["Block 5\n0x59e928\n0x59e92c"]
    BB6["Block 6\n0x59e910\n0x59e914"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e900 | 0x59e904 | 0 | 2 |
| 1 | 0x59e918 | 0x59e91c | 1 | 0 |
| 2 | 0x59e908 | 0x59e90c | 1 | 2 |
| 3 | 0x59e920 | 0x59e924 | 1 | 2 |
| 4 | 0x59e930 | 0x59e93c | 1 | 0 |
| 5 | 0x59e928 | 0x59e92c | 1 | 0 |
| 6 | 0x59e910 | 0x59e914 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59e900\n0x59e907"]
    BB1["Block 1\n0x59e908\n0x59e90f"]
    BB2["Block 2\n0x59e910\n0x59e917"]
    BB3["Block 3\n0x59e918\n0x59e91f"]
    BB4["Block 4\n0x59e920\n0x59e927"]
    BB5["Block 5\n0x59e928\n0x59e92f"]
    BB6["Block 6\n0x59e930\n0x59e93f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e900 | 0x59e907 | 2 |
| 1 | 0x59e908 | 0x59e90f | 2 |
| 2 | 0x59e910 | 0x59e917 | 2 |
| 3 | 0x59e918 | 0x59e91f | 2 |
| 4 | 0x59e920 | 0x59e927 | 2 |
| 5 | 0x59e928 | 0x59e92f | 2 |
| 6 | 0x59e930 | 0x59e93f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8778a0` | — | — | INDIRECTION | No | Yes |
| `0x8cc030` | — | — | DATA | No | Yes |

## Class Context: `CAccident`

```mermaid
classDiagram
    class CAccident {
        CPed * m_pInjuredPed
        bool m_bBeingDealtWith
        bool m_bHealed
        IsFree()
    }
    note "No inheritance relations found"
```

