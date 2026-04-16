# Function: `CalcDistanceToForbiddenTrainCrossing`

> **Qualified Name:** `CGameLogic::CalcDistanceToForbiddenTrainCrossing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf564` |
| **Signature** | `float CalcDistanceToForbiddenTrainCrossing(CVector Point, CVector Forward, bool bIgnoreSpeed, CVector * pVecToBarrier)` |
| **Return Type** | `float` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x4cf564` .. `0x4cf74f` |

## Function Metadata

**Comment:**

gamelogic.cpp:2090
DWARF DIE: 55f8b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf564
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: float CalcDistanceToForbiddenTrainCrossing(CVector Point, CVector Forward, bool bIgnoreSpeed, CVector * pVecToBarrier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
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
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* gamelogic.cpp:2090
   DWARF DIE: 55f8b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CGameLogic::CalcDistanceToForbiddenTrainCrossing
                (CVector Point,CVector Forward,bool bIgnoreSpeed,CVector *pVecToBarrier)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = Forward.super_RwV3d.z;
  fVar6 = Forward.super_RwV3d.y;
  fVar5 = Forward.super_RwV3d.x;
                    /* Unresolved local var: float MinDistance@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: CVector Bridge@[???] */
  fVar4 = Point.super_RwV3d.z;
  fVar3 = Point.super_RwV3d.y;
  fVar1 = Point.super_RwV3d.x;
  fVar2 = CStats::GetStatValue(0xb5);
  fVar8 = 100000.0;
  if (fVar2 == 0.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((0.0 < (-1021.0 - fVar3) * fVar6 + fVar5 * (82.0 - fVar1) + fVar7 * (0.0 - fVar4)) ||
       (bIgnoreSpeed)) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
      fVar2 = SQRT((fVar3 + 1021.0) * (fVar3 + 1021.0) + (fVar1 + -82.0) * (fVar1 + -82.0));
      fVar8 = 100000.0;
      if (fVar2 < 100000.0) {
        (pVecToBarrier->super_RwV3d).x = 82.0 - fVar1;
        (pVecToBarrier->super_RwV3d).y = -1021.0 - fVar3;
        (pVecToBarrier->super_RwV3d).z = 0.0 - fVar4;
        fVar8 = fVar2;
      }
    }
  }
  fVar2 = CStats::GetStatValue(0xb5);
  if (fVar2 == 1.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (((0.0 < (537.0 - fVar3) * fVar6 + fVar5 * (-1568.0 - fVar1) + fVar7 * (0.0 - fVar4)) ||
        (bIgnoreSpeed)) &&
       (fVar2 = SQRT((fVar3 + -537.0) * (fVar3 + -537.0) + (fVar1 + 1568.0) * (fVar1 + 1568.0)),
       fVar2 < fVar8)) {
      (pVecToBarrier->super_RwV3d).x = -1568.0 - fVar1;
      (pVecToBarrier->super_RwV3d).y = 537.0 - fVar3;
      (pVecToBarrier->super_RwV3d).z = 0.0 - fVar4;
      fVar8 = fVar2;
    }
  }
  fVar2 = CStats::GetStatValue(0xb5);
  if (fVar2 <= 1.0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (((0.0 < (277.0 - fVar3) * fVar6 + fVar5 * (2770.0 - fVar1) + fVar7 * (0.0 - fVar4)) ||
        (bIgnoreSpeed)) &&
       (fVar2 = SQRT((fVar3 + -277.0) * (fVar3 + -277.0) + (fVar1 + -2770.0) * (fVar1 + -2770.0)),
       fVar2 < fVar8)) {
      (pVecToBarrier->super_RwV3d).x = 2770.0 - fVar1;
      (pVecToBarrier->super_RwV3d).y = 277.0 - fVar3;
      (pVecToBarrier->super_RwV3d).z = 0.0 - fVar4;
      fVar8 = fVar2;
    }
  }
  return fVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf564` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4cf564` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4cf564` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4cf564` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4cf564` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4cf564` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4cf5a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 7 | `0x4cf5ac` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 8 | `0x4cf5b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 9 | `0x4cf5b4` | **CBRANCH** | `` | `(ram, 0x4cf62c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4cf5b4` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4cf5cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0xc47f4000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 12 | `0x4cf5d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x42a40000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 13 | `0x4cf5d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 14 | `0x4cf5d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 15 | `0x4cf5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 16 | `0x4cf5dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 17 | `0x4cf5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x4cf5e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x4cf5e8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 20 | `0x4cf5e8` | **CBRANCH** | `` | `(ram, 0x4cf5f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4cf5ec` | **CBRANCH** | `` | `(ram, 0x4cf62c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cf600` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x47c35000, 4)` | Direct copy/assignment of a value |
| 23 | `0x4cf604` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x447f4000, 4)` | Floating-point addition |
| 24 | `0x4cf608` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xc2a40000, 4)` | Floating-point addition |
| 25 | `0x4cf60c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 26 | `0x4cf610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 27 | `0x4cf610` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x4cf614` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 29 | `0x4cf618` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x47c35000, 4)` | Floating-point less-than |
| 30 | `0x4cf61c` | **CBRANCH** | `` | `(ram, 0x4cf62c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4cf61c` | **COPY** | `(unique, 0x10000199, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 32 | `0x4cf624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5040, 4)` | Store value to memory address |
| 33 | `0x4cf624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x4cf624` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4cf624` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cf624` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4cf624` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4cf628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x4cf628` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4cf628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4cf628` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 42 | `0x4cf62c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000191, 4), (unique, 0x10000199...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4cf630` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 44 | `0x4cf638` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 45 | `0x4cf63c` | **CBRANCH** | `` | `(ram, 0x4cf6b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4cf63c` | **COPY** | `(unique, 0x100001a1, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 47 | `0x4cf654` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x44064000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x4cf658` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0xc4c40000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x4cf65c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x4cf660` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 51 | `0x4cf664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x4cf664` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x4cf668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x4cf668` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x4cf670` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 56 | `0x4cf670` | **CBRANCH** | `` | `(ram, 0x4cf678, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4cf674` | **CBRANCH** | `` | `(ram, 0x4cf6b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4cf674` | **COPY** | `(unique, 0x100001a5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 59 | `0x4cf688` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0xc4064000, 4)` | Floating-point addition |
| 60 | `0x4cf68c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x44c40000, 4)` | Floating-point addition |
| 61 | `0x4cf690` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 62 | `0x4cf694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 63 | `0x4cf694` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x4cf698` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 65 | `0x4cf69c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 66 | `0x4cf6a0` | **CBRANCH** | `` | `(ram, 0x4cf6b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4cf6a0` | **COPY** | `(unique, 0x100001a9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 68 | `0x4cf6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x4cf6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x4cf6a8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cf6a8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4cf6a8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cf6a8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000101, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4cf6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x4cf6ac` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4cf6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4cf6ac` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 78 | `0x4cf6b0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a5, 4), (unique, 0x100001a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4cf6b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 80 | `0x4cf6bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x4cf6bc` | **CBRANCH** | `` | `(ram, 0x4cf730, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4cf6bc` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 83 | `0x4cf6d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x438a8000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x4cf6d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x452d2000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x4cf6dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x4cf6e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 87 | `0x4cf6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 88 | `0x4cf6e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x4cf6e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 90 | `0x4cf6e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x4cf6f0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 92 | `0x4cf6f0` | **CBRANCH** | `` | `(ram, 0x4cf6f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4cf6f4` | **CBRANCH** | `` | `(ram, 0x4cf730, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4cf6f4` | **COPY** | `(unique, 0x100001b5, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 95 | `0x4cf708` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0xc38a8000, 4)` | Floating-point addition |
| 96 | `0x4cf70c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xc52d2000, 4)` | Floating-point addition |
| 97 | `0x4cf710` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 98 | `0x4cf714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 99 | `0x4cf714` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4cf718` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 101 | `0x4cf71c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 102 | `0x4cf720` | **CBRANCH** | `` | `(ram, 0x4cf730, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4cf720` | **COPY** | `(unique, 0x100001b9, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 104 | `0x4cf728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x5040, 4)` | Store value to memory address |
| 105 | `0x4cf728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x4cf728` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4cf728` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4cf728` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cf728` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cf72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x4cf72c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4cf72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4cf72c` | **COPY** | `(unique, 0x100001bd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 114 | `0x4cf730` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4), (unique, 0x100001b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4cf74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 116 | `0x4cf74c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x10000191, 4) | ? | — | 1122 | 1312 | 190 |
| fVar8 | (unique, 0x10000199, 4) | ? | — | 1122 | 1314 | 192 |
| fVar8 | (unique, 0x1000019d, 4) | ? | — | 1122 | 1315 | 193 |
| fVar8 | (unique, 0x100001a1, 4) | ? | — | 1123 | 1316 | 193 |
| fVar8 | (unique, 0x100001a5, 4) | ? | — | 1123 | 1317 | 194 |
| fVar8 | (unique, 0x100001a9, 4) | ? | — | 1123 | 1318 | 195 |
| fVar8 | (unique, 0x100001ad, 4) | ? | — | 1123 | 1319 | 196 |
| fVar8 | (unique, 0x100001b1, 4) | ? | — | 1124 | 1320 | 196 |
| fVar8 | (unique, 0x100001b5, 4) | ? | — | 1124 | 1321 | 197 |
| fVar8 | (unique, 0x100001b9, 4) | ? | — | 1124 | 1322 | 198 |
| fVar8 | (unique, 0x100001bd, 4) | ? | — | 1124 | 1323 | 199 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 783 | 1124 | 341 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 1123 | 1322 | 199 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 1122 | 1318 | 196 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 122 | 571 | 449 |
| Forward | (VARIABLE, 0x0, 12) | ? | — | 571 | 574 | 3 |
| fVar6 | (register, 0x5080, 4) | ? | — | 115 | 573 | 458 |
| Point | (VARIABLE, 0x10, 12) | ? | — | 567 | 570 | 3 |
| fVar5 | (register, 0x5060, 4) | ? | — | 120 | 574 | 454 |
| pVecToBarrier | (register, 0x4008, 8) | ? | — | 1288 | 1301 | 13 |
| bIgnoreSpeed | (register, 0x4000, 1) | ? | — | 145 | 442 | 297 |
| fVar4 | (register, 0x5040, 4) | ? | — | 110 | 567 | 457 |
| fVar3 | (register, 0x5020, 4) | ? | — | 100 | 569 | 469 |
| fVar2 | (register, 0x5000, 4) | ? | — | 57 | 1134 | 1077 |
| fVar2 | (register, 0x5000, 4) | ? | — | 213 | 1164 | 951 |
| fVar2 | (register, 0x5000, 4) | ? | — | 360 | 375 | 15 |
| fVar2 | (register, 0x5060, 4) | ? | — | 183 | 1315 | 1132 |
| fVar2 | (register, 0x5060, 4) | ? | — | 330 | 1319 | 989 |
| fVar2 | (register, 0x5060, 4) | ? | — | 474 | 1323 | 849 |
| fVar1 | (register, 0x5000, 4) | ? | — | 105 | 570 | 465 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Forward | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Point | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pVecToBarrier | CVector * | 1 |
| bIgnoreSpeed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x51a0, 4) | 0x4cf730 | COPY@0x4cf74c |
| fVar8 | (register, 0x51a0, 4) | 0x4cf6b0 | COPY@0x4cf6bc, COPY@0x4cf6f4, FLOAT_LESS@0x4cf71c, COPY@0x4cf720 |
| fVar8 | (register, 0x51a0, 4) | 0x4cf62c | COPY@0x4cf63c, COPY@0x4cf674, FLOAT_LESS@0x4cf69c, COPY@0x4cf6a0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 98

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf564 | — |
| block_1 | BlockNode | B1 | 0x4cf5b8 | — |
| block_2 | BlockNode | B2 | 0x4cf5ec | — |
| block_3 | BlockNode | B3 | 0x4cf5f0 | — |
| block_4 | BlockNode | B4 | 0x4cf620 | — |
| block_5 | BlockNode | B5 | 0x4cf62c | — |
| block_6 | BlockNode | B6 | 0x4cf640 | — |
| block_7 | BlockNode | B7 | 0x4cf674 | — |
| block_8 | BlockNode | B8 | 0x4cf678 | — |
| block_9 | BlockNode | B9 | 0x4cf6a4 | — |
| block_10 | BlockNode | B10 | 0x4cf6b0 | — |
| block_11 | BlockNode | B11 | 0x4cf6c0 | — |
| block_12 | BlockNode | B12 | 0x4cf6f4 | — |
| block_13 | BlockNode | B13 | 0x4cf6f8 | — |
| block_14 | BlockNode | B14 | 0x4cf724 | — |
| block_15 | BlockNode | B15 | 0x4cf730 | — |
| stmt_0 | StmtNode | assignment | 0x4cf564 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf564 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf564 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf564 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf564 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf564 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4cf5a4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf5ac | 7 |
| expr_15 | ExprNode | (register, 0x51a0, 4) (const, 0x47c35000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf5b0 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4cf5b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x4cf62c, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf5b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000191, 4) (register, 0x51a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf5cc | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0xc47f4000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf5d0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x42a40000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf5d4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf5d8 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf5dc | 15 |
| expr_31 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf5dc | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf5e0 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf5e0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf5e8 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4cf5e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4cf5f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4cf5ec | 21 |
| expr_43 | ExprNode | None (ram, 0x4cf62c, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf600 | 22 |
| expr_45 | ExprNode | (register, 0x51a0, 4) (const, 0x47c35000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf604 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x447f4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf608 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0xc2a40000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf60c | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf610 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf610 | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf614 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf618 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x47c35000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4cf61c | 30 |
| expr_61 | ExprNode | None (ram, 0x4cf62c, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf61c | 31 |
| expr_63 | ExprNode | (unique, 0x10000199, 4) (register, 0x51a0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4cf624 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4cf624 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf624 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cf624 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cf624 | 36 |
| expr_73 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf624 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4cf628 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf628 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf628 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cf628 | 41 |
| expr_83 | ExprNode | (unique, 0x1000019d, 4) (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf62c | 42 |
| expr_85 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000191, 4), (unique, 0x10000191, 4), (uniq... | — | — |
| stmt_86 | StmtNode | call | 0x4cf630 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cf638 | 44 |
| expr_89 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4cf63c | 45 |
| expr_91 | ExprNode | None (ram, 0x4cf6b0, 1), (register, 0x101, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cf63c | 46 |
| expr_93 | ExprNode | (unique, 0x100001a1, 4) (register, 0x51a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf654 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x44064000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf658 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0xc4c40000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cf65c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cf660 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cf664 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cf664 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cf668 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cf668 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cf670 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4cf670 | 56 |
| expr_113 | ExprNode | None (ram, 0x4cf678, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4cf674 | 57 |
| expr_115 | ExprNode | None (ram, 0x4cf6b0, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cf674 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a5, 4) (register, 0x51a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cf688 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0xc4064000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cf68c | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x44c40000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cf690 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cf694 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cf694 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cf698 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cf69c | 65 |
| expr_131 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x51a0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4cf6a0 | 66 |
| expr_133 | ExprNode | None (ram, 0x4cf6b0, 1), (register, 0x100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cf6a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a9, 4) (register, 0x51a0, 4) | — | — |
| stmt_136 | StmtNode | store | 0x4cf6a8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | store | 0x4cf6a8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cf6a8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cf6a8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cf6a8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cf6a8 | 73 |
| expr_147 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000101, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4cf6ac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cf6ac | 75 |
| expr_151 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cf6ac | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cf6ac | 77 |
| expr_155 | ExprNode | (unique, 0x100001ad, 4) (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cf6b0 | 78 |
| expr_157 | ExprNode | (register, 0x51a0, 4) (unique, 0x100001a1, 4), (unique, 0x100001a5, 4), (uniq... | — | — |
| stmt_158 | StmtNode | call | 0x4cf6b4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cf6bc | 80 |
| expr_161 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4cf6bc | 81 |
| expr_163 | ExprNode | None (ram, 0x4cf730, 1), (unique, 0x2800, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cf6bc | 82 |
| expr_165 | ExprNode | (unique, 0x100001b1, 4) (register, 0x51a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cf6d4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x438a8000, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cf6d8 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x452d2000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cf6dc | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cf6e0 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cf6e4 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cf6e4 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cf6e8 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cf6e8 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cf6f0 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4cf6f0 | 92 |
| expr_185 | ExprNode | None (ram, 0x4cf6f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x4cf6f4 | 93 |
| expr_187 | ExprNode | None (ram, 0x4cf730, 1), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cf6f4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b5, 4) (register, 0x51a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cf708 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0xc38a8000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cf70c | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0xc52d2000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cf710 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cf714 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cf714 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cf718 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cf71c | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x51a0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4cf720 | 102 |
| expr_205 | ExprNode | None (ram, 0x4cf730, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cf720 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b9, 4) (register, 0x51a0, 4) | — | — |
| stmt_208 | StmtNode | store | 0x4cf728 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | store | 0x4cf728 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cf728 | 106 |
| expr_213 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cf728 | 107 |
| expr_215 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cf728 | 108 |
| expr_217 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cf728 | 109 |
| expr_219 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4cf72c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cf72c | 111 |
| expr_223 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cf72c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cf72c | 113 |
| expr_227 | ExprNode | (unique, 0x100001bd, 4) (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cf730 | 114 |
| expr_229 | ExprNode | (register, 0x51a0, 4) (unique, 0x100001b1, 4), (unique, 0x100001b5, 4), (uniq... | — | — |
| stmt_230 | StmtNode | return | 0x4cf74c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cf74c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf564 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4cf564 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4cf564 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4cf564 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x4cf564 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x4cf564 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x4cf5a4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 7 | 0x4cf5ac | (register, 0x51a0, 4) = copy((const, 0x47c35000, 4)) | (register, 0x51a0, 4) | (const, 0x47c35000, 4) | inferred |
| 8 | 0x4cf5b0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4cf5b4 | if ((register, 0x101, 1)) goto (ram, 0x4cf62c, 1) |  | (ram, 0x4cf62c, 1), (register, 0x101, 1) | inferred |
| 10 | 0x4cf5b4 | (unique, 0x10000191, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000191, 4) | (register, 0x51a0, 4) | inferred |
| 11 | 0x4cf5cc | (register, 0x5020, 4) = float_sub((const, 0xc47f4000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0xc47f4000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x4cf5d0 | (register, 0x5040, 4) = float_sub((const, 0x42a40000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x42a40000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4cf5d4 | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x4cf5d8 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 15 | 0x4cf5dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x4cf5dc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 17 | 0x4cf5e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4cf5e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x4cf5e8 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x4cf5e8 | if ((unique, 0x2800, 1)) goto (ram, 0x4cf5f0, 1) |  | (ram, 0x4cf5f0, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x4cf5ec | if ((register, 0x4000, 1)) goto (ram, 0x4cf62c, 1) |  | (ram, 0x4cf62c, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4cf600 | (register, 0x51a0, 4) = copy((const, 0x47c35000, 4)) | (register, 0x51a0, 4) | (const, 0x47c35000, 4) | inferred |
| 23 | 0x4cf604 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (const, 0x447f4000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x447f4000, 4) | inferred |
| 24 | 0x4cf608 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xc2a40000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xc2a40000, 4) | inferred |
| 25 | 0x4cf60c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x4cf610 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x4cf610 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x4cf614 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 29 | 0x4cf618 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x47c35000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x47c35000, 4) | inferred |
| 30 | 0x4cf61c | if ((register, 0x100, 1)) goto (ram, 0x4cf62c, 1) |  | (ram, 0x4cf62c, 1), (register, 0x100, 1) | inferred |
| 31 | 0x4cf61c | (unique, 0x10000199, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000199, 4) | (register, 0x51a0, 4) | inferred |
| 32 | 0x4cf624 | *((unique, 0x10000149, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x5040, 4) | exact |
| 33 | 0x4cf624 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 34 | 0x4cf624 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4cf624 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4cf624 | (unique, 0x10000149, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4cf624 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4cf628 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 39 | 0x4cf628 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4cf628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4cf628 | (unique, 0x1000019d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000019d, 4) | (register, 0x5060, 4) | inferred |
| 42 | 0x4cf62c | (register, 0x51a0, 4) = phi((unique, 0x10000191, 4), (unique, 0x10000191, 4), (unique, 0x10000199, 4), (unique, 0x1000019d, 4)) | (register, 0x51a0, 4) | (unique, 0x10000191, 4), (unique, 0x10000191, 4), (unique, 0x100001... | inferred |
| 43 | 0x4cf630 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 44 | 0x4cf638 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 45 | 0x4cf63c | if ((register, 0x101, 1)) goto (ram, 0x4cf6b0, 1) |  | (ram, 0x4cf6b0, 1), (register, 0x101, 1) | inferred |
| 46 | 0x4cf63c | (unique, 0x100001a1, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001a1, 4) | (register, 0x51a0, 4) | inferred |
| 47 | 0x4cf654 | (register, 0x5020, 4) = float_sub((const, 0x44064000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x44064000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x4cf658 | (register, 0x5040, 4) = float_sub((const, 0xc4c40000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0xc4c40000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4cf65c | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x4cf660 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x4cf664 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x4cf664 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x4cf668 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x4cf668 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x4cf670 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x4cf670 | if ((unique, 0x2800, 1)) goto (ram, 0x4cf678, 1) |  | (ram, 0x4cf678, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x4cf674 | if ((register, 0x4000, 1)) goto (ram, 0x4cf6b0, 1) |  | (ram, 0x4cf6b0, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x4cf674 | (unique, 0x100001a5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001a5, 4) | (register, 0x51a0, 4) | inferred |
| 59 | 0x4cf688 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (const, 0xc4064000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0xc4064000, 4) | inferred |
| 60 | 0x4cf68c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x44c40000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x44c40000, 4) | inferred |
| 61 | 0x4cf690 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x4cf694 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4cf694 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x4cf698 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 65 | 0x4cf69c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 66 | 0x4cf6a0 | if ((register, 0x100, 1)) goto (ram, 0x4cf6b0, 1) |  | (ram, 0x4cf6b0, 1), (register, 0x100, 1) | inferred |
| 67 | 0x4cf6a0 | (unique, 0x100001a9, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001a9, 4) | (register, 0x51a0, 4) | inferred |
| 68 | 0x4cf6a8 | *((unique, 0x10000161, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000161, 8), (register, 0x5040, 4) | exact |
| 69 | 0x4cf6a8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 70 | 0x4cf6a8 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4cf6a8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4cf6a8 | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4cf6a8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000101, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4cf6ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 75 | 0x4cf6ac | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4cf6ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4cf6ac | (unique, 0x100001ad, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001ad, 4) | (register, 0x5060, 4) | inferred |
| 78 | 0x4cf6b0 | (register, 0x51a0, 4) = phi((unique, 0x100001a1, 4), (unique, 0x100001a5, 4), (unique, 0x100001a9, 4), (unique, 0x100001ad, 4)) | (register, 0x51a0, 4) | (unique, 0x100001a1, 4), (unique, 0x100001a5, 4), (unique, 0x100001... | inferred |
| 79 | 0x4cf6b4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 80 | 0x4cf6bc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 81 | 0x4cf6bc | if ((unique, 0x2800, 1)) goto (ram, 0x4cf730, 1) |  | (ram, 0x4cf730, 1), (unique, 0x2800, 1) | inferred |
| 82 | 0x4cf6bc | (unique, 0x100001b1, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001b1, 4) | (register, 0x51a0, 4) | inferred |
| 83 | 0x4cf6d4 | (register, 0x5020, 4) = float_sub((const, 0x438a8000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x438a8000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4cf6d8 | (register, 0x5040, 4) = float_sub((const, 0x452d2000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x452d2000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x4cf6dc | (register, 0x5000, 4) = float_sub((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x4cf6e0 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x4cf6e4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x4cf6e4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x4cf6e8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x4cf6e8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x4cf6f0 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x4cf6f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4cf6f8, 1) |  | (ram, 0x4cf6f8, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x4cf6f4 | if ((register, 0x4000, 1)) goto (ram, 0x4cf730, 1) |  | (ram, 0x4cf730, 1), (register, 0x4000, 1) | inferred |
| 94 | 0x4cf6f4 | (unique, 0x100001b5, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001b5, 4) | (register, 0x51a0, 4) | inferred |
| 95 | 0x4cf708 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (const, 0xc38a8000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0xc38a8000, 4) | inferred |
| 96 | 0x4cf70c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xc52d2000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xc52d2000, 4) | inferred |
| 97 | 0x4cf710 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x4cf714 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 99 | 0x4cf714 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4cf718 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 101 | 0x4cf71c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 102 | 0x4cf720 | if ((register, 0x100, 1)) goto (ram, 0x4cf730, 1) |  | (ram, 0x4cf730, 1), (register, 0x100, 1) | inferred |
| 103 | 0x4cf720 | (unique, 0x100001b9, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100001b9, 4) | (register, 0x51a0, 4) | inferred |
| 104 | 0x4cf728 | *((unique, 0x10000179, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x5040, 4) | exact |
| 105 | 0x4cf728 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 106 | 0x4cf728 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4cf728 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4cf728 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4cf728 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 110 | 0x4cf72c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 111 | 0x4cf72c | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4cf72c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4cf72c | (unique, 0x100001bd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001bd, 4) | (register, 0x5060, 4) | inferred |
| 114 | 0x4cf730 | (register, 0x51a0, 4) = phi((unique, 0x100001b1, 4), (unique, 0x100001b5, 4), (unique, 0x100001b9, 4), (unique, 0x100001bd, 4)) | (register, 0x51a0, 4) | (unique, 0x100001b1, 4), (unique, 0x100001b5, 4), (unique, 0x100001... | inferred |
| 115 | 0x4cf74c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 116 | 0x4cf74c | (register, 0x5000, 4) = copy((register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf564\n0x4cf5b4"]
    BB1["Block 1\n0x4cf5b8\n0x4cf5e8"]
    BB2["Block 2\n0x4cf5ec\n0x4cf5ec"]
    BB3["Block 3\n0x4cf5f0\n0x4cf61c"]
    BB4["Block 4\n0x4cf620\n0x4cf628"]
    BB5["Block 5\n0x4cf62c\n0x4cf63c"]
    BB6["Block 6\n0x4cf640\n0x4cf670"]
    BB7["Block 7\n0x4cf674\n0x4cf674"]
    BB8["Block 8\n0x4cf678\n0x4cf6a0"]
    BB9["Block 9\n0x4cf6a4\n0x4cf6ac"]
    BB10["Block 10\n0x4cf6b0\n0x4cf6bc"]
    BB11["Block 11\n0x4cf6c0\n0x4cf6f0"]
    BB12["Block 12\n0x4cf6f4\n0x4cf6f4"]
    BB13["Block 13\n0x4cf6f8\n0x4cf720"]
    BB14["Block 14\n0x4cf724\n0x4cf72c"]
    BB15["Block 15\n0x4cf730\n0x4cf74c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf564 | 0x4cf5b4 | 0 | 2 |
| 1 | 0x4cf5b8 | 0x4cf5e8 | 1 | 2 |
| 2 | 0x4cf5ec | 0x4cf5ec | 1 | 2 |
| 3 | 0x4cf5f0 | 0x4cf61c | 2 | 2 |
| 4 | 0x4cf620 | 0x4cf628 | 1 | 1 |
| 5 | 0x4cf62c | 0x4cf63c | 4 | 2 |
| 6 | 0x4cf640 | 0x4cf670 | 1 | 2 |
| 7 | 0x4cf674 | 0x4cf674 | 1 | 2 |
| 8 | 0x4cf678 | 0x4cf6a0 | 2 | 2 |
| 9 | 0x4cf6a4 | 0x4cf6ac | 1 | 1 |
| 10 | 0x4cf6b0 | 0x4cf6bc | 4 | 2 |
| 11 | 0x4cf6c0 | 0x4cf6f0 | 1 | 2 |
| 12 | 0x4cf6f4 | 0x4cf6f4 | 1 | 2 |
| 13 | 0x4cf6f8 | 0x4cf720 | 2 | 2 |
| 14 | 0x4cf724 | 0x4cf72c | 1 | 1 |
| 15 | 0x4cf730 | 0x4cf74c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf564\n0x4cf5b7"]
    BB1["Block 1\n0x4cf5b8\n0x4cf5eb"]
    BB2["Block 2\n0x4cf5ec\n0x4cf5ef"]
    BB3["Block 3\n0x4cf5f0\n0x4cf61f"]
    BB4["Block 4\n0x4cf620\n0x4cf62b"]
    BB5["Block 5\n0x4cf62c\n0x4cf63f"]
    BB6["Block 6\n0x4cf640\n0x4cf673"]
    BB7["Block 7\n0x4cf674\n0x4cf677"]
    BB8["Block 8\n0x4cf678\n0x4cf6a3"]
    BB9["Block 9\n0x4cf6a4\n0x4cf6af"]
    BB10["Block 10\n0x4cf6b0\n0x4cf6bf"]
    BB11["Block 11\n0x4cf6c0\n0x4cf6f3"]
    BB12["Block 12\n0x4cf6f4\n0x4cf6f7"]
    BB13["Block 13\n0x4cf6f8\n0x4cf723"]
    BB14["Block 14\n0x4cf724\n0x4cf72f"]
    BB15["Block 15\n0x4cf730\n0x4cf74f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf564 | 0x4cf5b7 | 21 |
| 1 | 0x4cf5b8 | 0x4cf5eb | 13 |
| 2 | 0x4cf5ec | 0x4cf5ef | 1 |
| 3 | 0x4cf5f0 | 0x4cf61f | 12 |
| 4 | 0x4cf620 | 0x4cf62b | 3 |
| 5 | 0x4cf62c | 0x4cf63f | 5 |
| 6 | 0x4cf640 | 0x4cf673 | 13 |
| 7 | 0x4cf674 | 0x4cf677 | 1 |
| 8 | 0x4cf678 | 0x4cf6a3 | 11 |
| 9 | 0x4cf6a4 | 0x4cf6af | 3 |
| 10 | 0x4cf6b0 | 0x4cf6bf | 4 |
| 11 | 0x4cf6c0 | 0x4cf6f3 | 13 |
| 12 | 0x4cf6f4 | 0x4cf6f7 | 1 |
| 13 | 0x4cf6f8 | 0x4cf723 | 11 |
| 14 | 0x4cf724 | 0x4cf72f | 3 |
| 15 | 0x4cf730 | 0x4cf74f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Forward | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Point | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pVecToBarrier | CVector * |
| parameter | bIgnoreSpeed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0x10000161, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcDistanceToForbiddenTrainCrossing["CalcDistanceToForbiddenTrainCrossing"]
    CalcDistanceToForbiddenTrainCrossing_caller["CalcDistanceToForbiddenTrainCrossing"]
    CalcDistanceToForbiddenTrainCrossing_caller --> CalcDistanceToForbiddenTrainCrossing
    GetStatValue_callee["GetStatValue"]
    CalcDistanceToForbiddenTrainCrossing -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CalcDistanceToForbiddenTrainCrossing -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    CalcDistanceToForbiddenTrainCrossing -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcDistanceToForbiddenTrainCrossing` | `CGameLogic` | `0x3239e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4cf5a4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4cf630` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4cf6b4` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942da0` | — | — | DATA | No | Yes |
| `0x3239ec` | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871db0` | — | — | INDIRECTION | No | Yes |
| `0x8b55f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

