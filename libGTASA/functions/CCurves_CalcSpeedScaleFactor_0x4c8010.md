# Function: `CalcSpeedScaleFactor`

> **Qualified Name:** `CCurves::CalcSpeedScaleFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8010` |
| **Signature** | `float CalcSpeedScaleFactor(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)` |
| **Return Type** | `float` |
| **Namespace** | `CCurves` |
| **Class** | `CCurves` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x4c8010` .. `0x4c817b` |

## Function Metadata

**Comment:**

curves.cpp:279
DWARF DIE: 52d475
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8010
 * Qualified namespace: CCurves
 * Class / struct (namespace): CCurves
 * Signature: float CalcSpeedScaleFactor(CVector * startCoors, CVector * endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine2D @ 0x3192a0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 */

/* curves.cpp:279
   DWARF DIE: 52d475
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCurves::CalcSpeedScaleFactor
                (CVector *startCoors,CVector *endCoors,float StartDirX,float StartDirY,float EndDirX
                ,float EndDirY)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float StraightDist1@[???]
                       Unresolved local var: float StraightDist2@[???]
                       Unresolved local var: float BendDist@[???]
                       Unresolved local var: float SpeedVariation@[???]
                       Unresolved local var: float BendDist_Time@[???]
                       Unresolved local var: float DistToPoint1@[???]
                       Unresolved local var: float DistToPoint2@[???]
                       Unresolved local var: float BendDistOneSegment@[???]
                       Unresolved local var: float TotalDist_Time@[???] */
                    /* Begin: inline float CalcSpeedVariationInBend(CVector * startCoors, CVector *
                       endCoors, float StartDirX, float StartDirY, float EndDirX, float EndDirY)
                       Unresolved local var: float DotProduct@[???] */
  fVar1 = StartDirY * EndDirY + EndDirX * StartDirX;
  if (fVar1 <= 0.0) {
    fVar1 = 0.3333333;
  }
  else if (fVar1 <= 0.7) {
    fVar1 = (fVar1 / -0.7) * 0.3333333 + 0.3333333;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float SideDist@[???]
                       Unresolved local var: float LengthDist@[???]
                       Unresolved local var: float Fraction@[???] */
    fVar1 = CCollision::DistToMathematicalLine2D
                      ((endCoors->super_RwV3d).x,(endCoors->super_RwV3d).y,EndDirX,EndDirY,
                       (startCoors->super_RwV3d).x,(startCoors->super_RwV3d).y);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar4 = (startCoors->super_RwV3d).y - (endCoors->super_RwV3d).y;
    fVar3 = (startCoors->super_RwV3d).x - (endCoors->super_RwV3d).x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    fVar1 = (fVar1 / SQRT(fVar4 * fVar4 + fVar3 * fVar3)) * 0.3333333;
  }
                    /* Begin: inline float DistForLineToCrossOtherLine(float LineBaseX, float
                       LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float
                       OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)
                       Unresolved local var: float Dir@[???]
                       Unresolved local var: float DistOfCrossing@[???] */
  fVar3 = StartDirX * EndDirY - StartDirY * EndDirX;
  if (fVar3 == 0.0) {
    fVar4 = (startCoors->super_RwV3d).x;
    fVar7 = (startCoors->super_RwV3d).y;
    fVar6 = (endCoors->super_RwV3d).x;
    fVar5 = (endCoors->super_RwV3d).y;
  }
  else {
    fVar6 = (endCoors->super_RwV3d).x;
    fVar5 = (endCoors->super_RwV3d).y;
    fVar4 = (startCoors->super_RwV3d).x;
    fVar7 = (startCoors->super_RwV3d).y;
    fVar8 = (-((fVar4 - fVar6) * EndDirY) - -((fVar7 - fVar5) * EndDirX)) / fVar3;
                    /* Begin: inline float DistForLineToCrossOtherLine(float LineBaseX, float
                       LineBaseY, float LineDirX, float LineDirY, float OtherLineBaseX, float
                       OtherLineBaseY, float OtherLineDirX, float OtherLineDirY)
                       Unresolved local var: float Dir@[???]
                       Unresolved local var: float DistOfCrossing@[???] */
    if ((0.0 < fVar8) &&
       (fVar3 = (-((fVar6 - fVar4) * StartDirY) - -((fVar5 - fVar7) * StartDirX)) / fVar3,
       0.0 < fVar3)) {
      uVar2 = NEON_fminnm(fVar8,fVar3);
                    /* Begin: inline float Min(float v1, float v2) */
      fVar1 = (float)NEON_fminnm(uVar2,0x40a00000);
      fVar8 = fVar8 - fVar1;
      fVar3 = fVar3 - fVar1;
      fVar1 = fVar1 + fVar1;
      goto LAB_004c815c;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
  fVar3 = 0.0;
  fVar1 = SQRT((fVar7 - fVar5) * (fVar7 - fVar5) + (fVar4 - fVar6) * (fVar4 - fVar6)) /
          (1.0 - fVar1);
  fVar8 = 0.0;
LAB_004c815c:
  return fVar1 + fVar3 + fVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8038` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1 | `0x4c803c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2 | `0x4c803c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x4c8050` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4 | `0x4c8050` | **CBRANCH** | `` | `(ram, 0x4c80a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c8060` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 6 | `0x4c8060` | **CBRANCH** | `` | `(ram, 0x4c80ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c8064` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 8 | `0x4c8064` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x4c8064` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c8064` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c8064` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c8064` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c8068` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 14 | `0x4c8068` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x4c8068` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c8068` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c8068` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c8068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c8074` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 20 | `0x4c8078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 21 | `0x4c8078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4c8078` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c8078` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c8078` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c8078` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c807c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 27 | `0x4c807c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x4c807c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c807c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c807c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c807c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4c8080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 33 | `0x4c8084` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 34 | `0x4c8088` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 35 | `0x4c8090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 36 | `0x4c8090` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x4c8094` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 38 | `0x4c8098` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 39 | `0x4c809c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 40 | `0x4c80a0` | **BRANCH** | `` | `(ram, 0x4c80c0, 1)` | Unconditional jump to target address |
| 41 | `0x4c80a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eaaaaaa, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c80a8` | **BRANCH** | `` | `(ram, 0x4c80c0, 1)` | Unconditional jump to target address |
| 43 | `0x4c80b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point division |
| 44 | `0x4c80bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 45 | `0x4c80bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)` | Floating-point addition |
| 46 | `0x4c80c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x4c80c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4c80c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x4c80c4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x4c80c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 51 | `0x4c80cc` | **CBRANCH** | `` | `(ram, 0x4c8104, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4c80d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 53 | `0x4c80d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x4c80d0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c80d0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c80d0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4c80d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c80d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 59 | `0x4c80d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x4c80d4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c80d4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c80d4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c80d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c80d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 65 | `0x4c80d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c80d8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4c80d8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4c80d8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c80dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 70 | `0x4c80e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x4c80e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 72 | `0x4c80e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x4c80ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 74 | `0x4c80f0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 75 | `0x4c80f4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x4c80f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 77 | `0x4c80fc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x4c8100` | **BRANCH** | `` | `(ram, 0x4c815c, 1)` | Unconditional jump to target address |
| 79 | `0x4c8104` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 80 | `0x4c8104` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x4c8104` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4c8104` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4c8104` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4c8104` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4c8108` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 86 | `0x4c8108` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x4c8108` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4c8108` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c8108` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c8108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c810c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 92 | `0x4c8110` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 93 | `0x4c8114` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 94 | `0x4c8114` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 95 | `0x4c8118` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 96 | `0x4c8118` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 97 | `0x4c8118` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199500, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 98 | `0x4c811c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 99 | `0x4c8124` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 100 | `0x4c8124` | **CBRANCH** | `` | `(ram, 0x4c80d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4c8128` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 102 | `0x4c812c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 103 | `0x4c8130` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x4c8130` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 105 | `0x4c8134` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x4c8134` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 107 | `0x4c8134` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199500, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 108 | `0x4c8138` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 109 | `0x4c8140` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 110 | `0x4c8140` | **CBRANCH** | `` | `(ram, 0x4c80d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4c8144` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x4c814c` | **CALLOTHER** | `(unique, 0x10000189, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x4c814c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| 114 | `0x4c8150` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x4c8154` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 116 | `0x4c8158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 117 | `0x4c815c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4c815c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4c815c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4c816c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 121 | `0x4c8170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 122 | `0x4c8178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartDirX | (register, 0x5000, 4) | ? | — | 46 | 409 | 363 |
| endCoors | (register, 0x4008, 8) | ? | — | 988 | 1007 | 19 |
| EndDirX | (register, 0x5040, 4) | ? | — | 46 | 365 | 319 |
| StartDirY | (register, 0x5020, 4) | ? | — | 41 | 415 | 374 |
| EndDirY | (register, 0x5060, 4) | ? | — | 41 | 371 | 330 |
| fVar8 | (register, 0x5040, 4) | ? | — | 308 | 940 | 632 |
| fVar8 | (register, 0x5040, 4) | ? | — | 664 | 940 | 276 |
| fVar8 | (register, 0x5040, 4) | ? | — | 450 | 940 | 490 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 378 | 450 | 72 |
| uVar2 | (register, 0x5000, 4) | ? | — | 443 | 449 | 6 |
| fVar3 | (register, 0x5020, 4) | ? | — | 150 | 166 | 16 |
| fVar3 | (register, 0x5020, 4) | ? | — | 308 | 609 | 301 |
| fVar3 | (register, 0x5020, 4) | ? | — | 267 | 609 | 342 |
| fVar3 | (register, 0x5020, 4) | ? | — | 455 | 609 | 154 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 422 | 455 | 33 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 190 | 917 | 727 |
| fVar1 | (register, 0x5000, 4) | ? | — | 47 | 478 | 431 |
| fVar1 | (register, 0x5000, 4) | ? | — | 256 | 594 | 338 |
| fVar1 | (register, 0x5000, 4) | ? | — | 178 | 594 | 416 |
| fVar1 | (register, 0x5000, 4) | ? | — | 484 | 594 | 110 |
| fVar1 | (register, 0x5000, 4) | ? | — | 486 | 594 | 108 |
| fVar1 | (register, 0x5000, 4) | ? | — | 120 | 173 | 53 |
| fVar1 | (register, 0x5000, 4) | ? | — | 313 | 593 | 280 |
| fVar1 | (register, 0x5000, 4) | ? | — | 272 | 593 | 321 |
| fVar1 | (register, 0x5000, 4) | ? | — | 460 | 593 | 133 |
| fVar1 | (register, 0x5000, 4) | ? | — | 450 | 1028 | 578 |
| fVar6 | (register, 0x5060, 4) | ? | — | 239 | 926 | 687 |
| fVar6 | (register, 0x5060, 4) | ? | — | 223 | 926 | 703 |
| fVar6 | (register, 0x5060, 4) | ? | — | 332 | 926 | 594 |
| fVar7 | (register, 0x5080, 4) | ? | — | 234 | 753 | 519 |
| fVar7 | (register, 0x5080, 4) | ? | — | 217 | 753 | 536 |
| fVar7 | (register, 0x5080, 4) | ? | — | 350 | 753 | 403 |
| fVar4 | (register, 0x5020, 4) | ? | — | 239 | 610 | 371 |
| fVar4 | (register, 0x5020, 4) | ? | — | 211 | 610 | 399 |
| fVar4 | (register, 0x5020, 4) | ? | — | 344 | 610 | 266 |
| fVar4 | (register, 0x5040, 4) | ? | — | 145 | 155 | 10 |
| fVar5 | (register, 0x5040, 4) | ? | — | 234 | 922 | 688 |
| fVar5 | (register, 0x5040, 4) | ? | — | 229 | 922 | 693 |
| fVar5 | (register, 0x5040, 4) | ? | — | 338 | 922 | 584 |
| startCoors | (register, 0x4000, 8) | ? | — | 991 | 1010 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartDirX | float | 1 |
| endCoors | CVector * | 1 |
| EndDirX | float | 1 |
| StartDirY | float | 1 |
| EndDirY | float | 1 |
| startCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| StartDirX | float | (register, 0x5000, 4) |
| uVar2 | undefined4 | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5040, 4) | 0x4c815c | FLOAT_ADD@0x4c816c |
| fVar3 | (register, 0x5020, 4) | 0x4c815c | FLOAT_ADD@0x4c816c |
| fVar1 | (register, 0x5000, 4) | 0x4c80c0 | FLOAT_SUB@0x4c80ec |
| fVar1 | (register, 0x5000, 4) | 0x4c815c | FLOAT_ADD@0x4c8170 |
| fVar6 | (register, 0x5060, 4) | 0x4c80d8 | FLOAT_SUB@0x4c80dc |
| fVar7 | (register, 0x5080, 4) | 0x4c80d8 | FLOAT_SUB@0x4c80d8 |
| fVar4 | (register, 0x5020, 4) | 0x4c80d8 | FLOAT_SUB@0x4c80dc |
| fVar5 | (register, 0x5040, 4) | 0x4c80d8 | FLOAT_SUB@0x4c80d8 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 123

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8010 | — |
| block_1 | BlockNode | B1 | 0x4c80a4 | — |
| block_2 | BlockNode | B2 | 0x4c8054 | — |
| block_3 | BlockNode | B3 | 0x4c80ac | — |
| block_4 | BlockNode | B4 | 0x4c8064 | — |
| block_5 | BlockNode | B5 | 0x4c80c0 | — |
| block_6 | BlockNode | B6 | 0x4c8104 | — |
| block_7 | BlockNode | B7 | 0x4c8128 | — |
| block_8 | BlockNode | B8 | 0x4c8144 | — |
| block_9 | BlockNode | B9 | 0x4c80d0 | — |
| block_10 | BlockNode | B10 | 0x4c80d8 | — |
| block_11 | BlockNode | B11 | 0x4c815c | — |
| stmt_0 | StmtNode | assignment | 0x4c8038 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c803c | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c803c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c8050 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c8050 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c80a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c8060 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4c8060 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c80ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4c8064 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4c8064 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c8064 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8064 | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c8064 | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c8064 | 12 |
| expr_25 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4c8068 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4c8068 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c8068 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c8068 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c8068 | 17 |
| expr_35 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c8068 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4c8074 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_40 | StmtNode | load | 0x4c8078 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4c8078 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c8078 | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c8078 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c8078 | 24 |
| expr_49 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c8078 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4c807c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4c807c | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c807c | 28 |
| expr_57 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c807c | 29 |
| expr_59 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c807c | 30 |
| expr_61 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c807c | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000099, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c8080 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c8084 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c8088 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c8090 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c8090 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c8094 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c8098 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c809c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4c80a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c80c0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c80a4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x3eaaaaaa, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4c80a8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4c80c0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c80b8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf333333, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c80bc | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c80bc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c80c0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c80c0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c80c4 | 48 |
| expr_97 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c80c4 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c80c8 | 50 |
| expr_101 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4c80cc | 51 |
| expr_103 | ExprNode | None (ram, 0x4c8104, 1), (register, 0x101, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4c80d0 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4c80d0 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c80d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c80d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c80d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c80d0 | 57 |
| expr_115 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b1, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4c80d4 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4c80d4 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c80d4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c80d4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c80d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c80d4 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c80d8 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c80d8 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x4c80d8 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x4c80d8 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x4c80d8 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x4c80dc | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c80e0 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c80e8 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c80e8 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c80ec | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c80f0 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c80f4 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c80f8 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c80fc | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4c8100 | 78 |
| expr_157 | ExprNode | None (ram, 0x4c815c, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4c8104 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4c8104 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c8104 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c8104 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c8104 | 83 |
| expr_167 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c8104 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4c8108 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4c8108 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c8108 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c8108 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c8108 | 89 |
| expr_179 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c8108 | 90 |
| expr_181 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c810c | 91 |
| expr_183 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c8110 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c8114 | 93 |
| expr_187 | ExprNode | (unique, 0x19a400, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c8114 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 4) (unique, 0x19a400, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c8118 | 95 |
| expr_191 | ExprNode | (unique, 0x199400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c8118 | 96 |
| expr_193 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c8118 | 97 |
| expr_195 | ExprNode | (register, 0x50c0, 4) (unique, 0x199500, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c811c | 98 |
| expr_197 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c8124 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4c8124 | 100 |
| expr_201 | ExprNode | None (ram, 0x4c80d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c8128 | 101 |
| expr_203 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c812c | 102 |
| expr_205 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c8130 | 103 |
| expr_207 | ExprNode | (unique, 0x19a400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c8130 | 104 |
| expr_209 | ExprNode | (register, 0x5200, 4) (unique, 0x19a400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c8134 | 105 |
| expr_211 | ExprNode | (unique, 0x199400, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c8134 | 106 |
| expr_213 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c8134 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (unique, 0x199500, 4), (register, 0x5200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c8138 | 108 |
| expr_217 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c8140 | 109 |
| expr_219 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4c8140 | 110 |
| expr_221 | ExprNode | None (ram, 0x4c80d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4c8144 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x5... | — | — |
| stmt_224 | StmtNode | call | 0x4c814c | 112 |
| expr_225 | ExprNode | (unique, 0x10000189, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40... | — | — |
| stmt_226 | StmtNode | assignment | 0x4c814c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (unique, 0x10000189, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c8150 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c8154 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c8158 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c815c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c815c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c815c | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c816c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c8170 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | return | 0x4c8178 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8038 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x4c803c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x4c803c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x4c8050 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4c8050 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c80a4, 1) |  | (ram, 0x4c80a4, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x4c8060 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f333333, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 6 | 0x4c8060 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c80ac, 1) |  | (ram, 0x4c80ac, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x4c8064 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 8 | 0x4c8064 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x4c8064 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c8064 | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c8064 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4c8064 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4c8068 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 14 | 0x4c8068 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x4c8068 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c8068 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4c8068 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000061, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c8068 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4c8074 | (register, 0x5000, 4) = (ram, 0x3192a0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (ram, 0x3192a0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 20 | 0x4c8078 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 21 | 0x4c8078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4c8078 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4c8078 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c8078 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4c8078 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4c807c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 27 | 0x4c807c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x4c807c | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c807c | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4c807c | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4c807c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000099, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4c8080 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x4c8084 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x4c8088 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x4c8090 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x4c8090 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x4c8094 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x4c8098 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x4c809c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 40 | 0x4c80a0 | branch((ram, 0x4c80c0, 1)) |  | (ram, 0x4c80c0, 1) | inferred |
| 41 | 0x4c80a4 | (register, 0x5000, 4) = copy((const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (const, 0x3eaaaaaa, 4) | inferred |
| 42 | 0x4c80a8 | branch((ram, 0x4c80c0, 1)) |  | (ram, 0x4c80c0, 1) | inferred |
| 43 | 0x4c80b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbf333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 44 | 0x4c80bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaaaaaa, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 45 | 0x4c80bc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 46 | 0x4c80c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x4c80c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x4c80c4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x4c80c4 | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x4c80c8 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 51 | 0x4c80cc | if ((register, 0x101, 1)) goto (ram, 0x4c8104, 1) |  | (ram, 0x4c8104, 1), (register, 0x101, 1) | inferred |
| 52 | 0x4c80d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 53 | 0x4c80d0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x4c80d0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4c80d0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4c80d0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4c80d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4c80d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 59 | 0x4c80d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x4c80d4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4c80d4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4c80d4 | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4c80d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4c80d8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 65 | 0x4c80d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x4c80d8 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 67 | 0x4c80d8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x4c80d8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x4c80dc | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x4c80e0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x4c80e8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x4c80e8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x4c80ec | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x4c80f0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 75 | 0x4c80f4 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x4c80f8 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4c80fc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x4c8100 | branch((ram, 0x4c815c, 1)) |  | (ram, 0x4c815c, 1) | inferred |
| 79 | 0x4c8104 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 80 | 0x4c8104 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x4c8104 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4c8104 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4c8104 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4c8104 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4c8108 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 86 | 0x4c8108 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x4c8108 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4c8108 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c8108 | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4c8108 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4c810c | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x4c8110 | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x4c8114 | (unique, 0x19a400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x19a400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x4c8114 | (register, 0x50e0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50e0, 4) | (unique, 0x19a400, 4) | inferred |
| 95 | 0x4c8118 | (unique, 0x199400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x199400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x4c8118 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 97 | 0x4c8118 | (register, 0x50c0, 4) = float_sub((unique, 0x199500, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (unique, 0x199500, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x4c811c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 99 | 0x4c8124 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 100 | 0x4c8124 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c80d8, 1) |  | (ram, 0x4c80d8, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x4c8128 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x4c812c | (register, 0x50e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4c8130 | (unique, 0x19a400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4c8130 | (register, 0x5200, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5200, 4) | (unique, 0x19a400, 4) | inferred |
| 105 | 0x4c8134 | (unique, 0x199400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x199400, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x4c8134 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 107 | 0x4c8134 | (register, 0x50e0, 4) = float_sub((unique, 0x199500, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (unique, 0x199500, 4), (register, 0x5200, 4) | inferred |
| 108 | 0x4c8138 | (register, 0x50a0, 4) = float_div((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x4c8140 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 110 | 0x4c8140 | if ((unique, 0x2b00, 1)) goto (ram, 0x4c80d8, 1) |  | (ram, 0x4c80d8, 1), (unique, 0x2b00, 1) | inferred |
| 111 | 0x4c8144 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 112 | 0x4c814c | (unique, 0x10000189, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x40a00000, 4)) | (unique, 0x10000189, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 113 | 0x4c814c | (register, 0x5000, 4) = cast((unique, 0x10000189, 4)) | (register, 0x5000, 4) | (unique, 0x10000189, 4) | inferred |
| 114 | 0x4c8150 | (register, 0x5040, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x4c8154 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x4c8158 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x4c815c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x4c815c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 119 | 0x4c815c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x4c816c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x4c8170 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x4c8178 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8010\n0x4c8050"]
    BB1["Block 1\n0x4c80a4\n0x4c80a8"]
    BB2["Block 2\n0x4c8054\n0x4c8060"]
    BB3["Block 3\n0x4c80ac\n0x4c80bc"]
    BB4["Block 4\n0x4c8064\n0x4c80a0"]
    BB5["Block 5\n0x4c80c0\n0x4c80cc"]
    BB6["Block 6\n0x4c8104\n0x4c8124"]
    BB7["Block 7\n0x4c8128\n0x4c8140"]
    BB8["Block 8\n0x4c8144\n0x4c8158"]
    BB9["Block 9\n0x4c80d0\n0x4c80d4"]
    BB10["Block 10\n0x4c80d8\n0x4c8100"]
    BB11["Block 11\n0x4c815c\n0x4c8178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8010 | 0x4c8050 | 0 | 2 |
| 1 | 0x4c80a4 | 0x4c80a8 | 1 | 1 |
| 2 | 0x4c8054 | 0x4c8060 | 1 | 2 |
| 3 | 0x4c80ac | 0x4c80bc | 1 | 1 |
| 4 | 0x4c8064 | 0x4c80a0 | 1 | 1 |
| 5 | 0x4c80c0 | 0x4c80cc | 3 | 2 |
| 6 | 0x4c8104 | 0x4c8124 | 1 | 2 |
| 7 | 0x4c8128 | 0x4c8140 | 1 | 2 |
| 8 | 0x4c8144 | 0x4c8158 | 1 | 1 |
| 9 | 0x4c80d0 | 0x4c80d4 | 1 | 1 |
| 10 | 0x4c80d8 | 0x4c8100 | 3 | 1 |
| 11 | 0x4c815c | 0x4c8178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8010\n0x4c8053"]
    BB1["Block 1\n0x4c8054\n0x4c8063"]
    BB2["Block 2\n0x4c8064\n0x4c80a3"]
    BB3["Block 3\n0x4c80a4\n0x4c80ab"]
    BB4["Block 4\n0x4c80ac\n0x4c80bf"]
    BB5["Block 5\n0x4c80c0\n0x4c80cf"]
    BB6["Block 6\n0x4c80d0\n0x4c80d7"]
    BB7["Block 7\n0x4c80d8\n0x4c8103"]
    BB8["Block 8\n0x4c8104\n0x4c8127"]
    BB9["Block 9\n0x4c8128\n0x4c8143"]
    BB10["Block 10\n0x4c8144\n0x4c815b"]
    BB11["Block 11\n0x4c815c\n0x4c817b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8010 | 0x4c8053 | 17 |
| 1 | 0x4c8054 | 0x4c8063 | 4 |
| 2 | 0x4c8064 | 0x4c80a3 | 16 |
| 3 | 0x4c80a4 | 0x4c80ab | 2 |
| 4 | 0x4c80ac | 0x4c80bf | 5 |
| 5 | 0x4c80c0 | 0x4c80cf | 4 |
| 6 | 0x4c80d0 | 0x4c80d7 | 2 |
| 7 | 0x4c80d8 | 0x4c8103 | 11 |
| 8 | 0x4c8104 | 0x4c8127 | 9 |
| 9 | 0x4c8128 | 0x4c8143 | 7 |
| 10 | 0x4c8144 | 0x4c815b | 6 |
| 11 | 0x4c815c | 0x4c817b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartDirX | float |
| parameter | endCoors | CVector * |
| parameter | EndDirX | float |
| parameter | StartDirY | float |
| parameter | EndDirY | float |
| parameter | startCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcSpeedScaleFactor["CalcSpeedScaleFactor"]
    CalcSpeedScaleFactor_caller["CalcSpeedScaleFactor"]
    CalcSpeedScaleFactor_caller --> CalcSpeedScaleFactor
    DistToMathematicalLine2D_callee["DistToMathematicalLine2D"]
    CalcSpeedScaleFactor -->|"call"| DistToMathematicalLine2D_callee
    None_callee[""]
    CalcSpeedScaleFactor -->|"call"| None_callee
    None_callee[""]
    CalcSpeedScaleFactor -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcSpeedScaleFactor` | `CCurves` | `0x32c520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine2D` | `CCollision` | `0x3192a0` | `0x4c8074` | No | Yes | DistToMathematicalLine2D |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4c8144` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4c814c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947340` | — | — | DATA | No | Yes |
| `0x32c52c` | CCurves::CalcSpeedScaleFactor | CCurves | COMPUTED_CALL | Yes | Yes |
| `0x871ae0` | — | — | INDIRECTION | No | Yes |
| `0x8b4988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCurves::CalcSpeedScaleFactor | CCurves | WRITE | Yes | Yes |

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

