# Function: `CMatrix`

> **Qualified Name:** `CMatrix::CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63724c` |
| **Signature** | `void CMatrix(CMatrix * this, CMatrixSerialize * m)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x63724c` .. `0x637267` |

## Function Metadata

**Comment:**

Matrix.cpp:36
DWARF DIE: b75de7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMatrix(CMatrix * this, CMatrixSerialize * m)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63724c
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CMatrix(CMatrix * this, CMatrixSerialize * m)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CMatrixSerialize * | CMatrixSerialize
 */

/* Matrix.cpp:36
   DWARF DIE: b75de7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMatrix(CMatrix * this, CMatrixSerialize * m) */

void __thiscall CMatrix::CMatrix(CMatrix *this,CMatrixSerialize *m)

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
  
  this->m_pRwMat = (RwMatrix *)0x0;
  this->m_owner = 0;
                    /* Begin: inline CMatrix * operator=(CMatrix * this, CMatrixSerialize * m) */
  fVar1 = m->wz;
  fVar2 = m->xz;
  fVar3 = m->yz;
  fVar4 = m->tz;
  fVar5 = m->tw;
  fVar6 = m->tx;
  fVar7 = m->ty;
  fVar8 = m->zx;
  fVar9 = m->wx;
  fVar10 = m->xx;
  fVar11 = m->yx;
  fVar12 = m->zy;
  fVar13 = m->wy;
  fVar14 = m->xy;
  fVar15 = m->yy;
  this->zz = m->zz;
  this->pad3 = fVar1;
  this->xz = fVar2;
  this->yz = fVar3;
  this->tz = fVar4;
  this->pad4 = fVar5;
  this->tx = fVar6;
  this->ty = fVar7;
  this->zx = fVar8;
  this->pad1 = fVar9;
  this->xx = fVar10;
  this->yx = fVar11;
  this->zy = fVar12;
  this->pad2 = fVar13;
  this->xy = fVar14;
  this->yy = fVar15;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x63724c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x637250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x637250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637254` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x637254` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637254` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 7 | `0x637254` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 8 | `0x637254` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637254` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637254` | **LOAD** | `(unique, 0x100000f8, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 11 | `0x637254` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 12 | `0x637254` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637254` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637254` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 15 | `0x637254` | **LOAD** | `(unique, 0x10000124, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 16 | `0x637254` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637254` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637254` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 19 | `0x637254` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 20 | `0x637258` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637258` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x637258` | **LOAD** | `(unique, 0x10000170, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 23 | `0x637258` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 24 | `0x637258` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x637258` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x637258` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 27 | `0x637258` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 28 | `0x637258` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x637258` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x637258` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 31 | `0x637258` | **LOAD** | `(unique, 0x100001c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 32 | `0x637258` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x637258` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637258` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 35 | `0x637258` | **LOAD** | `(unique, 0x100001ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 36 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000d0, 4)` | Store value to memory address |
| 37 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f8, 4)` | Store value to memory address |
| 38 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000120, 4)` | Store value to memory address |
| 39 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000148, 4)` | Store value to memory address |
| 40 | `0x63725c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63725c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 43 | `0x63725c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63725c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000fc, 4)` | Store value to memory address |
| 46 | `0x63725c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63725c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000124, 4)` | Store value to memory address |
| 49 | `0x63725c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63725c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x63725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000014c, 4)` | Store value to memory address |
| 52 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000170, 4)` | Store value to memory address |
| 53 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000198, 4)` | Store value to memory address |
| 54 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001c0, 4)` | Store value to memory address |
| 55 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e8, 4)` | Store value to memory address |
| 56 | `0x637260` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x637260` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x10000174, 4)` | Store value to memory address |
| 59 | `0x637260` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x637260` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x1000019c, 4)` | Store value to memory address |
| 62 | `0x637260` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x637260` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001c4, 4)` | Store value to memory address |
| 65 | `0x637260` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x637260` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x637260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100001ec, 4)` | Store value to memory address |
| 68 | `0x637264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (unique, 0x100001ec, 4) | ? | — | 124 | 127 | 3 |
| fVar14 | (unique, 0x100001e8, 4) | ? | — | 54 | 123 | 69 |
| fVar13 | (unique, 0x100001c4, 4) | ? | — | 117 | 120 | 3 |
| fVar12 | (unique, 0x100001c0, 4) | ? | — | 53 | 116 | 63 |
| fVar11 | (unique, 0x1000019c, 4) | ? | — | 110 | 113 | 3 |
| fVar10 | (unique, 0x10000198, 4) | ? | — | 48 | 109 | 61 |
| fVar9 | (unique, 0x10000174, 4) | ? | — | 103 | 106 | 3 |
| fVar8 | (unique, 0x10000170, 4) | ? | — | 47 | 102 | 55 |
| fVar7 | (unique, 0x1000014c, 4) | ? | — | 96 | 99 | 3 |
| fVar6 | (unique, 0x10000148, 4) | ? | — | 42 | 95 | 53 |
| fVar5 | (unique, 0x10000124, 4) | ? | — | 89 | 92 | 3 |
| fVar4 | (unique, 0x10000120, 4) | ? | — | 41 | 88 | 47 |
| fVar3 | (unique, 0x100000fc, 4) | ? | — | 82 | 85 | 3 |
| fVar2 | (unique, 0x100000f8, 4) | ? | — | 36 | 81 | 45 |
| fVar1 | (unique, 0x100000d4, 4) | ? | — | 75 | 78 | 3 |
| this | (register, 0x4000, 8) | ? | — | 56 | 126 | 70 |
| m | (register, 0x4008, 8) | ? | — | 72 | 122 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| m | CMatrixSerialize * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 64

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63724c | — |
| stmt_0 | StmtNode | store | 0x63724c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63724c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x637250 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x637250 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x637254 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637254 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x637254 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d0, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x637254 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d4, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637254 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x637254 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x637254 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f8, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x637254 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fc, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637254 | 12 |
| expr_25 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637254 | 13 |
| expr_27 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x637254 | 14 |
| expr_29 | ExprNode | (unique, 0x10000120, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_30 | StmtNode | load | 0x637254 | 15 |
| expr_31 | ExprNode | (unique, 0x10000124, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x637254 | 16 |
| expr_33 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637254 | 17 |
| expr_35 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | load | 0x637254 | 18 |
| expr_37 | ExprNode | (unique, 0x10000148, 4) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_38 | StmtNode | load | 0x637254 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014c, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x637258 | 20 |
| expr_41 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x637258 | 21 |
| expr_43 | ExprNode | (unique, 0x10000168, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x637258 | 22 |
| expr_45 | ExprNode | (unique, 0x10000170, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_46 | StmtNode | load | 0x637258 | 23 |
| expr_47 | ExprNode | (unique, 0x10000174, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x637258 | 24 |
| expr_49 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x637258 | 25 |
| expr_51 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x637258 | 26 |
| expr_53 | ExprNode | (unique, 0x10000198, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_54 | StmtNode | load | 0x637258 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019c, 4) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x637258 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x637258 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | load | 0x637258 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c0, 4) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x637258 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c4, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x637258 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x637258 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | load | 0x637258 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e8, 4) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x637258 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ec, 4) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x63725c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000d0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x63725c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f8, 4) | — | — |
| stmt_76 | StmtNode | store | 0x63725c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000120, 4) | — | — |
| stmt_78 | StmtNode | store | 0x63725c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000148, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63725c | 40 |
| expr_81 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63725c | 41 |
| expr_83 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x63725c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63725c | 43 |
| expr_87 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63725c | 44 |
| expr_89 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | store | 0x63725c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000fc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63725c | 46 |
| expr_93 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63725c | 47 |
| expr_95 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x63725c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000124, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63725c | 49 |
| expr_99 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63725c | 50 |
| expr_101 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | store | 0x63725c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000014c, 4) | — | — |
| stmt_104 | StmtNode | store | 0x637260 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000170, 4) | — | — |
| stmt_106 | StmtNode | store | 0x637260 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000198, 4) | — | — |
| stmt_108 | StmtNode | store | 0x637260 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001c0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x637260 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x637260 | 56 |
| expr_113 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x637260 | 57 |
| expr_115 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | store | 0x637260 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x10000174, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x637260 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x637260 | 60 |
| expr_121 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x637260 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x1000019c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x637260 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x637260 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x637260 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001c4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x637260 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x637260 | 66 |
| expr_133 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | store | 0x637260 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100001ec, 4) | — | — |
| stmt_136 | StmtNode | return | 0x637264 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63724c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x63724c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x637250 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x637250 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x637254 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 5 | 0x637254 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x637254 | (unique, 0x100000d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 7 | 0x637254 | (unique, 0x100000d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 8 | 0x637254 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 9 | 0x637254 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 10 | 0x637254 | (unique, 0x100000f8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000f8, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 11 | 0x637254 | (unique, 0x100000fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000fc, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 12 | 0x637254 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 13 | 0x637254 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x637254 | (unique, 0x10000120, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 15 | 0x637254 | (unique, 0x10000124, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 16 | 0x637254 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 17 | 0x637254 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 18 | 0x637254 | (unique, 0x10000148, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000148, 4) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 19 | 0x637254 | (unique, 0x1000014c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014c, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 20 | 0x637258 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 21 | 0x637258 | (unique, 0x10000168, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 22 | 0x637258 | (unique, 0x10000170, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000170, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 23 | 0x637258 | (unique, 0x10000174, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 24 | 0x637258 | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x637258 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 26 | 0x637258 | (unique, 0x10000198, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000198, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 27 | 0x637258 | (unique, 0x1000019c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 4) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 28 | 0x637258 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 29 | 0x637258 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x637258 | (unique, 0x100001c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c0, 4) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 31 | 0x637258 | (unique, 0x100001c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c4, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 32 | 0x637258 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x637258 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x100001e0, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 34 | 0x637258 | (unique, 0x100001e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 4) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 35 | 0x637258 | (unique, 0x100001ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001ec, 4) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 36 | 0x63725c | *((unique, 0x100000d8, 8)) = (unique, 0x100000d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (unique, 0x100000d0, 4) | exact |
| 37 | 0x63725c | *((unique, 0x10000100, 8)) = (unique, 0x100000f8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000f8, 4) | exact |
| 38 | 0x63725c | *((unique, 0x10000128, 8)) = (unique, 0x10000120, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (unique, 0x10000120, 4) | exact |
| 39 | 0x63725c | *((unique, 0x10000150, 8)) = (unique, 0x10000148, 4) |  | (const, 0x1b1, 4), (unique, 0x10000150, 8), (unique, 0x10000148, 4) | exact |
| 40 | 0x63725c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x63725c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 42 | 0x63725c | *((unique, 0x100000e0, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (unique, 0x100000d4, 4) | exact |
| 43 | 0x63725c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x63725c | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 45 | 0x63725c | *((unique, 0x10000108, 8)) = (unique, 0x100000fc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x100000fc, 4) | exact |
| 46 | 0x63725c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 47 | 0x63725c | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 48 | 0x63725c | *((unique, 0x10000130, 8)) = (unique, 0x10000124, 4) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000124, 4) | exact |
| 49 | 0x63725c | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x63725c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 51 | 0x63725c | *((unique, 0x10000158, 8)) = (unique, 0x1000014c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000014c, 4) | exact |
| 52 | 0x637260 | *((unique, 0x10000178, 8)) = (unique, 0x10000170, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000170, 4) | exact |
| 53 | 0x637260 | *((unique, 0x100001a0, 8)) = (unique, 0x10000198, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (unique, 0x10000198, 4) | exact |
| 54 | 0x637260 | *((unique, 0x100001c8, 8)) = (unique, 0x100001c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (unique, 0x100001c0, 4) | exact |
| 55 | 0x637260 | *((unique, 0x100001f0, 8)) = (unique, 0x100001e8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e8, 4) | exact |
| 56 | 0x637260 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x637260 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 58 | 0x637260 | *((unique, 0x10000180, 8)) = (unique, 0x10000174, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x10000174, 4) | exact |
| 59 | 0x637260 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x637260 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 61 | 0x637260 | *((unique, 0x100001a8, 8)) = (unique, 0x1000019c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x1000019c, 4) | exact |
| 62 | 0x637260 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x637260 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 64 | 0x637260 | *((unique, 0x100001d0, 8)) = (unique, 0x100001c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (unique, 0x100001c4, 4) | exact |
| 65 | 0x637260 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x637260 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 67 | 0x637260 | *((unique, 0x100001f8, 8)) = (unique, 0x100001ec, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (unique, 0x100001ec, 4) | exact |
| 68 | 0x637264 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63724c\n0x637264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63724c | 0x637264 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63724c\n0x637267"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63724c | 0x637267 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | m | CMatrixSerialize * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000150, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CMatrix["CMatrix"]
    CMatrix_caller["CMatrix"]
    CMatrix_caller --> CMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x31b750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec58` | — | — | DATA | No | Yes |
| `0x31b75c` | CMatrix::CMatrix | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a978` | — | — | INDIRECTION | No | Yes |
| `0x8d9058` | — | — | DATA | No | Yes |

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

