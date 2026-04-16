# Function: `IsTimeToExitThisDWCineyCamMode`

> **Qualified Name:** `CCam::IsTimeToExitThisDWCineyCamMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0b74` |
| **Signature** | `bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId, CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x5c0b74` .. `0x5c0cb3` |

## Function Metadata

**Comment:**

Camera.cpp:18829
DWARF DIE: 9853d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId, CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c0b74
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId, CVector * pSrc, CVector * pDst, float t, bool bLineOfSightCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CCam * | CCam
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18829
   DWARF DIE: 9853d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsTimeToExitThisDWCineyCamMode(CCam * this, int32 camId, CVector *
   pSrc, CVector * pDst, float t, bool bLineOfSightCheck) */

bool __thiscall
CCam::IsTimeToExitThisDWCineyCamMode
          (CCam *this,int32 camId,CVector *pSrc,CVector *pDst,float t,bool bLineOfSightCheck)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  CColPoint CStack_60;
  CEntity *pCStack_28;
  
                    /* Unresolved local var: float len@[???]
                       Unresolved local var: bool bLineOfSightToVehicleIsClear@[???]
                       Unresolved local var: float * pMin@[???]
                       Unresolved local var: float * pMax@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: bool bLenInDistLimits@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool bTimeExpired@[???] */
  uVar2 = camId - 0x14;
  if (gbExitCam[(int)uVar2] == false) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar6 = (pDst->super_RwV3d).y;
    uVar7 = (pDst->super_RwV3d).z;
    uVar8 = (pSrc->super_RwV3d).y;
    uVar9 = (pSrc->super_RwV3d).z;
    fVar5 = (pDst->super_RwV3d).x - (pSrc->super_RwV3d).x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar5 = SQRT(((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8) + fVar5 * fVar5 +
                 ((float)uVar7 - (float)uVar9) * ((float)uVar7 - (float)uVar9));
    if (gMovieCamMinDist[(int)uVar2] <= fVar5) {
      bVar1 = gMovieCamMaxDist[(int)uVar2] < fVar5;
    }
    else {
      bVar1 = true;
    }
    if (bLineOfSightCheck) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???] */
      CWorld::pIgnoreEntity = this->CamTargetEntity;
      bVar3 = CWorld::ProcessLineOfSight
                        (pDst,pSrc,&CStack_60,&pCStack_28,true,true,false,false,false,false,false,
                         false);
      CWorld::pIgnoreEntity = (CEntity *)0x0;
    }
    else {
      bVar3 = false;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((8 < uVar2) ||
       ((bVar4 = true, !bVar1 && bVar3 == false &&
        (CTimer::m_snTimeInMilliseconds <= (uint)gDWCineyCamEndTime)))) {
      bVar4 = false;
    }
    return bVar4;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c0b88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x14, 4)` | Integer subtraction |
| 1 | `0x5c0b8c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5c0b8c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000175, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5c0b8c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000179, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5c0b8c` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 5 | `0x5c0b8c` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 6 | `0x5c0b8c` | **CAST** | `(unique, 0x10000179, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 7 | `0x5c0ba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c0ba0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x5c0ba0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xcbba8c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c0ba4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5c0ba4` | **CBRANCH** | `` | `(ram, 0x5c0bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c0bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 13 | `0x5c0bb0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c0bb0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c0bb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 16 | `0x5c0bb4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c0bb4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c0bb8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c0bb8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c0bb8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c0bb8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c0bb8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 23 | `0x5c0bb8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 24 | `0x5c0bbc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c0bbc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c0bbc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c0bbc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c0bbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 29 | `0x5c0bbc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 30 | `0x5c0bc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x5c0bcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4)` | Floating-point subtraction |
| 32 | `0x5c0bcc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | Floating-point subtraction |
| 33 | `0x5c0bcc` | **CAST** | `(unique, 0x10000165, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 34 | `0x5c0bcc` | **CAST** | `(unique, 0x10000169, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 35 | `0x5c0bcc` | **CAST** | `(unique, 0x1000016d, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 36 | `0x5c0bcc` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 37 | `0x5c0bd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x5c0bd0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 39 | `0x5c0bd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 40 | `0x5c0bd4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x985c70, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c0bd4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c0bd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 43 | `0x5c0bd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x5c0be0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 45 | `0x5c0be4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 46 | `0x5c0be8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 47 | `0x5c0bec` | **CBRANCH** | `` | `(ram, 0x5c0c08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5c0bf0` | **COPY** | `(unique, 0x1000006e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x5c0bf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x5c0c00` | **INT_LESS** | `(unique, 0x100000e1, 1)` | `(const, 0x8, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 51 | `0x5c0c00` | **CBRANCH** | `` | `(ram, 0x5c0c70, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5c0c00` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(ram, 0x985c48, 4), (ram, 0x985c48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5c0c00` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5c0c00` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5c0c00` | **MULTIEQUAL** | `(unique, 0x100000f3, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5c0c10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 57 | `0x5c0c10` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x985c94, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c0c10` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000079, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5c0c18` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 60 | `0x5c0c1c` | **CBRANCH** | `` | `(ram, 0x5c0bf8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5c0c1c` | **MULTIEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x5a00, 1), (unique, 0x1000006e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5c0c24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5c0c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c0c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c0c30` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c0c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (register, 0x4018, 8), (register, 0x4010, 8), (un...` | Direct function call |
| 67 | `0x5c0c60` | **INDIRECT** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5c0c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5c0c60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4050, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5c0c64` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x5c0c74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x5c0c78` | **CBRANCH** | `` | `(ram, 0x5c0ca0, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5c0c78` | **INT_EQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x5c0c78` | **BOOL_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011a, 1), (unique, 0x10000060, 1)` | Boolean AND |
| 75 | `0x5c0c78` | **BOOL_NEGATE** | `(unique, 0x1000011a, 1)` | `(unique, 0x1000011e, 1)` | Boolean NOT (logical negation) |
| 76 | `0x5c0c98` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x100000e7, 4), (unique, 0x1000017d, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x5c0c98` | **CBRANCH** | `` | `(ram, 0x5c0ca0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5c0c98` | **CAST** | `(unique, 0x1000017d, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| 79 | `0x5c0c9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x5c0ca0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5c0cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x5c0cb0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 83 | `0x5c0cb0` | **COPY** | `(ram, 0x985c48, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| 84 | `0x5c0cb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100000e7, 4)` | Direct copy/assignment of a value |
| 85 | `0x5c0cb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100000eb, 8)` | Direct copy/assignment of a value |
| 86 | `0x5c0cb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x5c0cb0` | **COPY** | `(ram, 0x985c48, 4)` | `(ram, 0x985c48, 4)` | Direct copy/assignment of a value |
| 88 | `0x5c0cb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 89 | `0x5c0cb0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 90 | `0x5c0cb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x100000f3, 1) | ? | — | 712 | 806 | 94 |
| bVar3 | (register, 0x4000, 1) | ? | — | 786 | 806 | 20 |
| bVar3 | (register, 0x4000, 1) | ? | — | 237 | 806 | 569 |
| bVar4 | (register, 0x4000, 1) | ? | — | 473 | 768 | 295 |
| bVar4 | (register, 0x4000, 1) | ? | — | 766 | 768 | 2 |
| bVar4 | (register, 0x4000, 1) | ? | — | 767 | 768 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 88 | 110 | 22 |
| fVar5 | (register, 0x5000, 4) | ? | — | 122 | 671 | 549 |
| uVar6 | (register, 0x5040, 4) | ? | — | 841 | 851 | 10 |
| uVar7 | (register, 0x5044, 4) | ? | — | 842 | 853 | 11 |
| uVar8 | (register, 0x5060, 4) | ? | — | 848 | 852 | 4 |
| uVar9 | (register, 0x5064, 4) | ? | — | 849 | 854 | 5 |
| this | (register, 0x4000, 8) | ? | — | 798 | 798 | 0 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 278 | 830 | 552 |
| bVar1 | (unique, 0x1000006e, 1) | ? | — | 762 | 830 | 68 |
| bVar1 | (unique, 0x1000011e, 1) | ? | — | 817 | 830 | 13 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 22 | 856 | 834 |
| camId | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| pDst | (register, 0x4018, 8) | ? | — | 237 | 838 | 601 |
| pSrc | (register, 0x4010, 8) | ? | — | 237 | 845 | 608 |
| bLineOfSightCheck | (register, 0x4020, 1) | ? | — | 284 | 284 | 0 |
| t | (register, 0x5000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| camId | typedef int32 sdword | 1 |
| pDst | CVector * | 1 |
| pSrc | CVector * | 1 |
| bLineOfSightCheck | bool | 1 |
| t | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x100000f3, 1) | 0x5c0c00 | INT_EQUAL@0x5c0c78 |
| bVar4 | (register, 0x4000, 1) | 0x5c0ca0 | COPY@0x5c0cb0 |
| bVar1 | (unique, 0x1000011e, 1) | 0x5c0c1c | BOOL_NEGATE@0x5c0c78 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 49

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c0b74 | — |
| block_1 | BlockNode | B1 | 0x5c0ba8 | — |
| block_2 | BlockNode | B2 | 0x5c0bb0 | — |
| block_3 | BlockNode | B3 | 0x5c0c08 | — |
| block_4 | BlockNode | B4 | 0x5c0bf0 | — |
| block_5 | BlockNode | B5 | 0x5c0c1c | — |
| block_6 | BlockNode | B6 | 0x5c0bf8 | — |
| block_7 | BlockNode | B7 | 0x5c0c20 | — |
| block_8 | BlockNode | B8 | 0x5c0c00 | — |
| block_9 | BlockNode | B9 | 0x5c0c70 | — |
| block_10 | BlockNode | B10 | 0x5c0c7c | — |
| block_11 | BlockNode | B11 | 0x5c0c9c | — |
| block_12 | BlockNode | B12 | 0x5c0ca0 | — |
| stmt_0 | StmtNode | assignment | 0x5c0b88 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x14, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c0b8c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (unique, 0x10000161, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c0b8c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000175, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c0b8c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000179, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c0b8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000161, 4) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c0b8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000175, 4) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c0b8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000179, 4) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c0ba0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x5c0ba0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c0ba0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xcbba8c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c0ba4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5c0ba4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5c0bb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5c0bb0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c0bb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c0bb0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5c0bb4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c0bb4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000091, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c0bb4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c0bb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000121, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c0bb8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c0bb8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c0bb8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5c0bb8 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5c0bb8 | 23 |
| expr_47 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c0bbc | 24 |
| expr_49 | ExprNode | (unique, 0x10000141, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c0bbc | 25 |
| expr_51 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c0bbc | 26 |
| expr_53 | ExprNode | (unique, 0x10000151, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c0bbc | 27 |
| expr_55 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5c0bbc | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5c0bbc | 29 |
| expr_59 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c0bc8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c0bcc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (unique, 0x10000165, 4), (unique, 0x10000169, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c0bcc | 32 |
| expr_65 | ExprNode | (register, 0x5024, 4) (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c0bcc | 33 |
| expr_67 | ExprNode | (unique, 0x10000165, 4) (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c0bcc | 34 |
| expr_69 | ExprNode | (unique, 0x10000169, 4) (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c0bcc | 35 |
| expr_71 | ExprNode | (unique, 0x1000016d, 4) (register, 0x5044, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c0bcc | 36 |
| expr_73 | ExprNode | (unique, 0x10000171, 4) (register, 0x5064, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c0bd0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c0bd0 | 38 |
| expr_77 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5c0bd4 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c0bd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x985c70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c0bd4 | 41 |
| expr_83 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000071, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x5c0bd8 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c0bd8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c0be0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c0be4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c0be8 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5c0bec | 47 |
| expr_95 | ExprNode | None (ram, 0x5c0c08, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c0bf0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006e, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c0bf8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c0c00 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e1, 1) (const, 0x8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5c0c00 | 51 |
| expr_103 | ExprNode | None (ram, 0x5c0c70, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c0c00 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e3, 4) (ram, 0x985c48, 4), (ram, 0x985c48, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c0c00 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e7, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c0c00 | 54 |
| expr_109 | ExprNode | (unique, 0x100000eb, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c0c00 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f3, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5c0c10 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c0c10 | 57 |
| expr_115 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x985c94, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c0c10 | 58 |
| expr_117 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000079, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x5c0c18 | 59 |
| expr_119 | ExprNode | (unique, 0x5a00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5c0c1c | 60 |
| expr_121 | ExprNode | None (ram, 0x5c0bf8, 1), (register, 0x4020, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c0c1c | 61 |
| expr_123 | ExprNode | (unique, 0x1000011e, 1) (unique, 0x5a00, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5c0c24 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c0c24 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c0c2c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c0c30 | 65 |
| expr_131 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5c0c60 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x5c0c60 | 67 |
| expr_135 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4), (const, 0xed, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c0c60 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c0c60 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcaf8, 8) (register, 0x4050, 8), (const, 0xed, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c0c64 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c0c74 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5c0c78 | 72 |
| expr_145 | ExprNode | None (ram, 0x5c0ca0, 1), (unique, 0x10000119, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c0c78 | 73 |
| expr_147 | ExprNode | (unique, 0x10000060, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c0c78 | 74 |
| expr_149 | ExprNode | (unique, 0x10000119, 1) (unique, 0x1000011a, 1), (unique, 0x10000060, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c0c78 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x1000011e, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c0c98 | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000e7, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5c0c98 | 77 |
| expr_155 | ExprNode | None (ram, 0x5c0ca0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c0c98 | 78 |
| expr_157 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x100000e3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c0c9c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c0ca0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_162 | StmtNode | return | 0x5c0cb0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c0cb0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c0cb0 | 83 |
| expr_167 | ExprNode | (ram, 0x985c48, 4) (unique, 0x100000e3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c0cb0 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100000e7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c0cb0 | 85 |
| expr_171 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c0cb0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c0cb0 | 87 |
| expr_175 | ExprNode | (ram, 0x985c48, 4) (ram, 0x985c48, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c0cb0 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c0cb0 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5c0cb0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c0b88 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x14, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x14, 4) | exact |
| 1 | 0x5c0b8c | (register, 0x4098, 8) = int_sext((unique, 0x10000161, 4)) | (register, 0x4098, 8) | (unique, 0x10000161, 4) | inferred |
| 2 | 0x5c0b8c | (register, 0x4098, 8) = int_sext((unique, 0x10000175, 4)) | (register, 0x4098, 8) | (unique, 0x10000175, 4) | inferred |
| 3 | 0x5c0b8c | (register, 0x4098, 8) = int_sext((unique, 0x10000179, 4)) | (register, 0x4098, 8) | (unique, 0x10000179, 4) | inferred |
| 4 | 0x5c0b8c | (unique, 0x10000161, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000161, 4) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x5c0b8c | (unique, 0x10000175, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000175, 4) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x5c0b8c | (unique, 0x10000179, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000179, 4) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x5c0ba0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5c0ba0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x5c0ba0 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xcbba8c, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xcbba8c, 8) | inferred |
| 10 | 0x5c0ba4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5c0ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x5c0bb0, 1) |  | (ram, 0x5c0bb0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5c0bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 13 | 0x5c0bb0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5c0bb0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5c0bb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 16 | 0x5c0bb4 | (unique, 0x10000091, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c0bb4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c0bb8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c0bb8 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x4, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5c0bb8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5c0bb8 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5c0bb8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 23 | 0x5c0bb8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 24 | 0x5c0bbc | (unique, 0x10000141, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5c0bbc | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5c0bbc | (unique, 0x10000151, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5c0bbc | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5c0bbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 29 | 0x5c0bbc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 30 | 0x5c0bc8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5c0bcc | (register, 0x5020, 4) = float_sub((unique, 0x10000165, 4), (unique, 0x10000169, 4)) | (register, 0x5020, 4) | (unique, 0x10000165, 4), (unique, 0x10000169, 4) | inferred |
| 32 | 0x5c0bcc | (register, 0x5024, 4) = float_sub((unique, 0x1000016d, 4), (unique, 0x10000171, 4)) | (register, 0x5024, 4) | (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | inferred |
| 33 | 0x5c0bcc | (unique, 0x10000165, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000165, 4) | (register, 0x5040, 4) | inferred |
| 34 | 0x5c0bcc | (unique, 0x10000169, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000169, 4) | (register, 0x5060, 4) | inferred |
| 35 | 0x5c0bcc | (unique, 0x1000016d, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000016d, 4) | (register, 0x5044, 4) | inferred |
| 36 | 0x5c0bcc | (unique, 0x10000171, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000171, 4) | (register, 0x5064, 4) | inferred |
| 37 | 0x5c0bd0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x5c0bd0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 39 | 0x5c0bd4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 40 | 0x5c0bd4 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x985c70, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x985c70, 8) | inferred |
| 41 | 0x5c0bd4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5c0bd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x5c0bd8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x5c0be0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 45 | 0x5c0be4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x5c0be8 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x5c0bec | if ((register, 0x100, 1)) goto (ram, 0x5c0c08, 1) |  | (ram, 0x5c0c08, 1), (register, 0x100, 1) | inferred |
| 48 | 0x5c0bf0 | (unique, 0x1000006e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000006e, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x5c0bf8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x5c0c00 | (unique, 0x100000e1, 1) = int_less((const, 0x8, 4), (unique, 0x78c00, 4)) | (unique, 0x100000e1, 1) | (const, 0x8, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x5c0c00 | if ((unique, 0x100000e1, 1)) goto (ram, 0x5c0c70, 1) |  | (ram, 0x5c0c70, 1), (unique, 0x100000e1, 1) | inferred |
| 52 | 0x5c0c00 | (unique, 0x100000e3, 4) = phi((ram, 0x985c48, 4), (ram, 0x985c48, 4)) | (unique, 0x100000e3, 4) | (ram, 0x985c48, 4), (ram, 0x985c48, 4) | inferred |
| 53 | 0x5c0c00 | (unique, 0x100000e7, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100000e7, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x5c0c00 | (unique, 0x100000eb, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x100000eb, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 55 | 0x5c0c00 | (unique, 0x100000f3, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (unique, 0x100000f3, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x5c0c10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 57 | 0x5c0c10 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x985c94, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x985c94, 8) | inferred |
| 58 | 0x5c0c10 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000079, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5c0c18 | (unique, 0x5a00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5c0c1c | if ((register, 0x4020, 1)) goto (ram, 0x5c0bf8, 1) |  | (ram, 0x5c0bf8, 1), (register, 0x4020, 1) | inferred |
| 61 | 0x5c0c1c | (unique, 0x1000011e, 1) = phi((unique, 0x5a00, 1), (unique, 0x1000006e, 1)) | (unique, 0x1000011e, 1) | (unique, 0x5a00, 1), (unique, 0x1000006e, 1) | inferred |
| 62 | 0x5c0c24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5c0c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 64 | 0x5c0c2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 65 | 0x5c0c30 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 66 | 0x5c0c60 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((register, 0x4018, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (register, 0x4018, 8), (register, 0x4010, 8), (... | inferred |
| 67 | 0x5c0c60 | (ram, 0x985c48, 4) = indirect((ram, 0x985c48, 4), (const, 0xed, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4), (const, 0xed, 4) | inferred |
| 68 | 0x5c0c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 69 | 0x5c0c60 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4050, 8), (const, 0xed, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4050, 8), (const, 0xed, 4) | inferred |
| 70 | 0x5c0c64 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x5c0c74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x5c0c78 | if ((unique, 0x10000119, 1)) goto (ram, 0x5c0ca0, 1) |  | (ram, 0x5c0ca0, 1), (unique, 0x10000119, 1) | inferred |
| 73 | 0x5c0c78 | (unique, 0x10000060, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x10000060, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 74 | 0x5c0c78 | (unique, 0x10000119, 1) = bool_and((unique, 0x1000011a, 1), (unique, 0x10000060, 1)) | (unique, 0x10000119, 1) | (unique, 0x1000011a, 1), (unique, 0x10000060, 1) | inferred |
| 75 | 0x5c0c78 | (unique, 0x1000011a, 1) = bool_negate((unique, 0x1000011e, 1)) | (unique, 0x1000011a, 1) | (unique, 0x1000011e, 1) | inferred |
| 76 | 0x5c0c98 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x100000e7, 4), (unique, 0x1000017d, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000e7, 4), (unique, 0x1000017d, 4) | inferred |
| 77 | 0x5c0c98 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c0ca0, 1) |  | (ram, 0x5c0ca0, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x5c0c98 | (unique, 0x1000017d, 4) = cast((unique, 0x100000e3, 4)) | (unique, 0x1000017d, 4) | (unique, 0x100000e3, 4) | inferred |
| 79 | 0x5c0c9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x5c0ca0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x5c0cb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x5c0cb0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 83 | 0x5c0cb0 | (ram, 0x985c48, 4) = copy((unique, 0x100000e3, 4)) | (ram, 0x985c48, 4) | (unique, 0x100000e3, 4) | inferred |
| 84 | 0x5c0cb0 | (ram, 0xcdc558, 4) = copy((unique, 0x100000e7, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100000e7, 4) | inferred |
| 85 | 0x5c0cb0 | (ram, 0xcdcaf8, 8) = copy((unique, 0x100000eb, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x100000eb, 8) | inferred |
| 86 | 0x5c0cb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x5c0cb0 | (ram, 0x985c48, 4) = copy((ram, 0x985c48, 4)) | (ram, 0x985c48, 4) | (ram, 0x985c48, 4) | inferred |
| 88 | 0x5c0cb0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 89 | 0x5c0cb0 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 90 | 0x5c0cb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0b74\n0x5c0ba4"]
    BB1["Block 1\n0x5c0ba8\n0x5c0cb0"]
    BB2["Block 2\n0x5c0bb0\n0x5c0bec"]
    BB3["Block 3\n0x5c0c08\n0x5c0c1c"]
    BB4["Block 4\n0x5c0bf0\n0x5c0bf4"]
    BB5["Block 5\n0x5c0c1c\n0x5c0c1c"]
    BB6["Block 6\n0x5c0bf8\n0x5c0c00"]
    BB7["Block 7\n0x5c0c20\n0x5c0c6c"]
    BB8["Block 8\n0x5c0c00\n0x5c0c00"]
    BB9["Block 9\n0x5c0c70\n0x5c0c78"]
    BB10["Block 10\n0x5c0c7c\n0x5c0c98"]
    BB11["Block 11\n0x5c0c9c\n0x5c0c9c"]
    BB12["Block 12\n0x5c0ca0\n0x5c0cb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0b74 | 0x5c0ba4 | 0 | 2 |
| 1 | 0x5c0ba8 | 0x5c0cb0 | 1 | 0 |
| 2 | 0x5c0bb0 | 0x5c0bec | 1 | 2 |
| 3 | 0x5c0c08 | 0x5c0c1c | 1 | 1 |
| 4 | 0x5c0bf0 | 0x5c0bf4 | 1 | 1 |
| 5 | 0x5c0c1c | 0x5c0c1c | 2 | 2 |
| 6 | 0x5c0bf8 | 0x5c0c00 | 1 | 1 |
| 7 | 0x5c0c20 | 0x5c0c6c | 1 | 1 |
| 8 | 0x5c0c00 | 0x5c0c00 | 2 | 2 |
| 9 | 0x5c0c70 | 0x5c0c78 | 1 | 2 |
| 10 | 0x5c0c7c | 0x5c0c98 | 1 | 2 |
| 11 | 0x5c0c9c | 0x5c0c9c | 2 | 1 |
| 12 | 0x5c0ca0 | 0x5c0cb0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0b74\n0x5c0ba7"]
    BB1["Block 1\n0x5c0ba8\n0x5c0baf"]
    BB2["Block 2\n0x5c0bb0\n0x5c0bef"]
    BB3["Block 3\n0x5c0bf0\n0x5c0bf7"]
    BB4["Block 4\n0x5c0bf8\n0x5c0c03"]
    BB5["Block 5\n0x5c0c04\n0x5c0c07"]
    BB6["Block 6\n0x5c0c08\n0x5c0c1f"]
    BB7["Block 7\n0x5c0c20\n0x5c0c6f"]
    BB8["Block 8\n0x5c0c70\n0x5c0c7b"]
    BB9["Block 9\n0x5c0c7c\n0x5c0c9b"]
    BB10["Block 10\n0x5c0c9c\n0x5c0c9f"]
    BB11["Block 11\n0x5c0ca0\n0x5c0cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c0b74 | 0x5c0ba7 | 13 |
| 1 | 0x5c0ba8 | 0x5c0baf | 2 |
| 2 | 0x5c0bb0 | 0x5c0bef | 16 |
| 3 | 0x5c0bf0 | 0x5c0bf7 | 2 |
| 4 | 0x5c0bf8 | 0x5c0c03 | 3 |
| 5 | 0x5c0c04 | 0x5c0c07 | 1 |
| 6 | 0x5c0c08 | 0x5c0c1f | 6 |
| 7 | 0x5c0c20 | 0x5c0c6f | 20 |
| 8 | 0x5c0c70 | 0x5c0c7b | 3 |
| 9 | 0x5c0c7c | 0x5c0c9b | 8 |
| 10 | 0x5c0c9c | 0x5c0c9f | 1 |
| 11 | 0x5c0ca0 | 0x5c0cb3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | camId | typedef int32 sdword |
| parameter | pDst | CVector * |
| parameter | pSrc | CVector * |
| parameter | bLineOfSightCheck | bool |
| parameter | t | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324b40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTimeToExitThisDWCineyCamMode["IsTimeToExitThisDWCineyCamMode"]
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    IsTimeToExitThisDWCineyCamMode -->|"call"| ProcessLineOfSight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x5c0c60` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877f50` | — | — | INDIRECTION | No | Yes |
| `0x8cde48` | — | — | DATA | No | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

