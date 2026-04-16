# Function: `GetTouchDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c61b8` |
| **Signature** | `bool GetTouchDistance(bool bDebug, float fTapX, float fTapY, float fMinTouchDistance, CVector ScreenCoorsHead, CVector ScreenCoorsFeet, float * pfDistanceOut)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6c61b8` .. `0x6c623b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3073
DWARF DIE: e1b5a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c61b8
 * Signature: bool GetTouchDistance(bool bDebug, float fTapX, float fTapY, float fMinTouchDistance, CVector ScreenCoorsHead, CVector ScreenCoorsFeet, float * pfDistanceOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: bool | bool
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

/* PlayerPed.cpp:3073
   DWARF DIE: e1b5a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool GetTouchDistance(bool bDebug,float fTapX,float fTapY,float fMinTouchDistance,
                     CVector ScreenCoorsHead,CVector ScreenCoorsFeet,float *pfDistanceOut)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = fMinTouchDistance * 0.5;
  fVar2 = ScreenCoorsHead.super_RwV3d.x - fVar4;
  bVar1 = false;
  if ((((fVar2 < fTapX) && (fVar3 = ScreenCoorsHead.super_RwV3d.y - fVar4, fVar3 < fTapY)) &&
      (fTapX < fVar4 + ScreenCoorsFeet.super_RwV3d.x)) &&
     ((bVar1 = false, pfDistanceOut != (float *)0x0 &&
      (fTapY < fVar4 + ScreenCoorsFeet.super_RwV3d.y)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecMidpoint@[???]
                       Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = (fVar3 + fVar4 + ScreenCoorsFeet.super_RwV3d.y) * 0.5 - fTapY;
    fVar2 = (fVar2 + fVar4 + ScreenCoorsFeet.super_RwV3d.x) * 0.5 - fTapX;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar4 = (ScreenCoorsHead.super_RwV3d.z + ScreenCoorsFeet.super_RwV3d.z) * 0.5;
                    /* Begin: inline float Sqrt(float f) */
    bVar1 = true;
    *pfDistanceOut = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c61b8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6c61b8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6c61b8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6c61b8` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6c61b8` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x6c61b8` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6c61bc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 7 | `0x6c61c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 8 | `0x6c61c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 9 | `0x6c61c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x6c61cc` | **CBRANCH** | `` | `(ram, 0x6c6238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6c61d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 12 | `0x6c61d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 13 | `0x6c61d8` | **CBRANCH** | `` | `(ram, 0x6c6238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c61e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (stack, 0x0, 4)` | Floating-point addition |
