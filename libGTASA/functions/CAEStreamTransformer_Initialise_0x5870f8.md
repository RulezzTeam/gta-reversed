# Function: `Initialise`

> **Qualified Name:** `CAEStreamTransformer::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5870f8` |
| **Signature** | `void Initialise(CAEStreamTransformer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamTransformer` |
| **Class** | `CAEStreamTransformer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5870f8` .. `0x587107` |

## Function Metadata

**Comment:**

AEStreamTransformer.cpp:10
DWARF DIE: 90314b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CAEStreamTransformer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5870f8
 * Qualified namespace: CAEStreamTransformer
 * Class / struct (namespace): CAEStreamTransformer
 * Signature: void Initialise(CAEStreamTransformer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEStreamTransformer * | CAEStreamTransformer
 */

/* AEStreamTransformer.cpp:10
   DWARF DIE: 90314b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CAEStreamTransformer * this) */

void __thiscall CAEStreamTransformer::Initialise(CAEStreamTransformer *this)

{
                    /* Unresolved local var: uchar[16] temp@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  this->key[8] = 'H';
  this->key[9] = 0xb0;
  this->key[10] = 0xd7;
  this->key[0xb] = '#';
  this->key[0xc] = 0x9d;
  this->key[0xd] = 0xe8;
  this->key[0xe] = 0xff;
  this->key[0xf] = 0xf1;
  this->key[0] = 0xea;
  this->key[1] = ':';
  this->key[2] = 0xc4;
  this->key[3] = 0xa1;
  this->key[4] = 0x9a;
  this->key[5] = 0xa8;
  this->key[6] = '\x14';
  this->key[7] = 0xf3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x48, 1)` | Store value to memory address |
| 1 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xea, 1)` | Store value to memory address |
| 2 | `0x587100` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x587100` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x587100` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x587100` | **PTRADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x587100` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x587100` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x587100` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x587100` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x587100` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x587100` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x587100` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x587100` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x587100` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x587100` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x587100` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x587100` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xb0, 1)` | Store value to memory address |
| 19 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xd7, 1)` | Store value to memory address |
| 20 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x23, 1)` | Store value to memory address |
| 21 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x9d, 1)` | Store value to memory address |
| 22 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xe8, 1)` | Store value to memory address |
| 23 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1)` | Store value to memory address |
| 24 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xf1, 1)` | Store value to memory address |
| 25 | `0x587100` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x587100` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x587100` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x587100` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x587100` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x587100` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x587100` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x587100` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x587100` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x587100` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x587100` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x587100` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x587100` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x587100` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x587100` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x587100` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3a, 1)` | Store value to memory address |
| 42 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xc4, 1)` | Store value to memory address |
| 43 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xa1, 1)` | Store value to memory address |
| 44 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x9a, 1)` | Store value to memory address |
| 45 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xa8, 1)` | Store value to memory address |
| 46 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x14, 1)` | Store value to memory address |
| 47 | `0x587100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xf3, 1)` | Store value to memory address |
| 48 | `0x587104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 18 | 55 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamTransformer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5870f8 | — |
| stmt_0 | StmtNode | store | 0x587100 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x48, 1) | — | — |
| stmt_2 | StmtNode | store | 0x587100 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xea, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x587100 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x587100 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x587100 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x587100 | 5 |
| expr_11 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x587100 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x587100 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x587100 | 8 |
| expr_17 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x587100 | 9 |
| expr_19 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x587100 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587100 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x587100 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x587100 | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x587100 | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x587100 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x587100 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x587100 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | store | 0x587100 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xb0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x587100 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xd7, 1) | — | — |
| stmt_40 | StmtNode | store | 0x587100 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x23, 1) | — | — |
| stmt_42 | StmtNode | store | 0x587100 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x9d, 1) | — | — |
| stmt_44 | StmtNode | store | 0x587100 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xe8, 1) | — | — |
| stmt_46 | StmtNode | store | 0x587100 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1) | — | — |
| stmt_48 | StmtNode | store | 0x587100 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xf1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x587100 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x587100 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x587100 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x587100 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x587100 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x587100 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x587100 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x587100 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x587100 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x587100 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | assignment | 0x587100 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x587100 | 36 |
| expr_73 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x587100 | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x587100 | 38 |
| expr_77 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x587100 | 39 |
| expr_79 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x587100 | 40 |
| expr_81 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | store | 0x587100 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3a, 1) | — | — |
| stmt_84 | StmtNode | store | 0x587100 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xc4, 1) | — | — |
| stmt_86 | StmtNode | store | 0x587100 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xa1, 1) | — | — |
| stmt_88 | StmtNode | store | 0x587100 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x9a, 1) | — | — |
| stmt_90 | StmtNode | store | 0x587100 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xa8, 1) | — | — |
| stmt_92 | StmtNode | store | 0x587100 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x14, 1) | — | — |
| stmt_94 | StmtNode | store | 0x587100 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xf3, 1) | — | — |
| stmt_96 | StmtNode | return | 0x587104 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587100 | *((unique, 0x10000030, 8)) = (const, 0x48, 1) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x48, 1) | exact |
| 1 | 0x587100 | *((unique, 0x100000b0, 8)) = (const, 0xea, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xea, 1) | exact |
| 2 | 0x587100 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x587100 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000028, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 4 | 0x587100 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x587100 | (unique, 0x10000040, 8) = ptradd((unique, 0x10000038, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 6 | 0x587100 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x587100 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000048, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 8 | 0x587100 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x587100 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 10 | 0x587100 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x587100 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 12 | 0x587100 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x587100 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 14 | 0x587100 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x587100 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 16 | 0x587100 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x587100 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 18 | 0x587100 | *((unique, 0x10000040, 8)) = (const, 0xb0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0xb0, 1) | exact |
| 19 | 0x587100 | *((unique, 0x10000050, 8)) = (const, 0xd7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xd7, 1) | exact |
| 20 | 0x587100 | *((unique, 0x10000060, 8)) = (const, 0x23, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x23, 1) | exact |
| 21 | 0x587100 | *((unique, 0x10000070, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x9d, 1) | exact |
| 22 | 0x587100 | *((unique, 0x10000080, 8)) = (const, 0xe8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xe8, 1) | exact |
| 23 | 0x587100 | *((unique, 0x10000090, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0xff, 1) | exact |
| 24 | 0x587100 | *((unique, 0x100000a0, 8)) = (const, 0xf1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0xf1, 1) | exact |
| 25 | 0x587100 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x587100 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x587100 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x587100 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x587100 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x587100 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x587100 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x587100 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x587100 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x587100 | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 35 | 0x587100 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x587100 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 37 | 0x587100 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x587100 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 39 | 0x587100 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x587100 | (unique, 0x10000120, 8) = ptradd((unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 41 | 0x587100 | *((unique, 0x100000c0, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x3a, 1) | exact |
| 42 | 0x587100 | *((unique, 0x100000d0, 8)) = (const, 0xc4, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0xc4, 1) | exact |
| 43 | 0x587100 | *((unique, 0x100000e0, 8)) = (const, 0xa1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0xa1, 1) | exact |
| 44 | 0x587100 | *((unique, 0x100000f0, 8)) = (const, 0x9a, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x9a, 1) | exact |
| 45 | 0x587100 | *((unique, 0x10000100, 8)) = (const, 0xa8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0xa8, 1) | exact |
| 46 | 0x587100 | *((unique, 0x10000110, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x14, 1) | exact |
| 47 | 0x587100 | *((unique, 0x10000120, 8)) = (const, 0xf3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0xf3, 1) | exact |
| 48 | 0x587104 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5870f8\n0x587104"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5870f8 | 0x587104 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5870f8\n0x587107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5870f8 | 0x587107 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamTransformer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEStreamTransformer` | `0x31c150` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f158` | — | — | DATA | No | Yes |
| `0x31c15c` | CAEStreamTransformer::Initialise | CAEStreamTransformer | COMPUTED_CALL | Yes | Yes |
| `0x876fa8` | — | — | INDIRECTION | No | Yes |
| `0x8c9ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x84c000` | — | CAEStreamTransformer::Initialise | CAEStreamTransformer | DATA | Yes | Yes |

## Class Context: `CAEStreamTransformer`

```mermaid
classDiagram
    class CAEStreamTransformer {
        uchar[16] key
        Initialise()
        TransformBuffer()
        Initialise()
        TransformBuffer()
    }
    note "No inheritance relations found"
```

