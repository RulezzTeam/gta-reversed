# Function: `DistToLineSqr`

> **Qualified Name:** `CCollision::DistToLineSqr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d784` |
| **Signature** | `float DistToLineSqr(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x49d784` .. `0x49d82f` |

## Function Metadata

**Comment:**

Collision.cpp:2030
DWARF DIE: 49f345
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d784
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToLineSqr(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* Collision.cpp:2030
   DWARF DIE: 49f345
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCollision::DistToLineSqr(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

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
  
                    /* Unresolved local var: float fDistanceAlongLine@[???]
                       Unresolved local var: float fMagnitudeSqr@[???]
                       Unresolved local var: float Val@[???]
                       Unresolved local var: CVector vecDirection@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar1 = (pVecEnd->super_RwV3d).x;
  fVar2 = (pVecEnd->super_RwV3d).y;
  fVar4 = (pVecStart->super_RwV3d).x;
  fVar8 = (pVecStart->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = (pPoint->super_RwV3d).x;
  fVar6 = (pPoint->super_RwV3d).y;
  fVar3 = (pVecEnd->super_RwV3d).z;
  fVar9 = (pVecStart->super_RwV3d).z;
  fVar7 = (pPoint->super_RwV3d).z;
  fVar13 = fVar2 - fVar8;
  fVar8 = fVar6 - fVar8;
  fVar11 = fVar1 - fVar4;
  fVar12 = fVar3 - fVar9;
  fVar4 = fVar5 - fVar4;
  fVar9 = fVar7 - fVar9;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar10 = fVar13 * fVar8 + fVar4 * fVar11 + fVar9 * fVar12;
  if (fVar10 <= 0.0) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    return fVar8 * fVar8 + fVar4 * fVar4 + fVar9 * fVar9;
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar10 < fVar11) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = (fVar8 * fVar8 + fVar4 * fVar4 + fVar9 * fVar9) - (fVar10 * fVar10) / fVar11;
    fVar1 = 0.0;
    if (0.0 < fVar5) {
      fVar1 = fVar5;
    }
    return fVar1;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = fVar6 - fVar2;
  fVar5 = fVar5 - fVar1;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = fVar7 - fVar3;
  return fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d784` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 1 | `0x49d784` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49d784` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49d784` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d784` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d784` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d788` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 7 | `0x49d788` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x49d788` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d788` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49d788` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49d788` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49d78c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 13 | `0x49d78c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x49d78c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d78c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d78c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49d78c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49d790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49d790` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49d794` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49d794` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49d794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d798` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x49d798` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49d798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49d79c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 28 | `0x49d7a0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 29 | `0x49d7a4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 30 | `0x49d7a8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 31 | `0x49d7ac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x49d7b0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 33 | `0x49d7b4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 34 | `0x49d7b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 35 | `0x49d7b8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x49d7bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 37 | `0x49d7bc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x49d7c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 39 | `0x49d7c4` | **CBRANCH** | `` | `(ram, 0x49d804, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x49d7c8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 41 | `0x49d7cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 42 | `0x49d7cc` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x49d7d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 44 | `0x49d7d0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49d7d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 46 | `0x49d7d8` | **CBRANCH** | `` | `(ram, 0x49d814, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49d7dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 48 | `0x49d7e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 49 | `0x49d7e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 50 | `0x49d7e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x49d7e8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point division |
| 52 | `0x49d7ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 53 | `0x49d7ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x49d7f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x49d7fc` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 56 | `0x49d7fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x49d7fc` | **CBRANCH** | `` | `(ram, 0x49d800, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x49d7fc` | **COPY** | `(unique, 0x100000d8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 59 | `0x49d7fc` | **COPY** | `(unique, 0x100000dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 60 | `0x49d800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 61 | `0x49d800` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x49d804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 63 | `0x49d808` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 64 | `0x49d808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x49d80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 66 | `0x49d80c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x49d810` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 68 | `0x49d814` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 69 | `0x49d818` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x49d81c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x49d820` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 72 | `0x49d824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x49d824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x49d828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 75 | `0x49d828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x49d82c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVecStart | (register, 0x4000, 8) | ? | — | 275 | 283 | 8 |
| pPoint | (register, 0x4010, 8) | ? | — | 278 | 285 | 7 |
| pVecEnd | (register, 0x4008, 8) | ? | — | 272 | 281 | 9 |
| fVar4 | (register, 0x5060, 4) | ? | — | 13 | 74 | 61 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 74 | 222 | 148 |
| fVar3 | (register, 0x5040, 4) | ? | — | 37 | 206 | 169 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 191 | 184 |
| fVar1 | (unique, 0x100000d8, 4) | ? | — | 240 | 298 | 58 |
| fVar1 | (unique, 0x100000dc, 4) | ? | — | 240 | 299 | 59 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 196 | 195 |
| fVar1 | (register, 0x5000, 4) | ? | — | 190 | 240 | 50 |
| fVar8 | (register, 0x5200, 4) | ? | — | 59 | 217 | 158 |
| fVar8 | (register, 0x5200, 4) | ? | — | 19 | 59 | 40 |
| fVar7 | (register, 0x5040, 4) | ? | — | 206 | 213 | 7 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 49 | 206 | 157 |
| fVar6 | (register, 0x5020, 4) | ? | — | 191 | 201 | 10 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 31 | 191 | 160 |
| fVar5 | (register, 0x5000, 4) | ? | — | 196 | 211 | 15 |
| fVar5 | (register, 0x5000, 4) | ? | — | 151 | 299 | 148 |
| fVar5 | (register, 0x5080, 4) | ? | — | 25 | 196 | 171 |
| fVar12 | (register, 0x5260, 4) | ? | — | 69 | 116 | 47 |
| fVar11 | (register, 0x5240, 4) | ? | — | 64 | 114 | 50 |
| fVar11 | (register, 0x5240, 4) | ? | — | 117 | 254 | 137 |
| fVar10 | (register, 0x5220, 4) | ? | — | 92 | 254 | 162 |
| fVar9 | (register, 0x5060, 4) | ? | — | 79 | 224 | 145 |
| fVar9 | (register, 0x5220, 4) | ? | — | 43 | 79 | 36 |
| fVar13 | (register, 0x5280, 4) | ? | — | 54 | 109 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |
| pVecEnd | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |
| fVar5 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x49d800 | RETURN@0x49d800 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 92

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d784 | — |
| block_1 | BlockNode | B1 | 0x49d804 | — |
| block_2 | BlockNode | B2 | 0x49d7c8 | — |
| block_3 | BlockNode | B3 | 0x49d814 | — |
| block_4 | BlockNode | B4 | 0x49d7dc | — |
| block_5 | BlockNode | B5 | 0x49d7fc | — |
| block_6 | BlockNode | B6 | 0x49d800 | — |
| stmt_0 | StmtNode | load | 0x49d784 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49d784 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d784 | 2 |
| expr_5 | ExprNode | (unique, 0x10000016, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d784 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d784 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d784 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001e, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49d788 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x49d788 | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d788 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49d788 | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49d788 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d788 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000036, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49d78c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49d78c | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d78c | 14 |
| expr_29 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d78c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49d78c | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49d78c | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004e, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49d790 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d790 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49d790 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49d794 | 21 |
| expr_43 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49d794 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d794 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49d798 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49d798 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49d798 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49d79c | 27 |
| expr_55 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d7a0 | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d7a4 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d7a8 | 30 |
| expr_61 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49d7ac | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49d7b0 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d7b4 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d7b8 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49d7b8 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49d7bc | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5260, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49d7bc | 37 |
| expr_75 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d7c4 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x49d7c4 | 39 |
| expr_79 | ExprNode | None (ram, 0x49d804, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d7c8 | 40 |
| expr_81 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d7cc | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d7cc | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d7d0 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49d7d0 | 44 |
| expr_89 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49d7d4 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x49d7d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x49d814, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d7dc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49d7e0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d7e4 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49d7e4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d7e8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49d7ec | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49d7ec | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49d7f0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49d7fc | 55 |
| expr_111 | ExprNode | (unique, 0x4400, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x49d7fc | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x49d7fc | 57 |
| expr_115 | ExprNode | None (ram, 0x49d800, 1), (unique, 0x4400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x49d7fc | 58 |
| expr_117 | ExprNode | (unique, 0x100000d8, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49d7fc | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | return | 0x49d800 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49d800 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d8, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49d804 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49d808 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49d808 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x49d80c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49d80c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | return | 0x49d810 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49d814 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49d818 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49d81c | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49d820 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49d824 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49d824 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49d828 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49d828 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | return | 0x49d82c | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d784 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 1 | 0x49d784 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49d784 | (unique, 0x10000016, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49d784 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49d784 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49d784 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001e, 8), (const, 0x4, 8) | inferred |
| 6 | 0x49d788 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 7 | 0x49d788 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x49d788 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49d788 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49d788 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49d788 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000036, 8), (const, 0x4, 8) | inferred |
| 12 | 0x49d78c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 13 | 0x49d78c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x49d78c | (unique, 0x10000046, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d78c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49d78c | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49d78c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49d790 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49d790 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49d790 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 21 | 0x49d794 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49d794 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49d794 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49d798 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x49d798 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49d798 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x49d79c | (register, 0x5280, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 28 | 0x49d7a0 | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 29 | 0x49d7a4 | (register, 0x5240, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x49d7a8 | (register, 0x5260, 4) = float_sub((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 31 | 0x49d7ac | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x49d7b0 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 33 | 0x49d7b4 | (register, 0x5220, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 34 | 0x49d7b8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 35 | 0x49d7b8 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x49d7bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5260, 4) | inferred |
| 37 | 0x49d7bc | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x49d7c4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 39 | 0x49d7c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d804, 1) |  | (ram, 0x49d804, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x49d7c8 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 41 | 0x49d7cc | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 42 | 0x49d7cc | (register, 0x5240, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x49d7d0 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 44 | 0x49d7d0 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49d7d4 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 46 | 0x49d7d8 | if ((register, 0x100, 1)) goto (ram, 0x49d814, 1) |  | (ram, 0x49d814, 1), (register, 0x100, 1) | inferred |
| 47 | 0x49d7dc | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 48 | 0x49d7e0 | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 49 | 0x49d7e4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x49d7e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x49d7e8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 52 | 0x49d7ec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x49d7ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x49d7f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x49d7fc | (unique, 0x4400, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x49d7fc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x49d7fc | if ((unique, 0x4400, 1)) goto (ram, 0x49d800, 1) |  | (ram, 0x49d800, 1), (unique, 0x4400, 1) | inferred |
| 58 | 0x49d7fc | (unique, 0x100000d8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d8, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x49d7fc | (unique, 0x100000dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000dc, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x49d800 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 61 | 0x49d800 | (register, 0x5000, 4) = phi((unique, 0x100000d8, 4), (unique, 0x100000dc, 4)) | (register, 0x5000, 4) | (unique, 0x100000d8, 4), (unique, 0x100000dc, 4) | inferred |
| 62 | 0x49d804 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 63 | 0x49d808 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x49d808 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x49d80c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 66 | 0x49d80c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x49d810 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 68 | 0x49d814 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x49d818 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x49d81c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x49d820 | (register, 0x5040, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x49d824 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x49d824 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x49d828 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x49d828 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x49d82c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49d784\n0x49d7c4"]
    BB1["Block 1\n0x49d804\n0x49d810"]
    BB2["Block 2\n0x49d7c8\n0x49d7d8"]
    BB3["Block 3\n0x49d814\n0x49d82c"]
    BB4["Block 4\n0x49d7dc\n0x49d7fc"]
    BB5["Block 5\n0x49d7fc\n0x49d7fc"]
    BB6["Block 6\n0x49d800\n0x49d800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d784 | 0x49d7c4 | 0 | 2 |
| 1 | 0x49d804 | 0x49d810 | 1 | 0 |
| 2 | 0x49d7c8 | 0x49d7d8 | 1 | 2 |
| 3 | 0x49d814 | 0x49d82c | 1 | 0 |
| 4 | 0x49d7dc | 0x49d7fc | 1 | 2 |
| 5 | 0x49d7fc | 0x49d7fc | 1 | 1 |
| 6 | 0x49d800 | 0x49d800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49d784\n0x49d7c7"]
    BB1["Block 1\n0x49d7c8\n0x49d7db"]
    BB2["Block 2\n0x49d7dc\n0x49d803"]
    BB3["Block 3\n0x49d804\n0x49d813"]
    BB4["Block 4\n0x49d814\n0x49d82f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d784 | 0x49d7c7 | 17 |
| 1 | 0x49d7c8 | 0x49d7db | 5 |
| 2 | 0x49d7dc | 0x49d803 | 10 |
| 3 | 0x49d804 | 0x49d813 | 4 |
| 4 | 0x49d814 | 0x49d82f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |
| parameter | pVecEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToLineSqr["DistToLineSqr"]
    DistToLineSqr_caller["DistToLineSqr"]
    DistToLineSqr_caller --> DistToLineSqr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistToLineSqr` | `CCollision` | `0x32b290` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469f8` | — | — | DATA | No | Yes |
| `0x32b29c` | CCollision::DistToLineSqr | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870dd8` | — | — | INDIRECTION | No | Yes |
| `0x8b0fc0` | — | — | DATA | No | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

