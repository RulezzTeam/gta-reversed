# Function: `Init`

> **Qualified Name:** `CPlaneTrail::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca5d4` |
| **Signature** | `void Init(CPlaneTrail * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrail` |
| **Class** | `CPlaneTrail` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7ca5d4` .. `0x7ca5e3` |

## Function Metadata

**Comment:**

fluff.cpp:2365
DWARF DIE: 1227b32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Init(CPlaneTrail * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca5d4
 * Qualified namespace: CPlaneTrail
 * Class / struct (namespace): CPlaneTrail
 * Signature: void Init(CPlaneTrail * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlaneTrail * | CPlaneTrail
 */

/* fluff.cpp:2365
   DWARF DIE: 1227b32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Init(CPlaneTrail * this) */

void __thiscall CPlaneTrail::Init(CPlaneTrail *this)

{
                    /* Unresolved local var: Int32 Point@[???] */
  this->aTimeWhenAdded[10] = 0;
  this->aTimeWhenAdded[0xb] = 0;
  this->aTimeWhenAdded[8] = 0;
  this->aTimeWhenAdded[9] = 0;
  this->aTimeWhenAdded[0xe] = 0;
  this->aTimeWhenAdded[0xf] = 0;
  this->aTimeWhenAdded[0xc] = 0;
  this->aTimeWhenAdded[0xd] = 0;
  this->aTimeWhenAdded[2] = 0;
  this->aTimeWhenAdded[3] = 0;
  this->aTimeWhenAdded[0] = 0;
  this->aTimeWhenAdded[1] = 0;
  this->aTimeWhenAdded[6] = 0;
  this->aTimeWhenAdded[7] = 0;
  this->aTimeWhenAdded[4] = 0;
  this->aTimeWhenAdded[5] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ca5d8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ca5d8` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ca5d8` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ca5d8` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ca5d8` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ca5d8` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ca5d8` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7ca5d8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ca5d8` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7ca5d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ca5dc` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ca5dc` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ca5dc` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ca5dc` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ca5dc` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ca5dc` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ca5dc` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7ca5dc` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ca5dc` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7ca5dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7ca5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 86 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaneTrail * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 16

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca5d4 | — |
| stmt_0 | StmtNode | store | 0x7ca5d8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7ca5d8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7ca5d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7ca5d8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca5d8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca5d8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca5d8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca5d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | store | 0x7ca5d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ca5d8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca5d8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | assignment | 0x7ca5d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca5d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | store | 0x7ca5d8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca5d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca5d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | assignment | 0x7ca5d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ca5d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | store | 0x7ca5d8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca5d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca5d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca5d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ca5d8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_46 | StmtNode | store | 0x7ca5d8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7ca5dc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7ca5dc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7ca5dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x7ca5dc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca5dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca5dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca5dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ca5dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_64 | StmtNode | store | 0x7ca5dc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca5dc | 33 |
| expr_67 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ca5dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca5dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ca5dc | 36 |
| expr_73 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | store | 0x7ca5dc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca5dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ca5dc | 39 |
| expr_79 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | assignment | 0x7ca5dc | 40 |
| expr_81 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ca5dc | 41 |
| expr_83 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | store | 0x7ca5dc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca5dc | 43 |
| expr_87 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ca5dc | 44 |
| expr_89 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x7ca5dc | 45 |
| expr_91 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca5dc | 46 |
| expr_93 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | store | 0x7ca5dc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | return | 0x7ca5e0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca5d8 | *((unique, 0x100000d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | exact |
| 1 | 0x7ca5d8 | *((unique, 0x100000f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | exact |
| 2 | 0x7ca5d8 | *((unique, 0x10000118, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | exact |
| 3 | 0x7ca5d8 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 4 | 0x7ca5d8 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x7ca5d8 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7ca5d8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 7 | 0x7ca5d8 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7ca5d8 | *((unique, 0x100000e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4) | exact |
| 9 | 0x7ca5d8 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x7ca5d8 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 11 | 0x7ca5d8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 12 | 0x7ca5d8 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000100, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7ca5d8 | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 14 | 0x7ca5d8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x7ca5d8 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7ca5d8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 17 | 0x7ca5d8 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 18 | 0x7ca5d8 | *((unique, 0x10000128, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | exact |
| 19 | 0x7ca5d8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 20 | 0x7ca5d8 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7ca5d8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 22 | 0x7ca5d8 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7ca5d8 | *((unique, 0x10000148, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | exact |
| 24 | 0x7ca5dc | *((unique, 0x10000158, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | exact |
| 25 | 0x7ca5dc | *((unique, 0x10000178, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 4) | exact |
| 26 | 0x7ca5dc | *((unique, 0x10000198, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 4) | exact |
| 27 | 0x7ca5dc | *((unique, 0x100001b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 4) | exact |
| 28 | 0x7ca5dc | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 29 | 0x7ca5dc | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7ca5dc | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x7ca5dc | (unique, 0x10000168, 8) = ptradd((unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7ca5dc | *((unique, 0x10000168, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 4) | exact |
| 33 | 0x7ca5dc | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 34 | 0x7ca5dc | (unique, 0x10000178, 8) = ptradd((unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7ca5dc | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 36 | 0x7ca5dc | (unique, 0x10000188, 8) = ptradd((unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7ca5dc | *((unique, 0x10000188, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 4) | exact |
| 38 | 0x7ca5dc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 39 | 0x7ca5dc | (unique, 0x10000198, 8) = ptradd((unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 40 | 0x7ca5dc | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 41 | 0x7ca5dc | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7ca5dc | *((unique, 0x100001a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 4) | exact |
| 43 | 0x7ca5dc | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 44 | 0x7ca5dc | (unique, 0x100001b8, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7ca5dc | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 46 | 0x7ca5dc | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 47 | 0x7ca5dc | *((unique, 0x100001c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 4) | exact |
| 48 | 0x7ca5e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca5d4\n0x7ca5e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca5d4 | 0x7ca5e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca5d4\n0x7ca5e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca5d4 | 0x7ca5e3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaneTrail * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8862c8` | — | — | INDIRECTION | No | Yes |
| `0x909a18` | — | — | DATA | No | Yes |

## Class Context: `CPlaneTrail`

```mermaid
classDiagram
    class CPlaneTrail {
        CVector[16] aPoints
        UInt32[16] aTimeWhenAdded
        Init()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

