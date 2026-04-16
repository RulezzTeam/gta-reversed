# Function: `EvaluateNeighbouringTarget`

> **Qualified Name:** `CPlayerPed::EvaluateNeighbouringTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c602c` |
| **Signature** | `void EvaluateNeighbouringTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float OrientationToTarget, bool bDirection)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6c602c` .. `0x6c61b7` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3514
DWARF DIE: e1b351
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EvaluateNeighbouringTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float OrientationToTarget, bool bDirection)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c602c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void EvaluateNeighbouringTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float OrientationToTarget, bool bDirection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoesTargetHaveToBeBroken @ 0x6c6d9c | CPlayerPed
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3514
   DWARF DIE: e1b351
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EvaluateNeighbouringTarget(CPlayerPed * this, CEntity * pTarget,
   CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float OrientationToTarget,
   bool bDirection) */

void __thiscall
CPlayerPed::EvaluateNeighbouringTarget
          (CPlayerPed *this,CEntity *pTarget,CEntity **ppOldTarget,float *pOldTargetValue,
          float fWeaponRange,float OrientationToTarget,bool bDirection)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  
                    /* Unresolved local var: float fPedDistance@[???]
                       Unresolved local var: float OrientationToPed@[???]
                       Unresolved local var: float OrientationDiff@[???]
                       Unresolved local var: float TestTargetValue@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pTarget->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pTarget->super_CPlaceable).m_transform;
  pCVar3 = pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar5->tx;
  }
  pCVar1 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar9 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar8 = (float)uVar9 - (float)uVar11;
  fVar10 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar11 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (pCVar3->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Sqrt(float f) */
  if (fWeaponRange < SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar10 * fVar10)) {
    return;
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  bVar4 = DoesTargetHaveToBeBroken
                    (this,pTarget,
                     (this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon);
  if (bVar4) {
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pTarget->super_CPlaceable).m_pMat;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
  pCVar3 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar7 = CGeneral::GetATanOfXY
                    ((pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x,
                     (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y);
  for (fVar7 = fVar7 - OrientationToTarget; 3.1415927 < fVar7; fVar7 = fVar7 + -6.2831855) {
  }
  for (; fVar7 < -3.1415927; fVar7 = fVar7 + 6.2831855) {
  }
  if (0.87266463 <= ABS(fVar7)) {
    return;
  }
  if (bDirection) {
    if (0.0 < fVar7) {
LAB_006c6188:
      fVar7 = -ABS(fVar7);
      goto LAB_006c618c;
    }
  }
  else if (fVar7 < 0.0) goto LAB_006c6188;
  fVar7 = -100000.0;
LAB_006c618c:
  if (*pOldTargetValue < fVar7) {
    *ppOldTarget = pTarget;
    *pOldTargetValue = fVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c6048` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c6048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c604c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6c604c` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c604c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c604c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c604c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c604c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c6050` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c6050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c6054` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c6054` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c6054` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c6054` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c6054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c6058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c605c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6c6060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c6064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6c6064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000352, 8), (unique, 0x1000035a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6c6064` | **COPY** | `(unique, 0x10000352, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x6c6064` | **COPY** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000362, 8)` | Direct copy/assignment of a value |
| 23 | `0x6c6064` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x6c6068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6c606c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6c606c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000342, 8), (unique, 0x1000034a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6c606c` | **COPY** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x6c606c` | **COPY** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000036a, 8)` | Direct copy/assignment of a value |
| 29 | `0x6c606c` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x6c6070` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 31 | `0x6c6070` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c6070` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c6070` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c6070` | **CAST** | `(unique, 0x10000372, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 35 | `0x6c6074` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 36 | `0x6c6074` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6c6074` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c6074` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c6074` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x6c607c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 41 | `0x6c607c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c607c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c607c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c6080` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 45 | `0x6c6080` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c6080` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c6080` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c6084` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 49 | `0x6c6084` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 50 | `0x6c6084` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x6c6084` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000312, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6c6084` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6c6084` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000031a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x6c6084` | **INT_RIGHT** | `(unique, 0x10000312, 8)` | `(unique, 0x10000382, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x6c6084` | **INT_RIGHT** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000038a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x6c6084` | **CAST** | `(unique, 0x10000382, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 57 | `0x6c6084` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 58 | `0x6c6088` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x6c6088` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 60 | `0x6c6090` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 61 | `0x6c6094` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 62 | `0x6c6094` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x6c609c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 64 | `0x6c60a0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 65 | `0x6c60b0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 66 | `0x6c60b0` | **CBRANCH** | `` | `(ram, 0x6c61a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c60b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6c60b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x6c60b4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c60b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000119, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c60c0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6c60c0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000131, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6c60c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6c60c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 75 | `0x6c60c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c60c8` | **CBRANCH** | `` | `(ram, 0x6c61a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6c60d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6c60d0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c60d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c60d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6c60e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c60e4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6c60e4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6c60e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6c60e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6c60e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6c60e8` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x6c60e8` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000392, 8)` | Direct copy/assignment of a value |
| 89 | `0x6c60e8` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x6c60ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c60f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6c60f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6c60f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6c60f4` | **COPY** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x6c60f4` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000039a, 8)` | Direct copy/assignment of a value |
| 96 | `0x6c60f4` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x6c60f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 98 | `0x6c60f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x6c60f8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6c60f8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6c60f8` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6c60f8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6c60f8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c60f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000235, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c60fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8)` | Load value from memory address |
| 106 | `0x6c60fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x6c60fc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c60fc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6c60fc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6c60fc` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6c60fc` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6c60fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6c6100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 114 | `0x6c6104` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 115 | `0x6c6108` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 116 | `0x6c6108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c6114` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 118 | `0x6c611c` | **FLOAT_LESS** | `(unique, 0x10000195, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000191, 4)` | Floating-point less-than |
| 119 | `0x6c611c` | **CBRANCH** | `` | `(ram, 0x6c6134, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6c611c` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6c6128` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000191, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 122 | `0x6c613c` | **FLOAT_LESS** | `(unique, 0x1000019a, 1)` | `(unique, 0x10000196, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 123 | `0x6c6140` | **CBRANCH** | `` | `(ram, 0x6c6158, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6c6140` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(register, 0x5000, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6c614c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000196, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 126 | `0x6c6160` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10000196, 4)` | Floating-point absolute value |
| 127 | `0x6c6164` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f5f66f3, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 128 | `0x6c6168` | **CBRANCH** | `` | `(ram, 0x6c61a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6c616c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Floating-point less-than |
| 130 | `0x6c6170` | **CBRANCH** | `` | `(ram, 0x6c6184, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6c6174` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x10000196, 4)` | Floating-point less-than |
| 132 | `0x6c6174` | **CBRANCH** | `` | `(ram, 0x6c6188, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6c617c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc7c35000, 4)` | Direct copy/assignment of a value |
| 134 | `0x6c6180` | **BRANCH** | `` | `(ram, 0x6c618c, 1)` | Unconditional jump to target address |
| 135 | `0x6c6184` | **CBRANCH** | `` | `(ram, 0x6c6178, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6c6188` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 137 | `0x6c618c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 138 | `0x6c618c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6c6194` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 140 | `0x6c6194` | **CBRANCH** | `` | `(ram, 0x6c61a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6c6198` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8)` | Store value to memory address |
| 142 | `0x6c6198` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6c619c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x6c619c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6c61a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6c61b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x6c61b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 148 | `0x6c61b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 149 | `0x6c61b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 150 | `0x6c61b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 151 | `0x6c61b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x6c61b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 153 | `0x6c61b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5044, 4) | ? | — | 116 | 121 | 5 |
| uVar11 | (register, 0x5080, 8) | ? | — | 96 | 1101 | 1005 |
| fVar8 | (register, 0x5040, 4) | ? | — | 115 | 120 | 5 |
| uVar9 | (register, 0x5040, 8) | ? | — | 91 | 1100 | 1009 |
| ppOldTarget | (register, 0x4010, 8) | ? | — | 464 | 464 | 0 |
| pTarget | (register, 0x4008, 8) | ? | — | 186 | 1010 | 824 |
| fWeaponRange | (register, 0x5000, 4) | ? | — | 164 | 164 | 0 |
| this | (register, 0x4000, 8) | ? | — | 186 | 1008 | 822 |
| pOldTargetValue | (register, 0x4018, 8) | ? | — | 443 | 466 | 23 |
| bDirection | (register, 0x4020, 1) | ? | — | 429 | 429 | 0 |
| OrientationToTarget | (register, 0x5020, 4) | ? | — | 291 | 291 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1029 | 1094 | 65 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 574 | 1017 | 443 |
| pCVar2 | (unique, 0x10000332, 8) | ? | — | 574 | 1090 | 516 |
| pCVar2 | (unique, 0x1000033a, 8) | ? | — | 574 | 1091 | 517 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 576 | 1003 | 427 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 572 | 1048 | 476 |
| pCVar3 | (unique, 0x10000322, 8) | ? | — | 572 | 1088 | 516 |
| pCVar3 | (unique, 0x1000032a, 8) | ? | — | 572 | 1089 | 517 |
| pCVar3 | (unique, 0x10000352, 8) | ? | — | 576 | 1094 | 518 |
| pCVar3 | (unique, 0x1000035a, 8) | ? | — | 576 | 1095 | 519 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 575 | 1004 | 429 |
| pCVar1 | (unique, 0x10000342, 8) | ? | — | 575 | 1092 | 517 |
| pCVar1 | (unique, 0x1000034a, 8) | ? | — | 575 | 1093 | 518 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 33 | 998 | 965 |
| fVar7 | (unique, 0x10000191, 4) | ? | — | 309 | 1022 | 713 |
| fVar7 | (unique, 0x10000196, 4) | ? | — | 367 | 1022 | 655 |
| fVar7 | (register, 0x5000, 4) | ? | — | 367 | 1022 | 655 |
| fVar7 | (register, 0x5000, 4) | ? | — | 291 | 1020 | 729 |
| fVar7 | (register, 0x5000, 4) | ? | — | 318 | 1020 | 702 |
| fVar7 | (register, 0x5000, 4) | ? | — | 283 | 291 | 8 |
| fVar7 | (register, 0x5000, 4) | ? | — | 461 | 694 | 233 |
| fVar7 | (register, 0x5000, 4) | ? | — | 436 | 694 | 258 |
| fVar7 | (register, 0x5000, 4) | ? | — | 495 | 694 | 199 |
| fVar7 | (register, 0x5020, 4) | ? | — | 126 | 131 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 186 | 191 | 5 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 31 | 997 | 966 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 194 | 1012 | 818 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppOldTarget | CEntity * * | 1 |
| pTarget | CEntity * | 1 |
| fWeaponRange | float | 1 |
| this | CPlayerPed * | 1 |
| pOldTargetValue | float * | 1 |
| bDirection | bool | 1 |
| OrientationToTarget | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c60e8 | PTRSUB@0x6c60f8, PTRSUB@0x6c60f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c6064 | PTRSUB@0x6c6070, PTRSUB@0x6c607c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c60f4 | PTRSUB@0x6c60fc, PTRSUB@0x6c60fc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c606c | PTRSUB@0x6c6074, PTRSUB@0x6c6080 |
| fVar7 | (unique, 0x10000191, 4) | 0x6c611c | FLOAT_LESS@0x6c611c, FLOAT_ADD@0x6c6128, MULTIEQUAL@0x6c6140 |
| fVar7 | (unique, 0x10000196, 4) | 0x6c6140 | FLOAT_LESS@0x6c613c, FLOAT_ADD@0x6c614c, FLOAT_ABS@0x6c6160, FLOAT_LESS@0x6c616c, FLOAT... |
| fVar7 | (register, 0x5000, 4) | 0x6c618c | FLOAT_LESS@0x6c6194, STORE@0x6c619c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 98

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c602c | — |
| block_1 | BlockNode | B1 | 0x6c6064 | — |
| block_2 | BlockNode | B2 | 0x6c6064 | — |
| block_3 | BlockNode | B3 | 0x6c606c | — |
| block_4 | BlockNode | B4 | 0x6c606c | — |
| block_5 | BlockNode | B5 | 0x6c61a0 | — |
| block_6 | BlockNode | B6 | 0x6c60b4 | — |
| block_7 | BlockNode | B7 | 0x6c61a0 | — |
| block_8 | BlockNode | B8 | 0x6c60cc | — |
| block_9 | BlockNode | B9 | 0x6c60e8 | — |
| block_10 | BlockNode | B10 | 0x6c60e8 | — |
| block_11 | BlockNode | B11 | 0x6c60f4 | — |
| block_12 | BlockNode | B12 | 0x6c60f4 | — |
| block_13 | BlockNode | B13 | 0x6c611c | — |
| block_14 | BlockNode | B14 | 0x6c6128 | — |
| block_15 | BlockNode | B15 | 0x6c6140 | — |
| block_16 | BlockNode | B16 | 0x6c614c | — |
| block_17 | BlockNode | B17 | 0x6c6158 | — |
| block_18 | BlockNode | B18 | 0x6c61a0 | — |
| block_19 | BlockNode | B19 | 0x6c616c | — |
| block_20 | BlockNode | B20 | 0x6c6184 | — |
| block_21 | BlockNode | B21 | 0x6c6174 | — |
| block_22 | BlockNode | B22 | 0x6c6188 | — |
| block_23 | BlockNode | B23 | 0x6c6178 | — |
| block_24 | BlockNode | B24 | 0x6c618c | — |
| block_25 | BlockNode | B25 | 0x6c6198 | — |
| block_26 | BlockNode | B26 | 0x6c61a0 | — |
| stmt_0 | StmtNode | load | 0x6c6048 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c6048 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c6048 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c604c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c604c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c604c | 5 |
| expr_11 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c604c | 6 |
| expr_13 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c604c | 7 |
| expr_15 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c604c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cf, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c6050 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c6050 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c6054 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c6054 | 12 |
| expr_25 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c6054 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c6054 | 14 |
| expr_29 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c6054 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c6058 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c605c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c6060 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6c6064 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c6064 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000352, 8), (unique, 0x1000035a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c6064 | 21 |
| expr_43 | ExprNode | (unique, 0x10000352, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c6064 | 22 |
| expr_45 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000362, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c6064 | 23 |
| expr_47 | ExprNode | (unique, 0x10000362, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c6068 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6c606c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c606c | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000342, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c606c | 27 |
| expr_55 | ExprNode | (unique, 0x10000342, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c606c | 28 |
| expr_57 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000036a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c606c | 29 |
| expr_59 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6c6070 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c6070 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c6070 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c6070 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c6070 | 34 |
| expr_69 | ExprNode | (unique, 0x10000372, 8) (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c6074 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c6074 | 36 |
| expr_73 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c6074 | 37 |
| expr_75 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c6074 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c6074 | 39 |
| expr_79 | ExprNode | (unique, 0x1000037a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6c607c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c607c | 41 |
| expr_83 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c607c | 42 |
| expr_85 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c607c | 43 |
| expr_87 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6c6080 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c6080 | 45 |
| expr_91 | ExprNode | (unique, 0x10000111, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c6080 | 46 |
| expr_93 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c6080 | 47 |
| expr_95 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c6084 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c6084 | 49 |
| expr_99 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5084, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c6084 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c6084 | 51 |
| expr_103 | ExprNode | (register, 0x5044, 4) (unique, 0x10000312, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c6084 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c6084 | 53 |
| expr_107 | ExprNode | (register, 0x5084, 4) (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c6084 | 54 |
| expr_109 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000382, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c6084 | 55 |
| expr_111 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000038a, 8), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c6084 | 56 |
| expr_113 | ExprNode | (unique, 0x10000382, 8) (register, 0x5040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c6084 | 57 |
| expr_115 | ExprNode | (unique, 0x1000038a, 8) (register, 0x5080, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c6088 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c6088 | 59 |
| expr_119 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c6090 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c6094 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c6094 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c609c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c60a0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c60b0 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6c60b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6c61a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6c60b4 | 67 |
| expr_135 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c60b4 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c60b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c60b4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000119, 8), (const, 0x8dc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c60c0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c60c0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000131, 8), (const, 0x730, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c60c0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_148 | StmtNode | call | 0x6c60c4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x6c60c4 | 75 |
| expr_151 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xba, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6c60c8 | 76 |
| expr_153 | ExprNode | None (ram, 0x6c61a0, 1), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6c60d0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c60d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c60d0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c60d8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c60e0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c60e4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c60e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c60e4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6c60e8 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c60e8 | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c60e8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c60e8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000392, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c60e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000392, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c60ec | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c60f0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6c60f4 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c60f4 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c60f4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c60f4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000039a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c60f4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6c60f8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6c60f8 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c60f8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000171, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c60f8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c60f8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c60f8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c60f8 | 103 |
| expr_207 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c60f8 | 104 |
| expr_209 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000235, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6c60fc | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002ef, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6c60fc | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c60fc | 107 |
| expr_215 | ExprNode | (unique, 0x10000245, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c60fc | 108 |
| expr_217 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c60fc | 109 |
| expr_219 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c60fc | 110 |
| expr_221 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c60fc | 111 |
| expr_223 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c60fc | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002bf, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c6100 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c6104 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | call | 0x6c6108 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x6c6108 | 116 |
| expr_233 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c6114 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c611c | 118 |
| expr_237 | ExprNode | (unique, 0x10000195, 1) (const, 0x40490fdb, 4), (unique, 0x10000191, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6c611c | 119 |
| expr_239 | ExprNode | None (ram, 0x6c6134, 1), (unique, 0x10000195, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6c611c | 120 |
| expr_241 | ExprNode | (unique, 0x10000191, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c6128 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x10000191, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c613c | 122 |
| expr_245 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x10000196, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x6c6140 | 123 |
| expr_247 | ExprNode | None (ram, 0x6c6158, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c6140 | 124 |
| expr_249 | ExprNode | (unique, 0x10000196, 4) (register, 0x5000, 4), (unique, 0x10000191, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c614c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x10000196, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c6160 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (unique, 0x10000196, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c6164 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (const, 0x3f5f66f3, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6c6168 | 128 |
| expr_257 | ExprNode | None (ram, 0x6c61a0, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c616c | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (unique, 0x10000196, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6c6170 | 130 |
| expr_261 | ExprNode | None (ram, 0x6c6184, 1), (register, 0x4020, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c6174 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x10000196, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6c6174 | 132 |
| expr_265 | ExprNode | None (ram, 0x6c6188, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c617c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0xc7c35000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6c6180 | 134 |
| expr_269 | ExprNode | None (ram, 0x6c618c, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x6c6184 | 135 |
| expr_271 | ExprNode | None (ram, 0x6c6178, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c6188 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6c618c | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c618c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c6194 | 139 |
| expr_279 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6c6194 | 140 |
| expr_281 | ExprNode | None (ram, 0x6c61a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_282 | StmtNode | store | 0x6c6198 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c6198 | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x6c619c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c619c | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c61a0 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_292 | StmtNode | return | 0x6c61b4 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c61b4 | 147 |
| expr_295 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c61b4 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_298 | StmtNode | return | 0x6c61b4 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c61b4 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_302 | StmtNode | return | 0x6c61b4 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c61b4 | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_306 | StmtNode | return | 0x6c61b4 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c6048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c6048 | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c6048 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6c604c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6c604c | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c604c | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c604c | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c604c | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c604c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cf, 8), (const, 0x18, 8) | inferred |
| 9 | 0x6c6050 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c6050 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6c6054 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c6054 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c6054 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c6054 | (unique, 0x100002df, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c6054 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6c6058 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6c605c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c6060 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6c6064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6c6064 | (unique, 0x3b500, 8) = phi((unique, 0x10000352, 8), (unique, 0x1000035a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000352, 8), (unique, 0x1000035a, 8) | inferred |
| 21 | 0x6c6064 | (unique, 0x10000352, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000352, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x6c6064 | (unique, 0x1000035a, 8) = copy((unique, 0x10000362, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000362, 8) | inferred |
| 23 | 0x6c6064 | (unique, 0x10000362, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000362, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6c6068 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c606c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6c606c | (unique, 0x3b500, 8) = phi((unique, 0x10000342, 8), (unique, 0x1000034a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000342, 8), (unique, 0x1000034a, 8) | inferred |
| 27 | 0x6c606c | (unique, 0x10000342, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000342, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x6c606c | (unique, 0x1000034a, 8) = copy((unique, 0x1000036a, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000036a, 8) | inferred |
| 29 | 0x6c606c | (unique, 0x1000036a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036a, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6c6070 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 31 | 0x6c6070 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c6070 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6c6070 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6c6070 | (unique, 0x10000372, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000372, 8) | (unique, 0xcb00, 8) | inferred |
| 35 | 0x6c6074 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 36 | 0x6c6074 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6c6074 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6c6074 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 39 | 0x6c6074 | (unique, 0x1000037a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000037a, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x6c607c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 41 | 0x6c607c | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6c607c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c607c | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6c6080 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 45 | 0x6c6080 | (unique, 0x10000111, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c6080 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c6080 | (unique, 0x10000297, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c6084 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x6c6084 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5084, 4) | inferred |
| 50 | 0x6c6084 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6c6084 | (register, 0x5044, 4) = subpiece((unique, 0x10000312, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000312, 8), (const, 0x0, 4) | inferred |
| 52 | 0x6c6084 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 53 | 0x6c6084 | (register, 0x5084, 4) = subpiece((unique, 0x1000031a, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000031a, 8), (const, 0x0, 4) | inferred |
| 54 | 0x6c6084 | (unique, 0x10000312, 8) = int_right((unique, 0x10000382, 8), (const, 0x20, 4)) | (unique, 0x10000312, 8) | (unique, 0x10000382, 8), (const, 0x20, 4) | inferred |
| 55 | 0x6c6084 | (unique, 0x1000031a, 8) = int_right((unique, 0x1000038a, 8), (const, 0x20, 4)) | (unique, 0x1000031a, 8) | (unique, 0x1000038a, 8), (const, 0x20, 4) | inferred |
| 56 | 0x6c6084 | (unique, 0x10000382, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000382, 8) | (register, 0x5040, 8) | inferred |
| 57 | 0x6c6084 | (unique, 0x1000038a, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000038a, 8) | (register, 0x5080, 8) | inferred |
| 58 | 0x6c6088 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x6c6088 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 60 | 0x6c6090 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x6c6094 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 62 | 0x6c6094 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x6c609c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 64 | 0x6c60a0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 65 | 0x6c60b0 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x6c60b0 | if ((unique, 0x2800, 1)) goto (ram, 0x6c61a0, 1) |  | (ram, 0x6c61a0, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x6c60b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6c60b4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 69 | 0x6c60b4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6c60b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000119, 8), (const, 0x8dc, 8) | inferred |
| 71 | 0x6c60c0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6c60c0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x730, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000131, 8), (const, 0x730, 8) | inferred |
| 73 | 0x6c60c0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 74 | 0x6c60c4 | (register, 0x4000, 1) = (ram, 0x6c6d9c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 75 | 0x6c60c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xba, 4) | inferred |
| 76 | 0x6c60c8 | if ((register, 0x4000, 1)) goto (ram, 0x6c61a0, 1) |  | (ram, 0x6c61a0, 1), (register, 0x4000, 1) | inferred |
| 77 | 0x6c60d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6c60d0 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6c60d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6c60d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c60e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 82 | 0x6c60e4 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 83 | 0x6c60e4 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6c60e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6c60e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6c60e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 87 | 0x6c60e8 | (unique, 0x10000332, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x6c60e8 | (unique, 0x1000033a, 8) = copy((unique, 0x10000392, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000392, 8) | inferred |
| 89 | 0x6c60e8 | (unique, 0x10000392, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000392, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x6c60ec | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 91 | 0x6c60f0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6c60f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6c60f4 | (unique, 0x3b500, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 94 | 0x6c60f4 | (unique, 0x10000322, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6c60f4 | (unique, 0x1000032a, 8) = copy((unique, 0x1000039a, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000039a, 8) | inferred |
| 96 | 0x6c60f4 | (unique, 0x1000039a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039a, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x6c60f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 98 | 0x6c60f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x6c60f8 | (unique, 0x10000171, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6c60f8 | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6c60f8 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6c60f8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6c60f8 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6c60f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000235, 8), (const, 0x4, 8) | inferred |
| 105 | 0x6c60fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002ef, 8) | exact |
| 106 | 0x6c60fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x6c60fc | (unique, 0x10000245, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6c60fc | (unique, 0x1000024d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6c60fc | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6c60fc | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6c60fc | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6c60fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002bf, 8), (const, 0x4, 8) | inferred |
| 113 | 0x6c6100 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x6c6104 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 115 | 0x6c6108 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x6c6108 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11b, 4) | inferred |
| 117 | 0x6c6114 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 118 | 0x6c611c | (unique, 0x10000195, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000191, 4)) | (unique, 0x10000195, 1) | (const, 0x40490fdb, 4), (unique, 0x10000191, 4) | inferred |
| 119 | 0x6c611c | if ((unique, 0x10000195, 1)) goto (ram, 0x6c6134, 1) |  | (ram, 0x6c6134, 1), (unique, 0x10000195, 1) | inferred |
| 120 | 0x6c611c | (unique, 0x10000191, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000191, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x6c6128 | (register, 0x5000, 4) = float_add((unique, 0x10000191, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000191, 4), (const, 0xc0c90fdb, 4) | inferred |
| 122 | 0x6c613c | (unique, 0x1000019a, 1) = float_less((unique, 0x10000196, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000019a, 1) | (unique, 0x10000196, 4), (const, 0xc0490fdb, 4) | inferred |
| 123 | 0x6c6140 | if ((unique, 0x1000019a, 1)) goto (ram, 0x6c6158, 1) |  | (ram, 0x6c6158, 1), (unique, 0x1000019a, 1) | inferred |
| 124 | 0x6c6140 | (unique, 0x10000196, 4) = phi((register, 0x5000, 4), (unique, 0x10000191, 4)) | (unique, 0x10000196, 4) | (register, 0x5000, 4), (unique, 0x10000191, 4) | inferred |
| 125 | 0x6c614c | (register, 0x5000, 4) = float_add((unique, 0x10000196, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000196, 4), (const, 0x40c90fdb, 4) | inferred |
| 126 | 0x6c6160 | (register, 0x5020, 4) = float_abs((unique, 0x10000196, 4)) | (register, 0x5020, 4) | (unique, 0x10000196, 4) | inferred |
| 127 | 0x6c6164 | (register, 0x100, 1) = float_lessequal((const, 0x3f5f66f3, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f5f66f3, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x6c6168 | if ((register, 0x100, 1)) goto (ram, 0x6c61a0, 1) |  | (ram, 0x6c61a0, 1), (register, 0x100, 1) | inferred |
| 129 | 0x6c616c | (register, 0x100, 1) = float_less((unique, 0x10000196, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000196, 4), (const, 0x0, 4) | inferred |
| 130 | 0x6c6170 | if ((register, 0x4020, 1)) goto (ram, 0x6c6184, 1) |  | (ram, 0x6c6184, 1), (register, 0x4020, 1) | inferred |
| 131 | 0x6c6174 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (unique, 0x10000196, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x10000196, 4) | inferred |
| 132 | 0x6c6174 | if ((unique, 0x2800, 1)) goto (ram, 0x6c6188, 1) |  | (ram, 0x6c6188, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x6c617c | (register, 0x5000, 4) = copy((const, 0xc7c35000, 4)) | (register, 0x5000, 4) | (const, 0xc7c35000, 4) | inferred |
| 134 | 0x6c6180 | branch((ram, 0x6c618c, 1)) |  | (ram, 0x6c618c, 1) | inferred |
| 135 | 0x6c6184 | if ((register, 0x100, 1)) goto (ram, 0x6c6178, 1) |  | (ram, 0x6c6178, 1), (register, 0x100, 1) | inferred |
| 136 | 0x6c6188 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x6c618c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 138 | 0x6c618c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x6c6194 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x6c6194 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c61a0, 1) |  | (ram, 0x6c61a0, 1), (unique, 0x2b00, 1) | inferred |
| 141 | 0x6c6198 | *((register, 0x4010, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | exact |
| 142 | 0x6c6198 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | inferred |
| 143 | 0x6c619c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 144 | 0x6c619c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | inferred |
| 145 | 0x6c61a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 146 | 0x6c61b4 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x6c61b4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 148 | 0x6c61b4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 149 | 0x6c61b4 | return  |  | (const, 0x0, 8) | inferred |
| 150 | 0x6c61b4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 151 | 0x6c61b4 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x6c61b4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 153 | 0x6c61b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6c602c\n0x6c6064"]
    BB1["Block 1\n0x6c6064\n0x6c6064"]
    BB2["Block 2\n0x6c6064\n0x6c606c"]
    BB3["Block 3\n0x6c606c\n0x6c606c"]
    BB4["Block 4\n0x6c606c\n0x6c60b0"]
    BB5["Block 5\n0x6c61a0\n0x6c61b4"]
    BB6["Block 6\n0x6c60b4\n0x6c60c8"]
    BB7["Block 7\n0x6c61a0\n0x6c61b4"]
    BB8["Block 8\n0x6c60cc\n0x6c60e8"]
    BB9["Block 9\n0x6c60e8\n0x6c60e8"]
    BB10["Block 10\n0x6c60e8\n0x6c60f4"]
    BB11["Block 11\n0x6c60f4\n0x6c60f4"]
    BB12["Block 12\n0x6c60f4\n0x6c611c"]
    BB13["Block 13\n0x6c611c\n0x6c611c"]
    BB14["Block 14\n0x6c6128\n0x6c6130"]
    BB15["Block 15\n0x6c6140\n0x6c6140"]
    BB16["Block 16\n0x6c614c\n0x6c6154"]
    BB17["Block 17\n0x6c6158\n0x6c6168"]
    BB18["Block 18\n0x6c61a0\n0x6c61b4"]
    BB19["Block 19\n0x6c616c\n0x6c6170"]
    BB20["Block 20\n0x6c6184\n0x6c6184"]
    BB21["Block 21\n0x6c6174\n0x6c6174"]
    BB22["Block 22\n0x6c6188\n0x6c6188"]
    BB23["Block 23\n0x6c6178\n0x6c6180"]
    BB24["Block 24\n0x6c618c\n0x6c6194"]
    BB25["Block 25\n0x6c6198\n0x6c619c"]
    BB26["Block 26\n0x6c61a0\n0x6c61b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB15
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c602c | 0x6c6064 | 0 | 2 |
| 1 | 0x6c6064 | 0x6c6064 | 1 | 1 |
| 2 | 0x6c6064 | 0x6c606c | 2 | 2 |
| 3 | 0x6c606c | 0x6c606c | 1 | 1 |
| 4 | 0x6c606c | 0x6c60b0 | 2 | 2 |
| 5 | 0x6c61a0 | 0x6c61b4 | 1 | 0 |
| 6 | 0x6c60b4 | 0x6c60c8 | 1 | 2 |
| 7 | 0x6c61a0 | 0x6c61b4 | 1 | 0 |
| 8 | 0x6c60cc | 0x6c60e8 | 1 | 2 |
| 9 | 0x6c60e8 | 0x6c60e8 | 1 | 1 |
| 10 | 0x6c60e8 | 0x6c60f4 | 2 | 2 |
| 11 | 0x6c60f4 | 0x6c60f4 | 1 | 1 |
| 12 | 0x6c60f4 | 0x6c611c | 2 | 1 |
| 13 | 0x6c611c | 0x6c611c | 2 | 2 |
| 14 | 0x6c6128 | 0x6c6130 | 1 | 1 |
| 15 | 0x6c6140 | 0x6c6140 | 2 | 2 |
| 16 | 0x6c614c | 0x6c6154 | 1 | 1 |
| 17 | 0x6c6158 | 0x6c6168 | 1 | 2 |
| 18 | 0x6c61a0 | 0x6c61b4 | 1 | 0 |
| 19 | 0x6c616c | 0x6c6170 | 1 | 2 |
| 20 | 0x6c6184 | 0x6c6184 | 1 | 2 |
| 21 | 0x6c6174 | 0x6c6174 | 1 | 2 |
| 22 | 0x6c6188 | 0x6c6188 | 2 | 1 |
| 23 | 0x6c6178 | 0x6c6180 | 2 | 1 |
| 24 | 0x6c618c | 0x6c6194 | 2 | 2 |
| 25 | 0x6c6198 | 0x6c619c | 1 | 1 |
| 26 | 0x6c61a0 | 0x6c61b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c602c\n0x6c60b3"]
    BB1["Block 1\n0x6c60b4\n0x6c60cb"]
    BB2["Block 2\n0x6c60cc\n0x6c611f"]
    BB3["Block 3\n0x6c6120\n0x6c6127"]
    BB4["Block 4\n0x6c6128\n0x6c6133"]
    BB5["Block 5\n0x6c6134\n0x6c6143"]
    BB6["Block 6\n0x6c6144\n0x6c614b"]
    BB7["Block 7\n0x6c614c\n0x6c6157"]
    BB8["Block 8\n0x6c6158\n0x6c616b"]
    BB9["Block 9\n0x6c616c\n0x6c6173"]
    BB10["Block 10\n0x6c6174\n0x6c6177"]
    BB11["Block 11\n0x6c6178\n0x6c6183"]
    BB12["Block 12\n0x6c6184\n0x6c6187"]
    BB13["Block 13\n0x6c6188\n0x6c618b"]
    BB14["Block 14\n0x6c618c\n0x6c6197"]
    BB15["Block 15\n0x6c6198\n0x6c619f"]
    BB16["Block 16\n0x6c61a0\n0x6c61b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c602c | 0x6c60b3 | 34 |
| 1 | 0x6c60b4 | 0x6c60cb | 6 |
| 2 | 0x6c60cc | 0x6c611f | 21 |
| 3 | 0x6c6120 | 0x6c6127 | 2 |
| 4 | 0x6c6128 | 0x6c6133 | 3 |
| 5 | 0x6c6134 | 0x6c6143 | 4 |
| 6 | 0x6c6144 | 0x6c614b | 2 |
| 7 | 0x6c614c | 0x6c6157 | 3 |
| 8 | 0x6c6158 | 0x6c616b | 5 |
| 9 | 0x6c616c | 0x6c6173 | 2 |
| 10 | 0x6c6174 | 0x6c6177 | 1 |
| 11 | 0x6c6178 | 0x6c6183 | 3 |
| 12 | 0x6c6184 | 0x6c6187 | 1 |
| 13 | 0x6c6188 | 0x6c618b | 1 |
| 14 | 0x6c618c | 0x6c6197 | 3 |
| 15 | 0x6c6198 | 0x6c619f | 2 |
| 16 | 0x6c61a0 | 0x6c61b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 6 |
| 6 | 8 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 19 | 23 |
| 19 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppOldTarget | CEntity * * |
| parameter | pTarget | CEntity * |
| parameter | fWeaponRange | float |
| parameter | this | CPlayerPed * |
| parameter | pOldTargetValue | float * |
| parameter | bDirection | bool |
| parameter | OrientationToTarget | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c6d9c, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EvaluateNeighbouringTarget["EvaluateNeighbouringTarget"]
    FindNextWeaponLockOnTarget_caller["FindNextWeaponLockOnTarget"]
    FindNextWeaponLockOnTarget_caller --> EvaluateNeighbouringTarget
    DoesTargetHaveToBeBroken_callee["DoesTargetHaveToBeBroken"]
    EvaluateNeighbouringTarget -->|"call"| DoesTargetHaveToBeBroken_callee
    GetATanOfXY_callee["GetATanOfXY"]
    EvaluateNeighbouringTarget -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNextWeaponLockOnTarget` | `CPlayerPed` | `0x6c5aac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` | `0x6c60c4` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c6108` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e118` | — | — | INDIRECTION | No | Yes |
| `0x8e7bf0` | — | — | DATA | No | Yes |
| `0x6c5ce4` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5e08` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5f18` | CPlayerPed::FindNextWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::EvaluateNeighbouringTarget | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
