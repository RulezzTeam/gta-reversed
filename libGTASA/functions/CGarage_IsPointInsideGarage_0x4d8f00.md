# Function: `IsPointInsideGarage`

> **Qualified Name:** `CGarage::IsPointInsideGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8f00` |
| **Signature** | `bool IsPointInsideGarage(CGarage * this, CVector Point, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x4d8f00` .. `0x4d8fa3` |

## Function Metadata

**Comment:**

garages.cpp:5254
DWARF DIE: 588bed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPointInsideGarage(CGarage * this, CVector Point, float Margin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8f00
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsPointInsideGarage(CGarage * this, CVector Point, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CGarage * | CGarage
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5254
   DWARF DIE: 588bed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPointInsideGarage(CGarage * this, CVector Point, float Margin)
    */

bool __thiscall CGarage::IsPointInsideGarage(CGarage *this,CVector Point,float Margin)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float DotProd@[???] */
  if (Point.super_RwV3d.z < this->BaseZ - Margin) {
    return false;
  }
  if (this->CeilingZ + Margin < Point.super_RwV3d.z) {
    return false;
  }
  fVar1 = Point.super_RwV3d.x - this->BaseX;
  fVar2 = Point.super_RwV3d.y - this->BaseY;
  fVar3 = fVar2 * this->Delta1Y + this->Delta1X * fVar1;
  if (fVar3 < -Margin) {
    return false;
  }
  if (this->Delta1Length + Margin < fVar3) {
    return false;
  }
  fVar1 = fVar2 * this->Delta2Y + this->Delta2X * fVar1;
  if (fVar1 < -Margin) {
    return false;
  }
  return fVar1 <= this->Delta2Length + Margin;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8f00` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4d8f00` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4d8f00` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4d8f00` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4d8f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d8f04` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 6 | `0x4d8f08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 7 | `0x4d8f0c` | **CBRANCH** | `` | `(ram, 0x4d8f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d8f14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x4d8f14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x4d8f18` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4d8f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d8f1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 13 | `0x4d8f24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 14 | `0x4d8f24` | **CBRANCH** | `` | `(ram, 0x4d8f30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d8f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4d8f2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x4d8f30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 18 | `0x4d8f30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x4d8f30` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d8f30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d8f34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x4d8f34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x4d8f34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d8f34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d8f38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 26 | `0x4d8f3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 27 | `0x4d8f40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 28 | `0x4d8f44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x4d8f44` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x4d8f48` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 31 | `0x4d8f4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 32 | `0x4d8f50` | **CBRANCH** | `` | `(ram, 0x4d8f5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d8f58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x4d8f58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4d8f5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4d8f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d8f60` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 38 | `0x4d8f68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 39 | `0x4d8f68` | **CBRANCH** | `` | `(ram, 0x4d8f74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d8f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x4d8f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4d8f74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x4d8f74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x4d8f74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d8f74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d8f78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 47 | `0x4d8f7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x4d8f7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x4d8f80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 50 | `0x4d8f84` | **CBRANCH** | `` | `(ram, 0x4d8f90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d8f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x4d8f8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x4d8f90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4d8f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d8f94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 56 | `0x4d8f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 57 | `0x4d8fa0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x4d8fa0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5d00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 83 | 170 | 87 |
| fVar1 | (register, 0x5000, 4) | ? | — | 171 | 281 | 110 |
| this | (register, 0x4000, 8) | ? | — | 317 | 326 | 9 |
| fVar3 | (register, 0x5080, 4) | ? | — | 99 | 267 | 168 |
| fVar2 | (register, 0x5040, 4) | ? | — | 88 | 165 | 77 |
| Point | (VARIABLE, 0x0, 12) | ? | — | 218 | 221 | 3 |
| Margin | (register, 0x5060, 4) | ? | — | 6 | 196 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| Point | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Margin | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8f00 | — |
| block_1 | BlockNode | B1 | 0x4d8f10 | — |
| block_2 | BlockNode | B2 | 0x4d8f18 | — |
| block_3 | BlockNode | B3 | 0x4d8f28 | — |
| block_4 | BlockNode | B4 | 0x4d8f30 | — |
| block_5 | BlockNode | B5 | 0x4d8f54 | — |
| block_6 | BlockNode | B6 | 0x4d8f5c | — |
| block_7 | BlockNode | B7 | 0x4d8f74 | — |
| block_8 | BlockNode | B8 | 0x4d8f90 | — |
| block_9 | BlockNode | B9 | 0x4d8f88 | — |
| block_10 | BlockNode | B10 | 0x4d8f6c | — |
| stmt_0 | StmtNode | load | 0x4d8f00 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8f00 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8f00 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8f00 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8f00 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8f04 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8f08 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4d8f0c | 7 |
| expr_15 | ExprNode | None (ram, 0x4d8f18, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4d8f14 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d8f14 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4d8f18 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8f18 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8f1c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8f24 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4d8f24 | 14 |
| expr_29 | ExprNode | None (ram, 0x4d8f30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | return | 0x4d8f2c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d8f2c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4d8f30 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4d8f30 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d8f30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d8f30 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4d8f34 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4d8f34 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8f34 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d8f34 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d8f38 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d8f3c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d8f40 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d8f44 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8f44 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d8f48 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8f4c | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4d8f50 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d8f5c, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4d8f58 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8f58 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4d8f5c | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d8f5c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8f60 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8f68 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4d8f68 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d8f74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4d8f70 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d8f70 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4d8f74 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4d8f74 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d8f74 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d8f74 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8f78 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8f7c | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8f7c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8f80 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4d8f84 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d8f90, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | return | 0x4d8f8c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8f8c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4d8f90 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8f90 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8f94 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8f9c | 56 |
| expr_113 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | return | 0x4d8fa0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8fa0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (unique, 0x5d00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8f00 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4d8f00 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4d8f00 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4d8f00 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4d8f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4d8f04 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x4d8f08 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 7 | 0x4d8f0c | if ((register, 0x100, 1)) goto (ram, 0x4d8f18, 1) |  | (ram, 0x4d8f18, 1), (register, 0x100, 1) | inferred |
| 8 | 0x4d8f14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x4d8f14 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x4d8f18 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4d8f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x4d8f1c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x4d8f24 | (unique, 0x2b00, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x4d8f24 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d8f30, 1) |  | (ram, 0x4d8f30, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x4d8f2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4d8f2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x4d8f30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 18 | 0x4d8f30 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x4d8f30 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d8f30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4d8f34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x4d8f34 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x4d8f34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x4d8f34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x4d8f38 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 26 | 0x4d8f3c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x4d8f40 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x4d8f44 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4d8f44 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x4d8f48 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x4d8f4c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4d8f50 | if ((register, 0x100, 1)) goto (ram, 0x4d8f5c, 1) |  | (ram, 0x4d8f5c, 1), (register, 0x100, 1) | inferred |
| 33 | 0x4d8f58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x4d8f58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4d8f5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4d8f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x4d8f60 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x4d8f68 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x4d8f68 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d8f74, 1) |  | (ram, 0x4d8f74, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x4d8f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x4d8f70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4d8f74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x4d8f74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x4d8f74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 45 | 0x4d8f74 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4d8f78 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x4d8f7c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4d8f7c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x4d8f80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x4d8f84 | if ((register, 0x100, 1)) goto (ram, 0x4d8f90, 1) |  | (ram, 0x4d8f90, 1), (register, 0x100, 1) | inferred |
| 51 | 0x4d8f8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x4d8f8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x4d8f90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4d8f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 55 | 0x4d8f94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x4d8f9c | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x4d8fa0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x4d8fa0 | (register, 0x4000, 1) = copy((unique, 0x5d00, 1)) | (register, 0x4000, 1) | (unique, 0x5d00, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8f00\n0x4d8f0c"]
    BB1["Block 1\n0x4d8f10\n0x4d8f14"]
    BB2["Block 2\n0x4d8f18\n0x4d8f24"]
    BB3["Block 3\n0x4d8f28\n0x4d8f2c"]
    BB4["Block 4\n0x4d8f30\n0x4d8f50"]
    BB5["Block 5\n0x4d8f54\n0x4d8f58"]
    BB6["Block 6\n0x4d8f5c\n0x4d8f68"]
    BB7["Block 7\n0x4d8f74\n0x4d8f84"]
    BB8["Block 8\n0x4d8f90\n0x4d8fa0"]
    BB9["Block 9\n0x4d8f88\n0x4d8f8c"]
    BB10["Block 10\n0x4d8f6c\n0x4d8f70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8f00 | 0x4d8f0c | 0 | 2 |
| 1 | 0x4d8f10 | 0x4d8f14 | 1 | 0 |
| 2 | 0x4d8f18 | 0x4d8f24 | 1 | 2 |
| 3 | 0x4d8f28 | 0x4d8f2c | 1 | 0 |
| 4 | 0x4d8f30 | 0x4d8f50 | 1 | 2 |
| 5 | 0x4d8f54 | 0x4d8f58 | 1 | 0 |
| 6 | 0x4d8f5c | 0x4d8f68 | 1 | 2 |
| 7 | 0x4d8f74 | 0x4d8f84 | 1 | 2 |
| 8 | 0x4d8f90 | 0x4d8fa0 | 1 | 0 |
| 9 | 0x4d8f88 | 0x4d8f8c | 1 | 0 |
| 10 | 0x4d8f6c | 0x4d8f70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8f00\n0x4d8f0f"]
    BB1["Block 1\n0x4d8f10\n0x4d8f17"]
    BB2["Block 2\n0x4d8f18\n0x4d8f27"]
    BB3["Block 3\n0x4d8f28\n0x4d8f2f"]
    BB4["Block 4\n0x4d8f30\n0x4d8f53"]
    BB5["Block 5\n0x4d8f54\n0x4d8f5b"]
    BB6["Block 6\n0x4d8f5c\n0x4d8f6b"]
    BB7["Block 7\n0x4d8f6c\n0x4d8f73"]
    BB8["Block 8\n0x4d8f74\n0x4d8f87"]
    BB9["Block 9\n0x4d8f88\n0x4d8f8f"]
    BB10["Block 10\n0x4d8f90\n0x4d8fa3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8f00 | 0x4d8f0f | 4 |
| 1 | 0x4d8f10 | 0x4d8f17 | 2 |
| 2 | 0x4d8f18 | 0x4d8f27 | 4 |
| 3 | 0x4d8f28 | 0x4d8f2f | 2 |
| 4 | 0x4d8f30 | 0x4d8f53 | 9 |
| 5 | 0x4d8f54 | 0x4d8f5b | 2 |
| 6 | 0x4d8f5c | 0x4d8f6b | 4 |
| 7 | 0x4d8f6c | 0x4d8f73 | 2 |
| 8 | 0x4d8f74 | 0x4d8f87 | 5 |
| 9 | 0x4d8f88 | 0x4d8f8f | 2 |
| 10 | 0x4d8f90 | 0x4d8fa3 | 5 |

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
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | Point | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Margin | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872010` | — | — | INDIRECTION | No | Yes |
| `0x8b6100` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

