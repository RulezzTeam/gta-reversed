# Function: `WindowRespondsToExplosion`

> **Qualified Name:** `CGlass::WindowRespondsToExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1970` |
| **Signature** | `void WindowRespondsToExplosion(CEntity * pEntity, CVector CoorsOfExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CGlass` |
| **Class** | `CGlass` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7d1970` .. `0x7d19ff` |

## Function Metadata

**Comment:**

glass.cpp:1632
DWARF DIE: 1238f11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d1970
 * Qualified namespace: CGlass
 * Class / struct (namespace): CGlass
 * Signature: void WindowRespondsToExplosion(CEntity * pEntity, CVector CoorsOfExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WindowRespondsToCollision @ 0x7d14f4 | CGlass
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CEntity * | CEntity
 */

/* glass.cpp:1632
   DWARF DIE: 1238f11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGlass::WindowRespondsToExplosion(CEntity *pEntity,CVector CoorsOfExplosion)

{
  RwV3d *pRVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CVector OtherGuysSpeed;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector DeltaVector@[???] */
  if (((ulong)pEntity->m_nFlags & 1) != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (pEntity->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pEntity->super_CPlaceable).m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar2->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar4 = pRVar1->y - CoorsOfExplosion.super_RwV3d.y;
    fVar6 = pRVar1->x - CoorsOfExplosion.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = pRVar1->z - CoorsOfExplosion.super_RwV3d.z;
    fVar3 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
    if (fVar3 < 10.0) {
      fVar3 = 0.3 / fVar3;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      OtherGuysSpeed.super_RwV3d.x = fVar6 * fVar3;
      OtherGuysSpeed.super_RwV3d.y = fVar4 * fVar3;
      OtherGuysSpeed.super_RwV3d.z = fVar5 * fVar3;
      WindowRespondsToCollision(pEntity,10000.0,OtherGuysSpeed,(CVector)*pRVar1,true);
      return;
    }
    if (fVar3 < 30.0) {
      *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
           *(uint *)((long)&pEntity[4].m_pRwObject + 4) | 0x10;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1970` | **LOAD** | `(unique, 0x100000ea, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7d1970` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d1970` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d1970` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d1970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d1974` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004f, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7d1974` | **CBRANCH** | `` | `(ram, 0x7d19fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7d1974` | **INT_AND** | `(unique, 0x1000004f, 1)` | `(unique, 0x10000102, 8), (const, 0x1, 8)` | Bitwise AND |
