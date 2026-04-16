# Function: `DistToLine`

> **Qualified Name:** `CCollision::DistToLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d6d0` |
| **Signature** | `float DistToLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)` |
| **Return Type** | `float` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x49d6d0` .. `0x49d783` |

## Function Metadata

**Comment:**

Collision.cpp:1992
DWARF DIE: 49f1c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49d6d0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: float DistToLine(CVector * pVecStart, CVector * pVecEnd, CVector * pPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:1992
   DWARF DIE: 49f1c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCollision::DistToLine(CVector *pVecStart,CVector *pVecEnd,CVector *pPoint)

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
  fVar5 = (pVecStart->super_RwV3d).x;
  fVar8 = (pVecStart->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (pPoint->super_RwV3d).x;
  fVar6 = (pPoint->super_RwV3d).y;
  fVar3 = (pVecEnd->super_RwV3d).z;
  fVar9 = (pVecStart->super_RwV3d).z;
  fVar7 = (pPoint->super_RwV3d).z;
  fVar13 = fVar2 - fVar8;
  fVar8 = fVar6 - fVar8;
  fVar11 = fVar1 - fVar5;
  fVar12 = fVar3 - fVar9;
  fVar5 = fVar4 - fVar5;
  fVar9 = fVar7 - fVar9;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar10 = fVar13 * fVar8 + fVar5 * fVar11 + fVar9 * fVar12;
  if (fVar10 <= 0.0) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    return SQRT(fVar8 * fVar8 + fVar5 * fVar5 + fVar9 * fVar9);
  }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar11 <= fVar10) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar6 = fVar6 - fVar2;
    fVar4 = fVar4 - fVar1;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar7 = fVar7 - fVar3;
    fVar1 = fVar6 * fVar6 + fVar4 * fVar4 + fVar7 * fVar7;
  }
  else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar1 = (fVar8 * fVar8 + fVar5 * fVar5 + fVar9 * fVar9) - (fVar10 * fVar10) / fVar11;
    if (fVar1 <= 0.0) {
      return 0.0;
    }
  }
  return SQRT(fVar1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d6d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 1 | `0x49d6d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x49d6d0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49d6d0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x49d6d0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49d6d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000001d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49d6d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8)` | Load value from memory address |
| 7 | `0x49d6d4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x49d6d4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49d6d4` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49d6d4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49d6d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49d6d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 13 | `0x49d6d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x49d6d8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49d6d8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49d6d8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49d6d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49d6dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x49d6dc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49d6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49d6e0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49d6e0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49d6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49d6e4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x49d6e4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49d6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49d6e8` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 28 | `0x49d6ec` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 29 | `0x49d6f0` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 30 | `0x49d6f4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 31 | `0x49d6f8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 32 | `0x49d6fc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 33 | `0x49d700` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 34 | `0x49d704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 35 | `0x49d704` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x49d708` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 37 | `0x49d708` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x49d710` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 39 | `0x49d710` | **CBRANCH** | `` | `(ram, 0x49d750, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x49d714` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 41 | `0x49d718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 42 | `0x49d718` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x49d71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 44 | `0x49d71c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x49d720` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 46 | `0x49d724` | **CBRANCH** | `` | `(ram, 0x49d764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x49d728` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 48 | `0x49d72c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 49 | `0x49d730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 50 | `0x49d730` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x49d734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 52 | `0x49d734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x49d738` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point division |
| 54 | `0x49d73c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 55 | `0x49d744` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 56 | `0x49d744` | **CBRANCH** | `` | `(ram, 0x49d77c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x49d748` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x49d74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 59 | `0x49d750` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 60 | `0x49d754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 61 | `0x49d754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x49d758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 63 | `0x49d758` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x49d75c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 65 | `0x49d760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 66 | `0x49d764` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 67 | `0x49d768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 68 | `0x49d76c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x49d770` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 70 | `0x49d774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x49d774` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x49d778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 73 | `0x49d778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x49d77c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 75 | `0x49d77c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x49d780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | ? | — | 188 | 198 | 10 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 31 | 188 | 157 |
| fVar5 | (register, 0x5080, 4) | ? | — | 13 | 74 | 61 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 74 | 217 | 143 |
| fVar8 | (register, 0x5200, 4) | ? | — | 59 | 212 | 153 |
| fVar8 | (register, 0x5200, 4) | ? | — | 19 | 59 | 40 |
| fVar7 | (register, 0x5040, 4) | ? | — | 203 | 210 | 7 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 49 | 203 | 154 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 188 | 181 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 193 | 192 |
| fVar1 | (register, 0x5000, 4) | ? | — | 181 | 252 | 71 |
| fVar1 | (register, 0x5000, 4) | ? | — | 151 | 252 | 101 |
| fVar1 | (register, 0x5000, 4) | ? | — | 211 | 252 | 41 |
| fVar4 | (register, 0x5000, 4) | ? | — | 193 | 208 | 15 |
| fVar4 | (register, 0x5060, 4) | ? | — | 25 | 193 | 168 |
| pVecEnd | (register, 0x4008, 8) | ? | — | 293 | 302 | 9 |
| fVar3 | (register, 0x5040, 4) | ? | — | 37 | 203 | 166 |
| pVecStart | (register, 0x4000, 8) | ? | — | 296 | 304 | 8 |
| fVar13 | (register, 0x5280, 4) | ? | — | 54 | 109 | 55 |
| pPoint | (register, 0x4010, 8) | ? | — | 299 | 306 | 7 |
| fVar10 | (register, 0x5220, 4) | ? | — | 92 | 276 | 184 |
| fVar9 | (register, 0x5080, 4) | ? | — | 79 | 219 | 140 |
| fVar9 | (register, 0x5220, 4) | ? | — | 43 | 79 | 36 |
| fVar12 | (register, 0x5260, 4) | ? | — | 69 | 116 | 47 |
| fVar11 | (register, 0x5240, 4) | ? | — | 64 | 114 | 50 |
| fVar11 | (register, 0x5240, 4) | ? | — | 117 | 276 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVecEnd | CVector * | 1 |
| pVecStart | CVector * | 1 |
| pPoint | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x49d77c | FLOAT_SQRT@0x49d77c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 90

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49d6d0 | — |
| block_1 | BlockNode | B1 | 0x49d750 | — |
| block_2 | BlockNode | B2 | 0x49d714 | — |
| block_3 | BlockNode | B3 | 0x49d764 | — |
| block_4 | BlockNode | B4 | 0x49d728 | — |
| block_5 | BlockNode | B5 | 0x49d748 | — |
| block_6 | BlockNode | B6 | 0x49d77c | — |
| stmt_0 | StmtNode | load | 0x49d6d0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_2 | StmtNode | load | 0x49d6d0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49d6d0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49d6d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x49d6d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000015, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49d6d0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000001d, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x49d6d4 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000009d, 8) | — | — |
| stmt_14 | StmtNode | load | 0x49d6d4 | 7 |
| expr_15 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49d6d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49d6d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49d6d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49d6d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49d6d8 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49d6d8 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49d6d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49d6d8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49d6d8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49d6d8 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004d, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49d6dc | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49d6dc | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49d6dc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x49d6e0 | 21 |
| expr_43 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49d6e0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49d6e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x49d6e4 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49d6e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49d6e4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007d, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49d6e8 | 27 |
| expr_55 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49d6ec | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x49d6f0 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49d6f4 | 30 |
| expr_61 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49d6f8 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49d6fc | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49d700 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (register, 0x5200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49d704 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49d704 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49d708 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5260, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49d708 | 37 |
| expr_75 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49d710 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x49d710 | 39 |
| expr_79 | ExprNode | None (ram, 0x49d750, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x49d714 | 40 |
| expr_81 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x49d718 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49d718 | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49d71c | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x49d71c | 44 |
| expr_89 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49d720 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x49d724 | 46 |
| expr_93 | ExprNode | None (ram, 0x49d764, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x49d728 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49d72c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49d730 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x49d730 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49d734 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49d734 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49d738 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49d73c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49d744 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x49d744 | 56 |
| expr_113 | ExprNode | None (ram, 0x49d77c, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x49d748 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | return | 0x49d74c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x49d750 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49d754 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49d754 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x49d758 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x49d758 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49d75c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | return | 0x49d760 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49d764 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49d768 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x49d76c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x49d770 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49d774 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x49d774 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49d778 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49d778 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49d77c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49d77c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | return | 0x49d780 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49d6d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 1 | 0x49d6d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x49d6d0 | (unique, 0x10000015, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49d6d0 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x49d6d0 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000015, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49d6d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000001d, 8), (const, 0x4, 8) | inferred |
| 6 | 0x49d6d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000009d, 8) | exact |
| 7 | 0x49d6d4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x49d6d4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49d6d4 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49d6d4 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49d6d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 12 | 0x49d6d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 13 | 0x49d6d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x49d6d8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49d6d8 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49d6d8 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49d6d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004d, 8), (const, 0x4, 8) | inferred |
| 18 | 0x49d6dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x49d6dc | (unique, 0x1000005d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x49d6dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x49d6e0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49d6e0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49d6e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49d6e4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x49d6e4 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49d6e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007d, 8), (const, 0x8, 8) | inferred |
| 27 | 0x49d6e8 | (register, 0x5280, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 28 | 0x49d6ec | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 29 | 0x49d6f0 | (register, 0x5240, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 30 | 0x49d6f4 | (register, 0x5260, 4) = float_sub((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 31 | 0x49d6f8 | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x49d6fc | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 33 | 0x49d700 | (register, 0x5220, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 34 | 0x49d704 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 35 | 0x49d704 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x49d708 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 37 | 0x49d708 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x49d710 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 39 | 0x49d710 | if ((unique, 0x2b00, 1)) goto (ram, 0x49d750, 1) |  | (ram, 0x49d750, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x49d714 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 41 | 0x49d718 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 42 | 0x49d718 | (register, 0x5240, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x49d71c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 44 | 0x49d71c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x49d720 | (register, 0x100, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 46 | 0x49d724 | if ((register, 0x100, 1)) goto (ram, 0x49d764, 1) |  | (ram, 0x49d764, 1), (register, 0x100, 1) | inferred |
| 47 | 0x49d728 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 48 | 0x49d72c | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 49 | 0x49d730 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x49d730 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x49d734 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 52 | 0x49d734 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x49d738 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 54 | 0x49d73c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x49d744 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x49d744 | if ((unique, 0x2800, 1)) goto (ram, 0x49d77c, 1) |  | (ram, 0x49d77c, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x49d748 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x49d74c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 59 | 0x49d750 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 60 | 0x49d754 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x49d754 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x49d758 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 63 | 0x49d758 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x49d75c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x49d760 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 66 | 0x49d764 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x49d768 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x49d76c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x49d770 | (register, 0x5040, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x49d774 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x49d774 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x49d778 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x49d778 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x49d77c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x49d77c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x49d780 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49d6d0\n0x49d710"]
    BB1["Block 1\n0x49d750\n0x49d760"]
    BB2["Block 2\n0x49d714\n0x49d724"]
    BB3["Block 3\n0x49d764\n0x49d778"]
    BB4["Block 4\n0x49d728\n0x49d744"]
    BB5["Block 5\n0x49d748\n0x49d74c"]
    BB6["Block 6\n0x49d77c\n0x49d780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d6d0 | 0x49d710 | 0 | 2 |
| 1 | 0x49d750 | 0x49d760 | 1 | 0 |
| 2 | 0x49d714 | 0x49d724 | 1 | 2 |
| 3 | 0x49d764 | 0x49d778 | 1 | 1 |
| 4 | 0x49d728 | 0x49d744 | 1 | 2 |
| 5 | 0x49d748 | 0x49d74c | 1 | 0 |
| 6 | 0x49d77c | 0x49d780 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x49d6d0\n0x49d713"]
    BB1["Block 1\n0x49d714\n0x49d727"]
    BB2["Block 2\n0x49d728\n0x49d747"]
    BB3["Block 3\n0x49d748\n0x49d74f"]
    BB4["Block 4\n0x49d750\n0x49d763"]
    BB5["Block 5\n0x49d764\n0x49d77b"]
    BB6["Block 6\n0x49d77c\n0x49d783"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49d6d0 | 0x49d713 | 17 |
| 1 | 0x49d714 | 0x49d727 | 5 |
| 2 | 0x49d728 | 0x49d747 | 8 |
| 3 | 0x49d748 | 0x49d74f | 2 |
| 4 | 0x49d750 | 0x49d763 | 5 |
| 5 | 0x49d764 | 0x49d77b | 6 |
| 6 | 0x49d77c | 0x49d783 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVecEnd | CVector * |
| parameter | pVecStart | CVector * |
| parameter | pPoint | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    DistToLine["DistToLine"]
    DistToLine_caller["DistToLine"]
    DistToLine_caller --> DistToLine
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DistToLine` | `CCollision` | `0x319cd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df18` | — | — | DATA | No | Yes |
| `0x319cdc` | CCollision::DistToLine | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870dd0` | — | — | INDIRECTION | No | Yes |
| `0x8b0fa8` | — | — | DATA | No | Yes |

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

