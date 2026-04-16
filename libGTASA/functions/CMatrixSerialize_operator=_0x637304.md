# Function: `operator=`

> **Qualified Name:** `CMatrixSerialize::operator=`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637304` |
| **Signature** | `CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m)` |
| **Return Type** | `CMatrixSerialize *` |
| **Namespace** | `CMatrixSerialize` |
| **Class** | `CMatrixSerialize` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x637304` .. `0x63731b` |

## Function Metadata

**Comment:**

Matrix.cpp:40
DWARF DIE: b75ea5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637304
 * Qualified namespace: CMatrixSerialize
 * Class / struct (namespace): CMatrixSerialize
 * Signature: CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrixSerialize * | CMatrixSerialize
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:40
   DWARF DIE: b75ea5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CMatrixSerialize * operator=(CMatrixSerialize * this, CMatrix * m) */

CMatrixSerialize * __thiscall CMatrixSerialize::operator=(CMatrixSerialize *this,CMatrix *m)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar1 = m->zz;
  fVar2 = m->pad3;
  fVar3 = m->xz;
  fVar4 = m->yz;
  fVar5 = m->tz;
  fVar6 = m->pad4;
  fVar7 = m->tx;
  fVar8 = m->ty;
  fVar9 = m->zx;
  fVar10 = m->pad1;
  fVar11 = m->xx;
  fVar12 = m->yx;
  fVar13 = m->zy;
  fVar14 = m->pad2;
  fVar15 = m->xy;
  fVar16 = m->yy;
  this->m_pRwMat = 0;
  this->zz = fVar1;
  this->wz = fVar2;
  this->xz = fVar3;
  this->yz = fVar4;
  this->tz = fVar5;
  this->tw = fVar6;
  this->tx = fVar7;
  this->ty = fVar8;
  this->zx = fVar9;
  this->wx = fVar10;
  this->xx = fVar11;
  this->yx = fVar12;
  this->zy = fVar13;
  this->wy = fVar14;
  this->xy = fVar15;
  this->yy = fVar16;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637304` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x637304` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x637304` | **LOAD** | `(unique, 0x100000c8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 3 | `0x637304` | **LOAD** | `(unique, 0x100000cc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 4 | `0x637304` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x637304` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637304` | **LOAD** | `(unique, 0x100000f0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 7 | `0x637304` | **LOAD** | `(unique, 0x100000f4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 8 | `0x637304` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637304` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637304` | **LOAD** | `(unique, 0x10000118, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 11 | `0x637304` | **LOAD** | `(unique, 0x1000011c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 12 | `0x637304` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637304` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637304` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 15 | `0x637304` | **LOAD** | `(unique, 0x10000144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 16 | `0x637308` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637308` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637308` | **LOAD** | `(unique, 0x10000168, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 19 | `0x637308` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 20 | `0x637308` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637308` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x637308` | **LOAD** | `(unique, 0x10000190, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 23 | `0x637308` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 24 | `0x637308` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x637308` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x637308` | **LOAD** | `(unique, 0x100001b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 27 | `0x637308` | **LOAD** | `(unique, 0x100001bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 28 | `0x637308` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x637308` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x637308` | **LOAD** | `(unique, 0x100001e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 31 | `0x637308` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 32 | `0x63730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x63730c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c8, 4)` | Store value to memory address |
| 35 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000f0, 4)` | Store value to memory address |
| 36 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000118, 4)` | Store value to memory address |
| 37 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4)` | Store value to memory address |
| 38 | `0x637310` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x637310` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000cc, 4)` | Store value to memory address |
| 41 | `0x637310` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x637310` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f4, 4)` | Store value to memory address |
| 44 | `0x637310` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x637310` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x1000011c, 4)` | Store value to memory address |
| 47 | `0x637310` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x637310` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x637310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4)` | Store value to memory address |
| 50 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000168, 4)` | Store value to memory address |
| 51 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x10000190, 4)` | Store value to memory address |
| 52 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b8, 4)` | Store value to memory address |
| 53 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001e0, 4)` | Store value to memory address |
| 54 | `0x637314` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x637314` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 57 | `0x637314` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x637314` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000194, 4)` | Store value to memory address |
| 60 | `0x637314` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x637314` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001bc, 4)` | Store value to memory address |
| 63 | `0x637314` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x637314` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x637314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e4, 4)` | Store value to memory address |
| 66 | `0x637318` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| fVar11 | (unique, 0x10000190, 4) | ? | — | 45 | 105 | 60 |
| fVar10 | (unique, 0x1000016c, 4) | ? | — | 99 | 102 | 3 |
| fVar9 | (unique, 0x10000168, 4) | ? | — | 44 | 98 | 54 |
| fVar8 | (unique, 0x10000144, 4) | ? | — | 92 | 95 | 3 |
| fVar15 | (unique, 0x100001e0, 4) | ? | — | 51 | 119 | 68 |
| fVar14 | (unique, 0x100001bc, 4) | ? | — | 113 | 116 | 3 |
| fVar13 | (unique, 0x100001b8, 4) | ? | — | 50 | 112 | 62 |
| fVar12 | (unique, 0x10000194, 4) | ? | — | 106 | 109 | 3 |
| fVar3 | (unique, 0x100000f0, 4) | ? | — | 33 | 77 | 44 |
| fVar2 | (unique, 0x100000cc, 4) | ? | — | 71 | 74 | 3 |
| fVar1 | (unique, 0x100000c8, 4) | ? | — | 32 | 70 | 38 |
| this | (register, 0x4000, 8) | ? | — | 28 | 122 | 94 |
| fVar7 | (unique, 0x10000140, 4) | ? | — | 39 | 91 | 52 |
| fVar6 | (unique, 0x1000011c, 4) | ? | — | 85 | 88 | 3 |
| fVar5 | (unique, 0x10000118, 4) | ? | — | 38 | 84 | 46 |
| fVar4 | (unique, 0x100000f4, 4) | ? | — | 78 | 81 | 3 |
| m | (register, 0x4008, 8) | ? | — | 68 | 118 | 50 |
| fVar16 | (unique, 0x100001e4, 4) | ? | — | 120 | 123 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrixSerialize * | 1 |
| m | CMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMatrixSerialize * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 18 | Edges: 66

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637304 | — |
| stmt_0 | StmtNode | assignment | 0x637304 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x637304 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x637304 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x637304 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cc, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x637304 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637304 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | load | 0x637304 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f0, 4) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x637304 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f4, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637304 | 8 |
| expr_17 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x637304 | 9 |
| expr_19 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x637304 | 10 |
| expr_21 | ExprNode | (unique, 0x10000118, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_22 | StmtNode | load | 0x637304 | 11 |
| expr_23 | ExprNode | (unique, 0x1000011c, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637304 | 12 |
| expr_25 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637304 | 13 |
| expr_27 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | load | 0x637304 | 14 |
| expr_29 | ExprNode | (unique, 0x10000140, 4) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_30 | StmtNode | load | 0x637304 | 15 |
| expr_31 | ExprNode | (unique, 0x10000144, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x637308 | 16 |
| expr_33 | ExprNode | (unique, 0x10000158, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637308 | 17 |
| expr_35 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x637308 | 18 |
| expr_37 | ExprNode | (unique, 0x10000168, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_38 | StmtNode | load | 0x637308 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016c, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x637308 | 20 |
| expr_41 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x637308 | 21 |
| expr_43 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x637308 | 22 |
| expr_45 | ExprNode | (unique, 0x10000190, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_46 | StmtNode | load | 0x637308 | 23 |
| expr_47 | ExprNode | (unique, 0x10000194, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x637308 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x637308 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x637308 | 26 |
| expr_53 | ExprNode | (unique, 0x100001b8, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x637308 | 27 |
| expr_55 | ExprNode | (unique, 0x100001bc, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x637308 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x637308 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | load | 0x637308 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e0, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x637308 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e4, 4) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x63730c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63730c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | store | 0x637310 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c8, 4) | — | — |
| stmt_70 | StmtNode | store | 0x637310 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000f0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x637310 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000118, 4) | — | — |
| stmt_74 | StmtNode | store | 0x637310 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x637310 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x637310 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x637310 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000cc, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x637310 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x637310 | 42 |
| expr_85 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_86 | StmtNode | store | 0x637310 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x637310 | 44 |
| expr_89 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x637310 | 45 |
| expr_91 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x637310 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x1000011c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x637310 | 47 |
| expr_95 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x637310 | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | store | 0x637310 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4) | — | — |
| stmt_100 | StmtNode | store | 0x637314 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000168, 4) | — | — |
| stmt_102 | StmtNode | store | 0x637314 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x10000190, 4) | — | — |
| stmt_104 | StmtNode | store | 0x637314 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b8, 4) | — | — |
| stmt_106 | StmtNode | store | 0x637314 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x637314 | 54 |
| expr_109 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x637314 | 55 |
| expr_111 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | store | 0x637314 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x637314 | 57 |
| expr_115 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x637314 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x637314 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000194, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x637314 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x637314 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x637314 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001bc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x637314 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x637314 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | store | 0x637314 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e4, 4) | — | — |
| stmt_132 | StmtNode | return | 0x637318 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637304 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 1 | 0x637304 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x637304 | (unique, 0x100000c8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c8, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 3 | 0x637304 | (unique, 0x100000cc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 4 | 0x637304 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 5 | 0x637304 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 6 | 0x637304 | (unique, 0x100000f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f0, 4) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 7 | 0x637304 | (unique, 0x100000f4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f4, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 8 | 0x637304 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 9 | 0x637304 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x637304 | (unique, 0x10000118, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000118, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 11 | 0x637304 | (unique, 0x1000011c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000011c, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 12 | 0x637304 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x637304 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 14 | 0x637304 | (unique, 0x10000140, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 4) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 15 | 0x637304 | (unique, 0x10000144, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000144, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 16 | 0x637308 | (unique, 0x10000158, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000158, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 17 | 0x637308 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 18 | 0x637308 | (unique, 0x10000168, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 19 | 0x637308 | (unique, 0x1000016c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000016c, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 20 | 0x637308 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x637308 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 22 | 0x637308 | (unique, 0x10000190, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000190, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 23 | 0x637308 | (unique, 0x10000194, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000194, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 24 | 0x637308 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001a8, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x637308 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x637308 | (unique, 0x100001b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001b8, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 27 | 0x637308 | (unique, 0x100001bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001bc, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 28 | 0x637308 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 29 | 0x637308 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 30 | 0x637308 | (unique, 0x100001e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 31 | 0x637308 | (unique, 0x100001e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 4) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 32 | 0x63730c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x63730c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x637310 | *((unique, 0x100000d0, 8)) = (unique, 0x100000c8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x100000c8, 4) | exact |
| 35 | 0x637310 | *((unique, 0x100000f8, 8)) = (unique, 0x100000f0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x100000f0, 4) | exact |
| 36 | 0x637310 | *((unique, 0x10000120, 8)) = (unique, 0x10000118, 4) |  | (const, 0x1b1, 4), (unique, 0x10000120, 8), (unique, 0x10000118, 4) | exact |
| 37 | 0x637310 | *((unique, 0x10000148, 8)) = (unique, 0x10000140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (unique, 0x10000140, 4) | exact |
| 38 | 0x637310 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x637310 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x637310 | *((unique, 0x100000d8, 8)) = (unique, 0x100000cc, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000cc, 4) | exact |
| 41 | 0x637310 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x637310 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 43 | 0x637310 | *((unique, 0x10000100, 8)) = (unique, 0x100000f4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f4, 4) | exact |
| 44 | 0x637310 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x637310 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 46 | 0x637310 | *((unique, 0x10000128, 8)) = (unique, 0x1000011c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x1000011c, 4) | exact |
| 47 | 0x637310 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x637310 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 49 | 0x637310 | *((unique, 0x10000150, 8)) = (unique, 0x10000144, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000144, 4) | exact |
| 50 | 0x637314 | *((unique, 0x10000170, 8)) = (unique, 0x10000168, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (unique, 0x10000168, 4) | exact |
| 51 | 0x637314 | *((unique, 0x10000198, 8)) = (unique, 0x10000190, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (unique, 0x10000190, 4) | exact |
| 52 | 0x637314 | *((unique, 0x100001c0, 8)) = (unique, 0x100001b8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001b8, 4) | exact |
| 53 | 0x637314 | *((unique, 0x100001e8, 8)) = (unique, 0x100001e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (unique, 0x100001e0, 4) | exact |
| 54 | 0x637314 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x637314 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 56 | 0x637314 | *((unique, 0x10000178, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x1000016c, 4) | exact |
| 57 | 0x637314 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x637314 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 59 | 0x637314 | *((unique, 0x100001a0, 8)) = (unique, 0x10000194, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000194, 4) | exact |
| 60 | 0x637314 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x637314 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 62 | 0x637314 | *((unique, 0x100001c8, 8)) = (unique, 0x100001bc, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001bc, 4) | exact |
| 63 | 0x637314 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x637314 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 65 | 0x637314 | *((unique, 0x100001f0, 8)) = (unique, 0x100001e4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e4, 4) | exact |
| 66 | 0x637318 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637304\n0x637318"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637304 | 0x637318 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637304\n0x63731b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637304 | 0x63731b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrixSerialize * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000120, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_["operator="]
    operator__caller["operator="]
    operator__caller --> operator_
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator=` | `CMatrixSerialize` | `0x31acf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e728` | — | — | DATA | No | Yes |
| `0x31acfc` | CMatrixSerialize::operator= | CMatrixSerialize | COMPUTED_CALL | Yes | Yes |
| `0x87a988` | — | — | INDIRECTION | No | Yes |
| `0x8d9090` | — | — | DATA | No | Yes |

## Class Context: `CMatrixSerialize`

```mermaid
classDiagram
    class CMatrixSerialize {
        float xx
        float yx
        float zx
        float wx
        float xy
        operator=()
        operator=()
    }
    note "No inheritance relations found"
```

