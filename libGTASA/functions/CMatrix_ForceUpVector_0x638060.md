# Function: `ForceUpVector`

> **Qualified Name:** `CMatrix::ForceUpVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638060` |
| **Signature** | `void ForceUpVector(CMatrix * this, CVector NewUp)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x638060` .. `0x6380b3` |

## Function Metadata

**Comment:**

Matrix.cpp:595
DWARF DIE: b77147
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ForceUpVector(CMatrix * this, CVector NewUp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x638060
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void ForceUpVector(CMatrix * this, CVector NewUp)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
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

/* Matrix.cpp:595
   DWARF DIE: b77147
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ForceUpVector(CMatrix * this, CVector NewUp) */

void __thiscall CMatrix::ForceUpVector(CMatrix *this,CVector NewUp)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = NewUp.super_RwV3d.z;
  fVar2 = NewUp.super_RwV3d.y;
  fVar1 = NewUp.super_RwV3d.x;
                    /* Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector TempForward@[???] */
  this->xz = fVar1;
  this->yz = fVar2;
  this->zz = fVar3;
  fVar6 = fVar3 * this->yy - fVar2 * this->zy;
  fVar4 = fVar1 * this->zy - fVar3 * this->xy;
  fVar5 = fVar2 * this->xy - this->yy * fVar1;
  this->zx = fVar5;
  this->xx = fVar6;
  this->yx = fVar4;
  this->xy = fVar2 * fVar5 - fVar3 * fVar4;
  this->yy = fVar3 * fVar6 - fVar5 * fVar1;
  this->zy = fVar1 * fVar4 - fVar2 * fVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x638060` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x638060` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x638060` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x638060` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x638060` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x638060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x638060` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x638064` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x638064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x638068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x638068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 11 | `0x638068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x638068` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x63806c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 14 | `0x63806c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x638070` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 16 | `0x638074` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 17 | `0x638078` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x63807c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 19 | `0x63807c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 20 | `0x638080` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 21 | `0x638080` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 22 | `0x638084` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 23 | `0x638084` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 24 | `0x638088` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x63808c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x638090` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 27 | `0x638094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 28 | `0x638094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x638098` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 30 | `0x638098` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 31 | `0x63809c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 32 | `0x63809c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 33 | `0x6380a0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x6380a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 35 | `0x6380a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 36 | `0x6380a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 37 | `0x6380a4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6380a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6380a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 40 | `0x6380a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 41 | `0x6380a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6380a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6380ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x6380ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6380b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 108 | 119 | 11 |
| fVar1 | (register, 0x5000, 4) | ? | — | 19 | 107 | 88 |
| NewUp | (VARIABLE, 0x0, 12) | ? | — | 104 | 107 | 3 |
| fVar2 | (register, 0x5020, 4) | ? | — | 21 | 106 | 85 |
| fVar3 | (register, 0x5040, 4) | ? | — | 23 | 104 | 81 |
| fVar4 | (register, 0x5060, 4) | ? | — | 46 | 95 | 49 |
| fVar5 | (register, 0x5080, 4) | ? | — | 52 | 74 | 22 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 40 | 93 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| NewUp | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 45

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x638060 | — |
| stmt_0 | StmtNode | load | 0x638060 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x638060 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x638060 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x638060 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x638060 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x638060 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x638060 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x638064 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x638064 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x638068 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x638068 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x638068 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x638068 | 12 |
| expr_25 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | store | 0x63806c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63806c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x638070 | 15 |
| expr_31 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x638074 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x638078 | 17 |
| expr_35 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63807c | 18 |
| expr_37 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63807c | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x638080 | 20 |
| expr_41 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x638080 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x638084 | 22 |
| expr_45 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x638084 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x638088 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63808c | 25 |
| expr_51 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x638090 | 26 |
| expr_53 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x638094 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x638094 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x638098 | 29 |
| expr_59 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x638098 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63809c | 31 |
| expr_63 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63809c | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6380a0 | 33 |
| expr_67 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6380a0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6380a4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6380a4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6380a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6380a4 | 38 |
| expr_77 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6380a8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | store | 0x6380a8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6380a8 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6380a8 | 42 |
| expr_85 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6380ac | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6380ac | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | return | 0x6380b0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x638060 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x638060 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x638060 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x638060 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x638060 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x638060 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x638060 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x638064 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x638064 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x638068 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 10 | 0x638068 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 11 | 0x638068 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x638068 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x63806c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 14 | 0x63806c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x638070 | (register, 0x50c0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x638074 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x638078 | (register, 0x5200, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x63807c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x63807c | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x638080 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x638080 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x638084 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x638084 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 24 | 0x638088 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x63808c | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x638090 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 27 | 0x638094 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 28 | 0x638094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x638098 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x638098 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 31 | 0x63809c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 32 | 0x63809c | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 33 | 0x6380a0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x6380a0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 35 | 0x6380a4 | *((unique, 0x10000040, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4) | exact |
| 36 | 0x6380a4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 37 | 0x6380a4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6380a4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6380a8 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 40 | 0x6380a8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 41 | 0x6380a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6380a8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x6380ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 44 | 0x6380ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6380b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638060\n0x6380b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638060 | 0x6380b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x638060\n0x6380b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x638060 | 0x6380b3 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | NewUp | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceUpVector["ForceUpVector"]
    ForceUpVector_caller["ForceUpVector"]
    ForceUpVector_caller --> ForceUpVector
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceUpVector` | `CMatrix` | `0x31ccd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f718` | — | — | DATA | No | Yes |
| `0x31ccdc` | CMatrix::ForceUpVector | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa80` | — | — | INDIRECTION | No | Yes |
| `0x8d9450` | — | — | DATA | No | Yes |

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

