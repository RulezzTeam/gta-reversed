# Function: `Empty`

> **Qualified Name:** `CPointList::Empty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767910` |
| **Signature** | `void Empty(CPointList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPointList` |
| **Class** | `CPointList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x767910` .. `0x76792f` |

## Function Metadata

**Comment:**

formation.cpp:226
DWARF DIE: 109a760
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Empty(CPointList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767910
 * Qualified namespace: CPointList
 * Class / struct (namespace): CPointList
 * Signature: void Empty(CPointList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPointList * | CPointList
 */

/* formation.cpp:226
   DWARF DIE: 109a760
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Empty(CPointList * this) */

void __thiscall CPointList::Empty(CPointList *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  this->m_nPoints = 0;
  this->m_aPointHasBeenClaimed[0x10] = false;
  this->m_aPointHasBeenClaimed[0x11] = false;
  this->m_aPointHasBeenClaimed[0x12] = false;
  this->m_aPointHasBeenClaimed[0x13] = false;
  this->m_aPointHasBeenClaimed[0x14] = false;
  this->m_aPointHasBeenClaimed[0x15] = false;
  this->m_aPointHasBeenClaimed[0x16] = false;
  this->m_aPointHasBeenClaimed[0x17] = false;
  this->m_aPointHasBeenClaimed[8] = false;
  this->m_aPointHasBeenClaimed[9] = false;
  this->m_aPointHasBeenClaimed[10] = false;
  this->m_aPointHasBeenClaimed[0xb] = false;
  this->m_aPointHasBeenClaimed[0xc] = false;
  this->m_aPointHasBeenClaimed[0xd] = false;
  this->m_aPointHasBeenClaimed[0xe] = false;
  this->m_aPointHasBeenClaimed[0xf] = false;
  this->m_aPointHasBeenClaimed[0] = false;
  this->m_aPointHasBeenClaimed[1] = false;
  this->m_aPointHasBeenClaimed[2] = false;
  this->m_aPointHasBeenClaimed[3] = false;
  this->m_aPointHasBeenClaimed[4] = false;
  this->m_aPointHasBeenClaimed[5] = false;
  this->m_aPointHasBeenClaimed[6] = false;
  this->m_aPointHasBeenClaimed[7] = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76791c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x76791c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x767920` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x767920` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x767920` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x767920` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x767920` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x767920` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x767920` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x767920` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x767920` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x767920` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x767920` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x767920` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x767920` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x767920` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x767920` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x767920` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x767920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x767924` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x767924` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x767924` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x767924` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x767924` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x767924` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x767924` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x767924` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x767924` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x767924` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x767924` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x767924` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x767924` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x767924` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x767924` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x767924` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x767924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x767928` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x767928` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x767928` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x767928` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x767928` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x767928` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x767928` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x767928` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x767928` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x767928` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x767928` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x767928` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x767928` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x767928` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x767928` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x767928` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x767928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x76792c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 40 | 101 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPointList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 25

## Decompiler AST

Nodes: 152 | Edges: 151

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767910 | — |
| stmt_0 | StmtNode | store | 0x76791c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76791c | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x767920 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x767920 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x767920 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x767920 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x767920 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x767920 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x767920 | 8 |
| expr_17 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x767920 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767920 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x767920 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x767920 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x767920 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x767920 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x767920 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x767920 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x767920 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x767920 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | store | 0x767920 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x767920 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x767920 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x767920 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x767920 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | store | 0x767920 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | store | 0x767920 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x767924 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x767924 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x767924 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x767924 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x767924 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x767924 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x767924 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x767924 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x767924 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x767924 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x767924 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x767924 | 37 |
| expr_75 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x767924 | 38 |
| expr_77 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x767924 | 39 |
| expr_79 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x767924 | 40 |
| expr_81 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x767924 | 41 |
| expr_83 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x767924 | 42 |
| expr_85 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | store | 0x767924 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x767924 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x767924 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x767924 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x767924 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x767924 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x767924 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x767928 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x767928 | 51 |
| expr_103 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x767928 | 52 |
| expr_105 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x767928 | 53 |
| expr_107 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x767928 | 54 |
| expr_109 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x767928 | 55 |
| expr_111 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x767928 | 56 |
| expr_113 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x767928 | 57 |
| expr_115 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x767928 | 58 |
| expr_117 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x767928 | 59 |
| expr_119 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x767928 | 60 |
| expr_121 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x767928 | 61 |
| expr_123 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x767928 | 62 |
| expr_125 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x767928 | 63 |
| expr_127 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x767928 | 64 |
| expr_129 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x767928 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x767928 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | store | 0x767928 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x767928 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | store | 0x767928 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | store | 0x767928 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | store | 0x767928 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x767928 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x767928 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | return | 0x76792c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76791c | *((unique, 0x10000028, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 4) | exact |
| 1 | 0x76791c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x767920 | *((unique, 0x10000038, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | exact |
| 3 | 0x767920 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 4 | 0x767920 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000030, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 5 | 0x767920 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 6 | 0x767920 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000040, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 7 | 0x767920 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 8 | 0x767920 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000050, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 9 | 0x767920 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 10 | 0x767920 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000060, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 11 | 0x767920 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 12 | 0x767920 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000070, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 13 | 0x767920 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 14 | 0x767920 | (unique, 0x10000088, 8) = ptradd((unique, 0x10000080, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 15 | 0x767920 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 16 | 0x767920 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000090, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 17 | 0x767920 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 18 | 0x767920 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 19 | 0x767920 | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 20 | 0x767920 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 21 | 0x767920 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 22 | 0x767920 | *((unique, 0x10000078, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 1) | exact |
| 23 | 0x767920 | *((unique, 0x10000088, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | exact |
| 24 | 0x767920 | *((unique, 0x10000098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 1) | exact |
| 25 | 0x767920 | *((unique, 0x100000a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 1) | exact |
| 26 | 0x767924 | *((unique, 0x100000b8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 1) | exact |
| 27 | 0x767924 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 28 | 0x767924 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 29 | 0x767924 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 30 | 0x767924 | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 31 | 0x767924 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 32 | 0x767924 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 33 | 0x767924 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 34 | 0x767924 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 35 | 0x767924 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 36 | 0x767924 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 37 | 0x767924 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 38 | 0x767924 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000100, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 39 | 0x767924 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 40 | 0x767924 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 41 | 0x767924 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 42 | 0x767924 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 43 | 0x767924 | *((unique, 0x100000c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 1) | exact |
| 44 | 0x767924 | *((unique, 0x100000d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | exact |
| 45 | 0x767924 | *((unique, 0x100000e8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 1) | exact |
| 46 | 0x767924 | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 47 | 0x767924 | *((unique, 0x10000108, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 1) | exact |
| 48 | 0x767924 | *((unique, 0x10000118, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 1) | exact |
| 49 | 0x767924 | *((unique, 0x10000128, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 1) | exact |
| 50 | 0x767928 | *((unique, 0x10000138, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 1) | exact |
| 51 | 0x767928 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 52 | 0x767928 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x767928 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 54 | 0x767928 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x767928 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 56 | 0x767928 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x767928 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 58 | 0x767928 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 59 | 0x767928 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 60 | 0x767928 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 61 | 0x767928 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 62 | 0x767928 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 63 | 0x767928 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 64 | 0x767928 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 65 | 0x767928 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 66 | 0x767928 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 67 | 0x767928 | *((unique, 0x10000148, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 1) | exact |
| 68 | 0x767928 | *((unique, 0x10000158, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 1) | exact |
| 69 | 0x767928 | *((unique, 0x10000168, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 1) | exact |
| 70 | 0x767928 | *((unique, 0x10000178, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 1) | exact |
| 71 | 0x767928 | *((unique, 0x10000188, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 1) | exact |
| 72 | 0x767928 | *((unique, 0x10000198, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 1) | exact |
| 73 | 0x767928 | *((unique, 0x100001a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 1) | exact |
| 74 | 0x76792c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767910\n0x76792c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767910 | 0x76792c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767910\n0x76792f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767910 | 0x76792f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPointList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Empty["Empty"]
    Empty_caller["Empty"]
    Empty_caller --> Empty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Empty` | `CPointList` | `0x319040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8d0` | — | — | DATA | No | Yes |
| `0x31904c` | CPointList::Empty | CPointList | COMPUTED_CALL | Yes | Yes |
| `0x8844f8` | — | — | INDIRECTION | No | Yes |
| `0x9016d0` | — | — | DATA | No | Yes |

## Class Context: `CPointList`

```mermaid
classDiagram
    class CPointList {
        Int32 m_nPoints
        CVector[24] m_aPoints
        bool[24] m_aPointHasBeenClaimed
        Empty()
        Empty()
        AddPoint()
        MergeListsRemovingDoubles()
    }
    note "No inheritance relations found"
```

