# Function: `ClosestPointsOnPoly`

> **Qualified Name:** `CCollision::ClosestPointsOnPoly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a31f0` |
| **Signature** | `void ClosestPointsOnPoly(CColTriangle * pP, CVector * pV, CVector * pClosest, CVector * pVec)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x4a31f0` .. `0x4a33ff` |

## Function Metadata

**Comment:**

Collision.cpp:7584
DWARF DIE: 4a7462
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a31f0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void ClosestPointsOnPoly(CColTriangle * pP, CVector * pV, CVector * pClosest, CVector * pVec)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CVector * | CVector
 */

/* Collision.cpp:7584
   DWARF DIE: 4a7462
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollision::ClosestPointsOnPoly(CColTriangle *pP,CVector *pV,CVector *pClosest,CVector *pVec)

{
  CVector *pCVar1;
  RwReal RVar2;
  CVector *pCVar3;
  CVector *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pCVar3 = pV + 1;
                    /* Begin: inline void ClosestPointOnLine(CVector * pP, CVector * pS, CVector *
                       pE, CVector * pClosest)
                       Unresolved local var: float l@[???]
                       Unresolved local var: float t@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = (pCVar3->super_RwV3d).x;
  fVar7 = pV[1].super_RwV3d.y;
  fVar6 = pV[1].super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar9 = (pV->super_RwV3d).y - fVar7;
  fVar8 = (pV->super_RwV3d).x - fVar5;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = (pV->super_RwV3d).z - fVar6;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar12 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10);
  fVar13 = 1.0 / fVar12;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = ((pClosest->super_RwV3d).y - fVar7) * fVar9 * fVar13 +
           fVar8 * fVar13 * ((pClosest->super_RwV3d).x - fVar5) +
           fVar10 * fVar13 * ((pClosest->super_RwV3d).z - fVar6);
  if (0.0 <= fVar11) {
    if (fVar11 <= fVar12) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      (pVec->super_RwV3d).x = fVar5 + fVar11 * fVar8 * fVar13;
      (pVec->super_RwV3d).y = fVar7 + fVar11 * fVar9 * fVar13;
      (pVec->super_RwV3d).z = fVar6 + fVar11 * fVar10 * fVar13;
    }
    else {
      (pVec->super_RwV3d).z = (pV->super_RwV3d).z;
      RVar2 = (pV->super_RwV3d).y;
      (pVec->super_RwV3d).x = (pV->super_RwV3d).x;
      (pVec->super_RwV3d).y = RVar2;
    }
  }
  else {
    (pVec->super_RwV3d).z = pV[1].super_RwV3d.z;
    RVar2 = (pCVar3->super_RwV3d).y;
    (pVec->super_RwV3d).x = (pCVar3->super_RwV3d).x;
    (pVec->super_RwV3d).y = RVar2;
  }
  pCVar4 = pV + 2;
                    /* Begin: inline void ClosestPointOnLine(CVector * pP, CVector * pS, CVector *
                       pE, CVector * pClosest)
                       Unresolved local var: float l@[???]
                       Unresolved local var: float t@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = (pCVar4->super_RwV3d).x;
  pCVar1 = pVec + 1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = pV[2].super_RwV3d.y;
  fVar6 = pV[2].super_RwV3d.z;
  fVar9 = pV[1].super_RwV3d.y - fVar7;
  fVar8 = pV[1].super_RwV3d.x - fVar5;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = pV[1].super_RwV3d.z - fVar6;
  fVar11 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10);
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar13 = 1.0 / fVar11;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar12 = ((pClosest->super_RwV3d).y - fVar7) * fVar9 * fVar13 +
           fVar8 * fVar13 * ((pClosest->super_RwV3d).x - fVar5) +
           fVar10 * fVar13 * ((pClosest->super_RwV3d).z - fVar6);
  if (0.0 <= fVar12) {
    if (fVar12 <= fVar11) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      pVec[1].super_RwV3d.x = fVar5 + fVar12 * fVar8 * fVar13;
      pVec[1].super_RwV3d.y = fVar7 + fVar12 * fVar9 * fVar13;
      pVec[1].super_RwV3d.z = fVar6 + fVar12 * fVar10 * fVar13;
    }
    else {
      pVec[1].super_RwV3d.z = pV[1].super_RwV3d.z;
      RVar2 = (pCVar3->super_RwV3d).y;
      (pCVar1->super_RwV3d).x = (pCVar3->super_RwV3d).x;
      (pCVar1->super_RwV3d).y = RVar2;
    }
  }
  else {
    pVec[1].super_RwV3d.z = pV[2].super_RwV3d.z;
    RVar2 = (pCVar4->super_RwV3d).y;
    (pCVar1->super_RwV3d).x = (pCVar4->super_RwV3d).x;
    (pCVar1->super_RwV3d).y = RVar2;
  }
                    /* Begin: inline void ClosestPointOnLine(CVector * pP, CVector * pS, CVector *
                       pE, CVector * pClosest)
                       Unresolved local var: float l@[???]
                       Unresolved local var: float t@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar6 = (pV->super_RwV3d).x;
  fVar5 = (pV->super_RwV3d).y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (pV->super_RwV3d).z;
  fVar9 = pV[2].super_RwV3d.y - fVar5;
  fVar8 = pV[2].super_RwV3d.x - fVar6;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar11 = pV[2].super_RwV3d.z - fVar7;
  fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar11 * fVar11);
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar13 = 1.0 / fVar10;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar12 = ((pClosest->super_RwV3d).y - fVar5) * fVar9 * fVar13 +
           fVar8 * fVar13 * ((pClosest->super_RwV3d).x - fVar6) +
           fVar11 * fVar13 * ((pClosest->super_RwV3d).z - fVar7);
  pCVar3 = pVec + 2;
  if (fVar12 < 0.0) {
    pVec[2].super_RwV3d.z = (pV->super_RwV3d).z;
    RVar2 = (pV->super_RwV3d).y;
    (pCVar3->super_RwV3d).x = (pV->super_RwV3d).x;
    (pCVar3->super_RwV3d).y = RVar2;
    return;
  }
  if (fVar10 < fVar12) {
    pVec[2].super_RwV3d.z = pV[2].super_RwV3d.z;
    RVar2 = (pCVar4->super_RwV3d).y;
    (pCVar3->super_RwV3d).x = (pCVar4->super_RwV3d).x;
    (pCVar3->super_RwV3d).y = RVar2;
    return;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  pVec[2].super_RwV3d.x = fVar6 + fVar12 * fVar8 * fVar13;
  pVec[2].super_RwV3d.y = fVar5 + fVar12 * fVar9 * fVar13;
  pVec[2].super_RwV3d.z = fVar7 + fVar12 * fVar11 * fVar13;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a31f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 1 | `0x4a31f4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4a31f4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a31f4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a31f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 5 | `0x4a31f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x4a31f8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a31f8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a31f8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a31f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a31fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x4a31fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x4a31fc` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4a31fc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a31fc` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4a31fc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a31fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a31fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a3200` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 19 | `0x4a3200` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x4a3200` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a3200` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a3200` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a3200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a3204` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4a3204` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a3204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a3208` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4a3208` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a3208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a320c` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 31 | `0x4a3210` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x4a3214` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x4a3218` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x4a321c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 35 | `0x4a3220` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 36 | `0x4a3224` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 37 | `0x4a3228` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 38 | `0x4a3228` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x4a322c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 40 | `0x4a322c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4a3234` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 42 | `0x4a3238` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point division |
| 43 | `0x4a323c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 44 | `0x4a3240` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 45 | `0x4a3244` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 46 | `0x4a3248` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 47 | `0x4a324c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 48 | `0x4a324c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x4a3250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 50 | `0x4a3250` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x4a3254` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x4a3258` | **CBRANCH** | `` | `(ram, 0x4a3270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4a325c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4a325c` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4a325c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a325c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a3260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x4a3260` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4a3260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4a3264` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4a3264` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a3264` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a3264` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000059d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4a3264` | **LOAD** | `(unique, 0x100005ad, 4)` | `(const, 0x1b1, 4), (unique, 0x10000595, 8)` | Load value from memory address |
| 65 | `0x4a3264` | **LOAD** | `(unique, 0x100005b1, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 66 | `0x4a3268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8), (unique, 0x100005ad, 4)` | Store value to memory address |
| 67 | `0x4a3268` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4a3268` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a3268` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a3268` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a3268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005b1, 4)` | Store value to memory address |
| 72 | `0x4a326c` | **BRANCH** | `` | `(ram, 0x4a32a0, 1)` | Unconditional jump to target address |
| 73 | `0x4a3274` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 74 | `0x4a3274` | **CBRANCH** | `` | `(ram, 0x4a328c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4a3278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x4a3278` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a3278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a327c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x4a327c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4a327c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4a3280` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4a3280` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a3280` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4a3280` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4a3280` | **LOAD** | `(unique, 0x100005f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 86 | `0x4a3280` | **LOAD** | `(unique, 0x100005f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 87 | `0x4a3284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000605, 8), (unique, 0x100005f5, 4)` | Store value to memory address |
| 88 | `0x4a3284` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a3284` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a3284` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4a3284` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x1000060d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4a3284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000615, 8), (unique, 0x100005f9, 4)` | Store value to memory address |
| 93 | `0x4a3288` | **BRANCH** | `` | `(ram, 0x4a32a0, 1)` | Unconditional jump to target address |
| 94 | `0x4a328c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 95 | `0x4a328c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x4a3290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 97 | `0x4a3290` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x4a3294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 99 | `0x4a3294` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4a3298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x5020, 4)` | Store value to memory address |
| 101 | `0x4a3298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 102 | `0x4a3298` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4a3298` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4a3298` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a3298` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 107 | `0x4a329c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4a329c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a32a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 110 | `0x4a32a4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4a32a4` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a32a4` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4a32a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 114 | `0x4a32a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x4a32a8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4a32a8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4a32a8` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4a32a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4a32ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x4a32ac` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4a32ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a32b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4a32b4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8)` | Load value from memory address |
| 124 | `0x4a32b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x4a32b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4a32b4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4a32b4` | **PTRADD** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4a32b4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4a32b4` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a32b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4a32b8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 132 | `0x4a32bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 133 | `0x4a32bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x4a32bc` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4a32bc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a32bc` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4a32bc` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4a32bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a32bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4a32c0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 141 | `0x4a32c0` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4a32c0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4a32c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4a32c4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 145 | `0x4a32c8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 146 | `0x4a32cc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 147 | `0x4a32d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 148 | `0x4a32d4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 149 | `0x4a32d8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 150 | `0x4a32dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 151 | `0x4a32dc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x4a32e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 153 | `0x4a32e0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x4a32e4` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 155 | `0x4a32e8` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 156 | `0x4a32ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 157 | `0x4a32f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 158 | `0x4a32f4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 159 | `0x4a32f8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 160 | `0x4a32fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 161 | `0x4a32fc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x4a3300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 163 | `0x4a3300` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x4a3304` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4a3308` | **CBRANCH** | `` | `(ram, 0x4a3320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4a330c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x4a330c` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4a330c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4a330c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4a3310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 171 | `0x4a3310` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4a3310` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4a3310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4a3314` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4a3314` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4a3314` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4a3314` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x1000062d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4a3314` | **LOAD** | `(unique, 0x1000063d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000625, 8)` | Load value from memory address |
| 179 | `0x4a3314` | **LOAD** | `(unique, 0x10000641, 4)` | `(const, 0x1b1, 4), (unique, 0x10000635, 8)` | Load value from memory address |
| 180 | `0x4a3318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064d, 8), (unique, 0x1000063d, 4)` | Store value to memory address |
| 181 | `0x4a3318` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4a3318` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x10000645, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4a3318` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4a3318` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x10000655, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4a3318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x10000641, 4)` | Store value to memory address |
| 186 | `0x4a331c` | **BRANCH** | `` | `(ram, 0x4a3350, 1)` | Unconditional jump to target address |
| 187 | `0x4a3324` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 188 | `0x4a3324` | **CBRANCH** | `` | `(ram, 0x4a333c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4a3328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x4a3328` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4a3328` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4a3328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4a332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 194 | `0x4a332c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4a332c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a332c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a3330` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4a3330` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4a3330` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4a3330` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x10000675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4a3330` | **LOAD** | `(unique, 0x10000685, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8)` | Load value from memory address |
| 202 | `0x4a3330` | **LOAD** | `(unique, 0x10000689, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8)` | Load value from memory address |
| 203 | `0x4a3334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x10000685, 4)` | Store value to memory address |
| 204 | `0x4a3334` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4a3334` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x1000068d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4a3334` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4a3334` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000069d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4a3334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a5, 8), (unique, 0x10000689, 4)` | Store value to memory address |
| 209 | `0x4a3338` | **BRANCH** | `` | `(ram, 0x4a3350, 1)` | Unconditional jump to target address |
| 210 | `0x4a333c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 211 | `0x4a333c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x4a3340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 213 | `0x4a3340` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x4a3344` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 215 | `0x4a3344` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x4a3348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 217 | `0x4a3348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 218 | `0x4a3348` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4a3348` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4a3348` | **PTRADD** | `(unique, 0x10000289, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x4a3348` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4a3348` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4a3348` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4a334c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 225 | `0x4a334c` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4a334c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4a334c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4a3350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 229 | `0x4a3350` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 230 | `0x4a3350` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4a3350` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4a3350` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4a3350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4a3354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8)` | Load value from memory address |
| 235 | `0x4a3354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 236 | `0x4a3354` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4a3354` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4a3354` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4a3354` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4a3358` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 241 | `0x4a3358` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 242 | `0x4a3358` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4a3358` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4a3358` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x4a3358` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4a3358` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4a3358` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4a335c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x4a335c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4a335c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4a3360` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x4a3360` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4a3360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4a3364` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x4a3364` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4a3364` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4a3364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4a3368` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 259 | `0x4a336c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 260 | `0x4a3370` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 261 | `0x4a3374` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 262 | `0x4a3378` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 263 | `0x4a337c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 264 | `0x4a3380` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 265 | `0x4a3384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 266 | `0x4a3384` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x4a3388` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 268 | `0x4a3388` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x4a338c` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 270 | `0x4a3390` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 271 | `0x4a3394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 272 | `0x4a3398` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 273 | `0x4a339c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 274 | `0x4a33a0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 275 | `0x4a33a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 276 | `0x4a33a4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x4a33a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 278 | `0x4a33a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x4a33ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 280 | `0x4a33b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4a33b4` | **CBRANCH** | `` | `(ram, 0x4a33cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4a33b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x4a33b8` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4a33b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4a33bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 286 | `0x4a33bc` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4a33bc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4a33bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4a33c0` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4a33c0` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4a33c0` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4a33c0` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x100006bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4a33c0` | **LOAD** | `(unique, 0x100006cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8)` | Load value from memory address |
| 294 | `0x4a33c0` | **LOAD** | `(unique, 0x100006d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 295 | `0x4a33c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8), (unique, 0x100006cd, 4)` | Store value to memory address |
| 296 | `0x4a33c4` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4a33c4` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4a33c4` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4a33c4` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(unique, 0x100006e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4a33c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8), (unique, 0x100006d1, 4)` | Store value to memory address |
| 301 | `0x4a33c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x4a33d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 303 | `0x4a33d0` | **CBRANCH** | `` | `(ram, 0x4a33e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x4a33d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x4a33d4` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4a33d4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4a33d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4a33d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 309 | `0x4a33d8` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4a33d8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4a33d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4a33dc` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4a33dc` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4a33dc` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4a33dc` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000705, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4a33dc` | **LOAD** | `(unique, 0x10000715, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8)` | Load value from memory address |
| 317 | `0x4a33dc` | **LOAD** | `(unique, 0x10000719, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 318 | `0x4a33e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000725, 8), (unique, 0x10000715, 4)` | Store value to memory address |
| 319 | `0x4a33e0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4a33e0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4a33e0` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4a33e0` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4a33e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000735, 8), (unique, 0x10000719, 4)` | Store value to memory address |
| 324 | `0x4a33e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x4a33e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x4a33e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 327 | `0x4a33ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 328 | `0x4a33ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x4a33f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 330 | `0x4a33f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x4a33f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x5000, 4)` | Store value to memory address |
| 332 | `0x4a33f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 333 | `0x4a33f4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4a33f4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4a33f4` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4a33f4` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4a33f4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4a33f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4a33f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 340 | `0x4a33f8` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x4a33f8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4a33f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4a33fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5040, 4) | ? | — | 26 | 585 | 559 |
| fVar6 | (register, 0x5040, 4) | ? | — | 214 | 548 | 334 |
| fVar6 | (register, 0x5040, 4) | ? | — | 331 | 505 | 174 |
| fVar5 | (register, 0x5020, 4) | ? | — | 2 | 581 | 579 |
| fVar5 | (register, 0x5020, 4) | ? | — | 160 | 544 | 384 |
| fVar5 | (register, 0x5020, 4) | ? | — | 337 | 507 | 170 |
| fVar8 | (register, 0x5080, 4) | ? | — | 75 | 114 | 39 |
| fVar8 | (register, 0x5080, 4) | ? | — | 240 | 274 | 34 |
| fVar8 | (register, 0x5080, 4) | ? | — | 392 | 421 | 29 |
| fVar7 | (register, 0x5060, 4) | ? | — | 20 | 583 | 563 |
| fVar7 | (register, 0x5060, 4) | ? | — | 208 | 546 | 338 |
| fVar7 | (register, 0x5060, 4) | ? | — | 361 | 509 | 148 |
| RVar2 | (unique, 0x100005b1, 4) | ? | — | 898 | 903 | 5 |
| RVar2 | (unique, 0x100005f9, 4) | ? | — | 909 | 914 | 5 |
| RVar2 | (unique, 0x10000641, 4) | ? | — | 920 | 925 | 5 |
| RVar2 | (unique, 0x10000689, 4) | ? | — | 931 | 936 | 5 |
| RVar2 | (unique, 0x100006d1, 4) | ? | — | 942 | 947 | 5 |
| RVar2 | (unique, 0x10000719, 4) | ? | — | 953 | 958 | 5 |
| pP | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 760 | 934 | 174 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 753 | 950 | 197 |
| pClosest | (register, 0x4010, 8) | ? | — | 719 | 810 | 91 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 817 | 956 | 139 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 717 | 928 | 211 |
| pV | (register, 0x4008, 8) | ? | — | 717 | 939 | 222 |
| fVar13 | (register, 0x5200, 4) | ? | — | 416 | 431 | 15 |
| fVar13 | (register, 0x5220, 4) | ? | — | 104 | 119 | 15 |
| fVar13 | (register, 0x5220, 4) | ? | — | 264 | 279 | 15 |
| pVec | (register, 0x4018, 8) | ? | — | 738 | 912 | 174 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 250 | 279 | 29 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 411 | 491 | 80 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 85 | 119 | 34 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 60 | 109 | 49 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 230 | 269 | 39 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 377 | 426 | 49 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 444 | 690 | 246 |
| fVar12 | (register, 0x5200, 4) | ? | — | 99 | 568 | 469 |
| fVar12 | (register, 0x5200, 4) | ? | — | 292 | 676 | 384 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 132 | 662 | 530 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 259 | 531 | 272 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 402 | 431 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pP | CColTriangle * | 1 |
| pClosest | CVector * | 1 |
| pV | CVector * | 1 |
| pVec | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 203

## Decompiler AST

Nodes: 704 | Edges: 703

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a31f0 | — |
| block_1 | BlockNode | B1 | 0x4a3270 | — |
| block_2 | BlockNode | B2 | 0x4a328c | — |
| block_3 | BlockNode | B3 | 0x4a3278 | — |
| block_4 | BlockNode | B4 | 0x4a325c | — |
| block_5 | BlockNode | B5 | 0x4a32a0 | — |
| block_6 | BlockNode | B6 | 0x4a3320 | — |
| block_7 | BlockNode | B7 | 0x4a333c | — |
| block_8 | BlockNode | B8 | 0x4a3328 | — |
| block_9 | BlockNode | B9 | 0x4a330c | — |
| block_10 | BlockNode | B10 | 0x4a3350 | — |
| block_11 | BlockNode | B11 | 0x4a33cc | — |
| block_12 | BlockNode | B12 | 0x4a33e8 | — |
| block_13 | BlockNode | B13 | 0x4a33d4 | — |
| block_14 | BlockNode | B14 | 0x4a33b8 | — |
| stmt_0 | StmtNode | load | 0x4a31f4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a31f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a31f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a31f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4a31f8 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4a31f8 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a31f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a31f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a31f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a31f8 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a31fc | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a31fc | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a31fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a31fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a31fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a31fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a31fc | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a31fc | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4a3200 | 18 |
| expr_37 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a3200 | 19 |
| expr_39 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a3200 | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a3200 | 21 |
| expr_43 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a3200 | 22 |
| expr_45 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a3200 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a3204 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a3204 | 25 |
| expr_51 | ExprNode | (unique, 0x10000099, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a3204 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4a3208 | 27 |
| expr_55 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a3208 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a3208 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a320c | 30 |
| expr_61 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a3210 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a3214 | 32 |
| expr_65 | ExprNode | (register, 0x5240, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a3218 | 33 |
| expr_67 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a321c | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a3220 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a3224 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a3228 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a3228 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a322c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a322c | 40 |
| expr_81 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a3234 | 41 |
| expr_83 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a3238 | 42 |
| expr_85 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a323c | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a3240 | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a3244 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a3248 | 46 |
| expr_93 | ExprNode | (register, 0x50e0, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a324c | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a324c | 48 |
| expr_97 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a3250 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5280, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a3250 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a3254 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4a3258 | 52 |
| expr_105 | ExprNode | None (ram, 0x4a3270, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4a325c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a325c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a325c | 55 |
| expr_111 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a325c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4a3260 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a3260 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a3260 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a3264 | 60 |
| expr_121 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a3264 | 61 |
| expr_123 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a3264 | 62 |
| expr_125 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a3264 | 63 |
| expr_127 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x1000059d, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4a3264 | 64 |
| expr_129 | ExprNode | (unique, 0x100005ad, 4) (const, 0x1b1, 4), (unique, 0x10000595, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4a3264 | 65 |
| expr_131 | ExprNode | (unique, 0x100005b1, 4) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_132 | StmtNode | store | 0x4a3268 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bd, 8), (unique, 0x100005ad, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a3268 | 67 |
| expr_135 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a3268 | 68 |
| expr_137 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005b5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a3268 | 69 |
| expr_139 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a3268 | 70 |
| expr_141 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4a3268 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005b1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4a326c | 72 |
| expr_145 | ExprNode | None (ram, 0x4a32a0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a3274 | 73 |
| expr_147 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4a3274 | 74 |
| expr_149 | ExprNode | None (ram, 0x4a328c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4a3278 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a3278 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a3278 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4a327c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a327c | 79 |
| expr_159 | ExprNode | (unique, 0x10000101, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a327c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a3280 | 81 |
| expr_163 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a3280 | 82 |
| expr_165 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100005d5, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a3280 | 83 |
| expr_167 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a3280 | 84 |
| expr_169 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x100005e5, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4a3280 | 85 |
| expr_171 | ExprNode | (unique, 0x100005f5, 4) (const, 0x1b1, 4), (unique, 0x100005dd, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4a3280 | 86 |
| expr_173 | ExprNode | (unique, 0x100005f9, 4) (const, 0x1b1, 4), (unique, 0x100005ed, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4a3284 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000605, 8), (unique, 0x100005f5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a3284 | 88 |
| expr_177 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a3284 | 89 |
| expr_179 | ExprNode | (unique, 0x10000605, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a3284 | 90 |
| expr_181 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a3284 | 91 |
| expr_183 | ExprNode | (unique, 0x10000615, 8) (unique, 0x1000060d, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | store | 0x4a3284 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000615, 8), (unique, 0x100005f9, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4a3288 | 93 |
| expr_187 | ExprNode | None (ram, 0x4a32a0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a328c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a328c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a3290 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a3290 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a3294 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a3294 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | store | 0x4a3298 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | store | 0x4a3298 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a3298 | 102 |
| expr_205 | ExprNode | (unique, 0x10000121, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a3298 | 103 |
| expr_207 | ExprNode | (unique, 0x10000129, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a3298 | 104 |
| expr_209 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a3298 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4a329c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a329c | 107 |
| expr_215 | ExprNode | (unique, 0x10000139, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a329c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4a32a4 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000048b, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a32a4 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a32a4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000151, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a32a4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4a32a8 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4a32a8 | 114 |
| expr_229 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a32a8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000159, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a32a8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000161, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a32a8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a32a8 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4a32ac | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a32ac | 120 |
| expr_241 | ExprNode | (unique, 0x10000171, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a32ac | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a32b0 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4a32b4 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100004ab, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4a32b4 | 124 |
| expr_249 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a32b4 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a32b4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000191, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a32b4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a32b4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a32b4 | 129 |
| expr_259 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a32b4 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a32b8 | 131 |
| expr_263 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | load | 0x4a32bc | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4a32bc | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a32bc | 134 |
| expr_269 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a32bc | 135 |
| expr_271 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a32bc | 136 |
| expr_273 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a32bc | 137 |
| expr_275 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a32bc | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a32bc | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d1, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4a32c0 | 140 |
| expr_281 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a32c0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a32c0 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a32c0 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e9, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a32c4 | 144 |
| expr_289 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a32c8 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a32cc | 146 |
| expr_293 | ExprNode | (register, 0x5240, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a32d0 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a32d4 | 148 |
| expr_297 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a32d8 | 149 |
| expr_299 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a32dc | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a32dc | 151 |
| expr_303 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a32e0 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a32e0 | 153 |
| expr_307 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a32e4 | 154 |
| expr_309 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a32e8 | 155 |
| expr_311 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4a32ec | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a32f0 | 157 |
| expr_315 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5220, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4a32f4 | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a32f8 | 159 |
| expr_319 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (register, 0x50a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a32fc | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a32fc | 161 |
| expr_323 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a3300 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5260, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a3300 | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a3304 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x4a3308 | 165 |
| expr_331 | ExprNode | None (ram, 0x4a3320, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | load | 0x4a330c | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a330c | 167 |
| expr_335 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a330c | 168 |
| expr_337 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a330c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | store | 0x4a3310 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a3310 | 171 |
| expr_343 | ExprNode | (unique, 0x10000211, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a3310 | 172 |
| expr_345 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a3310 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a3314 | 174 |
| expr_349 | ExprNode | (unique, 0x1000061d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a3314 | 175 |
| expr_351 | ExprNode | (unique, 0x10000625, 8) (unique, 0x1000061d, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a3314 | 176 |
| expr_353 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a3314 | 177 |
| expr_355 | ExprNode | (unique, 0x10000635, 8) (unique, 0x1000062d, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x4a3314 | 178 |
| expr_357 | ExprNode | (unique, 0x1000063d, 4) (const, 0x1b1, 4), (unique, 0x10000625, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4a3314 | 179 |
| expr_359 | ExprNode | (unique, 0x10000641, 4) (const, 0x1b1, 4), (unique, 0x10000635, 8) | — | — |
| stmt_360 | StmtNode | store | 0x4a3318 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064d, 8), (unique, 0x1000063d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a3318 | 181 |
| expr_363 | ExprNode | (unique, 0x10000645, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a3318 | 182 |
| expr_365 | ExprNode | (unique, 0x1000064d, 8) (unique, 0x10000645, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a3318 | 183 |
| expr_367 | ExprNode | (unique, 0x10000655, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a3318 | 184 |
| expr_369 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x10000655, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x4a3318 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x10000641, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4a331c | 186 |
| expr_373 | ExprNode | None (ram, 0x4a3350, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a3324 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x4a3324 | 188 |
| expr_377 | ExprNode | None (ram, 0x4a333c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | load | 0x4a3328 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a3328 | 190 |
| expr_381 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a3328 | 191 |
| expr_383 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a3328 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x4a332c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a332c | 194 |
| expr_389 | ExprNode | (unique, 0x10000251, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a332c | 195 |
| expr_391 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a332c | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a3330 | 197 |
| expr_395 | ExprNode | (unique, 0x10000665, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a3330 | 198 |
| expr_397 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x10000665, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a3330 | 199 |
| expr_399 | ExprNode | (unique, 0x10000675, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a3330 | 200 |
| expr_401 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x10000675, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4a3330 | 201 |
| expr_403 | ExprNode | (unique, 0x10000685, 4) (const, 0x1b1, 4), (unique, 0x1000066d, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4a3330 | 202 |
| expr_405 | ExprNode | (unique, 0x10000689, 4) (const, 0x1b1, 4), (unique, 0x1000067d, 8) | — | — |
| stmt_406 | StmtNode | store | 0x4a3334 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x10000685, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a3334 | 204 |
| expr_409 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a3334 | 205 |
| expr_411 | ExprNode | (unique, 0x10000695, 8) (unique, 0x1000068d, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a3334 | 206 |
| expr_413 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a3334 | 207 |
| expr_415 | ExprNode | (unique, 0x100006a5, 8) (unique, 0x1000069d, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | store | 0x4a3334 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a5, 8), (unique, 0x10000689, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x4a3338 | 209 |
| expr_419 | ExprNode | None (ram, 0x4a3350, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a333c | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a333c | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a3340 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a3340 | 213 |
| expr_427 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a3344 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a3344 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | store | 0x4a3348 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f3, 8), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | store | 0x4a3348 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4a3348 | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a3348 | 219 |
| expr_439 | ExprNode | (unique, 0x10000281, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a3348 | 220 |
| expr_441 | ExprNode | (unique, 0x10000289, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a3348 | 221 |
| expr_443 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4a3348 | 222 |
| expr_445 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4a3348 | 223 |
| expr_447 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000291, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | store | 0x4a334c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a334c | 225 |
| expr_451 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a334c | 226 |
| expr_453 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a334c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x4a3350 | 228 |
| expr_457 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000050b, 8) | — | — |
| stmt_458 | StmtNode | load | 0x4a3350 | 229 |
| expr_459 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a3350 | 230 |
| expr_461 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4a3350 | 231 |
| expr_463 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a3350 | 232 |
| expr_465 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4a3350 | 233 |
| expr_467 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x4a3354 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000051b, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4a3354 | 235 |
| expr_471 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4a3354 | 236 |
| expr_473 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4a3354 | 237 |
| expr_475 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4a3354 | 238 |
| expr_477 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4a3354 | 239 |
| expr_479 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d9, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | load | 0x4a3358 | 240 |
| expr_481 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000052b, 8) | — | — |
| stmt_482 | StmtNode | load | 0x4a3358 | 241 |
| expr_483 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a31f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 1 | 0x4a31f4 | (register, 0x4040, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 2 | 0x4a31f4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a31f4 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a31f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 5 | 0x4a31f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x4a31f8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a31f8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a31f8 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a31f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4a31fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x4a31fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x4a31fc | (unique, 0x10000051, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 13 | 0x4a31fc | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a31fc | (unique, 0x10000069, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 15 | 0x4a31fc | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a31fc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4a31fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4a3200 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 19 | 0x4a3200 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x4a3200 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a3200 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a3200 | (unique, 0x10000433, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a3200 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4a3204 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4a3204 | (unique, 0x10000099, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a3204 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4a3208 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4a3208 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a3208 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4a320c | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 31 | 0x4a3210 | (register, 0x50a0, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x4a3214 | (register, 0x5240, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x4a3218 | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x4a321c | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4a3220 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 36 | 0x4a3224 | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x4a3228 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x4a3228 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x4a322c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 40 | 0x4a322c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4a3234 | (register, 0x5200, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4) | inferred |
| 42 | 0x4a3238 | (register, 0x5220, 4) = float_div((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 43 | 0x4a323c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 44 | 0x4a3240 | (register, 0x50c0, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 45 | 0x4a3244 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 46 | 0x4a3248 | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x4a324c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 48 | 0x4a324c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x4a3250 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 50 | 0x4a3250 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x4a3254 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x4a3258 | if ((register, 0x100, 1)) goto (ram, 0x4a3270, 1) |  | (ram, 0x4a3270, 1), (register, 0x100, 1) | inferred |
| 53 | 0x4a325c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4a325c | (unique, 0x100000b9, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 55 | 0x4a325c | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4a325c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4a3260 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x4a3260 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4a3260 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x4a3264 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4a3264 | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4a3264 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4a3264 | (unique, 0x100005a5, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x4, 8)) | (unique, 0x100005a5, 8) | (unique, 0x1000059d, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4a3264 | (unique, 0x100005ad, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ad, 4) | (const, 0x1b1, 4), (unique, 0x10000595, 8) | exact |
| 65 | 0x4a3264 | (unique, 0x100005b1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005b1, 4) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 66 | 0x4a3268 | *((unique, 0x100005bd, 8)) = (unique, 0x100005ad, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bd, 8), (unique, 0x100005ad, 4) | exact |
| 67 | 0x4a3268 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4a3268 | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4a3268 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4a3268 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x4, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4a3268 | *((unique, 0x100005cd, 8)) = (unique, 0x100005b1, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (unique, 0x100005b1, 4) | exact |
| 72 | 0x4a326c | branch((ram, 0x4a32a0, 1)) |  | (ram, 0x4a32a0, 1) | inferred |
| 73 | 0x4a3274 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 74 | 0x4a3274 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a328c, 1) |  | (ram, 0x4a328c, 1), (unique, 0x2b00, 1) | inferred |
| 75 | 0x4a3278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x4a3278 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4a3278 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4a327c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x4a327c | (unique, 0x10000101, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4a327c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 81 | 0x4a3280 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4a3280 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4a3280 | (unique, 0x100005e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4a3280 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x4, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005e5, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4a3280 | (unique, 0x100005f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f5, 4) | (const, 0x1b1, 4), (unique, 0x100005dd, 8) | exact |
| 86 | 0x4a3280 | (unique, 0x100005f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005f9, 4) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 87 | 0x4a3284 | *((unique, 0x10000605, 8)) = (unique, 0x100005f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000605, 8), (unique, 0x100005f5, 4) | exact |
| 88 | 0x4a3284 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4a3284 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4a3284 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4a3284 | (unique, 0x10000615, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x4, 8)) | (unique, 0x10000615, 8) | (unique, 0x1000060d, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4a3284 | *((unique, 0x10000615, 8)) = (unique, 0x100005f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000615, 8), (unique, 0x100005f9, 4) | exact |
| 93 | 0x4a3288 | branch((ram, 0x4a32a0, 1)) |  | (ram, 0x4a32a0, 1) | inferred |
| 94 | 0x4a328c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x4a328c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x4a3290 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 97 | 0x4a3290 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x4a3294 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x4a3294 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4a3298 | *((unique, 0x10000473, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000473, 8), (register, 0x5020, 4) | exact |
| 101 | 0x4a3298 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 102 | 0x4a3298 | (unique, 0x10000121, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4a3298 | (unique, 0x10000129, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4a3298 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4a3298 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4a329c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 107 | 0x4a329c | (unique, 0x10000139, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4a329c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4a32a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 110 | 0x4a32a4 | (register, 0x4048, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 111 | 0x4a32a4 | (unique, 0x10000151, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4a32a4 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4a32a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 114 | 0x4a32a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x4a32a8 | (unique, 0x10000159, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4a32a8 | (unique, 0x10000161, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4a32a8 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4a32a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4a32ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x4a32ac | (unique, 0x10000171, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4a32ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 122 | 0x4a32b0 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 123 | 0x4a32b4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100004ab, 8) | exact |
| 124 | 0x4a32b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x4a32b4 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 126 | 0x4a32b4 | (unique, 0x10000191, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4a32b4 | (unique, 0x10000199, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 128 | 0x4a32b4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4a32b4 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4a32b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 131 | 0x4a32b8 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x4a32bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 133 | 0x4a32bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x4a32bc | (unique, 0x100001b1, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001b1, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 135 | 0x4a32bc | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4a32bc | (unique, 0x100001c9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001c9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 137 | 0x4a32bc | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4a32bc | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4a32bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4a32c0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 141 | 0x4a32c0 | (unique, 0x100001e1, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100001e1, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 142 | 0x4a32c0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4a32c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e9, 8), (const, 0x8, 8) | inferred |
| 144 | 0x4a32c4 | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x4a32c8 | (register, 0x50a0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 146 | 0x4a32cc | (register, 0x5240, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 147 | 0x4a32d0 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4a32d4 | (register, 0x50e0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 149 | 0x4a32d8 | (register, 0x50c0, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 150 | 0x4a32dc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x4a32dc | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x4a32e0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 153 | 0x4a32e0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x4a32e4 | (register, 0x50e0, 4) = float_sqrt((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 155 | 0x4a32e8 | (register, 0x5220, 4) = float_div((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 156 | 0x4a32ec | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 157 | 0x4a32f0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 158 | 0x4a32f4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 159 | 0x4a32f8 | (register, 0x5220, 4) = float_mult((register, 0x5240, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 160 | 0x4a32fc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 161 | 0x4a32fc | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x4a3300 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5260, 4) | inferred |
| 163 | 0x4a3300 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x4a3304 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 165 | 0x4a3308 | if ((register, 0x100, 1)) goto (ram, 0x4a3320, 1) |  | (ram, 0x4a3320, 1), (register, 0x100, 1) | inferred |
| 166 | 0x4a330c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x4a330c | (unique, 0x100001f9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001f9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 168 | 0x4a330c | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4a330c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 170 | 0x4a3310 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 171 | 0x4a3310 | (unique, 0x10000211, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000211, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 172 | 0x4a3310 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4a3310 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 174 | 0x4a3314 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4a3314 | (unique, 0x10000625, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4a3314 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4a3314 | (unique, 0x10000635, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x4, 8)) | (unique, 0x10000635, 8) | (unique, 0x1000062d, 8), (const, 0x4, 8) | inferred |
| 178 | 0x4a3314 | (unique, 0x1000063d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000063d, 4) | (const, 0x1b1, 4), (unique, 0x10000625, 8) | exact |
| 179 | 0x4a3314 | (unique, 0x10000641, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000641, 4) | (const, 0x1b1, 4), (unique, 0x10000635, 8) | exact |
| 180 | 0x4a3318 | *((unique, 0x1000064d, 8)) = (unique, 0x1000063d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064d, 8), (unique, 0x1000063d, 4) | exact |
| 181 | 0x4a3318 | (unique, 0x10000645, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4a3318 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x10000645, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4a3318 | (unique, 0x10000655, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000655, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4a3318 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x10000655, 8), (const, 0x4, 8)) | (unique, 0x1000065d, 8) | (unique, 0x10000655, 8), (const, 0x4, 8) | inferred |
| 185 | 0x4a3318 | *((unique, 0x1000065d, 8)) = (unique, 0x10000641, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065d, 8), (unique, 0x10000641, 4) | exact |
| 186 | 0x4a331c | branch((ram, 0x4a3350, 1)) |  | (ram, 0x4a3350, 1) | inferred |
| 187 | 0x4a3324 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 188 | 0x4a3324 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a333c, 1) |  | (ram, 0x4a333c, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x4a3328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x4a3328 | (unique, 0x10000239, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 191 | 0x4a3328 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4a3328 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 193 | 0x4a332c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 194 | 0x4a332c | (unique, 0x10000251, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000251, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 195 | 0x4a332c | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4a332c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 197 | 0x4a3330 | (unique, 0x10000665, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4a3330 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4a3330 | (unique, 0x10000675, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4a3330 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x4, 8)) | (unique, 0x1000067d, 8) | (unique, 0x10000675, 8), (const, 0x4, 8) | inferred |
| 201 | 0x4a3330 | (unique, 0x10000685, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000685, 4) | (const, 0x1b1, 4), (unique, 0x1000066d, 8) | exact |
| 202 | 0x4a3330 | (unique, 0x10000689, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000689, 4) | (const, 0x1b1, 4), (unique, 0x1000067d, 8) | exact |
| 203 | 0x4a3334 | *((unique, 0x10000695, 8)) = (unique, 0x10000685, 4) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (unique, 0x10000685, 4) | exact |
| 204 | 0x4a3334 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4a3334 | (unique, 0x10000695, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000068d, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4a3334 | (unique, 0x1000069d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4a3334 | (unique, 0x100006a5, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x4, 8)) | (unique, 0x100006a5, 8) | (unique, 0x1000069d, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4a3334 | *((unique, 0x100006a5, 8)) = (unique, 0x10000689, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a5, 8), (unique, 0x10000689, 4) | exact |
| 209 | 0x4a3338 | branch((ram, 0x4a3350, 1)) |  | (ram, 0x4a3350, 1) | inferred |
| 210 | 0x4a333c | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 211 | 0x4a333c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x4a3340 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 213 | 0x4a3340 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x4a3344 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 215 | 0x4a3344 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x4a3348 | *((unique, 0x100004f3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (register, 0x5020, 4) | exact |
| 217 | 0x4a3348 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 218 | 0x4a3348 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 219 | 0x4a3348 | (unique, 0x10000281, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4a3348 | (unique, 0x10000289, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000289, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 221 | 0x4a3348 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4a3348 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4a3348 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000291, 8), (const, 0x4, 8) | inferred |
| 224 | 0x4a334c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 225 | 0x4a334c | (unique, 0x100002a1, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100002a1, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 226 | 0x4a334c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4a334c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x8, 8) | inferred |
| 228 | 0x4a3350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 229 | 0x4a3350 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 230 | 0x4a3350 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4a3350 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4a3350 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4a3350 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 234 | 0x4a3354 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000051b, 8) | exact |
| 235 | 0x4a3354 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 236 | 0x4a3354 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4a3354 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4a3354 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4a3354 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 240 | 0x4a3358 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 241 | 0x4a3358 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 242 | 0x4a3358 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 243 | 0x4a3358 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4a3358 | (unique, 0x100002f9, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 245 | 0x4a3358 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4a3358 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4a3358 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 248 | 0x4a335c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x4a335c | (unique, 0x10000311, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4a335c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 251 | 0x4a3360 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x4a3360 | (unique, 0x10000321, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4a3360 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 254 | 0x4a3364 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x4a3364 | (unique, 0x10000331, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000331, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 256 | 0x4a3364 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4a3364 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 258 | 0x4a3368 | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x4a336c | (register, 0x50a0, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 260 | 0x4a3370 | (register, 0x5240, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 261 | 0x4a3374 | (register, 0x5280, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 262 | 0x4a3378 | (register, 0x5080, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x4a337c | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 264 | 0x4a3380 | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 265 | 0x4a3384 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 266 | 0x4a3384 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x4a3388 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 268 | 0x4a3388 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x4a338c | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 270 | 0x4a3390 | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 271 | 0x4a3394 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 272 | 0x4a3398 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 273 | 0x4a339c | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 274 | 0x4a33a0 | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 275 | 0x4a33a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 276 | 0x4a33a4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x4a33a8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5280, 4) | inferred |
| 278 | 0x4a33a8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x4a33ac | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 280 | 0x4a33b0 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 281 | 0x4a33b4 | if ((register, 0x100, 1)) goto (ram, 0x4a33cc, 1) |  | (ram, 0x4a33cc, 1), (register, 0x100, 1) | inferred |
| 282 | 0x4a33b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x4a33b8 | (unique, 0x10000351, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4a33b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |
| 285 | 0x4a33bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 286 | 0x4a33bc | (unique, 0x10000361, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000361, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 287 | 0x4a33bc | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4a33bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (const, 0x8, 8) | inferred |
| 289 | 0x4a33c0 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4a33c0 | (unique, 0x100006b5, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100006b5, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4a33c0 | (unique, 0x100006bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4a33c0 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x4, 8)) | (unique, 0x100006c5, 8) | (unique, 0x100006bd, 8), (const, 0x4, 8) | inferred |
| 293 | 0x4a33c0 | (unique, 0x100006cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006cd, 4) | (const, 0x1b1, 4), (unique, 0x100006b5, 8) | exact |
| 294 | 0x4a33c0 | (unique, 0x100006d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006d1, 4) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 295 | 0x4a33c4 | *((unique, 0x100006dd, 8)) = (unique, 0x100006cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100006dd, 8), (unique, 0x100006cd, 4) | exact |
| 296 | 0x4a33c4 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4a33c4 | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4a33c4 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4a33c4 | (unique, 0x100006ed, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x4, 8)) | (unique, 0x100006ed, 8) | (unique, 0x100006e5, 8), (const, 0x4, 8) | inferred |
| 300 | 0x4a33c4 | *((unique, 0x100006ed, 8)) = (unique, 0x100006d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ed, 8), (unique, 0x100006d1, 4) | exact |
| 301 | 0x4a33c8 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x4a33d0 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 303 | 0x4a33d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a33e8, 1) |  | (ram, 0x4a33e8, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x4a33d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x4a33d4 | (unique, 0x10000389, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000389, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 306 | 0x4a33d4 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4a33d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (const, 0x8, 8) | inferred |
| 308 | 0x4a33d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 309 | 0x4a33d8 | (unique, 0x100003a1, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003a1, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 310 | 0x4a33d8 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4a33d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 312 | 0x4a33dc | (unique, 0x100006f5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4a33dc | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0x0, 8) | inferred |
| 314 | 0x4a33dc | (unique, 0x10000705, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4a33dc | (unique, 0x1000070d, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x4, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000705, 8), (const, 0x4, 8) | inferred |
| 316 | 0x4a33dc | (unique, 0x10000715, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000715, 4) | (const, 0x1b1, 4), (unique, 0x100006fd, 8) | exact |
| 317 | 0x4a33dc | (unique, 0x10000719, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000719, 4) | (const, 0x1b1, 4), (unique, 0x1000070d, 8) | exact |
| 318 | 0x4a33e0 | *((unique, 0x10000725, 8)) = (unique, 0x10000715, 4) |  | (const, 0x1b1, 4), (unique, 0x10000725, 8), (unique, 0x10000715, 4) | exact |
| 319 | 0x4a33e0 | (unique, 0x1000071d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4a33e0 | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000071d, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4a33e0 | (unique, 0x1000072d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4a33e0 | (unique, 0x10000735, 8) = ptrsub((unique, 0x1000072d, 8), (const, 0x4, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x4, 8) | inferred |
| 323 | 0x4a33e0 | *((unique, 0x10000735, 8)) = (unique, 0x10000719, 4) |  | (const, 0x1b1, 4), (unique, 0x10000735, 8), (unique, 0x10000719, 4) | exact |
| 324 | 0x4a33e4 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x4a33e8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x4a33e8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 327 | 0x4a33ec | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 328 | 0x4a33ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x4a33f0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 330 | 0x4a33f0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x4a33f4 | *((unique, 0x10000573, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (register, 0x5000, 4) | exact |
| 332 | 0x4a33f4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 333 | 0x4a33f4 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 334 | 0x4a33f4 | (unique, 0x100003d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4a33f4 | (unique, 0x100003d9, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003d9, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 336 | 0x4a33f4 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4a33f4 | (unique, 0x10000573, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4a33f4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003e1, 8), (const, 0x4, 8) | inferred |
| 339 | 0x4a33f8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 340 | 0x4a33f8 | (unique, 0x100003f1, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100003f1, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 341 | 0x4a33f8 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4a33f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f9, 8), (const, 0x8, 8) | inferred |
| 343 | 0x4a33fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a31f0\n0x4a3258"]
    BB1["Block 1\n0x4a3270\n0x4a3274"]
    BB2["Block 2\n0x4a328c\n0x4a329c"]
    BB3["Block 3\n0x4a3278\n0x4a3288"]
    BB4["Block 4\n0x4a325c\n0x4a326c"]
    BB5["Block 5\n0x4a32a0\n0x4a3308"]
    BB6["Block 6\n0x4a3320\n0x4a3324"]
    BB7["Block 7\n0x4a333c\n0x4a334c"]
    BB8["Block 8\n0x4a3328\n0x4a3338"]
    BB9["Block 9\n0x4a330c\n0x4a331c"]
    BB10["Block 10\n0x4a3350\n0x4a33b4"]
    BB11["Block 11\n0x4a33cc\n0x4a33d0"]
    BB12["Block 12\n0x4a33e8\n0x4a33fc"]
    BB13["Block 13\n0x4a33d4\n0x4a33e4"]
    BB14["Block 14\n0x4a33b8\n0x4a33c8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a31f0 | 0x4a3258 | 0 | 2 |
| 1 | 0x4a3270 | 0x4a3274 | 1 | 2 |
| 2 | 0x4a328c | 0x4a329c | 1 | 1 |
| 3 | 0x4a3278 | 0x4a3288 | 1 | 1 |
| 4 | 0x4a325c | 0x4a326c | 1 | 1 |
| 5 | 0x4a32a0 | 0x4a3308 | 3 | 2 |
| 6 | 0x4a3320 | 0x4a3324 | 1 | 2 |
| 7 | 0x4a333c | 0x4a334c | 1 | 1 |
| 8 | 0x4a3328 | 0x4a3338 | 1 | 1 |
| 9 | 0x4a330c | 0x4a331c | 1 | 1 |
| 10 | 0x4a3350 | 0x4a33b4 | 3 | 2 |
| 11 | 0x4a33cc | 0x4a33d0 | 1 | 2 |
| 12 | 0x4a33e8 | 0x4a33fc | 1 | 0 |
| 13 | 0x4a33d4 | 0x4a33e4 | 1 | 0 |
| 14 | 0x4a33b8 | 0x4a33c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a31f0\n0x4a325b"]
    BB1["Block 1\n0x4a325c\n0x4a326f"]
    BB2["Block 2\n0x4a3270\n0x4a3277"]
    BB3["Block 3\n0x4a3278\n0x4a328b"]
    BB4["Block 4\n0x4a328c\n0x4a329f"]
    BB5["Block 5\n0x4a32a0\n0x4a330b"]
    BB6["Block 6\n0x4a330c\n0x4a331f"]
    BB7["Block 7\n0x4a3320\n0x4a3327"]
    BB8["Block 8\n0x4a3328\n0x4a333b"]
    BB9["Block 9\n0x4a333c\n0x4a334f"]
    BB10["Block 10\n0x4a3350\n0x4a33b7"]
    BB11["Block 11\n0x4a33b8\n0x4a33cb"]
    BB12["Block 12\n0x4a33cc\n0x4a33d3"]
    BB13["Block 13\n0x4a33d4\n0x4a33e7"]
    BB14["Block 14\n0x4a33e8\n0x4a33ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a31f0 | 0x4a325b | 27 |
| 1 | 0x4a325c | 0x4a326f | 5 |
| 2 | 0x4a3270 | 0x4a3277 | 2 |
| 3 | 0x4a3278 | 0x4a328b | 5 |
| 4 | 0x4a328c | 0x4a329f | 5 |
| 5 | 0x4a32a0 | 0x4a330b | 27 |
| 6 | 0x4a330c | 0x4a331f | 5 |
| 7 | 0x4a3320 | 0x4a3327 | 2 |
| 8 | 0x4a3328 | 0x4a333b | 5 |
| 9 | 0x4a333c | 0x4a334f | 5 |
| 10 | 0x4a3350 | 0x4a33b7 | 26 |
| 11 | 0x4a33b8 | 0x4a33cb | 5 |
| 12 | 0x4a33cc | 0x4a33d3 | 2 |
| 13 | 0x4a33d4 | 0x4a33e7 | 5 |
| 14 | 0x4a33e8 | 0x4a33ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pP | CColTriangle * |
| parameter | pClosest | CVector * |
| parameter | pV | CVector * |
| parameter | pVec | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005bd, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000605, 8) |
| global_write | addr: (unique, 0x10000615, 8) |
| global_write | addr: (unique, 0x10000473, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000064d, 8) |
| global_write | addr: (unique, 0x1000065d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000695, 8) |
| global_write | addr: (unique, 0x100006a5, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006dd, 8) |
| global_write | addr: (unique, 0x100006ed, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000725, 8) |
| global_write | addr: (unique, 0x10000735, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000573, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClosestPointsOnPoly["ClosestPointsOnPoly"]
    ClosestPointOnPoly_caller["ClosestPointOnPoly"]
    ClosestPointOnPoly_caller --> ClosestPointsOnPoly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClosestPointOnPoly` | `CCollision` | `0x4a34cc` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870f00` | — | — | INDIRECTION | No | Yes |
| `0x8b1518` | — | — | DATA | No | Yes |
| `0x4a34e8` | CCollision::ClosestPointOnPoly | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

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

