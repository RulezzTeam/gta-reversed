# Function: `CMatrix`

> **Qualified Name:** `CMatrix::CMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63731c` |
| **Signature** | `void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x63731c` .. `0x63738b` |

## Function Metadata

**Comment:**

Matrix.cpp:55
DWARF DIE: b75f3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63731c
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: bool | bool
 */

/* Matrix.cpp:55
   DWARF DIE: b75f3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMatrix(CMatrix * this, RwMatrix * pRwMat, bool owner) */

void __thiscall CMatrix::CMatrix(CMatrix *this,RwMatrix *pRwMat,bool owner)

{
                    /* Begin: inline void Attach(CMatrix * this, RwMatrix * pRwMat, bool owner) */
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
| 0 | `0x63731c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 1 | `0x63731c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x637320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3 | `0x637320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 5 | `0x637324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 7 | `0x637328` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x637328` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63732c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x63732c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x637330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x637330` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x637334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x637338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x637338` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x63733c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x637340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 22 | `0x637340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x637340` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x637344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x637344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x637348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x637348` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x637348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63734c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x63734c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x637350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x637350` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x637350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x637354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x637358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 37 | `0x637358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x637358` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63735c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x63735c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x637360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x637360` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x637360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x637364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 45 | `0x637364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637368` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x637368` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x637368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x63736c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x637370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 52 | `0x637370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x637370` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x637374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x637374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x637378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x637378` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x637378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63737c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x63737c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x637380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x637380` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x637380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x637384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x637384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x637388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 133 | 36 |
| pRwMat | (register, 0x4008, 8) | ? | — | 3 | 131 | 128 |
| owner | (register, 0x4010, 1) | ? | — | 70 | 70 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| pRwMat | RwMatrix * | 1 |
| owner | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 28

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63731c | — |
| stmt_0 | StmtNode | assignment | 0x63731c | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63731c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_4 | StmtNode | store | 0x637320 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x637320 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | store | 0x637324 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x637324 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | load | 0x637328 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x637328 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637328 | 8 |
| expr_17 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x63732c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63732c | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x637330 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637330 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637330 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x637334 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x637334 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x637338 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637338 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x637338 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x63733c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63733c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x637340 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x637340 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x637340 | 23 |
| expr_47 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x637344 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637344 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x637348 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x637348 | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x637348 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x63734c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63734c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | load | 0x637350 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x637350 | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x637350 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x637354 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x637354 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x637358 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x637358 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x637358 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x63735c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63735c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | load | 0x637360 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x637360 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x637360 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x637364 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x637364 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | load | 0x637368 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x637368 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x637368 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x63736c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63736c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | load | 0x637370 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x637370 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x637370 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x637374 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x637374 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | load | 0x637378 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x637378 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x637378 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x63737c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63737c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | load | 0x637380 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x637380 | 62 |
| expr_125 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x637380 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x637384 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x637384 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | return | 0x637388 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63731c | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x63731c | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 2 | 0x637320 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 3 | 0x637320 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x637324 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 5 | 0x637324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x637328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 7 | 0x637328 | (unique, 0x10000010, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x637328 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63732c | *((unique, 0x10000018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x63732c | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x637330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x637330 | (unique, 0x10000020, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x637330 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 14 | 0x637334 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x637334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x637338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x637338 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x637338 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 19 | 0x63733c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x63733c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x637340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 22 | 0x637340 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 23 | 0x637340 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x637344 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x637344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x637348 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x637348 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 28 | 0x637348 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x4, 8) | inferred |
| 29 | 0x63734c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x63734c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x637350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x637350 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x637350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 34 | 0x637354 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x637354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 36 | 0x637358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 37 | 0x637358 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 38 | 0x637358 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63735c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x63735c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x637360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x637360 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 43 | 0x637360 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x4, 8) | inferred |
| 44 | 0x637364 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 45 | 0x637364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 46 | 0x637368 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x637368 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 48 | 0x637368 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x63736c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x63736c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x637370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 52 | 0x637370 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 53 | 0x637370 | (unique, 0x100000e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x637374 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x637374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x637378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x637378 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000f8, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 58 | 0x637378 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 59 | 0x63737c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x63737c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 61 | 0x637380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x637380 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 63 | 0x637380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 64 | 0x637384 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x637384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 66 | 0x637388 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63731c\n0x637388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63731c | 0x637388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63731c\n0x63738b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63731c | 0x63738b | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | pRwMat | RwMatrix * |
| parameter | owner | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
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
    CMatrix["CMatrix"]
    CMatrix_caller["CMatrix"]
    CMatrix_caller --> CMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416d0` | — | — | DATA | No | Yes |
| `0x320c4c` | CMatrix::CMatrix | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a990` | — | — | INDIRECTION | No | Yes |
| `0x8d90a8` | — | — | DATA | No | Yes |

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

