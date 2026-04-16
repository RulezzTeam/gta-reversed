# Function: `Clear`

> **Qualified Name:** `CLoadedCarGroup::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1370` |
| **Signature** | `void Clear(CLoadedCarGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6d1370` .. `0x6d1387` |

## Function Metadata

**Comment:**

Population.cpp:5007
DWARF DIE: e47fd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CLoadedCarGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1370
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void Clear(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

/* Population.cpp:5007
   DWARF DIE: e47fd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CLoadedCarGroup * this) */

void __thiscall CLoadedCarGroup::Clear(CLoadedCarGroup *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  this->aMembers[0x13] = -1;
  this->aMembers[0x14] = -1;
  this->aMembers[0x15] = -1;
  this->aMembers[0x16] = -1;
  this->aMembers[0xc] = -1;
  this->aMembers[0xd] = -1;
  this->aMembers[0xe] = -1;
  this->aMembers[0xf] = -1;
  this->aMembers[0x10] = -1;
  this->aMembers[0x11] = -1;
  this->aMembers[0x12] = -1;
  this->aMembers[0x13] = -1;
  this->aMembers[4] = -1;
  this->aMembers[5] = -1;
  this->aMembers[6] = -1;
  this->aMembers[7] = -1;
  this->aMembers[8] = -1;
  this->aMembers[9] = -1;
  this->aMembers[10] = -1;
  this->aMembers[0xb] = -1;
  this->aMembers[0] = -1;
  this->aMembers[1] = -1;
  this->aMembers[2] = -1;
  this->aMembers[3] = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1 | `0x6d1374` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d1374` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6d1374` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d1374` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6d1374` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d1374` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6d1374` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d1374` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2)` | Store value to memory address |
| 10 | `0x6d1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 11 | `0x6d1374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 12 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 13 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x6d1378` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d1378` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6d1378` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d1378` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d1378` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d1378` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6d1378` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d1378` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 23 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 25 | `0x6d1378` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d1378` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d1378` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d1378` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d1378` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d1378` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6d1378` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d1378` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0xffff, 2)` | Store value to memory address |
| 35 | `0x6d1378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffff, 2)` | Store value to memory address |
| 36 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2)` | Store value to memory address |
| 37 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xffff, 2)` | Store value to memory address |
| 38 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d137c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d137c` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d137c` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d137c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffff, 2)` | Store value to memory address |
| 48 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2)` | Store value to memory address |
| 49 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d137c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d137c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d137c` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6d137c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d137c` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6d137c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d137c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffff, 2)` | Store value to memory address |
| 58 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 59 | `0x6d137c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x6d1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x6d1380` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d1380` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6d1380` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d1380` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6d1380` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d1380` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6d1380` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d1380` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x6d1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 71 | `0x6d1380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x6d1384` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 36 | 97 | 61 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 24

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1370 | — |
| stmt_0 | StmtNode | store | 0x6d1374 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1374 | 1 |
| expr_3 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1374 | 2 |
| expr_5 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1374 | 3 |
| expr_7 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1374 | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1374 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1374 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1374 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1374 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | store | 0x6d1374 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | store | 0x6d1374 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | store | 0x6d1374 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | store | 0x6d1378 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | store | 0x6d1378 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1378 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1378 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1378 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d1378 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_36 | StmtNode | assignment | 0x6d1378 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1378 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1378 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1378 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_44 | StmtNode | store | 0x6d1378 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | store | 0x6d1378 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | store | 0x6d1378 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1378 | 25 |
| expr_51 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1378 | 26 |
| expr_53 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1378 | 27 |
| expr_55 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d1378 | 28 |
| expr_57 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x6d1378 | 29 |
| expr_59 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d1378 | 30 |
| expr_61 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x6d1378 | 31 |
| expr_63 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1378 | 32 |
| expr_65 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_66 | StmtNode | store | 0x6d1378 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | store | 0x6d1378 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | store | 0x6d1378 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | store | 0x6d137c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | store | 0x6d137c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d137c | 38 |
| expr_77 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d137c | 39 |
| expr_79 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | assignment | 0x6d137c | 40 |
| expr_81 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d137c | 41 |
| expr_83 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d137c | 42 |
| expr_85 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d137c | 43 |
| expr_87 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | assignment | 0x6d137c | 44 |
| expr_89 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d137c | 45 |
| expr_91 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_92 | StmtNode | store | 0x6d137c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | store | 0x6d137c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | store | 0x6d137c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d137c | 49 |
| expr_99 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d137c | 50 |
| expr_101 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d137c | 51 |
| expr_103 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d137c | 52 |
| expr_105 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | assignment | 0x6d137c | 53 |
| expr_107 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d137c | 54 |
| expr_109 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x6d137c | 55 |
| expr_111 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d137c | 56 |
| expr_113 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | store | 0x6d137c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | store | 0x6d137c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | store | 0x6d137c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | store | 0x6d1380 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d1380 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1380 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x6d1380 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1380 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_130 | StmtNode | assignment | 0x6d1380 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1380 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1380 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1380 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_138 | StmtNode | store | 0x6d1380 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | store | 0x6d1380 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | store | 0x6d1380 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | return | 0x6d1384 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1374 | *((unique, 0x10000088, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0xffff, 2) | exact |
| 1 | 0x6d1374 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d1374 | (unique, 0x10000088, 8) = ptradd((unique, 0x10000080, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 3 | 0x6d1374 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d1374 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000090, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 5 | 0x6d1374 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d1374 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 7 | 0x6d1374 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d1374 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 9 | 0x6d1374 | *((unique, 0x10000098, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0xffff, 2) | exact |
| 10 | 0x6d1374 | *((unique, 0x100000a8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffff, 2) | exact |
| 11 | 0x6d1374 | *((unique, 0x100000b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0xffff, 2) | exact |
| 12 | 0x6d1378 | *((unique, 0x100000c8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0xffff, 2) | exact |
| 13 | 0x6d1378 | *((unique, 0x10000108, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffff, 2) | exact |
| 14 | 0x6d1378 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d1378 | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 16 | 0x6d1378 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d1378 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 18 | 0x6d1378 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d1378 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 20 | 0x6d1378 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d1378 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 22 | 0x6d1378 | *((unique, 0x100000d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffff, 2) | exact |
| 23 | 0x6d1378 | *((unique, 0x100000e8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0xffff, 2) | exact |
| 24 | 0x6d1378 | *((unique, 0x100000f8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0xffff, 2) | exact |
| 25 | 0x6d1378 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d1378 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000100, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6d1378 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d1378 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 29 | 0x6d1378 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d1378 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 31 | 0x6d1378 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d1378 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 33 | 0x6d1378 | *((unique, 0x10000118, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0xffff, 2) | exact |
| 34 | 0x6d1378 | *((unique, 0x10000128, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0xffff, 2) | exact |
| 35 | 0x6d1378 | *((unique, 0x10000138, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffff, 2) | exact |
| 36 | 0x6d137c | *((unique, 0x10000148, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0xffff, 2) | exact |
| 37 | 0x6d137c | *((unique, 0x10000188, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xffff, 2) | exact |
| 38 | 0x6d137c | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d137c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 40 | 0x6d137c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d137c | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 42 | 0x6d137c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d137c | (unique, 0x10000168, 8) = ptradd((unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 44 | 0x6d137c | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d137c | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 46 | 0x6d137c | *((unique, 0x10000158, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0xffff, 2) | exact |
| 47 | 0x6d137c | *((unique, 0x10000168, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffff, 2) | exact |
| 48 | 0x6d137c | *((unique, 0x10000178, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | exact |
| 49 | 0x6d137c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d137c | (unique, 0x10000188, 8) = ptradd((unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 51 | 0x6d137c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d137c | (unique, 0x10000198, 8) = ptradd((unique, 0x10000190, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 53 | 0x6d137c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d137c | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 55 | 0x6d137c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d137c | (unique, 0x100001b8, 8) = ptradd((unique, 0x100001b0, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 57 | 0x6d137c | *((unique, 0x10000198, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffff, 2) | exact |
| 58 | 0x6d137c | *((unique, 0x100001a8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0xffff, 2) | exact |
| 59 | 0x6d137c | *((unique, 0x100001b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2) | exact |
| 60 | 0x6d1380 | *((unique, 0x100001c8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0xffff, 2) | exact |
| 61 | 0x6d1380 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d1380 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 63 | 0x6d1380 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d1380 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 65 | 0x6d1380 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d1380 | (unique, 0x100001e8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 67 | 0x6d1380 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d1380 | (unique, 0x100001f8, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 69 | 0x6d1380 | *((unique, 0x100001d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2) | exact |
| 70 | 0x6d1380 | *((unique, 0x100001e8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | exact |
| 71 | 0x6d1380 | *((unique, 0x100001f8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xffff, 2) | exact |
| 72 | 0x6d1384 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1370\n0x6d1384"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1370 | 0x6d1384 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1370\n0x6d1387"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1370 | 0x6d1387 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Clear["Clear"]
    Clear_caller["Clear"]
    Clear_caller --> Clear
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clear` | `CLoadedCarGroup` | `0x32ac60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466e0` | — | — | DATA | No | Yes |
| `0x32ac6c` | CLoadedCarGroup::Clear | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e550` | — | — | INDIRECTION | No | Yes |
| `0x8e8dc0` | — | — | DATA | No | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

