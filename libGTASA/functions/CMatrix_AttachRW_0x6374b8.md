# Function: `AttachRW`

> **Qualified Name:** `CMatrix::AttachRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6374b8` |
| **Signature** | `void AttachRW(CMatrix * this, RwMatrix * pRwMat, bool owner)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6374b8` .. `0x63757b` |

## Function Metadata

**Comment:**

Matrix.cpp:90
DWARF DIE: b760bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AttachRW(CMatrix * this, RwMatrix * pRwMat, bool owner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6374b8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void AttachRW(CMatrix * this, RwMatrix * pRwMat, bool owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:90
   DWARF DIE: b760bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AttachRW(CMatrix * this, RwMatrix * pRwMat, bool owner) */

void __thiscall CMatrix::AttachRW(CMatrix *this,RwMatrix *pRwMat,bool owner)

{
  if ((this->m_pRwMat != (RwMatrix *)0x0) && (this->m_owner != 0)) {
    RwMatrixDestroy(this->m_pRwMat);
  }
  this->m_pRwMat = pRwMat;
  this->m_owner = owner & 1;
                    /* Begin: inline void UpdateRW(CMatrix * this) */
  if (pRwMat != (RwMatrix *)0x0) {
                    /* Begin: inline void UpdateRwMatrix(CMatrix * this, RwMatrix * pRwMatrix) */
    (pRwMat->right).x = this->xx;
    (pRwMat->right).y = this->yx;
    (pRwMat->right).z = this->zx;
    (pRwMat->up).x = this->xy;
    (pRwMat->up).y = this->yy;
    (pRwMat->up).z = this->zy;
    (pRwMat->at).x = this->xz;
    (pRwMat->at).y = this->yz;
    (pRwMat->at).z = this->zz;
    (pRwMat->pos).x = this->tx;
    (pRwMat->pos).y = this->ty;
    (pRwMat->pos).z = this->tz;
    RwMatrixUpdate(pRwMat);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6374cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6374cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6374d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6374d8` | **CBRANCH** | `` | `(ram, 0x6374e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6374dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6374dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6374e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6374e0` | **CBRANCH** | `` | `(ram, 0x6374e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6374e4` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6374e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x6374e8` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6374ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 12 | `0x6374ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6374f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 14 | `0x6374f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6374f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6374f4` | **CBRANCH** | `` | `(ram, 0x63756c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6374f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 18 | `0x6374f8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x637500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x637500` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637500` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x637504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x637504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x637508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x637508` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x637508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63750c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x63750c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x637510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x637510` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x637510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x637514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x637514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x637518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x637518` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x63751c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x63751c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x637520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x637520` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x637520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x637524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x637524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x637528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x637528` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63752c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x63752c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x637530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x637530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x637530` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x637534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x637534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x637538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x637538` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x637538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63753c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x63753c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x637540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x637540` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x637540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x637544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x637544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x637548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x637548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x637548` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63754c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x63754c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x637550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x637550` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x637550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x637554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x637554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x637558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x637558` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x637558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x637568` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4008, 8)` | Direct function call |
| 78 | `0x637568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x637578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pRwMat | (register, 0x4008, 8) | ? | — | 39 | 264 | 225 |
| owner | (register, 0x4010, 1) | ? | — | 193 | 193 | 0 |
| this | (register, 0x4000, 8) | ? | — | 227 | 263 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRwMat | RwMatrix * | 1 |
| owner | bool | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 32

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6374b8 | — |
| block_1 | BlockNode | B1 | 0x6374dc | — |
| block_2 | BlockNode | B2 | 0x6374e4 | — |
| block_3 | BlockNode | B3 | 0x6374e8 | — |
| block_4 | BlockNode | B4 | 0x63756c | — |
| block_5 | BlockNode | B5 | 0x6374f8 | — |
| stmt_0 | StmtNode | load | 0x6374cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6374cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6374d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6374d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6374e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6374dc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6374dc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6374e0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6374e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x6374e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6374e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6374e8 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6374e8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | store | 0x6374ec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6374ec | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6374f0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6374f0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6374f4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6374f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x63756c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6374f8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6374f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x637500 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637500 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x637500 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x637504 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x637504 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x637508 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637508 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x637508 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x63750c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63750c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x637510 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x637510 | 30 |
| expr_61 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x637510 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x637514 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x637514 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | store | 0x637518 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x637518 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x637518 | 36 |
| expr_73 | ExprNode | (unique, 0x10000085, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63751c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63751c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | store | 0x637520 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x637520 | 40 |
| expr_81 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x637520 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000095, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x637524 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x637524 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x637528 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x637528 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x637528 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ad, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x63752c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63752c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | store | 0x637530 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x637530 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x637530 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x637534 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x637534 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | store | 0x637538 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x637538 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x637538 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x63753c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63753c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | store | 0x637540 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x637540 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x637540 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x637544 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x637544 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | store | 0x637548 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x637548 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x637548 | 66 |
| expr_133 | ExprNode | (unique, 0x10000115, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x63754c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63754c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | store | 0x637550 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x637550 | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x637550 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x637554 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x637554 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | store | 0x637558 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x637558 | 75 |
| expr_151 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x637558 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x637568 | 77 |
| expr_155 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | return | 0x637568 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | return | 0x637578 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6374cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6374cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x6374d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6374d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6374e8, 1) |  | (ram, 0x6374e8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6374dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6374dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x6374e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6374e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6374e8, 1) |  | (ram, 0x6374e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6374e4 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6374e8 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 10 | 0x6374e8 | (register, 0x40a8, 4) = int_zext((register, 0x4010, 1)) | (register, 0x40a8, 4) | (register, 0x4010, 1) | inferred |
| 11 | 0x6374ec | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 12 | 0x6374ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 13 | 0x6374f0 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 14 | 0x6374f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 15 | 0x6374f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6374f4 | if ((unique, 0x31600, 1)) goto (ram, 0x63756c, 1) |  | (ram, 0x63756c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6374f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 18 | 0x6374f8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x637500 | *((unique, 0x1000014d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x637500 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x637500 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x637504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x637504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x637508 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x637508 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x637508 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 27 | 0x63750c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x63750c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x637510 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x637510 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x637510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 32 | 0x637514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x637514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x637518 | *((unique, 0x10000085, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000085, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x637518 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 36 | 0x637518 | (unique, 0x10000085, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63751c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x63751c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 39 | 0x637520 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x637520 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 41 | 0x637520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 42 | 0x637524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x637524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x637528 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x637528 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 46 | 0x637528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 47 | 0x63752c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x63752c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x637530 | *((unique, 0x100000cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x637530 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 51 | 0x637530 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x637534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x637534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x637538 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x637538 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 56 | 0x637538 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 57 | 0x63753c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x63753c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x637540 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x637540 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 61 | 0x637540 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x637544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x637544 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x637548 | *((unique, 0x10000115, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x637548 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 66 | 0x637548 | (unique, 0x10000115, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x63754c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x63754c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 69 | 0x637550 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x637550 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 71 | 0x637550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | inferred |
| 72 | 0x637554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x637554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x637558 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x637558 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 76 | 0x637558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 77 | 0x637568 | (ram, 0x325bf0, 8)((register, 0x4008, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x637568 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x637578 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6374b8\n0x6374d8"]
    BB1["Block 1\n0x6374dc\n0x6374e0"]
    BB2["Block 2\n0x6374e4\n0x6374e4"]
    BB3["Block 3\n0x6374e8\n0x6374f4"]
    BB4["Block 4\n0x63756c\n0x637578"]
    BB5["Block 5\n0x6374f8\n0x637568"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6374b8 | 0x6374d8 | 0 | 2 |
| 1 | 0x6374dc | 0x6374e0 | 1 | 2 |
| 2 | 0x6374e4 | 0x6374e4 | 1 | 1 |
| 3 | 0x6374e8 | 0x6374f4 | 3 | 2 |
| 4 | 0x63756c | 0x637578 | 1 | 0 |
| 5 | 0x6374f8 | 0x637568 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6374b8\n0x6374db"]
    BB1["Block 1\n0x6374dc\n0x6374e3"]
    BB2["Block 2\n0x6374e4\n0x6374e7"]
    BB3["Block 3\n0x6374e8\n0x6374f7"]
    BB4["Block 4\n0x6374f8\n0x63756b"]
    BB5["Block 5\n0x63756c\n0x63757b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6374b8 | 0x6374db | 9 |
| 1 | 0x6374dc | 0x6374e3 | 2 |
| 2 | 0x6374e4 | 0x6374e7 | 1 |
| 3 | 0x6374e8 | 0x6374f7 | 4 |
| 4 | 0x6374f8 | 0x63756b | 29 |
| 5 | 0x63756c | 0x63757b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRwMat | RwMatrix * |
| parameter | owner | bool |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000085, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachRW["AttachRW"]
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    AttachRW -->|"call"| RwMatrixDestroy_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    AttachRW -->|"call"| RwMatrixUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x6374e4` | No | Yes | RwMatrixDestroy |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x637568` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a9b0` | — | — | INDIRECTION | No | Yes |
| `0x8d9110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrix::AttachRW | CMatrix | WRITE | Yes | Yes |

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

