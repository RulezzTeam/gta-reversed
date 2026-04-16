# Function: `CalcPedShadowValues`

> **Qualified Name:** `CShadows::CalcPedShadowValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7deb60` |
| **Signature** | `void CalcPedShadowValues(CShadows * this, CVector UnitVecToLight, float * pShadowFrontX, float * pShadowFrontY, float * pShadowSideX, float * pShadowSideY, float * pShadowDisplacementX, float * pShadowDisplacementY)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7deb60` .. `0x7dec07` |

## Function Metadata

**Comment:**

Shadows.cpp:3963
DWARF DIE: 127da70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7deb60
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CalcPedShadowValues(CShadows * this, CVector UnitVecToLight, float * pShadowFrontX, float * pShadowFrontY, float * pShadowSideX, float * pShadowSideY, float * pShadowDisplacementX, float * pShadowDisplacementY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CShadows * | CShadows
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

/* Shadows.cpp:3963
   DWARF DIE: 127da70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void __thiscall
CShadows::CalcPedShadowValues
          (CShadows *this,CVector UnitVecToLight,float *pShadowFrontX,float *pShadowFrontY,
          float *pShadowSideX,float *pShadowSideY,float *pShadowDisplacementX,
          float *pShadowDisplacementY)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = UnitVecToLight.super_RwV3d.y;
                    /* Unresolved local var: float Length@[???]
                       Unresolved local var: float SHADOW_SCALE_FACTOR@[???] */
  fVar2 = -UnitVecToLight.super_RwV3d.x;
  fVar3 = -fVar1;
  *(float *)this = fVar2;
  *pShadowFrontX = fVar3;
  fVar4 = *(float *)this;
  fVar1 = SQRT(fVar4 * fVar4 + fVar1 * fVar1);
  fVar5 = (fVar1 + 1.0) / fVar1;
  *(float *)this = fVar4 * fVar5;
  *pShadowFrontX = *pShadowFrontX * fVar5;
  *pShadowFrontY = fVar3 / fVar1;
  *pShadowSideX = UnitVecToLight.super_RwV3d.x / fVar1;
  *pShadowSideY = fVar2;
  *pShadowDisplacementX = fVar3;
  *(float *)this = *(float *)this * 0.5;
  *pShadowFrontX = *pShadowFrontX * 0.5;
  *pShadowFrontY = *pShadowFrontY * 0.5;
  *pShadowSideX = *pShadowSideX * 0.5;
  *pShadowSideY = *pShadowSideY * 0.5;
  *pShadowDisplacementX = *pShadowDisplacementX * 0.5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7deb60` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1 | `0x7deb60` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7deb60` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7deb64` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 4 | `0x7deb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5 | `0x7deb68` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x7deb6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4)` | Store value to memory address |
| 7 | `0x7deb70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 8 | `0x7deb70` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7deb74` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 10 | `0x7deb78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 11 | `0x7deb78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 12 | `0x7deb80` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 13 | `0x7deb84` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 14 | `0x7deb88` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 15 | `0x7deb8c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 16 | `0x7deb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5080, 4)` | Store value to memory address |
| 17 | `0x7deb90` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x7deb94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 19 | `0x7deb98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 20 | `0x7deb9c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 21 | `0x7deba0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 22 | `0x7deba4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4)` | Store value to memory address |
| 23 | `0x7deba8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x7debac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x7debb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4)` | Store value to memory address |
| 26 | `0x7debb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4)` | Store value to memory address |
| 27 | `0x7debb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 28 | `0x7debb8` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x7debc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 30 | `0x7debc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x7debc4` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x7debc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 33 | `0x7debcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 34 | `0x7debd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 35 | `0x7debd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 36 | `0x7debd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 37 | `0x7debdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x7debe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 39 | `0x7debe4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x7debe8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x7debec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 42 | `0x7debf0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 43 | `0x7debf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 44 | `0x7debf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 45 | `0x7debfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 46 | `0x7dec00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x7dec04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x50a0, 4) | ? | — | 42 | 70 | 28 |
| fVar4 | (register, 0x5080, 4) | ? | — | 15 | 47 | 32 |
| fVar3 | (register, 0x5060, 4) | ? | — | 5 | 84 | 79 |
| fVar2 | (register, 0x5040, 4) | ? | — | 0 | 82 | 82 |
| fVar1 | (register, 0x5020, 4) | ? | — | 5 | 172 | 167 |
| fVar1 | (register, 0x5020, 4) | ? | — | 32 | 65 | 33 |
| this | (register, 0x4000, 8) | ? | — | 174 | 178 | 4 |
| UnitVecToLight | (VARIABLE, 0x0, 12) | ? | — | 172 | 173 | 1 |
| pShadowFrontY | (register, 0x4010, 8) | ? | — | 78 | 128 | 50 |
| pShadowFrontX | (register, 0x4008, 8) | ? | — | 13 | 115 | 102 |
| pShadowSideY | (register, 0x4020, 8) | ? | — | 82 | 154 | 72 |
| pShadowSideX | (register, 0x4018, 8) | ? | — | 80 | 141 | 61 |
| pShadowDisplacementY | (register, 0x4030, 8) | ? | — | — | — | — |
| pShadowDisplacementX | (register, 0x4028, 8) | ? | — | 84 | 167 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadows * | 1 |
| UnitVecToLight | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pShadowFrontY | float * | 1 |
| pShadowFrontX | float * | 1 |
| pShadowSideY | float * | 1 |
| pShadowSideX | float * | 1 |
| pShadowDisplacementY | float * | 1 |
| pShadowDisplacementX | float * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7deb60 | — |
| stmt_0 | StmtNode | assignment | 0x7deb60 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7deb60 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7deb60 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7deb64 | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | store | 0x7deb68 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7deb68 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7deb6c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7deb70 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7deb70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7deb74 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7deb78 | 10 |
| expr_21 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7deb78 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7deb80 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7deb84 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7deb88 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7deb8c | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7deb90 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7deb90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7deb94 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7deb98 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7deb9c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7deba0 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x7deba4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7deba8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7debac | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7debb0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7debb4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7debb8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7debb8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7debc0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7debc4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7debc4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7debc8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7debcc | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x7debd0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7debd4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7debd8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | store | 0x7debdc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x7debe0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7debe4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | store | 0x7debe8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7debec | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7debf0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x7debf4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7debf8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7debfc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7dec00 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | return | 0x7dec04 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7deb60 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x7deb60 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7deb60 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7deb64 | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x7deb68 | *((unique, 0x10000008, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (register, 0x5040, 4) | exact |
| 5 | 0x7deb68 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7deb6c | *((register, 0x4008, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4) | exact |
| 7 | 0x7deb70 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 8 | 0x7deb70 | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7deb74 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x7deb78 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x7deb78 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 12 | 0x7deb80 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x7deb84 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 14 | 0x7deb88 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x7deb8c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 16 | 0x7deb90 | *((unique, 0x10000018, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (register, 0x5080, 4) | exact |
| 17 | 0x7deb90 | (unique, 0x10000018, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x7deb94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 19 | 0x7deb98 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7deb9c | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x7deba0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x7deba4 | *((register, 0x4008, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5080, 4) | exact |
| 23 | 0x7deba8 | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 24 | 0x7debac | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 25 | 0x7debb0 | *((register, 0x4020, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5040, 4) | exact |
| 26 | 0x7debb4 | *((register, 0x4028, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5060, 4) | exact |
| 27 | 0x7debb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 28 | 0x7debb8 | (unique, 0x10000020, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x7debc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 30 | 0x7debc4 | *((unique, 0x10000028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x5000, 4) | exact |
| 31 | 0x7debc4 | (unique, 0x10000028, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x7debc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 33 | 0x7debcc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 34 | 0x7debd0 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 35 | 0x7debd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 36 | 0x7debd8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x7debdc | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 38 | 0x7debe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 39 | 0x7debe4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x7debe8 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 41 | 0x7debec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 42 | 0x7debf0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 43 | 0x7debf4 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 44 | 0x7debf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 45 | 0x7debfc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 46 | 0x7dec00 | *((register, 0x4028, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5000, 4) | exact |
| 47 | 0x7dec04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7deb60\n0x7dec04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7deb60 | 0x7dec04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7deb60\n0x7dec07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7deb60 | 0x7dec07 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadows * |
| parameter | UnitVecToLight | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pShadowFrontY | float * |
| parameter | pShadowFrontX | float * |
| parameter | pShadowSideY | float * |
| parameter | pShadowSideX | float * |
| parameter | pShadowDisplacementY | float * |
| parameter | pShadowDisplacementX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcPedShadowValues["CalcPedShadowValues"]
    CalcPedShadowValues_caller["CalcPedShadowValues"]
    CalcPedShadowValues_caller --> CalcPedShadowValues
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcPedShadowValues` | `CShadows` | `0x3207d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941498` | — | — | DATA | No | Yes |
| `0x3207dc` | CShadows::CalcPedShadowValues | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886a20` | — | — | INDIRECTION | No | Yes |
| `0x90ba70` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

