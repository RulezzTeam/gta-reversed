# Function: `Init`

> **Qualified Name:** `CUpsideDownCarCheck::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f0940` |
| **Signature** | `void Init(CUpsideDownCarCheck * this)` |
| **Return Type** | `void` |
| **Namespace** | `CUpsideDownCarCheck` |
| **Class** | `CUpsideDownCarCheck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4f0940` .. `0x4f094f` |

## Function Metadata

**Comment:**

script.cpp:1506
DWARF DIE: 601fe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CUpsideDownCarCheck * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f0940
 * Qualified namespace: CUpsideDownCarCheck
 * Class / struct (namespace): CUpsideDownCarCheck
 * Signature: void Init(CUpsideDownCarCheck * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CUpsideDownCarCheck * | CUpsideDownCarCheck
 */

/* script.cpp:1506
   DWARF DIE: 601fe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CUpsideDownCarCheck * this) */

void __thiscall CUpsideDownCarCheck::Init(CUpsideDownCarCheck *this)

{
                    /* Unresolved local var: UInt16 loop@[???] */
  this->Cars[1].CarID = -1;
  this->Cars[1].UpsideDownTimer = 0;
  this->Cars[0].CarID = -1;
  this->Cars[0].UpsideDownTimer = 0;
  this->Cars[3].CarID = -1;
  this->Cars[3].UpsideDownTimer = 0;
  this->Cars[2].CarID = -1;
  this->Cars[2].UpsideDownTimer = 0;
  this->Cars[5].CarID = -1;
  this->Cars[5].UpsideDownTimer = 0;
  this->Cars[4].CarID = -1;
  this->Cars[4].UpsideDownTimer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f0944` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4f0944` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f0944` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4f0944` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x4f0944` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f0944` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4f0944` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4f0944` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4f0944` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f0944` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4f0944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x4f0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x4f0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f0948` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4f0948` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4f0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4f0948` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4f0948` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f0948` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4f0948` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4f0948` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4f0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x4f094c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 38 | 76 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CUpsideDownCarCheck * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f0940 | — |
| stmt_0 | StmtNode | store | 0x4f0944 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | store | 0x4f0944 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4f0944 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | store | 0x4f0944 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f0944 | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f0944 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x4f0944 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f0944 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f0944 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | assignment | 0x4f0944 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4f0944 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f0944 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0944 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0944 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f0944 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0944 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0944 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4f0944 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0944 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0944 | 19 |
| expr_39 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0944 | 20 |
| expr_41 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f0944 | 21 |
| expr_43 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f0944 | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x4f0944 | 23 |
| expr_47 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4f0944 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f0944 | 25 |
| expr_51 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f0944 | 26 |
| expr_53 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x4f0944 | 27 |
| expr_55 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f0944 | 28 |
| expr_57 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f0944 | 29 |
| expr_59 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x4f0944 | 30 |
| expr_61 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4f0944 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4f0948 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4f0948 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f0948 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f0948 | 35 |
| expr_71 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | assignment | 0x4f0948 | 36 |
| expr_73 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f0948 | 37 |
| expr_75 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f0948 | 38 |
| expr_77 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x4f0948 | 39 |
| expr_79 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4f0948 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f0948 | 41 |
| expr_83 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f0948 | 42 |
| expr_85 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | assignment | 0x4f0948 | 43 |
| expr_87 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f0948 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f0948 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | assignment | 0x4f0948 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4f0948 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | return | 0x4f094c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f0944 | *((unique, 0x100000a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4) | exact |
| 1 | 0x4f0944 | *((unique, 0x100000d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0xffffffff, 4) | exact |
| 2 | 0x4f0944 | *((unique, 0x10000108, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x4f0944 | *((unique, 0x10000138, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0xffffffff, 4) | exact |
| 4 | 0x4f0944 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4f0944 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4f0944 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4f0944 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4f0944 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4f0944 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4f0944 | *((unique, 0x100000c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 4) | exact |
| 11 | 0x4f0944 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4f0944 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4f0944 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4f0944 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4f0944 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x0, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4f0944 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x4, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4f0944 | *((unique, 0x100000f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | exact |
| 18 | 0x4f0944 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f0944 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4f0944 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4f0944 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4f0944 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4f0944 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4f0944 | *((unique, 0x10000120, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 4) | exact |
| 25 | 0x4f0944 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4f0944 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4f0944 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4f0944 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4f0944 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4f0944 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4f0944 | *((unique, 0x10000150, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 4) | exact |
| 32 | 0x4f0948 | *((unique, 0x10000168, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x4f0948 | *((unique, 0x10000198, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x4f0948 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4f0948 | (unique, 0x10000160, 8) = ptradd((unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4f0948 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4f0948 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4f0948 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4f0948 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4f0948 | *((unique, 0x10000180, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 4) | exact |
| 41 | 0x4f0948 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4f0948 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4f0948 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4f0948 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4f0948 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4f0948 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4f0948 | *((unique, 0x100001b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 4) | exact |
| 48 | 0x4f094c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0940\n0x4f094c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f0940 | 0x4f094c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f0940\n0x4f094f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f0940 | 0x4f094f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CUpsideDownCarCheck * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x100001b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728a8` | — | — | INDIRECTION | No | Yes |
| `0x8b8510` | — | — | DATA | No | Yes |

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

