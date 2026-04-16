# Function: `CopyOnlyMatrix`

> **Qualified Name:** `CMatrix::CopyOnlyMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6376f0` |
| **Signature** | `void CopyOnlyMatrix(CMatrix * this, CMatrix * m)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6376f0` .. `0x637713` |

## Function Metadata

**Comment:**

Matrix.cpp:192
DWARF DIE: b761f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CopyOnlyMatrix(CMatrix * this, CMatrix * m)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6376f0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CopyOnlyMatrix(CMatrix * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:192
   DWARF DIE: b761f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CopyOnlyMatrix(CMatrix * this, CMatrix * m) */

void __thiscall CMatrix::CopyOnlyMatrix(CMatrix *this,CMatrix *m)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = m->pad4;
  fVar2 = m->tx;
  fVar3 = m->ty;
  this->tz = m->tz;
  this->pad4 = fVar1;
  this->tx = fVar2;
  this->ty = fVar3;
  fVar1 = m->pad3;
  fVar2 = m->xz;
  fVar3 = m->yz;
  this->zz = m->zz;
  this->pad3 = fVar1;
  this->xz = fVar2;
  this->yz = fVar3;
  fVar1 = m->pad2;
  fVar2 = m->xy;
  fVar3 = m->yy;
  this->zy = m->zy;
  this->pad2 = fVar1;
  this->xy = fVar2;
  this->yy = fVar3;
  fVar1 = m->pad1;
  fVar2 = m->xx;
  fVar3 = m->yx;
  this->zx = m->zx;
  this->pad1 = fVar1;
  this->xx = fVar2;
  this->yx = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6376f0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6376f0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6376f0` | **LOAD** | `(unique, 0x100000c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 3 | `0x6376f0` | **LOAD** | `(unique, 0x100000c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 4 | `0x6376f0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6376f0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6376f0` | **LOAD** | `(unique, 0x100000e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 7 | `0x6376f0` | **LOAD** | `(unique, 0x100000ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 8 | `0x6376f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000c0, 4)` | Store value to memory address |
| 9 | `0x6376f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000e8, 4)` | Store value to memory address |
| 10 | `0x6376f4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6376f4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6376f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c4, 4)` | Store value to memory address |
| 13 | `0x6376f4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6376f4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6376f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000ec, 4)` | Store value to memory address |
| 16 | `0x6376f8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6376f8` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6376f8` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 19 | `0x6376f8` | **LOAD** | `(unique, 0x10000114, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 20 | `0x6376f8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6376f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6376f8` | **LOAD** | `(unique, 0x10000138, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 23 | `0x6376f8` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 24 | `0x6376fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x10000110, 4)` | Store value to memory address |
| 25 | `0x6376fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000138, 4)` | Store value to memory address |
| 26 | `0x6376fc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6376fc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6376fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000114, 4)` | Store value to memory address |
| 29 | `0x6376fc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6376fc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6376fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000013c, 4)` | Store value to memory address |
| 32 | `0x637700` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x637700` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637700` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 35 | `0x637700` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 36 | `0x637700` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x637700` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x637700` | **LOAD** | `(unique, 0x10000188, 4)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 39 | `0x637700` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 40 | `0x637704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000160, 4)` | Store value to memory address |
| 41 | `0x637704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000188, 4)` | Store value to memory address |
| 42 | `0x637704` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x637704` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x637704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000164, 4)` | Store value to memory address |
| 45 | `0x637704` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637704` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x637704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x1000018c, 4)` | Store value to memory address |
| 48 | `0x637708` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x637708` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x637708` | **LOAD** | `(unique, 0x100001b0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 51 | `0x637708` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 52 | `0x637708` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x637708` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x637708` | **LOAD** | `(unique, 0x100001d8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 55 | `0x637708` | **LOAD** | `(unique, 0x100001dc, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 56 | `0x63770c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001b0, 4)` | Store value to memory address |
| 57 | `0x63770c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d8, 4)` | Store value to memory address |
| 58 | `0x63770c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63770c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63770c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b4, 4)` | Store value to memory address |
| 61 | `0x63770c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63770c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63770c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001dc, 4)` | Store value to memory address |
| 64 | `0x637710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x100000ec, 4) | ? | — | 74 | 77 | 3 |
| fVar3 | (unique, 0x1000013c, 4) | ? | — | 88 | 91 | 3 |
| fVar3 | (unique, 0x1000018c, 4) | ? | — | 102 | 105 | 3 |
| fVar3 | (unique, 0x100001dc, 4) | ? | — | 116 | 119 | 3 |
| fVar2 | (unique, 0x100000e8, 4) | ? | — | 39 | 73 | 34 |
| fVar2 | (unique, 0x10000138, 4) | ? | — | 42 | 87 | 45 |
| fVar2 | (unique, 0x10000188, 4) | ? | — | 45 | 101 | 56 |
| fVar2 | (unique, 0x100001d8, 4) | ? | — | 48 | 115 | 67 |
| fVar1 | (unique, 0x100000c4, 4) | ? | — | 67 | 70 | 3 |
| fVar1 | (unique, 0x10000114, 4) | ? | — | 81 | 84 | 3 |
| fVar1 | (unique, 0x10000164, 4) | ? | — | 95 | 98 | 3 |
| fVar1 | (unique, 0x100001b4, 4) | ? | — | 109 | 112 | 3 |
| this | (register, 0x4000, 8) | ? | — | 68 | 118 | 50 |
| m | (register, 0x4008, 8) | ? | — | 64 | 114 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 56

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6376f0 | — |
| stmt_0 | StmtNode | assignment | 0x6376f0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6376f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6376f0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c0, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6376f0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c4, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6376f0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6376f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6376f0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e8, 4) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6376f0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6376f4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000c0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6376f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000e8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6376f4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6376f4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6376f4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6376f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6376f4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6376f4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000ec, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6376f8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6376f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6376f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000110, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6376f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000114, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6376f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6376f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6376f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000138, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6376f8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013c, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6376fc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x10000110, 4) | — | — |
| stmt_50 | StmtNode | store | 0x6376fc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000138, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6376fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6376fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6376fc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000114, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6376fc | 29 |
| expr_59 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6376fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6376fc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000013c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x637700 | 32 |
| expr_65 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x637700 | 33 |
| expr_67 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_68 | StmtNode | load | 0x637700 | 34 |
| expr_69 | ExprNode | (unique, 0x10000160, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_70 | StmtNode | load | 0x637700 | 35 |
| expr_71 | ExprNode | (unique, 0x10000164, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x637700 | 36 |
| expr_73 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x637700 | 37 |
| expr_75 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | load | 0x637700 | 38 |
| expr_77 | ExprNode | (unique, 0x10000188, 4) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_78 | StmtNode | load | 0x637700 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_80 | StmtNode | store | 0x637704 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000160, 4) | — | — |
| stmt_82 | StmtNode | store | 0x637704 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000188, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x637704 | 42 |
| expr_85 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x637704 | 43 |
| expr_87 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x637704 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000164, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x637704 | 45 |
| expr_91 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x637704 | 46 |
| expr_93 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | store | 0x637704 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x1000018c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x637708 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x637708 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | load | 0x637708 | 50 |
| expr_101 | ExprNode | (unique, 0x100001b0, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x637708 | 51 |
| expr_103 | ExprNode | (unique, 0x100001b4, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x637708 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x637708 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x637708 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d8, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x637708 | 55 |
| expr_111 | ExprNode | (unique, 0x100001dc, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x63770c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001b0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x63770c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63770c | 58 |
| expr_117 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63770c | 59 |
| expr_119 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | store | 0x63770c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63770c | 61 |
| expr_123 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63770c | 62 |
| expr_125 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x63770c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001dc, 4) | — | — |
| stmt_128 | StmtNode | return | 0x637710 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6376f0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 1 | 0x6376f0 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 2 | 0x6376f0 | (unique, 0x100000c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c0, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 3 | 0x6376f0 | (unique, 0x100000c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c4, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 4 | 0x6376f0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 5 | 0x6376f0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 6 | 0x6376f0 | (unique, 0x100000e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e8, 4) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 7 | 0x6376f0 | (unique, 0x100000ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ec, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 8 | 0x6376f4 | *((unique, 0x100000c8, 8)) = (unique, 0x100000c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x100000c0, 4) | exact |
| 9 | 0x6376f4 | *((unique, 0x100000f0, 8)) = (unique, 0x100000e8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x100000e8, 4) | exact |
| 10 | 0x6376f4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x6376f4 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 12 | 0x6376f4 | *((unique, 0x100000d0, 8)) = (unique, 0x100000c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c4, 4) | exact |
| 13 | 0x6376f4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6376f4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x6376f4 | *((unique, 0x100000f8, 8)) = (unique, 0x100000ec, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000ec, 4) | exact |
| 16 | 0x6376f8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 17 | 0x6376f8 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x6376f8 | (unique, 0x10000110, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 19 | 0x6376f8 | (unique, 0x10000114, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000114, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 20 | 0x6376f8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6376f8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 22 | 0x6376f8 | (unique, 0x10000138, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000138, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 23 | 0x6376f8 | (unique, 0x1000013c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013c, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 24 | 0x6376fc | *((unique, 0x10000118, 8)) = (unique, 0x10000110, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (unique, 0x10000110, 4) | exact |
| 25 | 0x6376fc | *((unique, 0x10000140, 8)) = (unique, 0x10000138, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000138, 4) | exact |
| 26 | 0x6376fc | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6376fc | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x6376fc | *((unique, 0x10000120, 8)) = (unique, 0x10000114, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000114, 4) | exact |
| 29 | 0x6376fc | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6376fc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 31 | 0x6376fc | *((unique, 0x10000148, 8)) = (unique, 0x1000013c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x1000013c, 4) | exact |
| 32 | 0x637700 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 33 | 0x637700 | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 34 | 0x637700 | (unique, 0x10000160, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 35 | 0x637700 | (unique, 0x10000164, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000164, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 36 | 0x637700 | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 37 | 0x637700 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 38 | 0x637700 | (unique, 0x10000188, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000188, 4) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 39 | 0x637700 | (unique, 0x1000018c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000018c, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 40 | 0x637704 | *((unique, 0x10000168, 8)) = (unique, 0x10000160, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x10000160, 4) | exact |
| 41 | 0x637704 | *((unique, 0x10000190, 8)) = (unique, 0x10000188, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000188, 4) | exact |
| 42 | 0x637704 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x637704 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x637704 | *((unique, 0x10000170, 8)) = (unique, 0x10000164, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000164, 4) | exact |
| 45 | 0x637704 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x637704 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 47 | 0x637704 | *((unique, 0x10000198, 8)) = (unique, 0x1000018c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x1000018c, 4) | exact |
| 48 | 0x637708 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 49 | 0x637708 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 50 | 0x637708 | (unique, 0x100001b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b0, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 51 | 0x637708 | (unique, 0x100001b4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b4, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 52 | 0x637708 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x637708 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 54 | 0x637708 | (unique, 0x100001d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 55 | 0x637708 | (unique, 0x100001dc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001dc, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 56 | 0x63770c | *((unique, 0x100001b8, 8)) = (unique, 0x100001b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x100001b0, 4) | exact |
| 57 | 0x63770c | *((unique, 0x100001e0, 8)) = (unique, 0x100001d8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d8, 4) | exact |
| 58 | 0x63770c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 59 | 0x63770c | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 60 | 0x63770c | *((unique, 0x100001c0, 8)) = (unique, 0x100001b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b4, 4) | exact |
| 61 | 0x63770c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63770c | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 63 | 0x63770c | *((unique, 0x100001e8, 8)) = (unique, 0x100001dc, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001dc, 4) | exact |
| 64 | 0x637710 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6376f0\n0x637710"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6376f0 | 0x637710 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6376f0\n0x637713"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6376f0 | 0x637713 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a9d8` | — | — | INDIRECTION | No | Yes |
| `0x8d9198` | — | — | DATA | No | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