| 15 | `0x6c61e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 16 | `0x6c61e8` | **CBRANCH** | `` | `(ram, 0x6c6238, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6c61ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x6c61f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6c61f0` | **CBRANCH** | `` | `(ram, 0x6c6238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6c61f8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (stack, 0x4, 4)` | Floating-point addition |
| 21 | `0x6c6200` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 22 | `0x6c6200` | **CBRANCH** | `` | `(ram, 0x6c6238, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6c6208` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 24 | `0x6c620c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 25 | `0x6c6210` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x6c6210` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 27 | `0x6c6214` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 28 | `0x6c6214` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x6c6218` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x6c621c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x6c621c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x6c6220` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (stack, 0x8, 4)` | Floating-point addition |
| 33 | `0x6c6224` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x6c6228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 35 | `0x6c6228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x6c622c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 37 | `0x6c6230` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x6c6234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x6c6238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x6c6238` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 41 | `0x6c6238` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 129 | 139 | 10 |
| fVar2 | (register, 0x5040, 4) | ? | — | 10 | 243 | 233 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 289 | 88 |
| bVar1 | (register, 0x4000, 1) | ? | — | 286 | 289 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 287 | 289 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 288 | 289 | 1 |
| fVar4 | (register, 0x5020, 4) | ? | — | 146 | 151 | 5 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 5 | 86 | 81 |
| fVar3 | (register, 0x5020, 4) | ? | — | 123 | 134 | 11 |
| fVar3 | (register, 0x5060, 4) | ? | — | 31 | 247 | 216 |
| fTapX | (register, 0x5000, 4) | ? | — | 74 | 243 | 169 |
| bDebug | (register, 0x4000, 1) | ? | — | — | — | — |
| fMinTouchDistance | (register, 0x5040, 4) | ? | — | 5 | 5 | 0 |
| fTapY | (register, 0x5020, 4) | ? | — | 104 | 247 | 143 |
| ScreenCoorsFeet | (stack, 0x0, 12) | ? | — | 266 | 268 | 2 |
| ScreenCoorsHead | (VARIABLE, 0x0, 12) | ? | — | 164 | 167 | 3 |
| pfDistanceOut | (register, 0x4008, 8) | ? | — | 78 | 160 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTapX | float | 1 |
| bDebug | bool | 1 |
| fMinTouchDistance | float | 1 |
| fTapY | float | 1 |
| ScreenCoorsFeet | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ScreenCoorsHead | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pfDistanceOut | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bDebug | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6c6238 | COPY@0x6c6238 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 46

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c61b8 | — |
| block_1 | BlockNode | B1 | 0x6c61d0 | — |
| block_2 | BlockNode | B2 | 0x6c61dc | — |
| block_3 | BlockNode | B3 | 0x6c61ec | — |
| block_4 | BlockNode | B4 | 0x6c61f4 | — |
| block_5 | BlockNode | B5 | 0x6c6204 | — |
| block_6 | BlockNode | B6 | 0x6c6238 | — |
| stmt_0 | StmtNode | assignment | 0x6c61b8 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c61b8 | 1 |
| expr_3 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c61b8 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c61b8 | 3 |
| expr_7 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c61b8 | 4 |
| expr_9 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c61b8 | 5 |
| expr_11 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c61bc | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c61c0 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c61c4 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c61c8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6c61cc | 10 |
| expr_21 | ExprNode | None (ram, 0x6c6238, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c61d0 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c61d4 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6c61d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c6238, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c61e0 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (stack, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c61e8 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6c61e8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6c6238, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c61ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c61f0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6c61f0 | 19 |
| expr_39 | ExprNode | None (ram, 0x6c6238, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c61f8 | 20 |
| expr_41 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (stack, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c6200 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6c6200 | 22 |
| expr_45 | ExprNode | None (ram, 0x6c6238, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c6208 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c620c | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c6210 | 25 |
| expr_51 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c6210 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c6214 | 27 |
| expr_55 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c6214 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c6218 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c621c | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c621c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c6220 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (stack, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c6224 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c6228 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c6228 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c622c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c6230 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6c6234 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | return | 0x6c6238 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c6238 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c6238 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c61b8 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6c61b8 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6c61b8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6c61b8 | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x6c61b8 | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x6c61b8 | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x6c61bc | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x6c61c0 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 8 | 0x6c61c4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6c61c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x6c61cc | if ((register, 0x100, 1)) goto (ram, 0x6c6238, 1) |  | (ram, 0x6c6238, 1), (register, 0x100, 1) | inferred |
| 11 | 0x6c61d0 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 12 | 0x6c61d4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x6c61d8 | if ((register, 0x100, 1)) goto (ram, 0x6c6238, 1) |  | (ram, 0x6c6238, 1), (register, 0x100, 1) | inferred |
| 14 | 0x6c61e0 | (register, 0x5080, 4) = float_add((register, 0x50e0, 4), (stack, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (stack, 0x0, 4) | inferred |
| 15 | 0x6c61e8 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 16 | 0x6c61e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c6238, 1) |  | (ram, 0x6c6238, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x6c61ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x6c61f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c61f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6c6238, 1) |  | (ram, 0x6c6238, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x6c61f8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (stack, 0x4, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (stack, 0x4, 4) | inferred |
| 21 | 0x6c6200 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x6c6200 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c6238, 1) |  | (ram, 0x6c6238, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x6c6208 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x6c620c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x6c6210 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x6c6210 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x6c6214 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 28 | 0x6c6214 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x6c6218 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x6c621c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x6c621c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x6c6220 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (stack, 0x8, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (stack, 0x8, 4) | inferred |
| 33 | 0x6c6224 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x6c6228 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x6c6228 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x6c622c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x6c6230 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x6c6234 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 39 | 0x6c6238 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x6c6238 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x6c6238 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | ScreenCoorsFeet | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c61b8\n0x6c61cc"]
    BB1["Block 1\n0x6c61d0\n0x6c61d8"]
    BB2["Block 2\n0x6c61dc\n0x6c61e8"]
    BB3["Block 3\n0x6c61ec\n0x6c61f0"]
    BB4["Block 4\n0x6c61f4\n0x6c6200"]
    BB5["Block 5\n0x6c6204\n0x6c6234"]
    BB6["Block 6\n0x6c6238\n0x6c6238"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c61b8 | 0x6c61cc | 0 | 2 |
| 1 | 0x6c61d0 | 0x6c61d8 | 1 | 2 |
| 2 | 0x6c61dc | 0x6c61e8 | 1 | 2 |
| 3 | 0x6c61ec | 0x6c61f0 | 1 | 2 |
| 4 | 0x6c61f4 | 0x6c6200 | 1 | 2 |
| 5 | 0x6c6204 | 0x6c6234 | 1 | 1 |
| 6 | 0x6c6238 | 0x6c6238 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c61b8\n0x6c61cf"]
    BB1["Block 1\n0x6c61d0\n0x6c61db"]
    BB2["Block 2\n0x6c61dc\n0x6c61eb"]
    BB3["Block 3\n0x6c61ec\n0x6c61f3"]
    BB4["Block 4\n0x6c61f4\n0x6c6203"]
    BB5["Block 5\n0x6c6204\n0x6c6237"]
    BB6["Block 6\n0x6c6238\n0x6c623b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c61b8 | 0x6c61cf | 6 |
| 1 | 0x6c61d0 | 0x6c61db | 3 |
| 2 | 0x6c61dc | 0x6c61eb | 4 |
| 3 | 0x6c61ec | 0x6c61f3 | 2 |
| 4 | 0x6c61f4 | 0x6c6203 | 4 |
| 5 | 0x6c6204 | 0x6c6237 | 13 |
| 6 | 0x6c6238 | 0x6c623b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTapX | float |
| parameter | bDebug | bool |
| parameter | fMinTouchDistance | float |
| parameter | fTapY | float |
| parameter | ScreenCoorsFeet | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ScreenCoorsHead | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pfDistanceOut | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e120` | — | — | INDIRECTION | No | Yes |
| `0x8e7c18` | — | — | DATA | No | Yes |
