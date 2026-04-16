# Function: `CalcCurvePoint`

> **Qualified Name:** `CCurves::CalcCurvePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c817c` |
| **Signature** | `void CalcCurvePoint(CVector * startCoors, CVector * endCoors, CVector * startDir, CVector * endDir, float Time, Int32 TraverselTimeInMillis, CVector * resultCoor, CVector * resultSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 239 |
| **Body Range** | `0x4c817c` .. `0x4c8537` |

## Function Metadata

**Comment:**

curves.cpp:324
DWARF DIE: 52d871
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c817c
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: void CalcCurvePoint(CVector * startCoors, CVector * endCoors, CVector * startDir, CVector * endDir, float Time, Int32 TraverselTimeInMillis, CVector * resultCoor, CVector * resultSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine2D @ 0x3192a0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 */

/* curves.cpp:324
   DWARF DIE: 52d871
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCurves::CalcCurvePoint
               (CVector *startCoors,CVector *endCoors,CVector *startDir,CVector *endDir,float Time,
               Int32 TraverselTimeInMillis,CVector *resultCoor,CVector *resultSpeed)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  RwReal RVar5;
  float fVar6;
  RwReal RVar7;
  RwReal RVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float LineDirY;
  float LineDirX;
  
                    /* Unresolved local var: float BendDist@[???]
                       Unresolved local var: float BendDist_Time@[???]
                       Unresolved local var: float SpeedVariation@[???]
                       Unresolved local var: float CurrentDist_Time@[???]
                       Unresolved local var: float Interpol@[???]
                       Unresolved local var: float StraightDist2@[???]
                       Unresolved local var: float StraightDist1@[???]
                       Unresolved local var: float DistToPoint1@[???]
                       Unresolved local var: float DistToPoint2@[???]
                       Unresolved local var: float BendDistOneSegment@[???]
                       Unresolved local var: float TotalDist_Time@[???]
                       Unresolved local var: float OurTime@[???]
                       Unresolved local var: CVector CoorsOnLine1@[???]
                       Unresolved local var: CVector CoorsOnLine2@[???] */
  fVar18 = (startDir->super_RwV3d).x;
  fVar19 = (startDir->super_RwV3d).y;
  LineDirX = (endDir->super_RwV3d).x;
  LineDirY = (endDir->super_RwV3d).y;
  if (Time <= 0.0) {
    Time = 0.0;
  }
                    /* Begin: inline float CalcSpeedVariationInBend(CVector * startCoors, CVector *
                       endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)
                       Unresolved local var: float DotProduct@[???] */
  fVar1 = fVar19 * LineDirY + LineDirX * fVar18;
  if (fVar1 <= 0.0) {
    fVar1 = 0.3333333;
  }
  else if (fVar1 <= 0.7) {
    fVar1 = (fVar1 / -0.7) * 0.3333333 + 0.3333333;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float LengthDist@[???]
                       Unresolved local var: float Fraction@[???]
                       Unresolved local var: float SideDist@[???] */
    fVar1 = CCollision::DistToMathematicalLine2D
                      ((endCoors->super_RwV3d).x,(endCoors->super_RwV3d).y,LineDirX,LineDirY,
                       (startCoors->super_RwV3d).x,(startCoors->super_RwV3d).y);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = (startDir->super_RwV3d).x;
    fVar19 = (startDir->super_RwV3d).y;
    LineDirX = (endDir->super_RwV3d).x;
    LineDirY = (endDir->super_RwV3d).y;
    fVar4 = (startCoors->super_RwV3d).x - (endCoors->super_RwV3d).x;
    fVar6 = (startCoors->super_RwV3d).y - (endCoors->super_RwV3d).y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar1 = (fVar1 / SQRT(fVar6 * fVar6 + fVar4 * fVar4)) * 0.3333333;
  }
                    /* Begin: inline float DistForLineToCrossOtherLine(float LineBaseX, float
                       LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float
                       OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)
                       Unresolved local var: float Dir@[???]
                       Unresolved local var: float DistOfCrossing@[???] */
  fVar4 = fVar18 * LineDirY - fVar19 * LineDirX;
  fVar6 = (float)NEON_fminnm(Time,0x3f800000);
  if (fVar4 == 0.0) {
    fVar14 = (startCoors->super_RwV3d).x;
    fVar12 = (startCoors->super_RwV3d).y;
    fVar16 = (endCoors->super_RwV3d).x;
    fVar13 = (endCoors->super_RwV3d).y;
  }
  else {
    fVar16 = (endCoors->super_RwV3d).x;
    fVar13 = (endCoors->super_RwV3d).y;
    fVar14 = (startCoors->super_RwV3d).x;
    fVar12 = (startCoors->super_RwV3d).y;
    fVar2 = (-(LineDirY * (fVar14 - fVar16)) - -(LineDirX * (fVar12 - fVar13))) / fVar4;
                    /* Begin: inline float DistForLineToCrossOtherLine(float LineBaseX, float
                       LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float
                       OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)
                       Unresolved local var: float Dir@[???]
                       Unresolved local var: float DistOfCrossing@[???] */
    if ((0.0 < fVar2) &&
       (fVar4 = (-(fVar19 * (fVar16 - fVar14)) - -(fVar18 * (fVar13 - fVar12))) / fVar4, 0.0 < fVar4
       )) {
      uVar3 = NEON_fminnm(fVar2,fVar4);
                    /* Begin: inline float Min(float v1, float v2) */
      fVar1 = (float)NEON_fminnm(uVar3,0x40a00000);
      fVar2 = fVar2 - fVar1;
      fVar15 = fVar1 + fVar1;
      fVar4 = fVar4 - fVar1;
      fVar10 = fVar4 + fVar2 + fVar15;
      fVar17 = fVar6 * fVar10;
      if (fVar2 <= fVar17) {
        if (fVar2 + fVar15 <= fVar17) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar17 = fVar17 - fVar10;
          RVar5 = fVar16 + LineDirX * fVar17;
          RVar7 = fVar13 + LineDirY * fVar17;
          RVar8 = (endCoors->super_RwV3d).z + (endDir->super_RwV3d).z * fVar17;
        }
        else {
                    /* Begin: lexical_block_15
                       Unresolved local var: float BendInter@[???]
                       Unresolved local var: CVector BendStartCoors@[???]
                       Unresolved local var: CVector BendEndCoors@[???] */
          fVar9 = (startDir->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar11 = (endDir->super_RwV3d).z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar10 = (fVar17 - fVar2) / fVar15;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar17 = 1.0 - fVar10;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          RVar5 = fVar10 * ((fVar16 - LineDirX * fVar4) - fVar17 * LineDirX * fVar1) +
                  (fVar14 + fVar18 * fVar2 + fVar10 * fVar18 * fVar1) * fVar17;
          RVar7 = fVar10 * ((fVar13 - LineDirY * fVar4) - fVar17 * LineDirY * fVar1) +
                  (fVar12 + fVar19 * fVar2 + fVar10 * fVar19 * fVar1) * fVar17;
          RVar8 = fVar10 * (((endCoors->super_RwV3d).z - fVar11 * fVar4) - fVar17 * fVar11 * fVar1)
                  + ((startCoors->super_RwV3d).z + fVar9 * fVar2 + fVar10 * fVar9 * fVar1) * fVar17;
        }
      }
      else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        RVar5 = fVar14 + fVar18 * fVar17;
        RVar7 = fVar12 + fVar19 * fVar17;
        RVar8 = (startCoors->super_RwV3d).z + (startDir->super_RwV3d).z * fVar17;
      }
      goto LAB_004c8384;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float CalcCorrectedDist(float Current, float Total, float
                       SpeedVariation, float * pInterPol)
                       Unresolved local var: float CorrectedDist@[???] */
  fVar15 = SQRT((fVar12 - fVar13) * (fVar12 - fVar13) + (fVar14 - fVar16) * (fVar14 - fVar16));
  fVar4 = fVar15 / (1.0 - fVar1);
  if (1e-05 <= fVar4) {
    fVar10 = fVar6 * fVar4;
                    /* Begin: inline float Sin(float f) */
    fVar2 = sinf((fVar10 * 6.2831855) / fVar4);
    fVar2 = fVar1 * (fVar4 / 6.2831855) * fVar2 + fVar10 * ((fVar1 * -2.0 + 1.0) * 0.5 + 0.5);
                    /* Begin: inline float Cos(float f) */
    fVar1 = cosf((fVar10 / fVar4) * 3.1415927);
    fVar1 = 0.5 - fVar1 * 0.5;
  }
  else {
    fVar1 = 0.5;
    fVar2 = 0.0;
  }
  fVar4 = 0.0;
  fVar10 = fVar2 - fVar15;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar17 = 1.0 - fVar1;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  RVar5 = fVar1 * (fVar16 + LineDirX * fVar10) + (fVar14 + fVar18 * fVar2) * fVar17;
  RVar7 = fVar1 * (fVar13 + LineDirY * fVar10) + (fVar12 + fVar19 * fVar2) * fVar17;
  RVar8 = fVar1 * ((endCoors->super_RwV3d).z + (endDir->super_RwV3d).z * fVar10) +
          ((startCoors->super_RwV3d).z + (startDir->super_RwV3d).z * fVar2) * fVar17;
  fVar2 = 0.0;
LAB_004c8384:
  (resultCoor->super_RwV3d).x = RVar5;
  (resultCoor->super_RwV3d).y = RVar7;
  (resultCoor->super_RwV3d).z = RVar8;
  fVar4 = fVar4 + fVar15 + fVar2;
  (resultSpeed->super_RwV3d).x =
       (fVar4 * (fVar6 * (endDir->super_RwV3d).x + (startDir->super_RwV3d).x * (1.0 - fVar6))) /
       ((float)TraverselTimeInMillis * 0.001);
  fVar18 = (endDir->super_RwV3d).y;
  fVar19 = (startDir->super_RwV3d).y;
  (resultSpeed->super_RwV3d).z = 0.0;
  (resultSpeed->super_RwV3d).y =
       (fVar4 * (fVar6 * fVar18 + fVar19 * (1.0 - fVar6))) / ((float)TraverselTimeInMillis * 0.001);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c81b0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 1 | `0x4c81b0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4c81b0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c81b0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c81b0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c81b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c81b4` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 7 | `0x4c81b4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x4c81b4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c81b4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c81b4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c81b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c81bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 13 | `0x4c81bc` | **CBRANCH** | `` | `(ram, 0x4c81c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c81bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c81c0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c81c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 17 | `0x4c81c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 18 | `0x4c81c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x4c81e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 20 | `0x4c81e8` | **CBRANCH** | `` | `(ram, 0x4c824c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c81f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 22 | `0x4c81f8` | **CBRANCH** | `` | `(ram, 0x4c8254, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c81fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 24 | `0x4c81fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x4c81fc` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c81fc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c81fc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c81fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c8200` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 30 | `0x4c8200` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x4c8200` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c8200` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c8200` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c8200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c8210` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 36 | `0x4c8214` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 37 | `0x4c8214` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x4c8214` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c8214` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4c8214` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4c8214` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c8218` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 43 | `0x4c8218` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x4c8218` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c8218` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c8218` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c8218` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c8220` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 49 | `0x4c8220` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x4c8220` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c8220` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c8220` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c8220` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c8224` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 55 | `0x4c8224` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x4c8224` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4c8224` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c8224` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c8224` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c8228` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 61 | `0x4c822c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 62 | `0x4c8230` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x4c8234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 64 | `0x4c8234` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x4c8238` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 66 | `0x4c823c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 67 | `0x4c8244` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 68 | `0x4c8248` | **BRANCH** | `` | `(ram, 0x4c8268, 1)` | Unconditional jump to target address |
| 69 | `0x4c824c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eaaaaaa, 4)` | Direct copy/assignment of a value |
| 70 | `0x4c8250` | **BRANCH** | `` | `(ram, 0x4c8268, 1)` | Unconditional jump to target address |
| 71 | `0x4c8260` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point division |
| 72 | `0x4c8264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 73 | `0x4c8264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)` | Floating-point addition |
| 74 | `0x4c8268` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 75 | `0x4c8268` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c8268` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c8268` | **MULTIEQUAL** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c8268` | **MULTIEQUAL** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c8268` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4c826c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 81 | `0x4c826c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 82 | `0x4c8270` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 83 | `0x4c8274` | **CALLOTHER** | `(unique, 0x10000456, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x4c8274` | **CAST** | `(register, 0x52e0, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| 85 | `0x4c8278` | **CBRANCH** | `` | `(ram, 0x4c8410, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4c827c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 87 | `0x4c827c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x4c827c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c827c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c827c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c827c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c8280` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 93 | `0x4c8280` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x4c8280` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c8280` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c8280` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c8280` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4c8284` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 99 | `0x4c8284` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4c8284` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4c8284` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4c8284` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4c828c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 104 | `0x4c8290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 105 | `0x4c8298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x4c8298` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x4c829c` | **FLOAT_SQRT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 108 | `0x4c82a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x4c82a4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point division |
| 110 | `0x4c82a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 111 | `0x4c82b0` | **CBRANCH** | `` | `(ram, 0x4c82c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4c82b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 113 | `0x4c82b8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x4c82bc` | **BRANCH** | `` | `(ram, 0x4c8338, 1)` | Unconditional jump to target address |
| 115 | `0x4c82d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 116 | `0x4c82d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 117 | `0x4c82d4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x52e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 118 | `0x4c82d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 119 | `0x4c82d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 120 | `0x4c82e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 121 | `0x4c82e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 122 | `0x4c82e8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x4c82ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point division |
| 124 | `0x4c82f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 125 | `0x4c8308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x4c830c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x4c830c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x4c8310` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point division |
| 129 | `0x4c8314` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 130 | `0x4c8318` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 131 | `0x4c8334` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 132 | `0x4c8334` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 133 | `0x4c8338` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 134 | `0x4c8338` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4c8338` | **COPY** | `(register, 0x5320, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x4c8338` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c833c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 138 | `0x4c833c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x4c8340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 140 | `0x4c8340` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x4c8344` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 142 | `0x4c8348` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 143 | `0x4c834c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x4c834c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4c834c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c8350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x4c8350` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4c8350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4c8354` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x4c8354` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4c8354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4c8358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 153 | `0x4c8358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x4c835c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x4c835c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4c835c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4c8360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 158 | `0x4c8360` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x4c8364` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 160 | `0x4c8364` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x4c8368` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 162 | `0x4c8368` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x4c836c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 164 | `0x4c836c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x4c8370` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 166 | `0x4c8374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 167 | `0x4c8378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 168 | `0x4c8378` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x4c837c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 170 | `0x4c837c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x4c8380` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x4c8384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (register, 0x5020, 4)` | Store value to memory address |
| 173 | `0x4c8384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 174 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4c8384` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4c8384` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4c8384` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4c8384` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4c8384` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c8388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 185 | `0x4c8388` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4c8388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4c838c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003be, 8)` | Load value from memory address |
| 188 | `0x4c838c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4c838c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4c8394` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 191 | `0x4c8394` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4c8394` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4c839c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 194 | `0x4c83a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 195 | `0x4c83a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x52e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 196 | `0x4c83a8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 197 | `0x4c83ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5320, 4), (register, 0x5000, 4)` | Floating-point addition |
| 198 | `0x4c83b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 199 | `0x4c83b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4c83b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 201 | `0x4c83b8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 202 | `0x4c83bc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 203 | `0x4c83c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (register, 0x5060, 4)` | Store value to memory address |
| 204 | `0x4c83c0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4c83c0` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4c83c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x4c83c4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4c83c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4c83c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x4c83c8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4c83c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4c83cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x4c83cc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4c83cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4c83d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x52e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 216 | `0x4c83d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 217 | `0x4c83d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x4c83d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 219 | `0x4c83dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 220 | `0x4c83e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 221 | `0x4c83e0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4c83e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000226, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4c840c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x4c8410` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 225 | `0x4c8410` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 226 | `0x4c8410` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4c8410` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4c8410` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4c8410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4c8414` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 231 | `0x4c8414` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x4c8414` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4c8414` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4c8414` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4c8414` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000256, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4c8418` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 237 | `0x4c841c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 238 | `0x4c8420` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5300, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 239 | `0x4c8420` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 240 | `0x4c8424` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 241 | `0x4c8424` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 242 | `0x4c8424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 243 | `0x4c8428` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 244 | `0x4c8430` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 245 | `0x4c8430` | **CBRANCH** | `` | `(ram, 0x4c8284, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4c8434` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 247 | `0x4c8438` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 248 | `0x4c843c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 249 | `0x4c843c` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 250 | `0x4c8440` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 251 | `0x4c8440` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 252 | `0x4c8440` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199500, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 253 | `0x4c8444` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point division |
| 254 | `0x4c844c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 255 | `0x4c844c` | **CBRANCH** | `` | `(ram, 0x4c8284, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4c8450` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x4c8458` | **CALLOTHER** | `(unique, 0x1000045a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 258 | `0x4c8458` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| 259 | `0x4c845c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 260 | `0x4c8460` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 261 | `0x4c8464` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 262 | `0x4c8468` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 263 | `0x4c846c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5320, 4), (register, 0x5080, 4)` | Floating-point addition |
| 264 | `0x4c8470` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 265 | `0x4c8474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 266 | `0x4c8478` | **CBRANCH** | `` | `(ram, 0x4c8494, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4c847c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x4c847c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4c847c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4c8480` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x4c8480` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4c8480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4c8484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 274 | `0x4c8484` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x4c8488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 276 | `0x4c8488` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x4c848c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 278 | `0x4c848c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x4c8490` | **BRANCH** | `` | `(ram, 0x4c8384, 1)` | Unconditional jump to target address |
| 280 | `0x4c8494` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 281 | `0x4c8498` | **CBRANCH** | `` | `(ram, 0x4c851c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4c849c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 283 | `0x4c84a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x4c84a0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4c84a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4c84a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x4c84a4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4c84a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4c84a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x4c84a8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4c84a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4c84ac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x4c84ac` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4c84ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4c84b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point division |
| 296 | `0x4c84b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 297 | `0x4c84b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x4c84b8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 299 | `0x4c84bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x4c84bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x4c84c0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5040, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 302 | `0x4c84c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 303 | `0x4c84c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x4c84c8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 305 | `0x4c84cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 306 | `0x4c84cc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 307 | `0x4c84d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 308 | `0x4c84d0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 309 | `0x4c84d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 310 | `0x4c84d4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x4c84d8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 312 | `0x4c84dc` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 313 | `0x4c84e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 314 | `0x4c84e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x4c84e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 316 | `0x4c84e4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 317 | `0x4c84e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 318 | `0x4c84ec` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5260, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 319 | `0x4c84f0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 320 | `0x4c84f0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 321 | `0x4c84f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 322 | `0x4c84f4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 323 | `0x4c84f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 324 | `0x4c84f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 325 | `0x4c84fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 326 | `0x4c84fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5240, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 327 | `0x4c8500` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 328 | `0x4c8504` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 329 | `0x4c8508` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 330 | `0x4c850c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 331 | `0x4c850c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 332 | `0x4c8510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 333 | `0x4c8510` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x4c8514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 335 | `0x4c8514` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x4c8518` | **BRANCH** | `` | `(ram, 0x4c8384, 1)` | Unconditional jump to target address |
| 337 | `0x4c851c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x4c851c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4c851c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4c8520` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x4c8520` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4c8520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4c8524` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 344 | `0x4c8528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 345 | `0x4c8528` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 346 | `0x4c852c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 347 | `0x4c852c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 348 | `0x4c8530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 349 | `0x4c8530` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 350 | `0x4c8534` | **BRANCH** | `` | `(ram, 0x4c8384, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 105 | 1144 | 1039 |
| fVar1 | (register, 0x5000, 4) | ? | — | 359 | 1364 | 1005 |
| fVar1 | (register, 0x5000, 4) | ? | — | 273 | 1364 | 1091 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1150 | 1364 | 214 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1152 | 1364 | 212 |
| fVar1 | (register, 0x5000, 4) | ? | — | 188 | 265 | 77 |
| fVar1 | (register, 0x5000, 4) | ? | — | 747 | 794 | 47 |
| fVar1 | (register, 0x5000, 4) | ? | — | 410 | 1363 | 953 |
| fVar1 | (register, 0x5000, 4) | ? | — | 389 | 1363 | 974 |
| fVar1 | (register, 0x5000, 4) | ? | — | 795 | 1363 | 568 |
| fVar1 | (register, 0x5020, 4) | ? | — | 915 | 2929 | 2014 |
| startCoors | (register, 0x4000, 8) | ? | — | 2815 | 2872 | 57 |
| startDir | (register, 0x4010, 8) | ? | — | 2806 | 2870 | 64 |
| endCoors | (register, 0x4008, 8) | ? | — | 2812 | 2880 | 68 |
| Time | (register, 0x5000, 4) | ? | — | 91 | 2455 | 2364 |
| Time | (register, 0x5100, 4) | ? | — | 303 | 2455 | 2152 |
| Time | (register, 0x5100, 4) | ? | — | 2455 | 2456 | 1 |
| endDir | (register, 0x4018, 8) | ? | — | 2809 | 2878 | 69 |
| resultCoor | (register, 0x4028, 8) | ? | — | 2844 | 2847 | 3 |
| TraverselTimeInMillis | (register, 0x4020, 4) | ? | — | 514 | 514 | 0 |
| resultSpeed | (register, 0x4030, 8) | ? | — | 2851 | 2858 | 7 |
| fVar19 | (register, 0x5080, 4) | ? | — | 550 | 563 | 13 |
| fVar19 | (register, 0x5280, 4) | ? | — | 279 | 2265 | 1986 |
| fVar19 | (register, 0x5280, 4) | ? | — | 226 | 2265 | 2039 |
| fVar19 | (register, 0x5280, 4) | ? | — | 63 | 2265 | 2202 |
| fVar18 | (register, 0x5060, 4) | ? | — | 544 | 558 | 14 |
| fVar18 | (register, 0x5260, 4) | ? | — | 284 | 2235 | 1951 |
| fVar18 | (register, 0x5260, 4) | ? | — | 220 | 2235 | 2015 |
| fVar18 | (register, 0x5260, 4) | ? | — | 57 | 2235 | 2178 |
| LineDirX | (register, 0x5300, 4) | ? | — | 279 | 2395 | 2116 |
| LineDirX | (register, 0x5300, 4) | ? | — | 232 | 2395 | 2163 |
| LineDirX | (register, 0x5300, 4) | ? | — | 69 | 2395 | 2326 |
| LineDirY | (register, 0x52a0, 4) | ? | — | 284 | 2296 | 2012 |
| LineDirY | (register, 0x52a0, 4) | ? | — | 238 | 2296 | 2058 |
| LineDirY | (register, 0x52a0, 4) | ? | — | 75 | 2296 | 2221 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 504 | 2527 | 2023 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 354 | 2527 | 2173 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 920 | 2527 | 1607 |
| fVar14 | (register, 0x5160, 4) | ? | — | 336 | 2509 | 2173 |
| fVar14 | (register, 0x5160, 4) | ? | — | 307 | 2509 | 2202 |
| fVar14 | (register, 0x5160, 4) | ? | — | 809 | 2509 | 1700 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1119 | 1128 | 9 |
| fVar17 | (register, 0x5060, 4) | ? | — | 940 | 2629 | 1689 |
| fVar17 | (register, 0x5220, 4) | ? | — | 410 | 466 | 56 |
| fVar17 | (register, 0x5260, 4) | ? | — | 1042 | 1104 | 62 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 336 | 2517 | 2181 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 319 | 2517 | 2198 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 797 | 2517 | 1720 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 1010 | 1072 | 62 |
| fVar10 | (register, 0x5040, 4) | ? | — | 935 | 1119 | 184 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1021 | 1095 | 74 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 401 | 452 | 51 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 675 | 736 | 61 |
| fVar13 | (register, 0x5140, 4) | ? | — | 330 | 2513 | 2183 |
| fVar13 | (register, 0x5140, 4) | ? | — | 325 | 2513 | 2188 |
| fVar13 | (register, 0x5140, 4) | ? | — | 803 | 2513 | 1710 |
| fVar12 | (register, 0x5100, 4) | ? | — | 330 | 2505 | 2175 |
| fVar12 | (register, 0x5100, 4) | ? | — | 313 | 2505 | 2192 |
| fVar12 | (register, 0x5100, 4) | ? | — | 815 | 2505 | 1690 |
| RVar7 | (register, 0x5040, 4) | ? | — | 477 | 2557 | 2080 |
| RVar7 | (register, 0x5040, 4) | ? | — | 465 | 2557 | 2092 |
| RVar7 | (register, 0x5040, 4) | ? | — | 974 | 2557 | 1583 |
| RVar7 | (register, 0x5040, 4) | ? | — | 1103 | 2557 | 1454 |
| RVar7 | (register, 0x5040, 4) | ? | — | 1127 | 2557 | 1430 |
| fVar6 | (register, 0x5040, 4) | ? | — | 248 | 253 | 5 |
| fVar6 | (register, 0x52e0, 4) | ? | — | 499 | 2928 | 2429 |
| fVar9 | (register, 0x5060, 4) | ? | — | 998 | 1067 | 69 |
| RVar8 | (register, 0x5060, 4) | ? | — | 479 | 2562 | 2083 |
| RVar8 | (register, 0x5060, 4) | ? | — | 467 | 2562 | 2095 |
| RVar8 | (register, 0x5060, 4) | ? | — | 976 | 2562 | 1586 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1105 | 2562 | 1457 |
| RVar8 | (register, 0x5060, 4) | ? | — | 1129 | 2562 | 1433 |
| uVar3 | (register, 0x5000, 4) | ? | — | 908 | 914 | 6 |
| fVar2 | (register, 0x5000, 4) | ? | — | 504 | 1362 | 858 |
| fVar2 | (register, 0x5000, 4) | ? | — | 469 | 1362 | 893 |
| fVar2 | (register, 0x5000, 4) | ? | — | 915 | 2625 | 1710 |
| fVar2 | (register, 0x5000, 4) | ? | — | 715 | 729 | 14 |
| fVar2 | (register, 0x5040, 4) | ? | — | 843 | 915 | 72 |
| fVar2 | (register, 0x5120, 4) | ? | — | 401 | 2539 | 2138 |
| fVar2 | (register, 0x5120, 4) | ? | — | 1909 | 2539 | 630 |
| fVar2 | (register, 0x5120, 4) | ? | — | 735 | 2539 | 1804 |
| RVar5 | (register, 0x5020, 4) | ? | — | 475 | 1392 | 917 |
| RVar5 | (register, 0x5020, 4) | ? | — | 439 | 1392 | 953 |
| RVar5 | (register, 0x5020, 4) | ? | — | 972 | 1392 | 420 |
| RVar5 | (register, 0x5020, 4) | ? | — | 1101 | 1392 | 291 |
| RVar5 | (register, 0x5020, 4) | ? | — | 1125 | 1392 | 267 |
| fVar4 | (register, 0x5000, 4) | ? | — | 519 | 565 | 46 |
| fVar4 | (register, 0x5020, 4) | ? | — | 243 | 258 | 15 |
| fVar4 | (register, 0x5020, 4) | ? | — | 285 | 2496 | 2211 |
| fVar4 | (register, 0x5060, 4) | ? | — | 887 | 925 | 38 |
| fVar4 | (register, 0x5180, 4) | ? | — | 364 | 2533 | 2169 |
| fVar4 | (register, 0x5320, 4) | ? | — | 519 | 2423 | 1904 |
| fVar4 | (register, 0x5320, 4) | ? | — | 2423 | 2424 | 1 |
| fVar4 | (register, 0x5320, 4) | ? | — | 925 | 2423 | 1498 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| startCoors | CVector * | 1 |
| startDir | CVector * | 1 |
| endCoors | CVector * | 1 |
| Time | float | 3 |
| endDir | CVector * | 1 |
| resultCoor | CVector * | 1 |
| TraverselTimeInMillis | typedef Int32 sdword | 1 |
| resultSpeed | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4c8268 | FLOAT_SUB@0x4c82a0, FLOAT_MULT@0x4c82d0, FLOAT_MULT@0x4c82e8 |
| fVar1 | (register, 0x5000, 4) | 0x4c8338 | FLOAT_SUB@0x4c8344, FLOAT_MULT@0x4c8348, FLOAT_MULT@0x4c8370, FLOAT_MULT@0x4c8374 |
| Time | (register, 0x5100, 4) | 0x4c81c0 | CALLOTHER@0x4c8274 |
| fVar19 | (register, 0x5280, 4) | 0x4c8268 | FLOAT_MULT@0x4c8268, FLOAT_MULT@0x4c8440, FLOAT_MULT@0x4c84bc, FLOAT_MULT@0x4c84c0, FLO... |
| fVar18 | (register, 0x5260, 4) | 0x4c8268 | FLOAT_MULT@0x4c826c, FLOAT_MULT@0x4c843c, FLOAT_MULT@0x4c84b4, FLOAT_MULT@0x4c84b8, FLO... |
| LineDirX | (register, 0x5300, 4) | 0x4c8268 | FLOAT_MULT@0x4c8268, FLOAT_MULT@0x4c8420, FLOAT_MULT@0x4c8528, FLOAT_MULT@0x4c84cc, FLO... |
| LineDirY | (register, 0x52a0, 4) | 0x4c8268 | FLOAT_MULT@0x4c826c, FLOAT_MULT@0x4c8424, FLOAT_MULT@0x4c852c, FLOAT_MULT@0x4c84d0, FLO... |
| fVar15 | (register, 0x51a0, 4) | 0x4c8384 | FLOAT_ADD@0x4c83a0 |
| fVar14 | (register, 0x5160, 4) | 0x4c8284 | FLOAT_SUB@0x4c828c, FLOAT_ADD@0x4c8340 |
| fVar16 | (register, 0x51c0, 4) | 0x4c8284 | FLOAT_SUB@0x4c828c, FLOAT_ADD@0x4c833c |
| fVar13 | (register, 0x5140, 4) | 0x4c8284 | FLOAT_SUB@0x4c8284, FLOAT_ADD@0x4c8360 |
| fVar12 | (register, 0x5100, 4) | 0x4c8284 | FLOAT_SUB@0x4c8284, FLOAT_ADD@0x4c8368 |
| RVar7 | (register, 0x5040, 4) | 0x4c8384 | STORE@0x4c8384 |
| RVar8 | (register, 0x5060, 4) | 0x4c8384 | STORE@0x4c8388 |
| fVar2 | (register, 0x5000, 4) | 0x4c8384 | FLOAT_ADD@0x4c83a0 |
| fVar2 | (register, 0x5120, 4) | 0x4c8338 | FLOAT_SUB@0x4c8338, FLOAT_MULT@0x4c8340, FLOAT_MULT@0x4c8364, FLOAT_MULT@0x4c8368 |
| RVar5 | (register, 0x5020, 4) | 0x4c8384 | STORE@0x4c8384 |
| fVar4 | (register, 0x5320, 4) | 0x4c8384 | FLOAT_ADD@0x4c83ac |

### SSA Def-Use Graph

Nodes: 94 | Edges: 359

## Decompiler AST

Nodes: 724 | Edges: 723

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c817c | — |
| block_1 | BlockNode | B1 | 0x4c81bc | — |
| block_2 | BlockNode | B2 | 0x4c81c0 | — |
| block_3 | BlockNode | B3 | 0x4c824c | — |
| block_4 | BlockNode | B4 | 0x4c81ec | — |
| block_5 | BlockNode | B5 | 0x4c8254 | — |
| block_6 | BlockNode | B6 | 0x4c81fc | — |
| block_7 | BlockNode | B7 | 0x4c8268 | — |
| block_8 | BlockNode | B8 | 0x4c8410 | — |
| block_9 | BlockNode | B9 | 0x4c8434 | — |
| block_10 | BlockNode | B10 | 0x4c8450 | — |
| block_11 | BlockNode | B11 | 0x4c8494 | — |
| block_12 | BlockNode | B12 | 0x4c851c | — |
| block_13 | BlockNode | B13 | 0x4c849c | — |
| block_14 | BlockNode | B14 | 0x4c847c | — |
| block_15 | BlockNode | B15 | 0x4c827c | — |
| block_16 | BlockNode | B16 | 0x4c8284 | — |
| block_17 | BlockNode | B17 | 0x4c82c0 | — |
| block_18 | BlockNode | B18 | 0x4c82b4 | — |
| block_19 | BlockNode | B19 | 0x4c8338 | — |
| block_20 | BlockNode | B20 | 0x4c8384 | — |
| stmt_0 | StmtNode | load | 0x4c81b0 | 0 |
| expr_1 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4c81b0 | 1 |
| expr_3 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c81b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c81b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c81b0 | 4 |
| expr_9 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c81b0 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000008e, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4c81b4 | 6 |
| expr_13 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4c81b4 | 7 |
| expr_15 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c81b4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c81b4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c81b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c81b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a6, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c81bc | 12 |
| expr_25 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c81bc | 13 |
| expr_27 | ExprNode | None (ram, 0x4c81c0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c81bc | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c81c0 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c81c4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5280, 4), (register, 0x52a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c81c8 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5260, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c81c8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c81e8 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4c81e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4c824c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c81f8 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4c81f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4c8254, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4c81fc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4c81fc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c81fc | 25 |
| expr_51 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c81fc | 26 |
| expr_53 | ExprNode | (unique, 0x100000be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c81fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c81fc | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000be, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4c8200 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4c8200 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c8200 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c8200 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c8200 | 33 |
| expr_67 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c8200 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4c8210 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_72 | StmtNode | load | 0x4c8214 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4c8214 | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c8214 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c8214 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c8214 | 40 |
| expr_81 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c8214 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ee, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4c8218 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4c8218 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c8218 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c8218 | 45 |
| expr_91 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c8218 | 46 |
| expr_93 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c8218 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4c8220 | 48 |
| expr_97 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4c8220 | 49 |
| expr_99 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c8220 | 50 |
| expr_101 | ExprNode | (unique, 0x10000116, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c8220 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c8220 | 52 |
| expr_105 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c8220 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4c8224 | 54 |
| expr_109 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4c8224 | 55 |
| expr_111 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c8224 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c8224 | 57 |
| expr_115 | ExprNode | (unique, 0x10000136, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c8224 | 58 |
| expr_117 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c8224 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000136, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c8228 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c822c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c8230 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c8234 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c8234 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c8238 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c823c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c8244 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4c8248 | 68 |
| expr_137 | ExprNode | None (ram, 0x4c8268, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c824c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x3eaaaaaa, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4c8250 | 70 |
| expr_141 | ExprNode | None (ram, 0x4c8268, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c8260 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf333333, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c8264 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c8264 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c8268 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c8268 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x4c8268 | 76 |
| expr_153 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x4c8268 | 77 |
| expr_155 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5280, 4), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c8268 | 78 |
| expr_157 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x4c8268 | 79 |
| expr_159 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5300, 4), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x4c826c | 80 |
| expr_161 | ExprNode | (unique, 0x199c00, 4) (register, 0x5260, 4), (register, 0x52a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c826c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c8270 | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4c8274 | 83 |
| expr_167 | ExprNode | (unique, 0x10000456, 4) (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f... | — | — |
| stmt_168 | StmtNode | assignment | 0x4c8274 | 84 |
| expr_169 | ExprNode | (register, 0x52e0, 4) (unique, 0x10000456, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4c8278 | 85 |
| expr_171 | ExprNode | None (ram, 0x4c8410, 1), (register, 0x101, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4c827c | 86 |
| expr_173 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4c827c | 87 |
| expr_175 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c827c | 88 |
| expr_177 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c827c | 89 |
| expr_179 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c827c | 90 |
| expr_181 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c827c | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014e, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4c8280 | 92 |
| expr_185 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4c8280 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c8280 | 94 |
| expr_189 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c8280 | 95 |
| expr_191 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c8280 | 96 |
| expr_193 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c8280 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c8284 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c8284 | 99 |
| expr_199 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x4c8284 | 100 |
| expr_201 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x4c8284 | 101 |
| expr_203 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x4c8284 | 102 |
| expr_205 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x4c828c | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c8290 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c8298 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c8298 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c829c | 107 |
| expr_215 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c82a0 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c82a4 | 109 |
| expr_219 | ExprNode | (register, 0x5180, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c82a8 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5180, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4c82b0 | 111 |
| expr_223 | ExprNode | None (ram, 0x4c82c0, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c82b4 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c82b8 | 113 |
| expr_227 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4c82bc | 114 |
| expr_229 | ExprNode | None (ram, 0x4c8338, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c82d0 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c82d0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c82d4 | 117 |
| expr_235 | ExprNode | (register, 0x51e0, 4) (register, 0x52e0, 4), (register, 0x5180, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c82d8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c82d8 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c82e0 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c82e4 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x51e0, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c82e8 | 122 |
| expr_245 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c82ec | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4c82f8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c8308 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c830c | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c830c | 127 |
| expr_255 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c8310 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5180, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c8314 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_260 | StmtNode | call | 0x4c8318 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c8334 | 131 |
| expr_263 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c8334 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c8338 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (register, 0x51a0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c8338 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c8338 | 135 |
| expr_271 | ExprNode | (register, 0x5320, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c8338 | 136 |
| expr_273 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c833c | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c833c | 138 |
| expr_277 | ExprNode | (register, 0x50c0, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c8340 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5120, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c8340 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c8344 | 141 |
| expr_283 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c8348 | 142 |
| expr_285 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_286 | StmtNode | load | 0x4c834c | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c834c | 144 |
| expr_289 | ExprNode | (unique, 0x10000176, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c834c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4c8350 | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c8350 | 147 |
| expr_295 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c8350 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4c8354 | 149 |
| expr_299 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c8354 | 150 |
| expr_301 | ExprNode | (unique, 0x10000196, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c8354 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c8358 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5220, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c8358 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4c835c | 154 |
| expr_309 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c835c | 155 |
| expr_311 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c835c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c8360 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c8360 | 158 |
| expr_317 | ExprNode | (register, 0x5200, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c8364 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c8364 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c8368 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5120, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c8368 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c836c | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c836c | 164 |
| expr_329 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c8370 | 165 |
| expr_331 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c8374 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c8378 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c8378 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c837c | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c837c | 170 |
| expr_341 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c8380 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | store | 0x4c8384 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | store | 0x4c8384 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c8384 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x4c8384 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x4c8384 | 176 |
| expr_353 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5320, 4), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x4c8384 | 177 |
| expr_355 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_356 | StmtNode | assignment | 0x4c8384 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_358 | StmtNode | assignment | 0x4c8384 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_360 | StmtNode | assignment | 0x4c8384 | 180 |
| expr_361 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c8384 | 181 |
| expr_363 | ExprNode | (unique, 0x100001be, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c8384 | 182 |
| expr_365 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c8384 | 183 |
| expr_367 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001be, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x4c8388 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c8388 | 185 |
| expr_371 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c8388 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4c838c | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003be, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c838c | 188 |
| expr_377 | ExprNode | (unique, 0x100001de, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c838c | 189 |
| expr_379 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4c8394 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c8394 | 191 |
| expr_383 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c8394 | 192 |
| expr_385 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c839c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x52e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c83a0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c83a4 | 195 |
| expr_391 | ExprNode | (register, 0x5060, 4) (register, 0x52e0, 4), (register, 0x5060, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c83a8 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x4020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c83ac | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5320, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c83b0 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c83b0 | 199 |
| expr_399 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c83b4 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c83b8 | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c83bc | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_406 | StmtNode | store | 0x4c83c0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c83c0 | 204 |
| expr_409 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c83c0 | 205 |
| expr_411 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x4c83c4 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c83c4 | 207 |
| expr_415 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c83c4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4c83c8 | 209 |
| expr_419 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c83c8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000206, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c83c8 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | store | 0x4c83cc | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c83cc | 213 |
| expr_427 | ExprNode | (unique, 0x10000216, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c83cc | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c83d0 | 215 |
| expr_431 | ExprNode | (register, 0x5060, 4) (register, 0x52e0, 4), (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c83d4 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c83d4 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c83d8 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c83dc | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_440 | StmtNode | store | 0x4c83e0 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c83e0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000226, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c83e0 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000226, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | return | 0x4c840c | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x4c8410 | 224 |
| expr_449 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4c8410 | 225 |
| expr_451 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4c8410 | 226 |
| expr_453 | ExprNode | (unique, 0x10000236, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c8410 | 227 |
| expr_455 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c8410 | 228 |
| expr_457 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c8410 | 229 |
| expr_459 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023e, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | load | 0x4c8414 | 230 |
| expr_461 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_462 | StmtNode | load | 0x4c8414 | 231 |
| expr_463 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c8414 | 232 |
| expr_465 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c8414 | 233 |
| expr_467 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c8414 | 234 |
| expr_469 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c8414 | 235 |
| expr_471 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000256, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c8418 | 236 |
| expr_473 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c841c | 237 |
| expr_475 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c8420 | 238 |
| expr_477 | ExprNode | (unique, 0x19a400, 4) (register, 0x5300, 4), (register, 0x5060, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c81b0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 1 | 0x4c81b0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4c81b0 | (unique, 0x10000086, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c81b0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4c81b0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4c81b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4c81b4 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 7 | 0x4c81b4 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x4c81b4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4c81b4 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c81b4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c81b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4c81bc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4c81bc | if ((unique, 0x177b00, 1)) goto (ram, 0x4c81c0, 1) |  | (ram, 0x4c81c0, 1), (unique, 0x177b00, 1) | inferred |
| 14 | 0x4c81bc | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x4c81c0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x4c81c4 | (register, 0x5000, 4) = float_mult((register, 0x5280, 4), (register, 0x52a0, 4)) | (register, 0x5000, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 17 | 0x4c81c8 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5260, 4) | inferred |
| 18 | 0x4c81c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x4c81e8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4c81e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c824c, 1) |  | (ram, 0x4c824c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x4c81f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 22 | 0x4c81f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c8254, 1) |  | (ram, 0x4c8254, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x4c81fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 24 | 0x4c81fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x4c81fc | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4c81fc | (unique, 0x100000be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c81fc | (unique, 0x10000306, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4c81fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000be, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4c8200 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 30 | 0x4c8200 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x4c8200 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4c8200 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4c8200 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c8200 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4c8210 | (register, 0x5000, 4) = (ram, 0x3192a0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5300, 4), (register, 0x52a0, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 36 | 0x4c8214 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 37 | 0x4c8214 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x4c8214 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4c8214 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4c8214 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4c8214 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ee, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4c8218 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 43 | 0x4c8218 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x4c8218 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4c8218 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4c8218 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4c8218 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4c8220 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 49 | 0x4c8220 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x4c8220 | (unique, 0x10000116, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4c8220 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4c8220 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c8220 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4c8224 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 55 | 0x4c8224 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x4c8224 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4c8224 | (unique, 0x10000136, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4c8224 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c8224 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000136, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4c8228 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x4c822c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x4c8230 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x4c8234 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x4c8234 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x4c8238 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 66 | 0x4c823c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x4c8244 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 68 | 0x4c8248 | branch((ram, 0x4c8268, 1)) |  | (ram, 0x4c8268, 1) | inferred |
| 69 | 0x4c824c | (register, 0x5000, 4) = copy((const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (const, 0x3eaaaaaa, 4) | inferred |
| 70 | 0x4c8250 | branch((ram, 0x4c8268, 1)) |  | (ram, 0x4c8268, 1) | inferred |
| 71 | 0x4c8260 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbf333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 72 | 0x4c8264 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 73 | 0x4c8264 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 74 | 0x4c8268 | (register, 0x5020, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 75 | 0x4c8268 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x4c8268 | (register, 0x5260, 4) = phi((register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 77 | 0x4c8268 | (register, 0x5280, 4) = phi((register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 78 | 0x4c8268 | (register, 0x52a0, 4) = phi((register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 79 | 0x4c8268 | (register, 0x5300, 4) = phi((register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 80 | 0x4c826c | (unique, 0x199c00, 4) = float_mult((register, 0x5260, 4), (register, 0x52a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 81 | 0x4c826c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4c8270 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 83 | 0x4c8274 | (unique, 0x10000456, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x10000456, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 84 | 0x4c8274 | (register, 0x52e0, 4) = cast((unique, 0x10000456, 4)) | (register, 0x52e0, 4) | (unique, 0x10000456, 4) | inferred |
| 85 | 0x4c8278 | if ((register, 0x101, 1)) goto (ram, 0x4c8410, 1) |  | (ram, 0x4c8410, 1), (register, 0x101, 1) | inferred |
| 86 | 0x4c827c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 87 | 0x4c827c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x4c827c | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c827c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4c827c | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4c827c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014e, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4c8280 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 93 | 0x4c8280 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x4c8280 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4c8280 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4c8280 | (unique, 0x10000376, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4c8280 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4c8284 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 99 | 0x4c8284 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 100 | 0x4c8284 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 101 | 0x4c8284 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 102 | 0x4c8284 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 103 | 0x4c828c | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 104 | 0x4c8290 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x4c8298 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x4c8298 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x4c829c | (register, 0x51a0, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x4c82a0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4c82a4 | (register, 0x5180, 4) = float_div((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4c82a8 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5180, 4) | inferred |
| 111 | 0x4c82b0 | if ((register, 0x100, 1)) goto (ram, 0x4c82c0, 1) |  | (ram, 0x4c82c0, 1), (register, 0x100, 1) | inferred |
| 112 | 0x4c82b4 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 113 | 0x4c82b8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x4c82bc | branch((ram, 0x4c8338, 1)) |  | (ram, 0x4c8338, 1) | inferred |
| 115 | 0x4c82d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 116 | 0x4c82d0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 117 | 0x4c82d4 | (register, 0x51e0, 4) = float_mult((register, 0x52e0, 4), (register, 0x5180, 4)) | (register, 0x51e0, 4) | (register, 0x52e0, 4), (register, 0x5180, 4) | inferred |
| 118 | 0x4c82d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 119 | 0x4c82d8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 120 | 0x4c82e0 | (register, 0x5020, 4) = float_div((register, 0x5180, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (const, 0x40c90fdb, 4) | inferred |
| 121 | 0x4c82e4 | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (const, 0x40c90fdb, 4) | inferred |
| 122 | 0x4c82e8 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x4c82ec | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 124 | 0x4c82f8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 125 | 0x4c8308 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x4c830c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x4c830c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x4c8310 | (register, 0x5000, 4) = float_div((register, 0x51e0, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 129 | 0x4c8314 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 130 | 0x4c8318 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 131 | 0x4c8334 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 132 | 0x4c8334 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 133 | 0x4c8338 | (register, 0x50a0, 4) = float_sub((register, 0x5120, 4), (register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (register, 0x51a0, 4) | inferred |
| 134 | 0x4c8338 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x4c8338 | (register, 0x5320, 4) = copy((const, 0x0, 4)) | (register, 0x5320, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x4c8338 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 137 | 0x4c833c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x50a0, 4) | inferred |
| 138 | 0x4c833c | (register, 0x50c0, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x4c8340 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5120, 4) | inferred |
| 140 | 0x4c8340 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x4c8344 | (register, 0x5220, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x4c8348 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 143 | 0x4c834c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x4c834c | (unique, 0x10000176, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4c834c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 146 | 0x4c8350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x4c8350 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4c8350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4c8354 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x4c8354 | (unique, 0x10000196, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4c8354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 152 | 0x4c8358 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5220, 4) | inferred |
| 153 | 0x4c8358 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x4c835c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x4c835c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4c835c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 157 | 0x4c8360 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x50a0, 4) | inferred |
| 158 | 0x4c8360 | (register, 0x5200, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x4c8364 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 160 | 0x4c8364 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x4c8368 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5120, 4) | inferred |
| 162 | 0x4c8368 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x4c836c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 164 | 0x4c836c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x4c8370 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 166 | 0x4c8374 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 167 | 0x4c8378 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 168 | 0x4c8378 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x4c837c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 170 | 0x4c837c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x4c8380 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x4c8384 | *((unique, 0x100003a6, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (register, 0x5020, 4) | exact |
| 173 | 0x4c8384 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 174 | 0x4c8384 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 175 | 0x4c8384 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 176 | 0x4c8384 | (register, 0x5320, 4) = phi((register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4)... | inferred |
| 177 | 0x4c8384 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 178 | 0x4c8384 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 179 | 0x4c8384 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 180 | 0x4c8384 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4c8384 | (unique, 0x100001be, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4c8384 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4c8384 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001be, 8), (const, 0x4, 8) | inferred |
| 184 | 0x4c8388 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 185 | 0x4c8388 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4c8388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4c838c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003be, 8) | exact |
| 188 | 0x4c838c | (unique, 0x100001de, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4c838c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4c8394 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 191 | 0x4c8394 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4c8394 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4c839c | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x52e0, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x52e0, 4) | inferred |
| 194 | 0x4c83a0 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x4c83a4 | (register, 0x5060, 4) = float_mult((register, 0x52e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x52e0, 4), (register, 0x5060, 4) | inferred |
| 196 | 0x4c83a8 | (register, 0x5040, 4) = int2float((register, 0x4020, 4)) | (register, 0x5040, 4) | (register, 0x4020, 4) | inferred |
| 197 | 0x4c83ac | (register, 0x5000, 4) = float_add((register, 0x5320, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5320, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x4c83b0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x4c83b0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4c83b4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3a83126f, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3a83126f, 4) | inferred |
| 201 | 0x4c83b8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 202 | 0x4c83bc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 203 | 0x4c83c0 | *((unique, 0x100003ce, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (register, 0x5060, 4) | exact |
| 204 | 0x4c83c0 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4c83c0 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4c83c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x4c83c4 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4c83c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | inferred |
| 209 | 0x4c83c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x4c83c8 | (unique, 0x10000206, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4c83c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x4, 8) | inferred |
| 212 | 0x4c83cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 213 | 0x4c83cc | (unique, 0x10000216, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4c83cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 215 | 0x4c83d0 | (register, 0x5060, 4) = float_mult((register, 0x52e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x52e0, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x4c83d4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x4c83d4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x4c83d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x4c83dc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 220 | 0x4c83e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 221 | 0x4c83e0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4c83e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000226, 8), (const, 0x4, 8) | inferred |
| 223 | 0x4c840c | return  |  | (const, 0x0, 8) | inferred |
| 224 | 0x4c8410 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 225 | 0x4c8410 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 226 | 0x4c8410 | (unique, 0x10000236, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4c8410 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4c8410 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4c8410 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023e, 8), (const, 0x4, 8) | inferred |
| 230 | 0x4c8414 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 231 | 0x4c8414 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x4c8414 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4c8414 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x4c8414 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4c8414 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000256, 8), (const, 0x4, 8) | inferred |
| 236 | 0x4c8418 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 237 | 0x4c841c | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 238 | 0x4c8420 | (unique, 0x19a400, 4) = float_mult((register, 0x5300, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x5300, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x4c8420 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 240 | 0x4c8424 | (unique, 0x199400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x199400, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x4c8424 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 242 | 0x4c8424 | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x5060, 4) | inferred |
| 243 | 0x4c8428 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 244 | 0x4c8430 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x4c8430 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c8284, 1) |  | (ram, 0x4c8284, 1), (unique, 0x2b00, 1) | inferred |
| 246 | 0x4c8434 | (register, 0x5080, 4) = float_sub((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 247 | 0x4c8438 | (register, 0x5060, 4) = float_sub((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 248 | 0x4c843c | (unique, 0x19a400, 4) = float_mult((register, 0x5260, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 249 | 0x4c843c | (register, 0x5080, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5080, 4) | (unique, 0x19a400, 4) | inferred |
| 250 | 0x4c8440 | (unique, 0x199400, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (unique, 0x199400, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 251 | 0x4c8440 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 252 | 0x4c8440 | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5080, 4) | inferred |
| 253 | 0x4c8444 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 254 | 0x4c844c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 255 | 0x4c844c | if ((unique, 0x2b00, 1)) goto (ram, 0x4c8284, 1) |  | (ram, 0x4c8284, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x4c8450 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 257 | 0x4c8458 | (unique, 0x1000045a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x1000045a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 258 | 0x4c8458 | (register, 0x5020, 4) = cast((unique, 0x1000045a, 4)) | (register, 0x5020, 4) | (unique, 0x1000045a, 4) | inferred |
| 259 | 0x4c845c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 260 | 0x4c8460 | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x4c8464 | (register, 0x5320, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5320, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x4c8468 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 263 | 0x4c846c | (register, 0x5040, 4) = float_add((register, 0x5320, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5320, 4), (register, 0x5080, 4) | inferred |
| 264 | 0x4c8470 | (register, 0x5060, 4) = float_mult((register, 0x52e0, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x52e0, 4), (register, 0x5040, 4) | inferred |
| 265 | 0x4c8474 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 266 | 0x4c8478 | if ((register, 0x100, 1)) goto (ram, 0x4c8494, 1) |  | (ram, 0x4c8494, 1), (register, 0x100, 1) | inferred |
| 267 | 0x4c847c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x4c847c | (unique, 0x10000266, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4c847c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 270 | 0x4c8480 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x4c8480 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4c8480 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 273 | 0x4c8484 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x4c8484 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x4c8488 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 276 | 0x4c8488 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x4c848c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 278 | 0x4c848c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x4c8490 | branch((ram, 0x4c8384, 1)) |  | (ram, 0x4c8384, 1) | inferred |
| 280 | 0x4c8494 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 281 | 0x4c8498 | if ((register, 0x100, 1)) goto (ram, 0x4c851c, 1) |  | (ram, 0x4c851c, 1), (register, 0x100, 1) | inferred |
| 282 | 0x4c849c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 283 | 0x4c84a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x4c84a0 | (unique, 0x10000286, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4c84a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 286 | 0x4c84a4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x4c84a4 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x4c84a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 289 | 0x4c84a8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x4c84a8 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4c84a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 292 | 0x4c84ac | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x4c84ac | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4c84ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b6, 8), (const, 0x8, 8) | inferred |
| 295 | 0x4c84b0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 296 | 0x4c84b4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 297 | 0x4c84b4 | (register, 0x5080, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x4c84b8 | (register, 0x5260, 4) = float_mult((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 299 | 0x4c84bc | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x4c84bc | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x4c84c0 | (register, 0x5280, 4) = float_mult((register, 0x5040, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5040, 4), (register, 0x5280, 4) | inferred |
| 302 | 0x4c84c4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x4c84c4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x4c84c8 | (register, 0x5260, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x4c84cc | (unique, 0x190f00, 4) = float_mult((register, 0x5300, 4), (register, 0x5320, 4)) | (unique, 0x190f00, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 306 | 0x4c84cc | (register, 0x5200, 4) = float_sub((register, 0x51c0, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x51c0, 4), (unique, 0x190f00, 4) | inferred |
| 307 | 0x4c84d0 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 308 | 0x4c84d0 | (register, 0x5220, 4) = float_sub((register, 0x5140, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x5140, 4), (unique, 0x190f00, 4) | inferred |
| 309 | 0x4c84d4 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x4c84d4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x4c84d8 | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 312 | 0x4c84dc | (register, 0x52a0, 4) = float_mult((register, 0x5260, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (register, 0x52a0, 4) | inferred |
| 313 | 0x4c84e0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x4c84e0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x4c84e4 | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5320, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5320, 4) | inferred |
| 316 | 0x4c84e4 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 317 | 0x4c84e8 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 318 | 0x4c84ec | (register, 0x50e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5260, 4), (register, 0x50e0, 4) | inferred |
| 319 | 0x4c84f0 | (unique, 0x190f00, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 320 | 0x4c84f0 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (unique, 0x190f00, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x190f00, 4) | inferred |
| 321 | 0x4c84f4 | (unique, 0x190f00, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x4c84f4 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 323 | 0x4c84f8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 324 | 0x4c84f8 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 325 | 0x4c84fc | (unique, 0x190f00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x4c84fc | (register, 0x5020, 4) = float_sub((register, 0x5240, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5240, 4), (unique, 0x190f00, 4) | inferred |
| 327 | 0x4c8500 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 328 | 0x4c8504 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 329 | 0x4c8508 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 330 | 0x4c850c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 331 | 0x4c850c | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 332 | 0x4c8510 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5260, 4) | inferred |
| 333 | 0x4c8510 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x4c8514 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5260, 4) | inferred |
| 335 | 0x4c8514 | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x4c8518 | branch((ram, 0x4c8384, 1)) |  | (ram, 0x4c8384, 1) | inferred |
| 337 | 0x4c851c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x4c851c | (unique, 0x100002c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4c851c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 340 | 0x4c8520 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x4c8520 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4c8520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d6, 8), (const, 0x8, 8) | inferred |
| 343 | 0x4c8524 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x4c8528 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5060, 4) | inferred |
| 345 | 0x4c8528 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 346 | 0x4c852c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 347 | 0x4c852c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 348 | 0x4c8530 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 349 | 0x4c8530 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 350 | 0x4c8534 | branch((ram, 0x4c8384, 1)) |  | (ram, 0x4c8384, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4c817c\n0x4c81bc"]
    BB1["Block 1\n0x4c81bc\n0x4c81bc"]
    BB2["Block 2\n0x4c81c0\n0x4c81e8"]
    BB3["Block 3\n0x4c824c\n0x4c8250"]
    BB4["Block 4\n0x4c81ec\n0x4c81f8"]
    BB5["Block 5\n0x4c8254\n0x4c8264"]
    BB6["Block 6\n0x4c81fc\n0x4c8248"]
    BB7["Block 7\n0x4c8268\n0x4c8278"]
    BB8["Block 8\n0x4c8410\n0x4c8430"]
    BB9["Block 9\n0x4c8434\n0x4c844c"]
    BB10["Block 10\n0x4c8450\n0x4c8478"]
    BB11["Block 11\n0x4c8494\n0x4c8498"]
    BB12["Block 12\n0x4c851c\n0x4c8534"]
    BB13["Block 13\n0x4c849c\n0x4c8518"]
    BB14["Block 14\n0x4c847c\n0x4c8490"]
    BB15["Block 15\n0x4c827c\n0x4c8280"]
    BB16["Block 16\n0x4c8284\n0x4c82b0"]
    BB17["Block 17\n0x4c82c0\n0x4c8334"]
    BB18["Block 18\n0x4c82b4\n0x4c82bc"]
    BB19["Block 19\n0x4c8338\n0x4c8380"]
    BB20["Block 20\n0x4c8384\n0x4c840c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c817c | 0x4c81bc | 0 | 2 |
| 1 | 0x4c81bc | 0x4c81bc | 1 | 1 |
| 2 | 0x4c81c0 | 0x4c81e8 | 2 | 2 |
| 3 | 0x4c824c | 0x4c8250 | 1 | 1 |
| 4 | 0x4c81ec | 0x4c81f8 | 1 | 2 |
| 5 | 0x4c8254 | 0x4c8264 | 1 | 1 |
| 6 | 0x4c81fc | 0x4c8248 | 1 | 1 |
| 7 | 0x4c8268 | 0x4c8278 | 3 | 2 |
| 8 | 0x4c8410 | 0x4c8430 | 1 | 2 |
| 9 | 0x4c8434 | 0x4c844c | 1 | 2 |
| 10 | 0x4c8450 | 0x4c8478 | 1 | 2 |
| 11 | 0x4c8494 | 0x4c8498 | 1 | 2 |
| 12 | 0x4c851c | 0x4c8534 | 1 | 1 |
| 13 | 0x4c849c | 0x4c8518 | 1 | 1 |
| 14 | 0x4c847c | 0x4c8490 | 1 | 1 |
| 15 | 0x4c827c | 0x4c8280 | 1 | 1 |
| 16 | 0x4c8284 | 0x4c82b0 | 3 | 2 |
| 17 | 0x4c82c0 | 0x4c8334 | 1 | 1 |
| 18 | 0x4c82b4 | 0x4c82bc | 1 | 1 |
| 19 | 0x4c8338 | 0x4c8380 | 2 | 1 |
| 20 | 0x4c8384 | 0x4c840c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4c817c\n0x4c81eb"]
    BB1["Block 1\n0x4c81ec\n0x4c81fb"]
    BB2["Block 2\n0x4c81fc\n0x4c824b"]
    BB3["Block 3\n0x4c824c\n0x4c8253"]
    BB4["Block 4\n0x4c8254\n0x4c8267"]
    BB5["Block 5\n0x4c8268\n0x4c827b"]
    BB6["Block 6\n0x4c827c\n0x4c8283"]
    BB7["Block 7\n0x4c8284\n0x4c82b3"]
    BB8["Block 8\n0x4c82b4\n0x4c82bf"]
    BB9["Block 9\n0x4c82c0\n0x4c8337"]
    BB10["Block 10\n0x4c8338\n0x4c8383"]
    BB11["Block 11\n0x4c8384\n0x4c840f"]
    BB12["Block 12\n0x4c8410\n0x4c8433"]
    BB13["Block 13\n0x4c8434\n0x4c844f"]
    BB14["Block 14\n0x4c8450\n0x4c847b"]
    BB15["Block 15\n0x4c847c\n0x4c8493"]
    BB16["Block 16\n0x4c8494\n0x4c849b"]
    BB17["Block 17\n0x4c849c\n0x4c851b"]
    BB18["Block 18\n0x4c851c\n0x4c8537"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB11
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB11
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c817c | 0x4c81eb | 28 |
| 1 | 0x4c81ec | 0x4c81fb | 4 |
| 2 | 0x4c81fc | 0x4c824b | 20 |
| 3 | 0x4c824c | 0x4c8253 | 2 |
| 4 | 0x4c8254 | 0x4c8267 | 5 |
| 5 | 0x4c8268 | 0x4c827b | 5 |
| 6 | 0x4c827c | 0x4c8283 | 2 |
| 7 | 0x4c8284 | 0x4c82b3 | 12 |
| 8 | 0x4c82b4 | 0x4c82bf | 3 |
| 9 | 0x4c82c0 | 0x4c8337 | 30 |
| 10 | 0x4c8338 | 0x4c8383 | 19 |
| 11 | 0x4c8384 | 0x4c840f | 35 |
| 12 | 0x4c8410 | 0x4c8433 | 9 |
| 13 | 0x4c8434 | 0x4c844f | 7 |
| 14 | 0x4c8450 | 0x4c847b | 11 |
| 15 | 0x4c847c | 0x4c8493 | 6 |
| 16 | 0x4c8494 | 0x4c849b | 2 |
| 17 | 0x4c849c | 0x4c851b | 32 |
| 18 | 0x4c851c | 0x4c8537 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 7 | 15 |
| 7 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 7 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | startCoors | CVector * |
| parameter | startDir | CVector * |
| parameter | endCoors | CVector * |
| parameter | Time | float |
| parameter | endDir | CVector * |
| parameter | resultCoor | CVector * |
| parameter | TraverselTimeInMillis | typedef Int32 sdword |
| parameter | resultSpeed | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    CalcCurvePoint["CalcCurvePoint"]
    CalcCurvePoint_caller["CalcCurvePoint"]
    CalcCurvePoint_caller --> CalcCurvePoint
    DistToMathematicalLine2D_callee["DistToMathematicalLine2D"]
    CalcCurvePoint -->|"call"| DistToMathematicalLine2D_callee
    None_callee[""]
    CalcCurvePoint -->|"call"| None_callee
    sinf_callee["sinf"]
    CalcCurvePoint -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CalcCurvePoint -->|"call"| cosf_callee
    None_callee[""]
    CalcCurvePoint -->|"call"| None_callee
    None_callee[""]
    CalcCurvePoint -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcCurvePoint` | `CCurves` | `0x3279f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine2D` | `CCollision` | `0x3192a0` | `0x4c8210` | No | Yes | DistToMathematicalLine2D |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4c8274` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4c82f8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4c8318` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4c8450` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4c8458` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944da8` | — | — | DATA | No | Yes |
| `0x3279fc` | CCurves::CalcCurvePoint | CCurves | COMPUTED_CALL | Yes | Yes |
| `0x871ae8` | — | — | INDIRECTION | No | Yes |
| `0x8b49b8` | — | — | DATA | No | Yes |

## Class Context: `CCurves`

```mermaid
classDiagram
    class CCurves {
        undefined ?
        CalcCurvePoint()
        CalcSpeedScaleFactor()
        TestCurves()
        DistForLineToCrossOtherLine()
        CalcSpeedVariationInBend()
    }
    note "No inheritance relations found"
```

