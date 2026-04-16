# Function: `EvaluateTarget`

> **Qualified Name:** `CPlayerPed::EvaluateTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c5020` |
| **Signature** | `void EvaluateTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float fLookOrientation, bool bTargetMustBeOnScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x6c5020` .. `0x6c51af` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3460
DWARF DIE: e1a09d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EvaluateTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float fLookOrientation, bool bTargetMustBeOnScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c5020
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void EvaluateTarget(CPlayerPed * this, CEntity * pTarget, CEntity * * ppOldTarget, float * pOldTargetValue, float fWeaponRange, float fLookOrientation, bool bTargetMustBeOnScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: DoesTargetHaveToBeBroken @ 0x6c6d9c | CPlayerPed
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: FindTargetPriority @ 0x6c597c | CPlayerPed
 * CALLEE: LOSBlockedBetweenPeds @ 0x6c45d4 | (global)
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3460
   DWARF DIE: e1a09d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EvaluateTarget(CPlayerPed * this, CEntity * pTarget, CEntity * *
   ppOldTarget, float * pOldTargetValue, float fWeaponRange, float fLookOrientation, bool
   bTargetMustBeOnScreen) */

void __thiscall
CPlayerPed::EvaluateTarget
          (CPlayerPed *this,CEntity *pTarget,CEntity **ppOldTarget,float *pOldTargetValue,
          float fWeaponRange,float fLookOrientation,bool bTargetMustBeOnScreen)

{
  RwV3d *In;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  bool bVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 uVar12;
  RwV3d local_60;
  
                    /* Unresolved local var: float fPedDistance@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pTarget->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pTarget->super_CPlaceable).m_transform;
  pCVar3 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  In = (RwV3d *)pCVar2;
  if (pCVar5 != (CMatrix *)0x0) {
    In = (RwV3d *)&pCVar5->tx;
  }
  pCVar1 = pCVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar8 = In->y;
  uVar10 = In->z;
  uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar9 = (float)uVar8 - (float)uVar12;
  fVar11 = (float)uVar10 - (float)((ulong)uVar12 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = In->x - (pCVar1->m_translate).super_RwV3d.x;
  fVar7 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar11 * fVar11);
  if (fVar7 <= fWeaponRange) {
    local_60.x = 0.0;
    local_60.y = 0.0;
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector ScreenCoords@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_60.z = 0.0;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    if (((!bTargetMustBeOnScreen) ||
        (bVar4 = CSprite::CalcScreenCoors(In,&local_60,(float *)0x0,(float *)0x0,true,true), bVar4))
       && (bVar4 = DoesTargetHaveToBeBroken
                             (this,pTarget,
                              (this->super_CPed).m_WeaponSlots + (this->super_CPed).m_nCurrentWeapon
                             ), !bVar4)) {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: float fOrientationToPed@[???]
                       Unresolved local var: float fOrientationDiff@[???]
                       Unresolved local var: float fTestTargetValue@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pTarget->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar9 = CGeneral::GetATanOfXY
                        ((pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x,
                         (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y);
      fVar9 = CGeneral::LimitRadianAngle(fVar9);
                    /* Begin: inline float Max(float v1, float v2) */
      fVar9 = ABS(fVar9 - fLookOrientation) * -0.7853982 + 1.0;
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      if (1.0 < fVar7) {
        fVar9 = (1.0 / SQRT(SQRT(fVar7))) * fVar9;
      }
      fVar7 = FindTargetPriority(this,pTarget);
      if ((*pOldTargetValue < fVar9 * fVar7) &&
         (bVar4 = LOSBlockedBetweenPeds((CEntity *)this,pTarget), !bVar4)) {
        *ppOldTarget = pTarget;
        *pOldTargetValue = fVar9 * fVar7;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c5020` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c5044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6c5044` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c5044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c5048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6c5048` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c5048` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c5048` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c5048` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c5048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c504c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c504c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c5050` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c5050` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c5050` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c5050` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c5050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c5054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c5058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6c505c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c5060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c5060` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000360, 8), (unique, 0x10000368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6c5060` | **COPY** | `(unique, 0x10000360, 8)` | `(unique, 0x10000370, 8)` | Direct copy/assignment of a value |
| 23 | `0x6c5060` | **COPY** | `(unique, 0x10000368, 8)` | `(unique, 0x10000378, 8)` | Direct copy/assignment of a value |
| 24 | `0x6c5060` | **CAST** | `(unique, 0x10000370, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x6c5060` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6c5064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6c5068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6c5068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000350, 8), (unique, 0x10000358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6c5068` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x6c5068` | **COPY** | `(unique, 0x10000358, 8)` | `(unique, 0x10000380, 8)` | Direct copy/assignment of a value |
| 31 | `0x6c5068` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x6c506c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c506c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c506c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 35 | `0x6c506c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 36 | `0x6c5070` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 37 | `0x6c5070` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c5070` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c5070` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c5070` | **CAST** | `(unique, 0x10000388, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 41 | `0x6c5078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 42 | `0x6c5078` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c507c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 44 | `0x6c507c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c507c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c507c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c5080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000390, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 48 | `0x6c5080` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000039c, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 49 | `0x6c5080` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6c5080` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000328, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x6c5080` | **INT_RIGHT** | `(unique, 0x10000328, 8)` | `(unique, 0x10000394, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x6c5080` | **CAST** | `(unique, 0x10000390, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 53 | `0x6c5080` | **CAST** | `(unique, 0x10000394, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 54 | `0x6c5080` | **CAST** | `(unique, 0x1000039c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 55 | `0x6c5084` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 56 | `0x6c5084` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 57 | `0x6c508c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x6c5090` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x6c5090` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x6c5098` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 61 | `0x6c509c` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 62 | `0x6c50a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x6c50a8` | **CBRANCH** | `` | `(ram, 0x6c5194, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6c50ac` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 65 | `0x6c50ac` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x6c50ac` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x6c50b0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x6c50b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 69 | `0x6c50b4` | **CBRANCH** | `` | `(ram, 0x6c50d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6c50cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x3b500, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 71 | `0x6c50cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6c50cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c50d0` | **CBRANCH** | `` | `(ram, 0x6c5194, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6c50d4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x6c50d4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 76 | `0x6c50d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6c50d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6c50d4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c50d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6c50e4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6c50e4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000140, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6c50e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6c50e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 84 | `0x6c50e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6c50e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6c50ec` | **CBRANCH** | `` | `(ram, 0x6c5194, 1), (unique, 0x1000009d, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6c50ec` | **BOOL_NEGATE** | `(unique, 0x1000009d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 88 | `0x6c50f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6c50f0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6c50f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6c50f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6c50f4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6c50f4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6c50f4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6c50f4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6c50f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6c50f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6c50fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x6c5100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6c5104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6c5104` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000340, 8), (unique, 0x10000348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6c5104` | **COPY** | `(unique, 0x10000340, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x6c5104` | **COPY** | `(unique, 0x10000348, 8)` | `(unique, 0x100003a0, 8)` | Direct copy/assignment of a value |
| 104 | `0x6c5104` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x6c5108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x6c510c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6c510c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000330, 8), (unique, 0x10000338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6c510c` | **COPY** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x6c510c` | **COPY** | `(unique, 0x10000338, 8)` | `(unique, 0x100003a8, 8)` | Direct copy/assignment of a value |
| 110 | `0x6c510c` | **CAST** | `(unique, 0x100003a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x6c5110` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 112 | `0x6c5110` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x6c5110` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6c5110` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6c5110` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6c5110` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c5110` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c5110` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c5114` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 120 | `0x6c5114` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x6c5114` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6c5114` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c5114` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c5114` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c5114` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c5114` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6c5118` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x6c511c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 129 | `0x6c5120` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 130 | `0x6c5120` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6c5120` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6c5124` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 133 | `0x6c5124` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6c5124` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6c5130` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 136 | `0x6c5138` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 137 | `0x6c5140` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf490fdb, 4)` | Floating-point multiplication |
| 138 | `0x6c5140` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 139 | `0x6c5148` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 140 | `0x6c5148` | **CBRANCH** | `` | `(ram, 0x6c514c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6c5148` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x6c514c` | **CBRANCH** | `` | `(ram, 0x6c5160, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6c514c` | **MULTIEQUAL** | `(unique, 0x1000008a, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6c514c` | **FLOAT_LESS** | `(unique, 0x10000095, 1)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 145 | `0x6c5150` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point square root |
| 146 | `0x6c5154` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 147 | `0x6c5158` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 148 | `0x6c515c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| 149 | `0x6c5160` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000008a, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6c5168` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6c597c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 151 | `0x6c5168` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6c5168` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6c516c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 154 | `0x6c5170` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x6c5178` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 156 | `0x6c5178` | **CBRANCH** | `` | `(ram, 0x6c5194, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6c5184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6c45d4, 8), (unique, 0x100003b0, 8), (register, 0x4008, 8)` | Direct function call |
| 158 | `0x6c5184` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6c5184` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6c5184` | **CAST** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x6c5188` | **CBRANCH** | `` | `(ram, 0x6c5194, 1), (unique, 0x100000a7, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6c5188` | **BOOL_NEGATE** | `(unique, 0x100000a7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 163 | `0x6c518c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8)` | Store value to memory address |
| 164 | `0x6c5190` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4)` | Store value to memory address |
| 165 | `0x6c51ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bTargetMustBeOnScreen | (register, 0x4020, 1) | ? | — | 181 | 181 | 0 |
| fVar11 | (register, 0x5044, 4) | ? | — | 124 | 129 | 5 |
| uVar12 | (register, 0x5080, 8) | ? | — | 104 | 1289 | 1185 |
| fVar9 | (unique, 0x1000008a, 4) | ? | — | 379 | 1061 | 682 |
| fVar9 | (register, 0x5000, 4) | ? | — | 304 | 306 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 306 | 314 | 8 |
| fVar9 | (register, 0x5020, 4) | ? | — | 336 | 1061 | 725 |
| fVar9 | (register, 0x5040, 4) | ? | — | 123 | 128 | 5 |
| fVar9 | (register, 0x5100, 4) | ? | — | 394 | 1053 | 659 |
| fVar9 | (register, 0x5100, 4) | ? | — | 379 | 1053 | 674 |
| fVar9 | (register, 0x5100, 4) | ? | — | 936 | 1061 | 125 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1271 | 1290 | 19 |
| fVar7 | (register, 0x5000, 4) | ? | — | 387 | 394 | 7 |
| fVar7 | (register, 0x5020, 4) | ? | — | 134 | 139 | 5 |
| fVar7 | (register, 0x5120, 4) | ? | — | 151 | 1074 | 923 |
| this | (register, 0x4000, 8) | ? | — | 217 | 1293 | 1076 |
| uVar8 | (register, 0x5040, 4) | ? | — | 1270 | 1288 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1075 | 1273 | 198 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1075 | 1082 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1076 | 1082 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1076 | 1077 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1077 | 1078 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1078 | 1079 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1079 | 1080 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1080 | 1080 | 0 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 39 | 1198 | 1159 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 224 | 1214 | 990 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 41 | 1199 | 1158 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 226 | 1215 | 989 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1264 | 1280 | 16 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 515 | 1219 | 704 |
| pCVar3 | (unique, 0x10000330, 8) | ? | — | 515 | 1276 | 761 |
| pCVar3 | (unique, 0x10000338, 8) | ? | — | 515 | 1277 | 762 |
| pTarget | (register, 0x4008, 8) | ? | — | 217 | 1210 | 993 |
| bVar4 | (register, 0x4000, 1) | ? | — | 190 | 195 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 217 | 1178 | 961 |
| bVar4 | (register, 0x4000, 1) | ? | — | 417 | 1188 | 771 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 518 | 1204 | 686 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 518 | 1280 | 762 |
| pCVar1 | (unique, 0x10000358, 8) | ? | — | 518 | 1281 | 763 |
| pOldTargetValue | (register, 0x4018, 8) | ? | — | 389 | 426 | 37 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1224 | 1284 | 60 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 517 | 1250 | 733 |
| pCVar2 | (unique, 0x10000340, 8) | ? | — | 517 | 1278 | 761 |
| pCVar2 | (unique, 0x10000348, 8) | ? | — | 517 | 1279 | 762 |
| ppOldTarget | (register, 0x4010, 8) | ? | — | 424 | 424 | 0 |
| fLookOrientation | (register, 0x5020, 4) | ? | — | 314 | 314 | 0 |
| In | (unique, 0x3b500, 8) | ? | — | 190 | 1268 | 1078 |
| In | (unique, 0x10000360, 8) | ? | — | 519 | 1282 | 763 |
| In | (unique, 0x10000368, 8) | ? | — | 519 | 1283 | 764 |
| fWeaponRange | (register, 0x5000, 4) | ? | — | 171 | 171 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bTargetMustBeOnScreen | bool | 1 |
| this | CPlayerPed * | 1 |
| pTarget | CEntity * | 1 |
| pOldTargetValue | float * | 1 |
| ppOldTarget | CEntity * * | 1 |
| fLookOrientation | float | 1 |
| fWeaponRange | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (unique, 0x1000008a, 4) | 0x6c514c | FLOAT_MULT@0x6c515c, MULTIEQUAL@0x6c5160 |
| fVar9 | (register, 0x5100, 4) | 0x6c5160 | FLOAT_MULT@0x6c5170 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x6c50d4 | INDIRECT@0x6c50e8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c510c | PTRSUB@0x6c5114, PTRSUB@0x6c5114 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c5068 | PTRSUB@0x6c5070, PTRSUB@0x6c507c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c5104 | PTRSUB@0x6c5110, PTRSUB@0x6c5110 |
| In | (unique, 0x3b500, 8) | 0x6c5060 | PTRSUB@0x6c506c, PTRSUB@0x6c506c, PTRSUB@0x6c5078, CALL@0x6c50cc |

### SSA Def-Use Graph

Nodes: 51 | Edges: 129

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c5020 | — |
| block_1 | BlockNode | B1 | 0x6c5060 | — |
| block_2 | BlockNode | B2 | 0x6c5060 | — |
| block_3 | BlockNode | B3 | 0x6c5068 | — |
| block_4 | BlockNode | B4 | 0x6c5068 | — |
| block_5 | BlockNode | B5 | 0x6c50ac | — |
| block_6 | BlockNode | B6 | 0x6c50b8 | — |
| block_7 | BlockNode | B7 | 0x6c50d4 | — |
| block_8 | BlockNode | B8 | 0x6c50f0 | — |
| block_9 | BlockNode | B9 | 0x6c5104 | — |
| block_10 | BlockNode | B10 | 0x6c5104 | — |
| block_11 | BlockNode | B11 | 0x6c510c | — |
| block_12 | BlockNode | B12 | 0x6c510c | — |
| block_13 | BlockNode | B13 | 0x6c5148 | — |
| block_14 | BlockNode | B14 | 0x6c514c | — |
| block_15 | BlockNode | B15 | 0x6c5150 | — |
| block_16 | BlockNode | B16 | 0x6c5160 | — |
| block_17 | BlockNode | B17 | 0x6c517c | — |
| block_18 | BlockNode | B18 | 0x6c518c | — |
| block_19 | BlockNode | B19 | 0x6c5194 | — |
| stmt_0 | StmtNode | assignment | 0x6c5020 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6c5044 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c5044 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c5044 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c5048 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c5048 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c5048 | 6 |
| expr_13 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c5048 | 7 |
| expr_15 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c5048 | 8 |
| expr_17 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c5048 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c504c | 10 |
| expr_21 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c504c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c5050 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c5050 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c5050 | 14 |
| expr_29 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c5050 | 15 |
| expr_31 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c5050 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c5054 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c5058 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c505c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6c5060 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c5060 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000360, 8), (unique, 0x10000368, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c5060 | 22 |
| expr_45 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000370, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c5060 | 23 |
| expr_47 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000378, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c5060 | 24 |
| expr_49 | ExprNode | (unique, 0x10000370, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c5060 | 25 |
| expr_51 | ExprNode | (unique, 0x10000378, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c5064 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6c5068 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c5068 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000350, 8), (unique, 0x10000358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c5068 | 29 |
| expr_59 | ExprNode | (unique, 0x10000350, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c5068 | 30 |
| expr_61 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000380, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c5068 | 31 |
| expr_63 | ExprNode | (unique, 0x10000380, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c506c | 32 |
| expr_65 | ExprNode | (unique, 0x10000318, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c506c | 33 |
| expr_67 | ExprNode | (unique, 0x10000320, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6c506c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c506c | 35 |
| expr_71 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6c5070 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c5070 | 37 |
| expr_75 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c5070 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c5070 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c5070 | 40 |
| expr_81 | ExprNode | (unique, 0x10000388, 8) (unique, 0xcb00, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6c5078 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c5078 | 42 |
| expr_85 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6c507c | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c507c | 44 |
| expr_89 | ExprNode | (unique, 0x10000120, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c507c | 45 |
| expr_91 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c507c | 46 |
| expr_93 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c5080 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (unique, 0x10000390, 4), (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c5080 | 48 |
| expr_97 | ExprNode | (register, 0x5044, 4) (unique, 0x1000039c, 4), (register, 0x5084, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c5080 | 49 |
| expr_99 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c5080 | 50 |
| expr_101 | ExprNode | (register, 0x5084, 4) (unique, 0x10000328, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c5080 | 51 |
| expr_103 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000394, 8), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c5080 | 52 |
| expr_105 | ExprNode | (unique, 0x10000390, 4) (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c5080 | 53 |
| expr_107 | ExprNode | (unique, 0x10000394, 8) (register, 0x5080, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c5080 | 54 |
| expr_109 | ExprNode | (unique, 0x1000039c, 4) (register, 0x5044, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c5084 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c5084 | 56 |
| expr_113 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c508c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c5090 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c5090 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c5098 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c509c | 61 |
| expr_123 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c50a8 | 62 |
| expr_125 | ExprNode | (unique, 0x2800, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6c50a8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6c5194, 1), (unique, 0x2800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c50ac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x6c50ac | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c50ac | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c50b0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c50b4 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (register, 0x4020, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6c50b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x6c50d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6c50cc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x32db40, 8), (unique, 0x3b500, 8), (register, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x6c50cc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c50cc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6c50d0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6c5194, 1), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6c50d4 | 74 |
| expr_149 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c50d4 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c50d4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x6c50d4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x6c50d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c50d4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x8dc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c50e4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c50e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000140, 8), (const, 0x730, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c50e4 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000200, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_166 | StmtNode | call | 0x6c50e8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x6c50e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c50e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6c50ec | 86 |
| expr_173 | ExprNode | None (ram, 0x6c5194, 1), (unique, 0x1000009d, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c50ec | 87 |
| expr_175 | ExprNode | (unique, 0x1000009d, 1) (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6c50f0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c50f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c50f0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6c50f4 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c50f4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c50f4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c50f4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6c50f4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6c50f4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d0, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c50f8 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c50fc | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c5100 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6c5104 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6c5104 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000340, 8), (unique, 0x10000348, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6c5104 | 102 |
| expr_205 | ExprNode | (unique, 0x10000340, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c5104 | 103 |
| expr_207 | ExprNode | (unique, 0x10000348, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c5104 | 104 |
| expr_209 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c5108 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6c510c | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c510c | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000330, 8), (unique, 0x10000338, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c510c | 108 |
| expr_217 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c510c | 109 |
| expr_219 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c510c | 110 |
| expr_221 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6c5110 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6c5110 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c5110 | 113 |
| expr_227 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c5110 | 114 |
| expr_229 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c5110 | 115 |
| expr_231 | ExprNode | (unique, 0x10000290, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c5110 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c5110 | 117 |
| expr_235 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c5110 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6c5114 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6c5114 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6c5114 | 121 |
| expr_243 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c5114 | 122 |
| expr_245 | ExprNode | (unique, 0x10000198, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c5114 | 123 |
| expr_247 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c5114 | 124 |
| expr_249 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c5114 | 125 |
| expr_251 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c5114 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c5118 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c511c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_258 | StmtNode | call | 0x6c5120 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x6c5120 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x130, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c5120 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x130, 4) | — | — |
| stmt_264 | StmtNode | call | 0x6c5124 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c5124 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c5124 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c5130 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c5138 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c5140 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0xbf490fdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c5140 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c5148 | 139 |
| expr_279 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x6c5148 | 140 |
| expr_281 | ExprNode | None (ram, 0x6c514c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c5148 | 141 |
| expr_283 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x6c514c | 142 |
| expr_285 | ExprNode | None (ram, 0x6c5160, 1), (unique, 0x10000095, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c514c | 143 |
| expr_287 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6c514c | 144 |
| expr_289 | ExprNode | (unique, 0x10000095, 1) (const, 0x3f800000, 4), (register, 0x5120, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6c5150 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c5154 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c5158 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c515c | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x1000008a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c5160 | 149 |
| expr_299 | ExprNode | (register, 0x5100, 4) (unique, 0x1000008a, 4), (register, 0x5100, 4) | — | — |
| stmt_300 | StmtNode | call | 0x6c5168 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (ram, 0x6c597c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x6c5168 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x183, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c5168 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | — | — |
| stmt_306 | StmtNode | load | 0x6c516c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c5170 | 154 |
| expr_309 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c5178 | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6c5178 | 156 |
| expr_313 | ExprNode | None (ram, 0x6c5194, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | call | 0x6c5184 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x6c45d4, 8), (unique, 0x100003b0, 8), (register,... | — | — |
| stmt_316 | StmtNode | assignment | 0x6c5184 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c5184 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c5184 | 160 |
| expr_321 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6c5188 | 161 |
| expr_323 | ExprNode | None (ram, 0x6c5194, 1), (unique, 0x100000a7, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c5188 | 162 |
| expr_325 | ExprNode | (unique, 0x100000a7, 1) (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | store | 0x6c518c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_328 | StmtNode | store | 0x6c5190 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | — | — |
| stmt_330 | StmtNode | return | 0x6c51ac | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c5020 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6c5044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6c5044 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c5044 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6c5048 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6c5048 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c5048 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c5048 | (unique, 0x10000240, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c5048 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c5048 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6c504c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c504c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6c5050 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c5050 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c5050 | (unique, 0x10000250, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c5050 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6c5050 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6c5054 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x6c5058 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c505c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6c5060 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6c5060 | (unique, 0x3b500, 8) = phi((unique, 0x10000360, 8), (unique, 0x10000368, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000360, 8), (unique, 0x10000368, 8) | inferred |
| 22 | 0x6c5060 | (unique, 0x10000360, 8) = copy((unique, 0x10000370, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000370, 8) | inferred |
| 23 | 0x6c5060 | (unique, 0x10000368, 8) = copy((unique, 0x10000378, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000378, 8) | inferred |
| 24 | 0x6c5060 | (unique, 0x10000370, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000370, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6c5060 | (unique, 0x10000378, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000378, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6c5064 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c5068 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x6c5068 | (unique, 0x3b500, 8) = phi((unique, 0x10000350, 8), (unique, 0x10000358, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000350, 8), (unique, 0x10000358, 8) | inferred |
| 29 | 0x6c5068 | (unique, 0x10000350, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000350, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x6c5068 | (unique, 0x10000358, 8) = copy((unique, 0x10000380, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000380, 8) | inferred |
| 31 | 0x6c5068 | (unique, 0x10000380, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000380, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x6c506c | (unique, 0x10000318, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0x10000318, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6c506c | (unique, 0x10000320, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0x10000320, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6c506c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 35 | 0x6c506c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 36 | 0x6c5070 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 37 | 0x6c5070 | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6c5070 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c5070 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6c5070 | (unique, 0x10000388, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000388, 8) | (unique, 0xcb00, 8) | inferred |
| 41 | 0x6c5078 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 42 | 0x6c5078 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c507c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 44 | 0x6c507c | (unique, 0x10000120, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c507c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c507c | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c5080 | (register, 0x5040, 4) = float_sub((unique, 0x10000390, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x10000390, 4), (register, 0x5080, 4) | inferred |
| 48 | 0x6c5080 | (register, 0x5044, 4) = float_sub((unique, 0x1000039c, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (unique, 0x1000039c, 4), (register, 0x5084, 4) | inferred |
| 49 | 0x6c5080 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6c5080 | (register, 0x5084, 4) = subpiece((unique, 0x10000328, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000328, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6c5080 | (unique, 0x10000328, 8) = int_right((unique, 0x10000394, 8), (const, 0x20, 4)) | (unique, 0x10000328, 8) | (unique, 0x10000394, 8), (const, 0x20, 4) | inferred |
| 52 | 0x6c5080 | (unique, 0x10000390, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000390, 4) | (register, 0x5040, 4) | inferred |
| 53 | 0x6c5080 | (unique, 0x10000394, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000394, 8) | (register, 0x5080, 8) | inferred |
| 54 | 0x6c5080 | (unique, 0x1000039c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000039c, 4) | (register, 0x5044, 4) | inferred |
| 55 | 0x6c5084 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 56 | 0x6c5084 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 57 | 0x6c508c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x6c5090 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x6c5090 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x6c5098 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 61 | 0x6c509c | (register, 0x5120, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4) | inferred |
| 62 | 0x6c50a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x6c50a8 | if ((unique, 0x2800, 1)) goto (ram, 0x6c5194, 1) |  | (ram, 0x6c5194, 1), (unique, 0x2800, 1) | inferred |
| 64 | 0x6c50ac | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 65 | 0x6c50ac | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x6c50ac | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x6c50b0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x6c50b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 69 | 0x6c50b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c50d4, 1) |  | (ram, 0x6c50d4, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6c50cc | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x3b500, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x3b500, 8), (register, 0x8, 8), (cons... | inferred |
| 71 | 0x6c50cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbe, 4) | inferred |
| 72 | 0x6c50cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbe, 4) | inferred |
| 73 | 0x6c50d0 | if ((register, 0x4000, 1)) goto (ram, 0x6c5194, 1) |  | (ram, 0x6c5194, 1), (register, 0x4000, 1) | inferred |
| 74 | 0x6c50d4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x6c50d4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 76 | 0x6c50d4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 77 | 0x6c50d4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 78 | 0x6c50d4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6c50d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x8dc, 8) | inferred |
| 80 | 0x6c50e4 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6c50e4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x730, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000140, 8), (const, 0x730, 8) | inferred |
| 82 | 0x6c50e4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 83 | 0x6c50e8 | (register, 0x4000, 1) = (ram, 0x6c6d9c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x6c6d9c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 84 | 0x6c50e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd9, 4) | inferred |
| 85 | 0x6c50e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd9, 4) | inferred |
| 86 | 0x6c50ec | if ((unique, 0x1000009d, 1)) goto (ram, 0x6c5194, 1) |  | (ram, 0x6c5194, 1), (unique, 0x1000009d, 1) | inferred |
| 87 | 0x6c50ec | (unique, 0x1000009d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000009d, 1) | (register, 0x4000, 1) | inferred |
| 88 | 0x6c50f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6c50f0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6c50f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6c50f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6c50f4 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6c50f4 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6c50f4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6c50f4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6c50f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d0, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6c50f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6c50fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6c5100 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 100 | 0x6c5104 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6c5104 | (unique, 0x3b500, 8) = phi((unique, 0x10000340, 8), (unique, 0x10000348, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000340, 8), (unique, 0x10000348, 8) | inferred |
| 102 | 0x6c5104 | (unique, 0x10000340, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000340, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x6c5104 | (unique, 0x10000348, 8) = copy((unique, 0x100003a0, 8)) | (unique, 0x10000348, 8) | (unique, 0x100003a0, 8) | inferred |
| 104 | 0x6c5104 | (unique, 0x100003a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a0, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x6c5108 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6c510c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x6c510c | (unique, 0x3b500, 8) = phi((unique, 0x10000330, 8), (unique, 0x10000338, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000330, 8), (unique, 0x10000338, 8) | inferred |
| 108 | 0x6c510c | (unique, 0x10000330, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x6c510c | (unique, 0x10000338, 8) = copy((unique, 0x100003a8, 8)) | (unique, 0x10000338, 8) | (unique, 0x100003a8, 8) | inferred |
| 110 | 0x6c510c | (unique, 0x100003a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a8, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x6c5110 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 112 | 0x6c5110 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x6c5110 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6c5110 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6c5110 | (unique, 0x10000290, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6c5110 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6c5110 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6c5110 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x4, 8) | inferred |
| 119 | 0x6c5114 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 120 | 0x6c5114 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x6c5114 | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6c5114 | (unique, 0x10000198, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6c5114 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6c5114 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6c5114 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6c5114 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6c5118 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x6c511c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 129 | 0x6c5120 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x6c5120 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x130, 4) | inferred |
| 131 | 0x6c5120 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x130, 4) | inferred |
| 132 | 0x6c5124 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 133 | 0x6c5124 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x132, 4) | inferred |
| 134 | 0x6c5124 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | inferred |
| 135 | 0x6c5130 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x6c5138 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 137 | 0x6c5140 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0xbf490fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0xbf490fdb, 4) | inferred |
| 138 | 0x6c5140 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 139 | 0x6c5148 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6c5148 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c514c, 1) |  | (ram, 0x6c514c, 1), (unique, 0x177b00, 1) | inferred |
| 141 | 0x6c5148 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x6c514c | if ((unique, 0x10000095, 1)) goto (ram, 0x6c5160, 1) |  | (ram, 0x6c5160, 1), (unique, 0x10000095, 1) | inferred |
| 143 | 0x6c514c | (unique, 0x1000008a, 4) = phi((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x1000008a, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 144 | 0x6c514c | (unique, 0x10000095, 1) = float_less((const, 0x3f800000, 4), (register, 0x5120, 4)) | (unique, 0x10000095, 1) | (const, 0x3f800000, 4), (register, 0x5120, 4) | inferred |
| 145 | 0x6c5150 | (register, 0x5020, 4) = float_sqrt((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 146 | 0x6c5154 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x6c5158 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x6c515c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000008a, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x1000008a, 4) | inferred |
| 149 | 0x6c5160 | (register, 0x5100, 4) = phi((unique, 0x1000008a, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000008a, 4), (register, 0x5100, 4) | inferred |
| 150 | 0x6c5168 | (register, 0x5000, 4) = (ram, 0x6c597c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x6c597c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 151 | 0x6c5168 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x183, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x183, 4) | inferred |
| 152 | 0x6c5168 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | inferred |
| 153 | 0x6c516c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 154 | 0x6c5170 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x6c5178 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 156 | 0x6c5178 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c5194, 1) |  | (ram, 0x6c5194, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x6c5184 | (register, 0x4000, 1) = (ram, 0x6c45d4, 8)((unique, 0x100003b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6c45d4, 8), (unique, 0x100003b0, 8), (register, 0x4008, 8) | inferred |
| 158 | 0x6c5184 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a1, 4) | inferred |
| 159 | 0x6c5184 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4) | inferred |
| 160 | 0x6c5184 | (unique, 0x100003b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x6c5188 | if ((unique, 0x100000a7, 1)) goto (ram, 0x6c5194, 1) |  | (ram, 0x6c5194, 1), (unique, 0x100000a7, 1) | inferred |
| 162 | 0x6c5188 | (unique, 0x100000a7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a7, 1) | (register, 0x4000, 1) | inferred |
| 163 | 0x6c518c | *((register, 0x4010, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4008, 8) | exact |
| 164 | 0x6c5190 | *((register, 0x4018, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5100, 4) | exact |
| 165 | 0x6c51ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6c5020\n0x6c5060"]
    BB1["Block 1\n0x6c5060\n0x6c5060"]
    BB2["Block 2\n0x6c5060\n0x6c5068"]
    BB3["Block 3\n0x6c5068\n0x6c5068"]
    BB4["Block 4\n0x6c5068\n0x6c50a8"]
    BB5["Block 5\n0x6c50ac\n0x6c50b4"]
    BB6["Block 6\n0x6c50b8\n0x6c50d0"]
    BB7["Block 7\n0x6c50d4\n0x6c50ec"]
    BB8["Block 8\n0x6c50f0\n0x6c5104"]
    BB9["Block 9\n0x6c5104\n0x6c5104"]
    BB10["Block 10\n0x6c5104\n0x6c510c"]
    BB11["Block 11\n0x6c510c\n0x6c510c"]
    BB12["Block 12\n0x6c510c\n0x6c5148"]
    BB13["Block 13\n0x6c5148\n0x6c5148"]
    BB14["Block 14\n0x6c514c\n0x6c514c"]
    BB15["Block 15\n0x6c5150\n0x6c515c"]
    BB16["Block 16\n0x6c5160\n0x6c5178"]
    BB17["Block 17\n0x6c517c\n0x6c5188"]
    BB18["Block 18\n0x6c518c\n0x6c5190"]
    BB19["Block 19\n0x6c5194\n0x6c51ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c5020 | 0x6c5060 | 0 | 2 |
| 1 | 0x6c5060 | 0x6c5060 | 1 | 1 |
| 2 | 0x6c5060 | 0x6c5068 | 2 | 2 |
| 3 | 0x6c5068 | 0x6c5068 | 1 | 1 |
| 4 | 0x6c5068 | 0x6c50a8 | 2 | 2 |
| 5 | 0x6c50ac | 0x6c50b4 | 1 | 2 |
| 6 | 0x6c50b8 | 0x6c50d0 | 1 | 2 |
| 7 | 0x6c50d4 | 0x6c50ec | 2 | 2 |
| 8 | 0x6c50f0 | 0x6c5104 | 1 | 2 |
| 9 | 0x6c5104 | 0x6c5104 | 1 | 1 |
| 10 | 0x6c5104 | 0x6c510c | 2 | 2 |
| 11 | 0x6c510c | 0x6c510c | 1 | 1 |
| 12 | 0x6c510c | 0x6c5148 | 2 | 2 |
| 13 | 0x6c5148 | 0x6c5148 | 1 | 1 |
| 14 | 0x6c514c | 0x6c514c | 2 | 2 |
| 15 | 0x6c5150 | 0x6c515c | 1 | 1 |
| 16 | 0x6c5160 | 0x6c5178 | 2 | 2 |
| 17 | 0x6c517c | 0x6c5188 | 1 | 2 |
| 18 | 0x6c518c | 0x6c5190 | 1 | 1 |
| 19 | 0x6c5194 | 0x6c51ac | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6c5020\n0x6c50ab"]
    BB1["Block 1\n0x6c50ac\n0x6c50b7"]
    BB2["Block 2\n0x6c50b8\n0x6c50d3"]
    BB3["Block 3\n0x6c50d4\n0x6c50ef"]
    BB4["Block 4\n0x6c50f0\n0x6c514f"]
    BB5["Block 5\n0x6c5150\n0x6c515f"]
    BB6["Block 6\n0x6c5160\n0x6c517b"]
    BB7["Block 7\n0x6c517c\n0x6c518b"]
    BB8["Block 8\n0x6c518c\n0x6c5193"]
    BB9["Block 9\n0x6c5194\n0x6c51af"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c5020 | 0x6c50ab | 35 |
| 1 | 0x6c50ac | 0x6c50b7 | 3 |
| 2 | 0x6c50b8 | 0x6c50d3 | 7 |
| 3 | 0x6c50d4 | 0x6c50ef | 7 |
| 4 | 0x6c50f0 | 0x6c514f | 24 |
| 5 | 0x6c5150 | 0x6c515f | 4 |
| 6 | 0x6c5160 | 0x6c517b | 7 |
| 7 | 0x6c517c | 0x6c518b | 4 |
| 8 | 0x6c518c | 0x6c5193 | 2 |
| 9 | 0x6c5194 | 0x6c51af | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bTargetMustBeOnScreen | bool |
| parameter | this | CPlayerPed * |
| parameter | pTarget | CEntity * |
| parameter | pOldTargetValue | float * |
| parameter | ppOldTarget | CEntity * * |
| parameter | fLookOrientation | float |
| parameter | fWeaponRange | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x6c6d9c, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x6c597c, 8) |
| call_arg | callee: (ram, 0x6c45d4, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EvaluateTarget["EvaluateTarget"]
    FindWeaponLockOnTarget_caller["FindWeaponLockOnTarget"]
    FindWeaponLockOnTarget_caller --> EvaluateTarget
    CalcScreenCoors_callee["CalcScreenCoors"]
    EvaluateTarget -->|"call"| CalcScreenCoors_callee
    DoesTargetHaveToBeBroken_callee["DoesTargetHaveToBeBroken"]
    EvaluateTarget -->|"call"| DoesTargetHaveToBeBroken_callee
    GetATanOfXY_callee["GetATanOfXY"]
    EvaluateTarget -->|"call"| GetATanOfXY_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    EvaluateTarget -->|"call"| LimitRadianAngle_callee
    FindTargetPriority_callee["FindTargetPriority"]
    EvaluateTarget -->|"call"| FindTargetPriority_callee
    LOSBlockedBetweenPeds_callee["LOSBlockedBetweenPeds"]
    EvaluateTarget -->|"call"| LOSBlockedBetweenPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindWeaponLockOnTarget` | `CPlayerPed` | `0x6c494c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x6c50cc` | No | Yes | CalcScreenCoors |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x6c6d9c` | `0x6c50e8` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x6c5120` | No | Yes | GetATanOfXY |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x6c5124` | No | Yes | LimitRadianAngle |
| `FindTargetPriority` | `CPlayerPed` | `0x6c597c` | `0x6c5168` | No | No |  |
| `LOSBlockedBetweenPeds` | `—` | `0x6c45d4` | `0x6c5184` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0e8` | — | — | INDIRECTION | No | Yes |
| `0x8e7ae0` | — | — | DATA | No | Yes |
| `0x6c4c90` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4cb0` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4dc8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4de8` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4f00` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4f20` | CPlayerPed::FindWeaponLockOnTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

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