| 8 | `0x7d1974` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 9 | `0x7d1978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7d1978` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d1978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7d197c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d197c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d1980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7d1984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7d1988` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7d1988` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7d1988` | **COPY** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000010a, 8)` | Direct copy/assignment of a value |
| 19 | `0x7d1988` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000112, 8)` | Direct copy/assignment of a value |
| 20 | `0x7d1988` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7d1988` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x7d198c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 23 | `0x7d198c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x7d198c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d198c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d1990` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7d1990` | **LOAD** | `(unique, 0x10000050, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 28 | `0x7d1990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d1994` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 30 | `0x7d1998` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x7d199c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 32 | `0x7d19a0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 33 | `0x7d19a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 34 | `0x7d19a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7d19a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 36 | `0x7d19a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7d19ac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 38 | `0x7d19b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 39 | `0x7d19b8` | **CBRANCH** | `` | `(ram, 0x7d19e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d19cc` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point division |
| 41 | `0x7d19d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 42 | `0x7d19d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 43 | `0x7d19dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 44 | `0x7d19e0` | **CALL** | `` | `(ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), (V...` | Direct function call |
| 45 | `0x7d19e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x7d19e0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 47 | `0x7d19e0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 48 | `0x7d19e0` | **CAST** | `(unique, 0x1000011a, 12)` | `(unique, 0x10000050, 12)` | Type cast without changing bit representation |
| 49 | `0x7d19e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than |
| 50 | `0x7d19ec` | **CBRANCH** | `` | `(ram, 0x7d19fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7d19f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7d19f0` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7d19f0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d19f0` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x7d19f0` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 56 | `0x7d19f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 57 | `0x7d19f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Bitwise OR |
| 58 | `0x7d19f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 59 | `0x7d19f8` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7d19f8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7d19f8` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x7d19f8` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 63 | `0x7d19f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 64 | `0x7d19fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x50e0, 4) | ? | — | 71 | 134 | 63 |
| fVar4 | (register, 0x5060, 4) | ? | — | 56 | 129 | 73 |
| fVar6 | (register, 0x5200, 4) | ? | — | 61 | 124 | 63 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 9 | 357 | 348 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 198 | 360 | 162 |
| pRVar1 | (unique, 0x100000f2, 8) | ? | — | 198 | 369 | 171 |
| pRVar1 | (unique, 0x100000fa, 8) | ? | — | 198 | 370 | 172 |
| OtherGuysSpeed | (VARIABLE, 0x10, 12) | ? | — | 139 | 175 | 36 |
| fVar3 | (register, 0x5000, 4) | ? | — | 80 | 339 | 259 |
| fVar3 | (register, 0x5220, 4) | ? | — | 113 | 134 | 21 |
| CoorsOfExplosion | (VARIABLE, 0x0, 12) | ? | — | 171 | 174 | 3 |
| pEntity | (register, 0x4000, 8) | ? | — | 139 | 364 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsOfExplosion | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x7d1988 | PTRSUB@0x7d198c, PTRSUB@0x7d198c, PTRSUB@0x7d1990, LOAD@0x7d1990 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d1970 | — |
| block_1 | BlockNode | B1 | 0x7d1978 | — |
| block_2 | BlockNode | B2 | 0x7d1988 | — |
| block_3 | BlockNode | B3 | 0x7d1988 | — |
| block_4 | BlockNode | B4 | 0x7d19bc | — |
| block_5 | BlockNode | B5 | 0x7d19e4 | — |
| block_6 | BlockNode | B6 | 0x7d19f0 | — |
| block_7 | BlockNode | B7 | 0x7d19fc | — |
| stmt_0 | StmtNode | load | 0x7d1970 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d1970 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d1970 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d1970 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d1970 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d1974 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004f, 1), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7d1974 | 6 |
| expr_13 | ExprNode | None (ram, 0x7d19fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d1974 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x10000102, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d1974 | 8 |
| expr_17 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7d1978 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d1978 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d1978 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d197c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d197c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d1980 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d1984 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7d1988 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d1988 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d1988 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d1988 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x10000112, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d1988 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d1988 | 21 |
| expr_43 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7d198c | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7d198c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d198c | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d198c | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7d1990 | 26 |
| expr_53 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7d1990 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d1990 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d1994 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d1998 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d199c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d19a0 | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d19a4 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d19a4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d19a8 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d19a8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d19ac | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d19b4 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7d19b8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7d19e4, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d19cc | 40 |
| expr_81 | ExprNode | (register, 0x5220, 4) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d19d4 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d19d8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d19dc | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7d19e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), (VARI... | — | — |
| stmt_90 | StmtNode | return | 0x7d19e0 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d19e0 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x5060, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d19e0 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d19e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011a, 12) (unique, 0x10000050, 12) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d19e8 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41f00000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7d19ec | 50 |
| expr_101 | ExprNode | None (ram, 0x7d19fc, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7d19f0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d19f0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d19f0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d19f0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d19f0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d19f0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d19f4 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7d19f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d19f8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d19f8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d19f8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d19f8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d19f8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_128 | StmtNode | return | 0x7d19fc | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d1970 | (unique, 0x100000ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ea, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7d1970 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x7d1970 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x7d1970 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x7d1970 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x7d1974 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004f, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000004f, 1), (const, 0x0, 8) | inferred |
| 6 | 0x7d1974 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d19fc, 1) |  | (ram, 0x7d19fc, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x7d1974 | (unique, 0x1000004f, 1) = int_and((unique, 0x10000102, 8), (const, 0x1, 8)) | (unique, 0x1000004f, 1) | (unique, 0x10000102, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7d1974 | (unique, 0x10000102, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ea, 8) | inferred |
| 9 | 0x7d1978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7d1978 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7d1978 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7d197c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7d197c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7d1980 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7d1984 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7d1988 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7d1988 | (unique, 0x3b500, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 18 | 0x7d1988 | (unique, 0x100000f2, 8) = copy((unique, 0x1000010a, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000010a, 8) | inferred |
| 19 | 0x7d1988 | (unique, 0x100000fa, 8) = copy((unique, 0x10000112, 8)) | (unique, 0x100000fa, 8) | (unique, 0x10000112, 8) | inferred |
| 20 | 0x7d1988 | (unique, 0x1000010a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7d1988 | (unique, 0x10000112, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7d198c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 23 | 0x7d198c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x7d198c | (unique, 0x10000092, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7d198c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7d1990 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7d1990 | (unique, 0x10000050, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 28 | 0x7d1990 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7d1994 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7d1998 | (register, 0x5200, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x7d199c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x7d19a0 | (register, 0x50e0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7d19a4 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 34 | 0x7d19a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7d19a8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x7d19a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7d19ac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x7d19b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 39 | 0x7d19b8 | if ((register, 0x100, 1)) goto (ram, 0x7d19e4, 1) |  | (ram, 0x7d19e4, 1), (register, 0x100, 1) | inferred |
| 40 | 0x7d19cc | (register, 0x5220, 4) = float_div((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7d19d4 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 42 | 0x7d19d8 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 43 | 0x7d19dc | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 44 | 0x7d19e0 | (ram, 0x7d14f4, 8)((register, 0x4000, 8), (const, 0x461c4000, 4), (VARIABLE, 0x10, 12), (unique, 0x1000011a, 12), (const, 0x1, 1)) |  | (ram, 0x7d14f4, 8), (register, 0x4000, 8), (const, 0x461c4000, 4), ... | inferred |
| 45 | 0x7d19e0 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x7d19e0 | (VARIABLE, 0x10, 12) = piece((register, 0x5060, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x5060, 4), (VARIABLE, 0x20, 8) | inferred |
| 47 | 0x7d19e0 | (VARIABLE, 0x20, 8) = piece((register, 0x5040, 4), (register, 0x5020, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7d19e0 | (unique, 0x1000011a, 12) = cast((unique, 0x10000050, 12)) | (unique, 0x1000011a, 12) | (unique, 0x10000050, 12) | inferred |
| 49 | 0x7d19e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41f00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 50 | 0x7d19ec | if ((register, 0x100, 1)) goto (ram, 0x7d19fc, 1) |  | (ram, 0x7d19fc, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7d19f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7d19f0 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 53 | 0x7d19f0 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x20, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7d19f0 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (const, 0x4, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | exact |
| 55 | 0x7d19f0 | (unique, 0x10000126, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000b2, 8) | inferred |
| 56 | 0x7d19f0 | (unique, 0xc000, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8) | inferred |
| 57 | 0x7d19f4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 58 | 0x7d19f8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 59 | 0x7d19f8 | (unique, 0x100000c2, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 60 | 0x7d19f8 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x20, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x20, 8) | inferred |
| 61 | 0x7d19f8 | (unique, 0x1000013e, 8) = (unique, 0x10000136, 8) + (const, 0x4, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | exact |
| 62 | 0x7d19f8 | (unique, 0x10000136, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000ca, 8) | inferred |
| 63 | 0x7d19f8 | (unique, 0xc000, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013e, 8) | inferred |
| 64 | 0x7d19fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1970\n0x7d1974"]
    BB1["Block 1\n0x7d1978\n0x7d1988"]
    BB2["Block 2\n0x7d1988\n0x7d1988"]
    BB3["Block 3\n0x7d1988\n0x7d19b8"]
    BB4["Block 4\n0x7d19bc\n0x7d19e0"]
    BB5["Block 5\n0x7d19e4\n0x7d19ec"]
    BB6["Block 6\n0x7d19f0\n0x7d19f8"]
    BB7["Block 7\n0x7d19fc\n0x7d19fc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1970 | 0x7d1974 | 0 | 2 |
| 1 | 0x7d1978 | 0x7d1988 | 1 | 2 |
| 2 | 0x7d1988 | 0x7d1988 | 1 | 1 |
| 3 | 0x7d1988 | 0x7d19b8 | 2 | 2 |
| 4 | 0x7d19bc | 0x7d19e0 | 1 | 0 |
| 5 | 0x7d19e4 | 0x7d19ec | 1 | 2 |
| 6 | 0x7d19f0 | 0x7d19f8 | 1 | 1 |
| 7 | 0x7d19fc | 0x7d19fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1970\n0x7d1977"]
    BB1["Block 1\n0x7d1978\n0x7d19bb"]
    BB2["Block 2\n0x7d19bc\n0x7d19e3"]
    BB3["Block 3\n0x7d19e4\n0x7d19ef"]
    BB4["Block 4\n0x7d19f0\n0x7d19fb"]
    BB5["Block 5\n0x7d19fc\n0x7d19ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d1970 | 0x7d1977 | 2 |
| 1 | 0x7d1978 | 0x7d19bb | 17 |
| 2 | 0x7d19bc | 0x7d19e3 | 10 |
| 3 | 0x7d19e4 | 0x7d19ef | 3 |
| 4 | 0x7d19f0 | 0x7d19fb | 3 |
| 5 | 0x7d19fc | 0x7d19ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsOfExplosion | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d14f4, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WindowRespondsToExplosion["WindowRespondsToExplosion"]
    WindowRespondsToExplosion_caller["WindowRespondsToExplosion"]
    WindowRespondsToExplosion_caller --> WindowRespondsToExplosion
    WindowRespondsToCollision_callee["WindowRespondsToCollision"]
    WindowRespondsToExplosion -->|"call"| WindowRespondsToCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WindowRespondsToExplosion` | `CGlass` | `0x32e260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` | `0x7d19e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9481e0` | — | — | DATA | No | Yes |
| `0x32e26c` | CGlass::WindowRespondsToExplosion | CGlass | COMPUTED_CALL | Yes | Yes |
| `0x8865a0` | — | — | INDIRECTION | No | Yes |
| `0x90a5d8` | — | — | DATA | No | Yes |

## Class Context: `CGlass`

```mermaid
classDiagram
    class CGlass {
        undefined ?
        Update()
        Init()
        Render()
        CarWindscreenShatters()
        WasGlassHitByBullet()
    }
    note "No inheritance relations found"
```

