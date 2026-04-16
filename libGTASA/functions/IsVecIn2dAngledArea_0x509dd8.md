# Function: `IsVecIn2dAngledArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509dd8` |
| **Signature** | `bool IsVecIn2dAngledArea(CVector * vecPos, float TargetX1, float TargetY1, float TargetX2, float TargetY2, float DistanceFrom1To4)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x509dd8` .. `0x509f73` |

## Function Metadata

**Comment:**

script12.cpp:6126
DWARF DIE: 666f04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x509dd8
 * Signature: bool IsVecIn2dAngledArea(CVector * vecPos, float TargetX1, float TargetY1, float TargetX2, float TargetY2, float DistanceFrom1To4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Removing unreachable block (ram,0x00509f38) */
/* script12.cpp:6126
   DWARF DIE: 666f04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsVecIn2dAngledArea(CVector *vecPos,float TargetX1,float TargetY1,float TargetX2,float TargetY2
                        ,float DistanceFrom1To4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float RadiansBetweenFirstTwoPoints@[???]
                       Unresolved local var: float RadiansBetweenPoints1and4@[???]
                       Unresolved local var: float DistanceFrom1To2@[???]
                       Unresolved local var: bool IsWithinRange@[???]
                       Unresolved local var: float TestDistance@[???]
                       Unresolved local var: float TargetY4@[???]
                       Unresolved local var: float TargetX4@[???]
                       Unresolved local var: float DistanceFrom1To4Test@[???]
                       Unresolved local var: float TargetX3@[???]
                       Unresolved local var: float TargetY3@[???]
                       Unresolved local var: CVector2D vec1To2@[???]
                       Unresolved local var: CVector2D vec1To4@[???]
                       Unresolved local var: CVector2D vec1ToPos@[???] */
  fVar2 = CGeneral::GetRadianAngleBetweenPoints(TargetX1,TargetY1,TargetX2,TargetY2);
  for (fVar2 = fVar2 + 1.5707964; fVar2 < 0.0; fVar2 = fVar2 + 6.2831855) {
  }
  for (; 6.2831855 < fVar2; fVar2 = fVar2 + -6.2831855) {
  }
                    /* Begin: inline float Sin(float f) */
  fVar3 = sinf(fVar2);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(fVar2);
  fVar7 = TargetY2 - TargetY1;
  fVar9 = TargetX2 - TargetX1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
  fVar5 = fVar7 * fVar7 + fVar9 * fVar9;
  fVar8 = SQRT(fVar5);
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
  fVar6 = (vecPos->super_RwV3d).x - TargetX1;
  fVar4 = (vecPos->super_RwV3d).y - TargetY1;
  if (fVar5 <= 0.0) {
    fVar9 = 1.0;
  }
  else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar5 = 1.0 / fVar8;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
    fVar9 = fVar9 * fVar5;
    fVar7 = fVar7 * fVar5;
  }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
  fVar5 = fVar4 * fVar7 + fVar9 * fVar6;
  bVar1 = false;
  if ((0.0 <= fVar5) && (fVar5 <= fVar8)) {
    fVar2 = (TargetY1 - fVar2 * DistanceFrom1To4) - TargetY1;
    fVar7 = (fVar3 * DistanceFrom1To4 + TargetX1) - TargetX1;
                    /* Begin: inline float Magnitude(CVector2D * this) */
    fVar3 = fVar2 * fVar2 + fVar7 * fVar7;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???] */
    fVar5 = SQRT(fVar3);
    if (fVar3 <= 0.0) {
      fVar7 = 1.0;
    }
    else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
      fVar3 = 1.0 / fVar5;
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
      fVar7 = fVar7 * fVar3;
      fVar2 = fVar2 * fVar3;
    }
                    /* Begin: inline float DotProduct(CVector2D * v1, CVector2D * v2) */
    fVar2 = fVar6 * fVar7 + fVar2 * fVar4;
    bVar1 = fVar2 <= fVar5 && 0.0 <= fVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509e0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x509e18` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 2 | `0x509e1c` | **FLOAT_LESS** | `(unique, 0x1000009d, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3 | `0x509e20` | **CBRANCH** | `` | `(ram, 0x509e38, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x509e20` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x509e2c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x10000099, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 6 | `0x509e44` | **FLOAT_LESS** | `(unique, 0x1000009e, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x100000a3, 4)` | Floating-point less-than |
| 7 | `0x509e44` | **CBRANCH** | `` | `(ram, 0x509e5c, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 8 | `0x509e44` | **MULTIEQUAL** | `(unique, 0x100000a3, 4)` | `(register, 0x51a0, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x509e50` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x100000a3, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 10 | `0x509e60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (unique, 0x100000a3, 4)` | Direct function call |
| 11 | `0x509e64` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 12 | `0x509e6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (unique, 0x100000a3, 4)` | Direct function call |
| 13 | `0x509e70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 14 | `0x509e70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x509e70` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x509e70` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x509e70` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x509e70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x509e74` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x509e78` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x509e7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 22 | `0x509e80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 23 | `0x509e80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x509e84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x509e88` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 26 | `0x509e90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 27 | `0x509e94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 28 | `0x509e98` | **CBRANCH** | `` | `(ram, 0x509eb0, 1), (unique, 0x10000069, 1)` | Conditional branch based on boolean condition |
| 29 | `0x509e98` | **FLOAT_LESSEQUAL** | `(unique, 0x10000069, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 30 | `0x509ea0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 31 | `0x509ea4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 32 | `0x509ea8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 33 | `0x509eac` | **BRANCH** | `` | `(ram, 0x509eb4, 1)` | Unconditional jump to target address |
| 34 | `0x509eb0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x509eb4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 36 | `0x509eb4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x509eb4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x509eb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 39 | `0x509eb8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x509ebc` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x509ec0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x509ec4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 43 | `0x509ec8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 44 | `0x509ecc` | **CBRANCH** | `` | `(ram, 0x509f28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x509ed4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 46 | `0x509ed4` | **CBRANCH** | `` | `(ram, 0x509f28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x509ed8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x509edc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x509ee0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 50 | `0x509ee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x509ee4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x509eec` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 53 | `0x509ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 54 | `0x509ef0` | **CBRANCH** | `` | `(ram, 0x509f08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x509ef8` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 56 | `0x509efc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 57 | `0x509f00` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 58 | `0x509f04` | **BRANCH** | `` | `(ram, 0x509f0c, 1)` | Unconditional jump to target address |
| 59 | `0x509f08` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x509f0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 61 | `0x509f0c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x509f0c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x509f10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 64 | `0x509f10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x509f14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 66 | `0x509f20` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 67 | `0x509f24` | **BOOL_AND** | `(unique, 0x10000060, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 68 | `0x509f28` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1), (unique, 0x10000060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x509f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x509f70` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (unique, 0x10000099, 4) | ? | — | 81 | 1486 | 1405 |
| fVar2 | (unique, 0x100000a3, 4) | ? | — | 121 | 1486 | 1365 |
| fVar2 | (register, 0x5000, 4) | ? | — | 46 | 54 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 165 | 195 | 30 |
| fVar2 | (register, 0x5020, 4) | ? | — | 367 | 1378 | 1011 |
| fVar2 | (register, 0x5060, 4) | ? | — | 366 | 1363 | 997 |
| fVar2 | (register, 0x5060, 4) | ? | — | 355 | 1363 | 1008 |
| fVar2 | (register, 0x5060, 4) | ? | — | 302 | 1363 | 1061 |
| fVar2 | (register, 0x51a0, 4) | ? | — | 130 | 1486 | 1356 |
| fVar2 | (register, 0x51a0, 4) | ? | — | 54 | 1482 | 1428 |
| fVar2 | (register, 0x51a0, 4) | ? | — | 81 | 1482 | 1401 |
| bVar1 | (unique, 0x10000060, 1) | ? | — | 1393 | 1476 | 83 |
| bVar1 | (register, 0x4098, 1) | ? | — | 662 | 1476 | 814 |
| bVar1 | (register, 0x4098, 1) | ? | — | 1476 | 1477 | 1 |
| TargetX1 | (register, 0x5000, 4) | ? | — | 46 | 307 | 261 |
| fVar6 | (register, 0x5040, 4) | ? | — | 218 | 361 | 143 |
| fVar5 | (register, 0x5040, 4) | ? | — | 194 | 1402 | 1208 |
| fVar5 | (register, 0x5060, 4) | ? | — | 258 | 1350 | 1092 |
| fVar5 | (register, 0x5080, 4) | ? | — | 332 | 396 | 64 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 236 | 246 | 10 |
| vecPos | (register, 0x4000, 8) | ? | — | 1479 | 1480 | 1 |
| TargetX2 | (register, 0x5040, 4) | ? | — | 46 | 183 | 137 |
| fVar4 | (register, 0x5020, 4) | ? | — | 223 | 366 | 143 |
| TargetY1 | (register, 0x5020, 4) | ? | — | 46 | 302 | 256 |
| fVar3 | (register, 0x5000, 4) | ? | — | 155 | 156 | 1 |
| fVar3 | (register, 0x5080, 4) | ? | — | 318 | 338 | 20 |
| fVar3 | (register, 0x5200, 4) | ? | — | 345 | 355 | 10 |
| DistanceFrom1To4 | (register, 0x5080, 4) | ? | — | 156 | 195 | 39 |
| TargetY2 | (register, 0x5060, 4) | ? | — | 46 | 178 | 132 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 257 | 970 | 713 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 241 | 970 | 729 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 484 | 970 | 486 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 183 | 241 | 58 |
| fVar8 | (register, 0x5080, 4) | ? | — | 200 | 300 | 100 |
| fVar7 | (register, 0x5060, 4) | ? | — | 252 | 1323 | 1071 |
| fVar7 | (register, 0x5060, 4) | ? | — | 246 | 1323 | 1077 |
| fVar7 | (register, 0x5060, 4) | ? | — | 178 | 1323 | 1145 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 361 | 967 | 606 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 350 | 967 | 617 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 479 | 967 | 488 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 307 | 350 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetX1 | float | 1 |
| vecPos | CVector * | 1 |
| TargetX2 | float | 1 |
| TargetY1 | float | 1 |
| DistanceFrom1To4 | float | 1 |
| TargetY2 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (unique, 0x10000099, 4) | 0x509e20 | FLOAT_LESS@0x509e1c, FLOAT_ADD@0x509e2c, MULTIEQUAL@0x509e44 |
| fVar2 | (unique, 0x100000a3, 4) | 0x509e44 | FLOAT_LESS@0x509e44, FLOAT_ADD@0x509e50, CALL@0x509e60, CALL@0x509e6c |
| fVar2 | (register, 0x5060, 4) | 0x509f0c | FLOAT_MULT@0x509f10 |
| bVar1 | (register, 0x4098, 1) | 0x509f28 | COPY@0x509f70 |
| fVar9 | (register, 0x50a0, 4) | 0x509eb4 | FLOAT_MULT@0x509eb8 |
| fVar7 | (register, 0x5060, 4) | 0x509eb4 | FLOAT_MULT@0x509eb4 |
| fVar7 | (register, 0x50a0, 4) | 0x509f0c | FLOAT_MULT@0x509f0c |

### SSA Def-Use Graph

Nodes: 41 | Edges: 114

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x509dd8 | — |
| block_1 | BlockNode | B1 | 0x509e20 | — |
| block_2 | BlockNode | B2 | 0x509e2c | — |
| block_3 | BlockNode | B3 | 0x509e44 | — |
| block_4 | BlockNode | B4 | 0x509e50 | — |
| block_5 | BlockNode | B5 | 0x509e5c | — |
| block_6 | BlockNode | B6 | 0x509eb0 | — |
| block_7 | BlockNode | B7 | 0x509e9c | — |
| block_8 | BlockNode | B8 | 0x509eb4 | — |
| block_9 | BlockNode | B9 | 0x509ed0 | — |
| block_10 | BlockNode | B10 | 0x509ed8 | — |
| block_11 | BlockNode | B11 | 0x509f08 | — |
| block_12 | BlockNode | B12 | 0x509ef4 | — |
| block_13 | BlockNode | B13 | 0x509f0c | — |
| block_14 | BlockNode | B14 | 0x509f28 | — |
| stmt_0 | StmtNode | call | 0x509e0c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x509e18 | 1 |
| expr_3 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x509e1c | 2 |
| expr_5 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x10000099, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x509e20 | 3 |
| expr_7 | ExprNode | None (ram, 0x509e38, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x509e20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000099, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x509e2c | 5 |
| expr_11 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000099, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x509e44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009e, 1) (const, 0x40c90fdb, 4), (unique, 0x100000a3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x509e44 | 7 |
| expr_15 | ExprNode | None (ram, 0x509e5c, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x509e44 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a3, 4) (register, 0x51a0, 4), (unique, 0x10000099, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x509e50 | 9 |
| expr_19 | ExprNode | (register, 0x51a0, 4) (unique, 0x100000a3, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_20 | StmtNode | call | 0x509e60 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (unique, 0x100000a3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x509e64 | 11 |
| expr_23 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | call | 0x509e6c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (unique, 0x100000a3, 4) | — | — |
| stmt_26 | StmtNode | load | 0x509e70 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_28 | StmtNode | load | 0x509e70 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x509e70 | 15 |
| expr_31 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x509e70 | 16 |
| expr_33 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x509e70 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x509e70 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x509e74 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x509e78 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x509e7c | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x509e80 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x509e80 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x509e84 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x509e88 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x509e90 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x509e94 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x509e98 | 28 |
| expr_57 | ExprNode | None (ram, 0x509eb0, 1), (unique, 0x10000069, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x509e98 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x509ea0 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x509ea4 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x509ea8 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x509eac | 33 |
| expr_67 | ExprNode | None (ram, 0x509eb4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x509eb0 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x509eb4 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x509eb4 | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x509eb4 | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x509eb8 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x509eb8 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x509ebc | 40 |
| expr_81 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x509ec0 | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x509ec4 | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x509ec8 | 43 |
| expr_87 | ExprNode | (register, 0x50c0, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x509ecc | 44 |
| expr_89 | ExprNode | None (ram, 0x509f28, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x509ed4 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x509ed4 | 46 |
| expr_93 | ExprNode | None (ram, 0x509f28, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x509ed8 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x509edc | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x509ee0 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x509ee4 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x509ee4 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x509eec | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x509ef0 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x509ef0 | 54 |
| expr_109 | ExprNode | None (ram, 0x509f08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x509ef8 | 55 |
| expr_111 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x509efc | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x509f00 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x509f04 | 58 |
| expr_117 | ExprNode | None (ram, 0x509f0c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x509f08 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x509f0c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x509f0c | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x509f0c | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x509f10 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x509f10 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x509f14 | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x509f20 | 66 |
| expr_133 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x509f24 | 67 |
| expr_135 | ExprNode | (unique, 0x10000060, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x509f28 | 68 |
| expr_137 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1), (unique, ... | — | — |
| stmt_138 | StmtNode | return | 0x509f70 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x509f70 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x509e0c | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x509e18 | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 2 | 0x509e1c | (unique, 0x1000009d, 1) = float_less((unique, 0x10000099, 4), (const, 0x0, 4)) | (unique, 0x1000009d, 1) | (unique, 0x10000099, 4), (const, 0x0, 4) | inferred |
| 3 | 0x509e20 | if ((unique, 0x1000009d, 1)) goto (ram, 0x509e38, 1) |  | (ram, 0x509e38, 1), (unique, 0x1000009d, 1) | inferred |
| 4 | 0x509e20 | (unique, 0x10000099, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x10000099, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 5 | 0x509e2c | (register, 0x51a0, 4) = float_add((unique, 0x10000099, 4), (const, 0x40c90fdb, 4)) | (register, 0x51a0, 4) | (unique, 0x10000099, 4), (const, 0x40c90fdb, 4) | inferred |
| 6 | 0x509e44 | (unique, 0x1000009e, 1) = float_less((const, 0x40c90fdb, 4), (unique, 0x100000a3, 4)) | (unique, 0x1000009e, 1) | (const, 0x40c90fdb, 4), (unique, 0x100000a3, 4) | inferred |
| 7 | 0x509e44 | if ((unique, 0x1000009e, 1)) goto (ram, 0x509e5c, 1) |  | (ram, 0x509e5c, 1), (unique, 0x1000009e, 1) | inferred |
| 8 | 0x509e44 | (unique, 0x100000a3, 4) = phi((register, 0x51a0, 4), (unique, 0x10000099, 4)) | (unique, 0x100000a3, 4) | (register, 0x51a0, 4), (unique, 0x10000099, 4) | inferred |
| 9 | 0x509e50 | (register, 0x51a0, 4) = float_add((unique, 0x100000a3, 4), (const, 0xc0c90fdb, 4)) | (register, 0x51a0, 4) | (unique, 0x100000a3, 4), (const, 0xc0c90fdb, 4) | inferred |
| 10 | 0x509e60 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((unique, 0x100000a3, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (unique, 0x100000a3, 4) | inferred |
| 11 | 0x509e64 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x509e6c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((unique, 0x100000a3, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (unique, 0x100000a3, 4) | inferred |
| 13 | 0x509e70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 14 | 0x509e70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x509e70 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x509e70 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x509e70 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 18 | 0x509e70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 19 | 0x509e74 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x509e78 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x509e7c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x509e80 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x509e80 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x509e84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x509e88 | (register, 0x5080, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 26 | 0x509e90 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x509e94 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x509e98 | if ((unique, 0x10000069, 1)) goto (ram, 0x509eb0, 1) |  | (ram, 0x509eb0, 1), (unique, 0x10000069, 1) | inferred |
| 29 | 0x509e98 | (unique, 0x10000069, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x10000069, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 30 | 0x509ea0 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 31 | 0x509ea4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x509ea8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 33 | 0x509eac | branch((ram, 0x509eb4, 1)) |  | (ram, 0x509eb4, 1) | inferred |
| 34 | 0x509eb0 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x509eb4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x509eb4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x509eb4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x509eb8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 39 | 0x509eb8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x509ebc | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x509ec0 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x509ec4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x509ec8 | (register, 0x50c0, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x509ecc | if ((register, 0x100, 1)) goto (ram, 0x509f28, 1) |  | (ram, 0x509f28, 1), (register, 0x100, 1) | inferred |
| 45 | 0x509ed4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x509ed4 | if ((unique, 0x2800, 1)) goto (ram, 0x509f28, 1) |  | (ram, 0x509f28, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x509ed8 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x509edc | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x509ee0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x509ee4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x509ee4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x509eec | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 53 | 0x509ef0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 54 | 0x509ef0 | if ((unique, 0x2b00, 1)) goto (ram, 0x509f08, 1) |  | (ram, 0x509f08, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x509ef8 | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 56 | 0x509efc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 57 | 0x509f00 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 58 | 0x509f04 | branch((ram, 0x509f0c, 1)) |  | (ram, 0x509f0c, 1) | inferred |
| 59 | 0x509f08 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x509f0c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x509f0c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x509f0c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x509f10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x509f10 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x509f14 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x509f20 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 67 | 0x509f24 | (unique, 0x10000060, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x10000060, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 68 | 0x509f28 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1), (unique, 0x10000060, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1), (unique, 0x10000060, 1) | inferred |
| 69 | 0x509f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x509f70 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x509dd8\n0x509e20"]
    BB1["Block 1\n0x509e20\n0x509e20"]
    BB2["Block 2\n0x509e2c\n0x509e34"]
    BB3["Block 3\n0x509e44\n0x509e44"]
    BB4["Block 4\n0x509e50\n0x509e58"]
    BB5["Block 5\n0x509e5c\n0x509e98"]
    BB6["Block 6\n0x509eb0\n0x509eb0"]
    BB7["Block 7\n0x509e9c\n0x509eac"]
    BB8["Block 8\n0x509eb4\n0x509ecc"]
    BB9["Block 9\n0x509ed0\n0x509ed4"]
    BB10["Block 10\n0x509ed8\n0x509ef0"]
    BB11["Block 11\n0x509f08\n0x509f08"]
    BB12["Block 12\n0x509ef4\n0x509f04"]
    BB13["Block 13\n0x509f0c\n0x509f24"]
    BB14["Block 14\n0x509f28\n0x509f70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509dd8 | 0x509e20 | 0 | 1 |
| 1 | 0x509e20 | 0x509e20 | 2 | 2 |
| 2 | 0x509e2c | 0x509e34 | 1 | 1 |
| 3 | 0x509e44 | 0x509e44 | 2 | 2 |
| 4 | 0x509e50 | 0x509e58 | 1 | 1 |
| 5 | 0x509e5c | 0x509e98 | 1 | 2 |
| 6 | 0x509eb0 | 0x509eb0 | 1 | 1 |
| 7 | 0x509e9c | 0x509eac | 1 | 1 |
| 8 | 0x509eb4 | 0x509ecc | 2 | 2 |
| 9 | 0x509ed0 | 0x509ed4 | 1 | 2 |
| 10 | 0x509ed8 | 0x509ef0 | 1 | 2 |
| 11 | 0x509f08 | 0x509f08 | 1 | 1 |
| 12 | 0x509ef4 | 0x509f04 | 1 | 1 |
| 13 | 0x509f0c | 0x509f24 | 2 | 1 |
| 14 | 0x509f28 | 0x509f70 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x509dd8\n0x509e23"]
    BB1["Block 1\n0x509e24\n0x509e2b"]
    BB2["Block 2\n0x509e2c\n0x509e37"]
    BB3["Block 3\n0x509e38\n0x509e47"]
    BB4["Block 4\n0x509e48\n0x509e4f"]
    BB5["Block 5\n0x509e50\n0x509e5b"]
    BB6["Block 6\n0x509e5c\n0x509e9b"]
    BB7["Block 7\n0x509e9c\n0x509eaf"]
    BB8["Block 8\n0x509eb0\n0x509eb3"]
    BB9["Block 9\n0x509eb4\n0x509ecf"]
    BB10["Block 10\n0x509ed0\n0x509ed7"]
    BB11["Block 11\n0x509ed8\n0x509ef3"]
    BB12["Block 12\n0x509ef4\n0x509f07"]
    BB13["Block 13\n0x509f08\n0x509f0b"]
    BB14["Block 14\n0x509f0c\n0x509f27"]
    BB15["Block 15\n0x509f28\n0x509f37"]
    BB16["Block 16\n0x509f38\n0x509f53"]
    BB17["Block 17\n0x509f54\n0x509f73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x509dd8 | 0x509e23 | 19 |
| 1 | 0x509e24 | 0x509e2b | 2 |
| 2 | 0x509e2c | 0x509e37 | 3 |
| 3 | 0x509e38 | 0x509e47 | 4 |
| 4 | 0x509e48 | 0x509e4f | 2 |
| 5 | 0x509e50 | 0x509e5b | 3 |
| 6 | 0x509e5c | 0x509e9b | 16 |
| 7 | 0x509e9c | 0x509eaf | 5 |
| 8 | 0x509eb0 | 0x509eb3 | 1 |
| 9 | 0x509eb4 | 0x509ecf | 7 |
| 10 | 0x509ed0 | 0x509ed7 | 2 |
| 11 | 0x509ed8 | 0x509ef3 | 7 |
| 12 | 0x509ef4 | 0x509f07 | 5 |
| 13 | 0x509f08 | 0x509f0b | 1 |
| 14 | 0x509f0c | 0x509f27 | 7 |
| 15 | 0x509f28 | 0x509f37 | 4 |
| 16 | 0x509f38 | 0x509f53 | 7 |
| 17 | 0x509f54 | 0x509f73 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 8 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetX1 | float |
| parameter | vecPos | CVector * |
| parameter | TargetX2 | float |
| parameter | TargetY1 | float |
| parameter | DistanceFrom1To4 | float |
| parameter | TargetY2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVecIn2dAngledArea["IsVecIn2dAngledArea"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> IsVecIn2dAngledArea
    IsVecIn3dAngledArea_caller["IsVecIn3dAngledArea"]
    IsVecIn3dAngledArea_caller --> IsVecIn2dAngledArea
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    IsVecIn2dAngledArea -->|"call"| GetRadianAngleBetweenPoints_callee
    sinf_callee["sinf"]
    IsVecIn2dAngledArea -->|"call"| sinf_callee
    cosf_callee["cosf"]
    IsVecIn2dAngledArea -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `IsVecIn3dAngledArea` | `—` | `0x509f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x509e0c` | No | Yes | GetRadianAngleBetweenPoints |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x509e60` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x509e6c` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872d50` | — | — | INDIRECTION | No | Yes |
| `0x8b9838` | — | — | DATA | No | Yes |
| `0x509f9c` | IsVecIn3dAngledArea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5096c8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | IsVecIn2dAngledArea | — | WRITE | Yes | Yes |
