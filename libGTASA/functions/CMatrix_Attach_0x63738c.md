# Function: `Attach`

> **Qualified Name:** `CMatrix::Attach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63738c` |
| **Signature** | `void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x63738c` .. `0x637437` |

## Function Metadata

**Comment:**

Matrix.cpp:76
DWARF DIE: b75fdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63738c
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: RwMatrix * | RwMatrix
 */

/* Matrix.cpp:76
   DWARF DIE: b75fdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner) */

void __thiscall CMatrix::Attach(CMatrix *this,RwMatrix *pRwMat,bool owner)

{
  if ((this->m_pRwMat != (RwMatrix *)0x0) && (this->m_owner != 0)) {
    RwMatrixDestroy(this->m_pRwMat);
  }
  this->m_pRwMat = pRwMat;
  this->m_owner = owner & 1;
                    /* Begin: inline void Update(CMatrix * this)
                       Begin: inline void UpdateMatrix(CMatrix * this, RwMatrix * pMatrix) */
  this->xx = (pRwMat->right).x;
  this->yx = (pRwMat->right).y;
  this->zx = (pRwMat->right).z;
  this->xy = (pRwMat->up).x;
  this->yy = (pRwMat->up).y;
  this->zy = (pRwMat->up).z;
  this->xz = (pRwMat->at).x;
  this->yz = (pRwMat->at).y;
  this->zz = (pRwMat->at).z;
  this->tx = (pRwMat->pos).x;
  this->ty = (pRwMat->pos).y;
  this->tz = (pRwMat->pos).z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6373a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6373a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6373ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6373ac` | **CBRANCH** | `` | `(ram, 0x6373bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6373b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6373b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6373b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6373b4` | **CBRANCH** | `` | `(ram, 0x6373bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6373b8` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6373bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x6373bc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6373c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x6373c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6373c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 14 | `0x6373c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6373c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 16 | `0x6373c8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6373c8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6373cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x6373cc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6373d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6373d0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6373d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6373d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x6373d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6373d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6373d8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6373d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6373dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x6373dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6373e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 31 | `0x6373e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6373e0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6373e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x6373e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6373e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6373e8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6373e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6373ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 39 | `0x6373ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6373f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6373f0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6373f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6373f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x6373f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6373f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 46 | `0x6373f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6373f8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6373fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x6373fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x637400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x637400` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x637400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x637404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x637404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x637408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x637408` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x637408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x63740c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x637410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 61 | `0x637410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x637410` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x637414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x637414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x637418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x637418` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x637418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 69 | `0x63741c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x637420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x637420` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x637420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x637424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x637424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x637434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 191 | 229 | 38 |
| owner | (register, 0x4010, 1) | ? | — | 163 | 163 | 0 |
| pRwMat | (register, 0x4008, 8) | ? | — | 39 | 227 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| owner | bool | 1 |
| pRwMat | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 30

## Decompiler AST

Nodes: 157 | Edges: 156

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63738c | — |
| block_1 | BlockNode | B1 | 0x6373b0 | — |
| block_2 | BlockNode | B2 | 0x6373b8 | — |
| block_3 | BlockNode | B3 | 0x6373bc | — |
| stmt_0 | StmtNode | load | 0x6373a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6373a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6373ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6373ac | 3 |
| expr_7 | ExprNode | None (ram, 0x6373bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6373b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6373b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6373b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6373b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6373bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6373b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6373bc | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6373bc | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6373c0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6373c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6373c4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6373c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6373c8 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6373c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6373c8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6373cc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6373cc | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6373d0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6373d0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6373d0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6373d4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6373d4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6373d8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6373d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6373d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6373dc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6373dc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6373e0 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6373e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6373e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6373e4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6373e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6373e8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6373e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6373e8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6373ec | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6373ec | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6373f0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6373f0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6373f0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6373f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6373f4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6373f8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6373f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6373f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6373fc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6373fc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | load | 0x637400 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x637400 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x637400 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x637404 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x637404 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | load | 0x637408 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x637408 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x637408 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x63740c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63740c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | load | 0x637410 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x637410 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x637410 | 62 |
| expr_125 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x637414 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x637414 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | load | 0x637418 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x637418 | 66 |
| expr_133 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x637418 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x63741c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63741c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | load | 0x637420 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x637420 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x637420 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x637424 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x637424 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | return | 0x637434 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6373a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6373a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x6373ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6373ac | if ((unique, 0x31600, 1)) goto (ram, 0x6373bc, 1) |  | (ram, 0x6373bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6373b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6373b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6373b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6373b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6373bc, 1) |  | (ram, 0x6373bc, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6373b8 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6373bc | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 10 | 0x6373bc | (register, 0x40a8, 4) = int_zext((register, 0x4010, 1)) | (register, 0x40a8, 4) | (register, 0x4010, 1) | inferred |
| 11 | 0x6373c0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 12 | 0x6373c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x6373c4 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 14 | 0x6373c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x6373c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 16 | 0x6373c8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6373c8 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6373cc | *((unique, 0x10000033, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x6373cc | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6373d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6373d0 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6373d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x4, 8) | inferred |
| 23 | 0x6373d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x6373d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6373d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6373d8 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6373d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6373dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x6373dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6373e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 31 | 0x6373e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 32 | 0x6373e0 | (unique, 0x10000073, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6373e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x6373e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6373e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6373e8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6373e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6373ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 39 | 0x6373ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 40 | 0x6373f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6373f0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6373f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6373f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x6373f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6373f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 46 | 0x6373f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 47 | 0x6373f8 | (unique, 0x100000bb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6373fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x6373fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 50 | 0x637400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x637400 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 52 | 0x637400 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x4, 8) | inferred |
| 53 | 0x637404 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x637404 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 55 | 0x637408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x637408 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 57 | 0x637408 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 58 | 0x63740c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x63740c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x637410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 61 | 0x637410 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 62 | 0x637410 | (unique, 0x10000103, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x637414 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x637414 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 65 | 0x637418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x637418 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 67 | 0x637418 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 68 | 0x63741c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 69 | 0x63741c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x637420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x637420 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 72 | 0x637420 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 73 | 0x637424 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x637424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x637434 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63738c\n0x6373ac"]
    BB1["Block 1\n0x6373b0\n0x6373b4"]
    BB2["Block 2\n0x6373b8\n0x6373b8"]
    BB3["Block 3\n0x6373bc\n0x637434"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63738c | 0x6373ac | 0 | 2 |
| 1 | 0x6373b0 | 0x6373b4 | 1 | 2 |
| 2 | 0x6373b8 | 0x6373b8 | 1 | 1 |
| 3 | 0x6373bc | 0x637434 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63738c\n0x6373af"]
    BB1["Block 1\n0x6373b0\n0x6373b7"]
    BB2["Block 2\n0x6373b8\n0x6373bb"]
    BB3["Block 3\n0x6373bc\n0x637437"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63738c | 0x6373af | 9 |
| 1 | 0x6373b0 | 0x6373b7 | 2 |
| 2 | 0x6373b8 | 0x6373bb | 1 |
| 3 | 0x6373bc | 0x637437 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | owner | bool |
| parameter | pRwMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Attach["Attach"]
    Attach_caller["Attach"]
    Attach_caller --> Attach
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    Attach -->|"call"| RwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Attach` | `CMatrix` | `0x32fee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x6373b8` | No | Yes | RwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949020` | — | — | DATA | No | Yes |
| `0x32feec` | CMatrix::Attach | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a998` | — | — | INDIRECTION | No | Yes |
| `0x8d90c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrix::Attach | CMatrix | WRITE | Yes | Yes |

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

