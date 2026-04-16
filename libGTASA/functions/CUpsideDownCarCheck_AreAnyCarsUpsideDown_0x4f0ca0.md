# Function: `AreAnyCarsUpsideDown`

> **Qualified Name:** `CUpsideDownCarCheck::AreAnyCarsUpsideDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0ca0` |
| **Signature** | `Bool8 AreAnyCarsUpsideDown(CUpsideDownCarCheck * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4f0ca0` .. `0x4f0d27` |

## Function Metadata

**Comment:**

script.cpp:1623
DWARF DIE: 602630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 AreAnyCarsUpsideDown(CUpsideDownCarCheck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0ca0
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: Bool8 AreAnyCarsUpsideDown(CUpsideDownCarCheck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 */

/* script.cpp:1623
   DWARF DIE: 602630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 AreAnyCarsUpsideDown(CUpsideDownCarCheck * this) */

Bool8 __thiscall CUpsideDownCarCheck::AreAnyCarsUpsideDown(CUpsideDownCarCheck *this)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  if ((((this->Cars[0].CarID < 0) || (this->Cars[0].UpsideDownTimer < 0x7d1)) &&
      ((this->Cars[1].CarID < 0 || (this->Cars[1].UpsideDownTimer < 0x7d1)))) &&
     ((((this->Cars[2].CarID < 0 || (this->Cars[2].UpsideDownTimer < 0x7d1)) &&
       ((this->Cars[3].CarID < 0 || (this->Cars[3].UpsideDownTimer < 0x7d1)))) &&
      (((this->Cars[4].CarID < 0 || (this->Cars[4].UpsideDownTimer < 0x7d1)) &&
       ((this->Cars[5].CarID < 0 || (this->Cars[5].UpsideDownTimer < 0x7d1)))))))) {
    return '\0';
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 1 | `0x4f0ca0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f0ca0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f0ca4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x4f0ca4` | **CBRANCH** | `` | `(ram, 0x4f0cb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f0ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4f0ca8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f0ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0cb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 9 | `0x4f0cb0` | **CBRANCH** | `` | `(ram, 0x4f0d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f0cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 11 | `0x4f0cb4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0cb4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4f0cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4f0cb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x4f0cb8` | **CBRANCH** | `` | `(ram, 0x4f0cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f0cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4f0cbc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4f0cbc` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4f0cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4f0cc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 21 | `0x4f0cc4` | **CBRANCH** | `` | `(ram, 0x4f0d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f0cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 23 | `0x4f0cc8` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f0cc8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4f0cc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4f0ccc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 27 | `0x4f0ccc` | **CBRANCH** | `` | `(ram, 0x4f0cdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4f0cd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4f0cd0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4f0cd0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000008d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4f0cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4f0cd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 33 | `0x4f0cd8` | **CBRANCH** | `` | `(ram, 0x4f0d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f0cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 35 | `0x4f0cdc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4f0cdc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f0cdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4f0ce0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 39 | `0x4f0ce0` | **CBRANCH** | `` | `(ram, 0x4f0cf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4f0ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4f0ce4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f0ce4` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f0ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f0cec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 45 | `0x4f0cec` | **CBRANCH** | `` | `(ram, 0x4f0d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4f0cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 47 | `0x4f0cf0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4f0cf0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4f0cf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4f0cf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 51 | `0x4f0cf4` | **CBRANCH** | `` | `(ram, 0x4f0d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4f0cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4f0cf8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4f0cf8` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f0cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4f0d00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 57 | `0x4f0d00` | **CBRANCH** | `` | `(ram, 0x4f0d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4f0d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 59 | `0x4f0d04` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4f0d04` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4f0d04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ed, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4f0d08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 63 | `0x4f0d08` | **CBRANCH** | `` | `(ram, 0x4f0d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4f0d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4f0d0c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f0d0c` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4f0d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f0d14` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 69 | `0x4f0d14` | **CBRANCH** | `` | `(ram, 0x4f0d20, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4f0d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x4f0d1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x4f0d24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x4f0d24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 318 | 344 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0ca0 | — |
| block_1 | BlockNode | B1 | 0x4f0ca8 | — |
| block_2 | BlockNode | B2 | 0x4f0cb4 | — |
| block_3 | BlockNode | B3 | 0x4f0cbc | — |
| block_4 | BlockNode | B4 | 0x4f0cc8 | — |
| block_5 | BlockNode | B5 | 0x4f0cd0 | — |
| block_6 | BlockNode | B6 | 0x4f0cdc | — |
| block_7 | BlockNode | B7 | 0x4f0ce4 | — |
| block_8 | BlockNode | B8 | 0x4f0cf0 | — |
| block_9 | BlockNode | B9 | 0x4f0cf8 | — |
| block_10 | BlockNode | B10 | 0x4f0d04 | — |
| block_11 | BlockNode | B11 | 0x4f0d0c | — |
| block_12 | BlockNode | B12 | 0x4f0d20 | — |
| block_13 | BlockNode | B13 | 0x4f0d18 | — |
| stmt_0 | StmtNode | load | 0x4f0ca0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f0ca0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f0ca0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f0ca4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4f0ca4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0cb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4f0ca8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0ca8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0ca8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003d, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0cb0 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f0cb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4f0cb4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0cb4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0cb4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0cb4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0cb8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f0cb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f0cc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4f0cbc | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f0cbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0cbc | 18 |
| expr_37 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0cbc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4f0cc4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4f0cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0cc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f0cc8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000085, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0cc8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0ccc | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4f0ccc | 27 |
| expr_55 | ExprNode | None (ram, 0x4f0cdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4f0cd0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0cd0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0cd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000008d, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | assignment | 0x4f0cd0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f0cd8 | 32 |
| expr_65 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f0cd8 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4f0cdc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0cdc | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f0cdc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0cdc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009d, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0ce0 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4f0ce0 | 39 |
| expr_79 | ExprNode | None (ram, 0x4f0cf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4f0ce4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0ce4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0ce4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0ce4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0cec | 44 |
| expr_89 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4f0cec | 45 |
| expr_91 | ExprNode | None (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4f0cf0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f0cf0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f0cf0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f0cf0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f0cf4 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4f0cf4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4f0d04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4f0cf8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f0cf8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f0cf8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000dd, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | assignment | 0x4f0cf8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f0d00 | 56 |
| expr_113 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4f0d00 | 57 |
| expr_115 | ExprNode | None (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4f0d04 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f0d04 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f0d04 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f0d04 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ed, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f0d08 | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4f0d08 | 63 |
| expr_127 | ExprNode | None (ram, 0x4f0d20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4f0d0c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f0d0c | 65 |
| expr_131 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f0d0c | 66 |
| expr_133 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | assignment | 0x4f0d0c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f0d14 | 68 |
| expr_137 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (const, 0x7d1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4f0d14 | 69 |
| expr_139 | ExprNode | None (ram, 0x4f0d20, 1), (unique, 0x2000, 1) | — | — |
| stmt_140 | StmtNode | return | 0x4f0d1c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f0d1c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | return | 0x4f0d24 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f0d24 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 1 | 0x4f0ca0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4f0ca0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4f0ca4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4f0ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0cb4, 1) |  | (ram, 0x4f0cb4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4f0ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4f0ca8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f0ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003d, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4f0cb0 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 9 | 0x4f0cb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f0d18, 1) |  | (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x4f0cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 11 | 0x4f0cb4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f0cb4 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4f0cb4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4f0cb8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4f0cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0cc8, 1) |  | (ram, 0x4f0cc8, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4f0cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4f0cbc | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4f0cbc | (unique, 0x1000012d, 8) = ptradd((unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4f0cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4f0cc4 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 21 | 0x4f0cc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f0d18, 1) |  | (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x4f0cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 23 | 0x4f0cc8 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4f0cc8 | (unique, 0x10000085, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4f0cc8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4f0ccc | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4f0ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0cdc, 1) |  | (ram, 0x4f0cdc, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x4f0cd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4f0cd0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4f0cd0 | (unique, 0x10000145, 8) = ptradd((unique, 0x1000008d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000008d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4f0cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4f0cd8 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 33 | 0x4f0cd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f0d18, 1) |  | (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | inferred |
| 34 | 0x4f0cdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 35 | 0x4f0cdc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4f0cdc | (unique, 0x100000ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f0cdc | (unique, 0xc000, 8) = ptradd((unique, 0x1000009d, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009d, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4f0ce0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4f0ce0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0cf0, 1) |  | (ram, 0x4f0cf0, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x4f0ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4f0ce4 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f0ce4 | (unique, 0x1000015d, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000b5, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4f0ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4f0cec | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 45 | 0x4f0cec | if ((unique, 0x1d00, 1)) goto (ram, 0x4f0d18, 1) |  | (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | inferred |
| 46 | 0x4f0cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 47 | 0x4f0cf0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4f0cf0 | (unique, 0x100000d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4f0cf0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c5, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4f0cf4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x4f0cf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d04, 1) |  | (ram, 0x4f0d04, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x4f0cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4f0cf8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4f0cf8 | (unique, 0x10000175, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4f0cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4f0d00 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 57 | 0x4f0d00 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f0d18, 1) |  | (ram, 0x4f0d18, 1), (unique, 0x1d00, 1) | inferred |
| 58 | 0x4f0d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 59 | 0x4f0d04 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4f0d04 | (unique, 0x100000fd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4f0d04 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ed, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4f0d08 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x4f0d08 | if ((unique, 0x30c00, 1)) goto (ram, 0x4f0d20, 1) |  | (ram, 0x4f0d20, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x4f0d0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4f0d0c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4f0d0c | (unique, 0x1000018d, 8) = ptradd((unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4f0d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4f0d14 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (const, 0x7d1, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (const, 0x7d1, 4) | inferred |
| 69 | 0x4f0d14 | if ((unique, 0x2000, 1)) goto (ram, 0x4f0d20, 1) |  | (ram, 0x4f0d20, 1), (unique, 0x2000, 1) | inferred |
| 70 | 0x4f0d1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x4f0d1c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x4f0d24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x4f0d24 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ca0\n0x4f0ca4"]
    BB1["Block 1\n0x4f0ca8\n0x4f0cb0"]
    BB2["Block 2\n0x4f0cb4\n0x4f0cb8"]
    BB3["Block 3\n0x4f0cbc\n0x4f0cc4"]
    BB4["Block 4\n0x4f0cc8\n0x4f0ccc"]
    BB5["Block 5\n0x4f0cd0\n0x4f0cd8"]
    BB6["Block 6\n0x4f0cdc\n0x4f0ce0"]
    BB7["Block 7\n0x4f0ce4\n0x4f0cec"]
    BB8["Block 8\n0x4f0cf0\n0x4f0cf4"]
    BB9["Block 9\n0x4f0cf8\n0x4f0d00"]
    BB10["Block 10\n0x4f0d04\n0x4f0d08"]
    BB11["Block 11\n0x4f0d0c\n0x4f0d14"]
    BB12["Block 12\n0x4f0d20\n0x4f0d24"]
    BB13["Block 13\n0x4f0d18\n0x4f0d1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0ca0 | 0x4f0ca4 | 0 | 2 |
| 1 | 0x4f0ca8 | 0x4f0cb0 | 1 | 2 |
| 2 | 0x4f0cb4 | 0x4f0cb8 | 2 | 2 |
| 3 | 0x4f0cbc | 0x4f0cc4 | 1 | 2 |
| 4 | 0x4f0cc8 | 0x4f0ccc | 2 | 2 |
| 5 | 0x4f0cd0 | 0x4f0cd8 | 1 | 2 |
| 6 | 0x4f0cdc | 0x4f0ce0 | 2 | 2 |
| 7 | 0x4f0ce4 | 0x4f0cec | 1 | 2 |
| 8 | 0x4f0cf0 | 0x4f0cf4 | 2 | 2 |
| 9 | 0x4f0cf8 | 0x4f0d00 | 1 | 2 |
| 10 | 0x4f0d04 | 0x4f0d08 | 2 | 2 |
| 11 | 0x4f0d0c | 0x4f0d14 | 1 | 2 |
| 12 | 0x4f0d20 | 0x4f0d24 | 2 | 0 |
| 13 | 0x4f0d18 | 0x4f0d1c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0ca0\n0x4f0ca7"]
    BB1["Block 1\n0x4f0ca8\n0x4f0cb3"]
    BB2["Block 2\n0x4f0cb4\n0x4f0cbb"]
    BB3["Block 3\n0x4f0cbc\n0x4f0cc7"]
    BB4["Block 4\n0x4f0cc8\n0x4f0ccf"]
    BB5["Block 5\n0x4f0cd0\n0x4f0cdb"]
    BB6["Block 6\n0x4f0cdc\n0x4f0ce3"]
    BB7["Block 7\n0x4f0ce4\n0x4f0cef"]
    BB8["Block 8\n0x4f0cf0\n0x4f0cf7"]
    BB9["Block 9\n0x4f0cf8\n0x4f0d03"]
    BB10["Block 10\n0x4f0d04\n0x4f0d0b"]
    BB11["Block 11\n0x4f0d0c\n0x4f0d17"]
    BB12["Block 12\n0x4f0d18\n0x4f0d1f"]
    BB13["Block 13\n0x4f0d20\n0x4f0d27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0ca0 | 0x4f0ca7 | 2 |
| 1 | 0x4f0ca8 | 0x4f0cb3 | 3 |
| 2 | 0x4f0cb4 | 0x4f0cbb | 2 |
| 3 | 0x4f0cbc | 0x4f0cc7 | 3 |
| 4 | 0x4f0cc8 | 0x4f0ccf | 2 |
| 5 | 0x4f0cd0 | 0x4f0cdb | 3 |
| 6 | 0x4f0cdc | 0x4f0ce3 | 2 |
| 7 | 0x4f0ce4 | 0x4f0cef | 3 |
| 8 | 0x4f0cf0 | 0x4f0cf7 | 2 |
| 9 | 0x4f0cf8 | 0x4f0d03 | 3 |
| 10 | 0x4f0d04 | 0x4f0d0b | 2 |
| 11 | 0x4f0d0c | 0x4f0d17 | 3 |
| 12 | 0x4f0d18 | 0x4f0d1f | 2 |
| 13 | 0x4f0d20 | 0x4f0d27 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |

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
| `0x8728d8` | — | — | INDIRECTION | No | Yes |
| `0x8b85c8` | — | — | DATA | No | Yes |

## Class Context: `CUpsideDownCarCheck`

```mermaid
classDiagram
    class CUpsideDownCarCheck {
        upsidedown_car_data[6] Cars
        IsCarUpsideDown()
        RemoveCarFromCheck()
        HasCarBeenUpsideDownForAWhile()
        AddCarToCheck()
        Init()
    }
    note "No inheritance relations found"
```

