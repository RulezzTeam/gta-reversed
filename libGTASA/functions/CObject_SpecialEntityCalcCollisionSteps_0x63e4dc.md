# Function: `SpecialEntityCalcCollisionSteps`

> **Qualified Name:** `CObject::SpecialEntityCalcCollisionSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e4dc` |
| **Signature** | `uint8 SpecialEntityCalcCollisionSteps(CObject * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 243 |
| **Body Range** | `0x63e4dc` .. `0x63e8a7` |

## Function Metadata

**Comment:**

Object.cpp:1269
DWARF DIE: b9f3e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CObject * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e4dc
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: uint8 SpecialEntityCalcCollisionSteps(CObject * this, bool * bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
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
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CObject * | CObject
 * TYPE: CVector * | CVector
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool * | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:1269
   DWARF DIE: b9f3e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint8 SpecialEntityCalcCollisionSteps(CObject * this, bool *
   bDoPreCheckAtFullSpeed, bool * bDoPreCheckAtHalfSpeed) */

uint8 __thiscall
CObject::SpecialEntityCalcCollisionSteps
          (CObject *this,bool *bDoPreCheckAtFullSpeed,bool *bDoPreCheckAtHalfSpeed)

{
  CVector *pCVar1;
  CPhysicalFlags CVar2;
  uint8 uVar3;
  CVector vecOffset;
  CColModel *pCVar4;
  CMatrix *m;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  CVector CVar14;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: float TEST_STEALABLE_SPEED_LIMIT_MULT@[???]
                       Unresolved local var: uint8 nNumChecks@[???]
                       Unresolved local var: float fStepDistSqr@[???]
                       Unresolved local var: float fStepDist@[???] */
  CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
  if ((((uint)CVar2 >> 7 & 1) == 0) &&
     (uVar3 = this->m_pObjectInfo->m_nCollisionSpecial, uVar3 != '\x05')) {
    if (((uint)CVar2 >> 5 & 1) == 0) {
      if (((uint)CVar2 >> 6 & 1) == 0) {
        if ((this->ObjectCreatedBy == '\x03') &&
           (((byte)(this->m_nObjectFlags).field_0x1 >> 5 & 1) == 0)) {
          return '\x01';
        }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: uint8 nFastLamp@[???] */
        if (uVar3 == '\x01') {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CColModel * LampCol@[???]
                       Unresolved local var: CVector vecTemp2@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_50.super_RwV3d.x = 0.0;
          local_50.super_RwV3d.y = 0.0;
          local_60.super_RwV3d.x = 0.0;
          local_60.super_RwV3d.y = 0.0;
          local_50.super_RwV3d.z =
               (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
                m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
          local_60.super_RwV3d.z =
               (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
                m_pColModel->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
          CVar14 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_50);
          local_50.super_RwV3d.z = CVar14.super_RwV3d.z;
          local_50.super_RwV3d.y = CVar14.super_RwV3d.y;
          local_50.super_RwV3d.x = CVar14.super_RwV3d.x;
          CVar14 = Multiply3x3((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                               &local_60);
          local_60.super_RwV3d.z = CVar14.super_RwV3d.z;
          local_60.super_RwV3d.y = CVar14.super_RwV3d.y;
          local_60.super_RwV3d.x = CVar14.super_RwV3d.x;
          vecOffset.super_RwV3d.y = local_50.super_RwV3d.y;
          vecOffset.super_RwV3d.x = local_50.super_RwV3d.x;
          vecOffset.super_RwV3d.z = local_50.super_RwV3d.z;
          CVar14 = CPhysical::GetSpeed(&this->super_CPhysical,vecOffset);
          local_50.super_RwV3d.z = CVar14.super_RwV3d.z;
          local_50.super_RwV3d.y = CVar14.super_RwV3d.y;
          local_50.super_RwV3d.x = CVar14.super_RwV3d.x;
          CVar14.super_RwV3d.y = local_60.super_RwV3d.y;
          CVar14.super_RwV3d.x = local_60.super_RwV3d.x;
          CVar14.super_RwV3d.z = local_60.super_RwV3d.z;
          CVar14 = CPhysical::GetSpeed(&this->super_CPhysical,CVar14);
          local_60.super_RwV3d.z = CVar14.super_RwV3d.z;
          local_60.super_RwV3d.y = CVar14.super_RwV3d.y;
          local_60.super_RwV3d.x = CVar14.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float GetTimeStep(void) */
          pCVar1 = &local_50;
          if (local_50.super_RwV3d.y * local_50.super_RwV3d.y +
              local_50.super_RwV3d.x * local_50.super_RwV3d.x +
              local_50.super_RwV3d.z * local_50.super_RwV3d.z <=
              local_60.super_RwV3d.y * local_60.super_RwV3d.y +
              local_60.super_RwV3d.x * local_60.super_RwV3d.x +
              local_60.super_RwV3d.z * local_60.super_RwV3d.z) {
            pCVar1 = &local_60;
          }
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar5 = (pCVar1->super_RwV3d).x;
          fVar6 = (pCVar1->super_RwV3d).y;
          fVar10 = (pCVar1->super_RwV3d).z;
          fVar6 = CTimer::ms_fTimeStep *
                  CTimer::ms_fTimeStep * (fVar6 * fVar6 + fVar5 * fVar5 + fVar10 * fVar10);
        }
        else {
          if (((((byte)(this->m_nObjectFlags).field_0x1 >> 5 & 1) != 0) || (uVar3 == '\x04')) ||
             (uVar3 == '\x02')) {
                    /* Begin: lexical_block_4_4
                       Unresolved local var: CColModel * col@[???]
                       Unresolved local var: float fMinDimension@[???] */
            pCVar4 = CEntity::GetColModel((CEntity *)this);
            uVar7 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
            uVar9 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
            uVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
            uVar12 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar10 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
            fVar13 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float GetTimeStep(void) */
            fVar6 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
            uVar8 = NEON_fminnm((float)uVar9 - (float)uVar12,(float)uVar7 - (float)uVar11);
            fVar5 = (float)NEON_fminnm((pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.
                                       z - (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.
                                           super_RwV3d.z,uVar8);
            fVar5 = fVar5 * 0.5;
            fVar6 = CTimer::ms_fTimeStep *
                    CTimer::ms_fTimeStep * (fVar13 * fVar13 + fVar10 * fVar10 + fVar6 * fVar6);
            if (fVar6 < fVar5 * fVar5) {
              return '\x01';
            }
                    /* Begin: lexical_block_4_4_2
                       Unresolved local var: float fNumChecks@[???]
                       Begin: inline float Min(float v1, float v2) */
            fVar5 = (float)NEON_fminnm((int)(SQRT(fVar6) / fVar5),0x437f0000);
            return (uint8)(int)fVar5;
          }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar5 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar6 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar10 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          fVar6 = CTimer::ms_fTimeStep *
                  CTimer::ms_fTimeStep * (fVar6 * fVar6 + fVar5 * fVar5 + fVar10 * fVar10);
        }
        if (fVar6 < 0.09) {
          return '\x01';
        }
        fVar5 = 0.3;
      }
      else {
                    /* Begin: lexical_block_5
                       Unresolved local var: CVector vecSpeed@[???] */
        m = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar4 = CEntity::GetColModel((CEntity *)this);
        CVar14 = Multiply3x3(m,(CVector *)pCVar4);
        CVar14 = CPhysical::GetSpeed(&this->super_CPhysical,CVar14);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar6 = CTimer::ms_fTimeStep *
                CTimer::ms_fTimeStep *
                (CVar14.super_RwV3d.y * CVar14.super_RwV3d.y +
                 CVar14.super_RwV3d.x * CVar14.super_RwV3d.x +
                CVar14.super_RwV3d.z * CVar14.super_RwV3d.z);
        if (fVar6 < 0.0225) {
          return '\x01';
        }
        fVar5 = 0.15;
      }
                    /* Begin: inline float Sqrt(float f) */
      fVar5 = SQRT(fVar6) / fVar5;
      goto LAB_0063e574;
    }
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    fVar5 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    fVar6 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    pCVar1 = &(pCVar4->super_CBoundingBox).m_boxBound.m_vecMax;
    if (fVar5 <= fVar6) {
      pCVar1 = (CVector *)&(pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
    }
    fVar5 = (pCVar1->super_RwV3d).x;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    fVar6 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    fVar10 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    if (fVar10 <= fVar6) {
      pCVar4 = (CColModel *)&(pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
    }
    fVar10 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar6 = 0.1;
    if (-fVar10 <= fVar5) {
      fVar10 = fVar5;
    }
    fVar5 = ABS((this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z * fVar10);
    if (fVar5 <= 0.1) {
      return '\x01';
    }
  }
  else {
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar10 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar5 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar13 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float GetTimeStep(void) */
    fVar6 = (CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
             m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
    fVar5 = CTimer::ms_fTimeStep *
            CTimer::ms_fTimeStep * (fVar5 * fVar5 + fVar10 * fVar10 + fVar13 * fVar13);
    if (fVar5 < fVar6 * fVar6) {
      return '\x01';
    }
    fVar5 = SQRT(fVar5);
  }
  fVar5 = fVar5 / fVar6;
LAB_0063e574:
  return (uint8)(int)fVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e4dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63e4dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63e4fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x63e4fc` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63e4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63e500` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a23, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x63e500` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x63e500` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x63e500` | **CBRANCH** | `` | `(ram, 0x63e518, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x63e500` | **CAST** | `(unique, 0x10000a23, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x63e504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63e508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 12 | `0x63e50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x63e50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63e510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 15 | `0x63e514` | **CBRANCH** | `` | `(ram, 0x63e594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63e51c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x63e51c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x63e51c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63e51c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63e51c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63e520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8)` | Load value from memory address |
| 22 | `0x63e520` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x63e520` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63e520` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x63e520` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x63e520` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63e520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000237, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63e520` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000024f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63e520` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63e520` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000683, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63e528` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x63e528` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63e528` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000025f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63e528` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63e528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000693, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63e52c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 37 | `0x63e530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x63e530` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63e530` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x63e538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 41 | `0x63e538` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x63e53c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x63e53c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x63e540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x63e540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63e548` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x63e548` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63e548` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x100004a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x63e548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x63e550` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x63e554` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x63e558` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 53 | `0x63e55c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 54 | `0x63e560` | **CBRANCH** | `` | `(ram, 0x63e56c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x63e56c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 56 | `0x63e570` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 57 | `0x63e570` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x63e570` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x63e570` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x63e574` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 61 | `0x63e574` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x63e574` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x63e574` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x63e578` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 65 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 68 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 69 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 70 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 72 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 73 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 76 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 79 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 82 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000044c, 4)` | Direct copy/assignment of a value |
| 85 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x63e590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x63e590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 88 | `0x63e590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x63e594` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a27, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x63e594` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x63e594` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x63e594` | **CBRANCH** | `` | `(ram, 0x63e6d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x63e594` | **CAST** | `(unique, 0x10000a27, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 94 | `0x63e598` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000a2b, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x63e598` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x63e598` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x63e598` | **CBRANCH** | `` | `(ram, 0x63e768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x63e598` | **CAST** | `(unique, 0x10000a2b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 99 | `0x63e59c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x63e59c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63e5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 102 | `0x63e5a4` | **CBRANCH** | `` | `(ram, 0x63e5b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x63e5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x63e5a8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x63e5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x63e5ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000156, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x63e5ac` | **CBRANCH** | `` | `(ram, 0x63e564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x63e5ac` | **INT_RIGHT** | `(unique, 0x10000155, 1)` | `(unique, 0x10000a2f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x63e5ac` | **INT_AND** | `(unique, 0x10000156, 1)` | `(unique, 0x10000155, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x63e5ac` | **CAST** | `(unique, 0x10000a2f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 111 | `0x63e5b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 112 | `0x63e5b4` | **CBRANCH** | `` | `(ram, 0x63e7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x63e5bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x63e5bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x63e5bc` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x63e5bc` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63e5bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004bb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63e5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63e5cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63e5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x63e5d0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63e5d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x63e5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x63e5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x63e5dc` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x63e5dc` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x63e5e8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x63e5e8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x63e5ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x63e5ec` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63e5ec` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63e5ec` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x100006bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63e5ec` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x1000081b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63e5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63e5f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x63e5f4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63e5f4` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x63e5f4` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63e5f4` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x1000082b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63e5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000903, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63e5fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x63e5fc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63e5fc` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63e5fc` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63e5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63e600` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 147 | `0x63e600` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x63e600` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x63e600` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63e600` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63e600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x63e60c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x63e60c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63e60c` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63e60c` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63e60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63e618` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 163 | `0x63e618` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x63e618` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x63e618` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x63e618` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x63e618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63e620` | **PIECE** | `(unique, 0x100001a1, 8)` | `(unique, 0x100001a5, 4), (unique, 0x100001a1, 4)` | Concatenate two values into a larger one |
| 174 | `0x63e620` | **PIECE** | `(unique, 0x100001a1, 12)` | `(unique, 0x100001a9, 4), (unique, 0x100001a1, 8)` | Concatenate two values into a larger one |
| 175 | `0x63e620` | **COPY** | `(unique, 0x100001a9, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 176 | `0x63e620` | **COPY** | `(unique, 0x100001a5, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 177 | `0x63e620` | **COPY** | `(unique, 0x100001a1, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 178 | `0x63e63c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000a51, 8), (unique, 0x100001a1, 12)` | Direct function call |
| 179 | `0x63e63c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x63e63c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x63e63c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63e63c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63e63c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x63e63c` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x63e644` | **PIECE** | `(unique, 0x10000185, 8)` | `(unique, 0x10000189, 4), (unique, 0x10000185, 4)` | Concatenate two values into a larger one |
| 191 | `0x63e644` | **PIECE** | `(unique, 0x10000185, 12)` | `(unique, 0x1000018d, 4), (unique, 0x10000185, 8)` | Concatenate two values into a larger one |
| 192 | `0x63e644` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 193 | `0x63e644` | **COPY** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 194 | `0x63e644` | **COPY** | `(unique, 0x10000185, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 195 | `0x63e660` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000a59, 8), (unique, 0x10000185, 12)` | Direct function call |
| 196 | `0x63e660` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x63e660` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x63e660` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x63e660` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x63e660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x63e660` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 207 | `0x63e668` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 208 | `0x63e668` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 209 | `0x63e66c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x63e670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 211 | `0x63e670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x63e678` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 213 | `0x63e67c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x63e67c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x63e680` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 216 | `0x63e684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 217 | `0x63e684` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x63e688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 219 | `0x63e688` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x63e694` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 221 | `0x63e694` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 222 | `0x63e694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009eb, 8), (unique, 0x100009f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x63e694` | **COPY** | `(unique, 0x100009eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 224 | `0x63e694` | **COPY** | `(unique, 0x100009f3, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 225 | `0x63e69c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8)` | Load value from memory address |
| 226 | `0x63e69c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x63e69c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x63e69c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x63e69c` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63e69c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x63e6a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x63e6a0` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x63e6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x63e6ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 235 | `0x63e6b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x63e6b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x63e6b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 238 | `0x63e6b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x63e6bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 240 | `0x63e6c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 241 | `0x63e6d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 242 | `0x63e6d4` | **BRANCH** | `` | `(ram, 0x63e7c0, 1)` | Unconditional jump to target address |
| 243 | `0x63e6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a79, 8)` | Direct function call |
| 244 | `0x63e6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63e6dc` | **CAST** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x63e6e0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 247 | `0x63e6e0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x63e6e0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63e6e0` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x63e6e0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63e6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000543, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63e6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a81, 8)` | Direct function call |
| 253 | `0x63e6e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x63e6e8` | **CAST** | `(unique, 0x10000a81, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x63e6ec` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x63e6ec` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x63e6ec` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x63e6ec` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000553, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x63e6ec` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x63e6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000084b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63e6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a89, 8)` | Direct function call |
| 262 | `0x63e6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x63e6f4` | **CAST** | `(unique, 0x10000a89, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 264 | `0x63e6f8` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x63e6f8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x63e6f8` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000563, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x63e6f8` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x63e6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x63e6fc` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x63e6fc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x63e6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000573, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x63e704` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 273 | `0x63e704` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 274 | `0x63e704` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a0b, 8), (unique, 0x10000a13, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x63e704` | **COPY** | `(unique, 0x10000a0b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 276 | `0x63e704` | **COPY** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000a91, 8)` | Direct copy/assignment of a value |
| 277 | `0x63e704` | **CAST** | `(unique, 0x10000a91, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x63e708` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000583, 8)` | Load value from memory address |
| 279 | `0x63e708` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x63e708` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x63e710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a99, 8)` | Direct function call |
| 282 | `0x63e710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63e710` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 284 | `0x63e714` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000923, 8)` | Load value from memory address |
| 285 | `0x63e714` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x63e714` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x63e714` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63e714` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000743, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63e714` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000086b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63e71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000aa1, 8)` | Direct function call |
| 291 | `0x63e71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x63e71c` | **CAST** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x63e720` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 294 | `0x63e720` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x63e720` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x63e720` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x63e720` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63e720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000873, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x63e728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000aa9, 8)` | Direct function call |
| 300 | `0x63e728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x63e728` | **CAST** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 302 | `0x63e72c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63e72c` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000034f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x63e72c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x63e72c` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x63e72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x63e730` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 308 | `0x63e734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 309 | `0x63e734` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009fb, 8), (unique, 0x10000a03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x63e734` | **COPY** | `(unique, 0x100009fb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 311 | `0x63e734` | **COPY** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000ab1, 8)` | Direct copy/assignment of a value |
| 312 | `0x63e734` | **CAST** | `(unique, 0x10000ab1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 313 | `0x63e738` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093b, 8)` | Load value from memory address |
| 314 | `0x63e738` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x63e738` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x63e738` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x63e738` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000076b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x63e738` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000893, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x63e73c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x63e73c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x63e73c` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x10000367, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x63e73c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x63e73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000773, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x63e744` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 325 | `0x63e748` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 326 | `0x63e74c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 327 | `0x63e750` | **CBRANCH** | `` | `(ram, 0x63e754, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 328 | `0x63e750` | **COPY** | `(unique, 0x10000a1b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 329 | `0x63e750` | **COPY** | `(unique, 0x10000a1f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 330 | `0x63e754` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 331 | `0x63e754` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000a1b, 4), (unique, 0x10000a1f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x63e758` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 333 | `0x63e760` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 334 | `0x63e760` | **CBRANCH** | `` | `(ram, 0x63e564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x63e768` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x63e768` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x63e768` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x63e768` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x63e768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x63e770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a61, 8)` | Direct function call |
| 341 | `0x63e770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x63e770` | **CAST** | `(unique, 0x10000a61, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 343 | `0x63e77c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x10000a69, 8)` | Direct function call |
| 344 | `0x63e77c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x63e77c` | **CAST** | `(unique, 0x10000a69, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 346 | `0x63e784` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x10000a71, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 347 | `0x63e784` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x63e784` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x63e784` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x63e784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63e784` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x63e790` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 353 | `0x63e794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 354 | `0x63e794` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x63e798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 356 | `0x63e798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 357 | `0x63e7a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 358 | `0x63e7ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 359 | `0x63e7b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3cb851ec, 4)` | Floating-point less-than |
| 360 | `0x63e7b4` | **CBRANCH** | `` | `(ram, 0x63e564, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 361 | `0x63e7bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 362 | `0x63e7c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 363 | `0x63e7c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000447, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63e7c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x63e7c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000044c, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x63e7c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 367 | `0x63e7c8` | **BRANCH** | `` | `(ram, 0x63e574, 1)` | Unconditional jump to target address |
| 368 | `0x63e7cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x63e7cc` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x63e7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000387, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x63e7d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 372 | `0x63e7d0` | **CBRANCH** | `` | `(ram, 0x63e7e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x63e7d0` | **INT_RIGHT** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000a30, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x63e7d0` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015b, 1), (const, 0x1, 1)` | Bitwise AND |
| 375 | `0x63e7d0` | **CAST** | `(unique, 0x10000a30, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 376 | `0x63e7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 377 | `0x63e7d8` | **CBRANCH** | `` | `(ram, 0x63e7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x63e7dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 379 | `0x63e7e0` | **CBRANCH** | `` | `(ram, 0x63e86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x63e7e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000a31, 8)` | Direct function call |
| 381 | `0x63e7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x63e7e8` | **CAST** | `(unique, 0x10000a31, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 383 | `0x63e7ec` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x63e7ec` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x63e7ec` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0x1000096b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x63e7ec` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x10000973, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x63e7ec` | **PTRSUB** | `(unique, 0x10000983, 8)` | `(unique, 0x1000097b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x63e7ec` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x63e7ec` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(unique, 0x1000098b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x63e7ec` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000993, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x63e7ec` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(unique, 0x1000099b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x63e7ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000983, 8)` | Load value from memory address |
| 393 | `0x63e7ec` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8)` | Load value from memory address |
| 394 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(unique, 0x100009ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x100009b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0x100009bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009d3, 8)` | `(unique, 0x100009cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x100009d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x63e7f0` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x63e7f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c3, 8)` | Load value from memory address |
| 404 | `0x63e7f0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e3, 8)` | Load value from memory address |
| 405 | `0x63e7f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x63e7f4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x63e7f4` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x63e7f4` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x100005fb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x63e7f4` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100007a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x63e7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x63e7f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x63e7f8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x63e7f8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x63e7f8` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x1000060b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x63e7f8` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x63e7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x63e7fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000061b, 8)` | Load value from memory address |
| 418 | `0x63e7fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 419 | `0x63e7fc` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x63e7fc` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x63e7fc` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x63e7fc` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x63e7fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003d7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x63e7fc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x100003ef, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x63e7fc` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x63e7fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x63e804` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000a39, 4), (unique, 0x10000a3d, 4)` | Floating-point subtraction |
| 428 | `0x63e804` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000a41, 4), (unique, 0x10000a45, 4)` | Floating-point subtraction |
| 429 | `0x63e804` | **CAST** | `(unique, 0x10000a39, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 430 | `0x63e804` | **CAST** | `(unique, 0x10000a3d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 431 | `0x63e804` | **CAST** | `(unique, 0x10000a41, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 432 | `0x63e804` | **CAST** | `(unique, 0x10000a45, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 433 | `0x63e808` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 434 | `0x63e80c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x63e80c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x63e80c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100003ff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x63e80c` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x63e80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x63e814` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 440 | `0x63e818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 441 | `0x63e818` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 442 | `0x63e81c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 443 | `0x63e81c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x63e828` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5004, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 445 | `0x63e82c` | **CALLOTHER** | `(unique, 0x10000a49, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 446 | `0x63e82c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a49, 4)` | Type cast without changing bit representation |
| 447 | `0x63e834` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 448 | `0x63e838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 449 | `0x63e83c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 450 | `0x63e840` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 451 | `0x63e844` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 452 | `0x63e848` | **CBRANCH** | `` | `(ram, 0x63e564, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 453 | `0x63e854` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 454 | `0x63e858` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 455 | `0x63e85c` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 456 | `0x63e860` | **CALLOTHER** | `(unique, 0x10000a4d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 457 | `0x63e860` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| 458 | `0x63e864` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 459 | `0x63e864` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x63e870` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8)` | Load value from memory address |
| 461 | `0x63e870` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 462 | `0x63e870` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x63e870` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x63e870` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x63e870` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x63e870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000040f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x63e870` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000427, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x63e870` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x63e870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x63e874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x63e874` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x63e874` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000437, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x63e874` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x63e874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x63e880` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 476 | `0x63e884` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 477 | `0x63e884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x63e890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 479 | `0x63e890` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 480 | `0x63e894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 481 | `0x63e898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 482 | `0x63e89c` | **FLOAT_LESS** | `(unique, 0x1000044b, 1)` | `(unique, 0x10000447, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| 483 | `0x63e8a0` | **CBRANCH** | `` | `(ram, 0x63e564, 1), (unique, 0x1000044b, 1)` | Conditional branch based on boolean condition |
| 484 | `0x63e8a0` | **MULTIEQUAL** | `(unique, 0x10000447, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x63e8a0` | **MULTIEQUAL** | `(unique, 0x1000044c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | ? | — | 80 | 98 | 18 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 590 | 614 | 24 |
| local_60 | (unique, 0x48f00, 4) | ? | — | 288 | 3344 | 3056 |
| local_60 | (register, 0x5040, 4) | ? | — | 1049 | 3346 | 2297 |
| local_60 | (register, 0x5040, 4) | ? | — | 410 | 1057 | 647 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3344 | 3345 | 1 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3345 | 3345 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3346 | 3975 | 629 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 3347 | 3347 | 0 |
| local_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 410 | 410 | 0 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 30 | 4010 | 3980 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 47 | 551 | 504 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 283 | 3417 | 3134 |
| local_50 | (register, 0x5040, 4) | ? | — | 1053 | 3420 | 2367 |
| local_50 | (register, 0x5040, 4) | ? | — | 1045 | 3418 | 2373 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3417 | 3417 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3418 | 3972 | 554 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3419 | 3419 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 420 | 3420 | 3000 |
| this | (register, 0x4000, 8) | ? | — | 3689 | 4031 | 342 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1300 | 3794 | 2494 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1306 | 3726 | 2420 |
| pCVar1 | (unique, 0x100009eb, 8) | ? | — | 1300 | 4000 | 2700 |
| pCVar1 | (unique, 0x100009f3, 8) | ? | — | 1300 | 4001 | 2701 |
| pCVar1 | (unique, 0x10000a0b, 8) | ? | — | 1306 | 4004 | 2698 |
| pCVar1 | (unique, 0x10000a13, 8) | ? | — | 1306 | 4005 | 2699 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1303 | 3732 | 2429 |
| pCVar4 | (unique, 0x100009fb, 8) | ? | — | 1303 | 4002 | 2699 |
| pCVar4 | (unique, 0x10000a03, 8) | ? | — | 1303 | 4003 | 2700 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 560 | 3745 | 3185 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 773 | 4023 | 3250 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 839 | 3717 | 2878 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 848 | 3720 | 2872 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 857 | 3724 | 2867 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 917 | 4002 | 3085 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 899 | 3727 | 2828 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 908 | 3728 | 2820 |
| m | (register, 0x40a0, 8) | ? | — | 770 | 777 | 7 |
| CVar14 | (unique, 0x10000185, 12) | ? | — | 379 | 3285 | 2906 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 295 | 1048 | 753 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 307 | 1052 | 745 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 343 | 1056 | 713 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 379 | 1060 | 681 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 777 | 780 | 3 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 780 | 1068 | 288 |
| vecOffset | (unique, 0x100001a1, 12) | ? | — | 343 | 3358 | 3015 |
| bDoPreCheckAtHalfSpeed | (register, 0x4010, 8) | ? | — | — | — | — |
| uVar7 | (register, 0x5000, 4) | ? | — | 3987 | 4014 | 27 |
| bDoPreCheckAtFullSpeed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar8 | (register, 0x5000, 4) | ? | — | 634 | 635 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 72 | 85 | 13 |
| fVar5 | (register, 0x5000, 4) | ? | — | 195 | 3050 | 2855 |
| fVar5 | (register, 0x5000, 4) | ? | — | 190 | 3050 | 2860 |
| fVar5 | (register, 0x5000, 4) | ? | — | 521 | 3050 | 2529 |
| fVar5 | (register, 0x5000, 4) | ? | — | 641 | 687 | 46 |
| fVar5 | (register, 0x5000, 4) | ? | — | 641 | 4018 | 3377 |
| fVar5 | (register, 0x5000, 4) | ? | — | 698 | 4019 | 3321 |
| fVar5 | (register, 0x5000, 4) | ? | — | 703 | 728 | 25 |
| fVar5 | (register, 0x5000, 4) | ? | — | 445 | 474 | 29 |
| fVar5 | (register, 0x5020, 4) | ? | — | 190 | 3046 | 2856 |
| fVar5 | (register, 0x5020, 4) | ? | — | 185 | 3046 | 2861 |
| fVar5 | (register, 0x5020, 4) | ? | — | 996 | 3046 | 2050 |
| fVar5 | (register, 0x5020, 4) | ? | — | 126 | 3041 | 2915 |
| fVar5 | (register, 0x5020, 4) | ? | — | 521 | 3137 | 2616 |
| fVar5 | (register, 0x5020, 4) | ? | — | 510 | 3137 | 2627 |
| fVar5 | (register, 0x5020, 4) | ? | — | 832 | 3137 | 2305 |
| fVar5 | (register, 0x5100, 4) | ? | — | 841 | 886 | 45 |
| fVar5 | (register, 0x5100, 4) | ? | — | 892 | 4007 | 3115 |
| fVar6 | (unique, 0x10000447, 4) | ? | — | 3127 | 3761 | 634 |
| fVar6 | (register, 0x5000, 4) | ? | — | 190 | 3031 | 2841 |
| fVar6 | (register, 0x5000, 4) | ? | — | 105 | 3031 | 2926 |
| fVar6 | (register, 0x5000, 4) | ? | — | 973 | 3031 | 2058 |
| fVar6 | (register, 0x5000, 4) | ? | — | 516 | 3127 | 2611 |
| fVar6 | (register, 0x5000, 4) | ? | — | 811 | 3210 | 2399 |
| fVar6 | (register, 0x5000, 4) | ? | — | 749 | 3761 | 3012 |
| fVar6 | (register, 0x5000, 4) | ? | — | 489 | 3761 | 3272 |
| fVar6 | (register, 0x5020, 4) | ? | — | 651 | 3239 | 2588 |
| fVar6 | (register, 0x5020, 4) | ? | — | 709 | 723 | 14 |
| fVar6 | (register, 0x5020, 4) | ? | — | 451 | 469 | 18 |
| fVar6 | (register, 0x5040, 4) | ? | — | 607 | 621 | 14 |
| fVar6 | (register, 0x5120, 4) | ? | — | 850 | 886 | 36 |
| fVar6 | (register, 0x5120, 4) | ? | — | 901 | 3161 | 2260 |
| uVar11 | (register, 0x5020, 4) | ? | — | 3998 | 4015 | 17 |
| uVar12 | (register, 0x5024, 4) | ? | — | 3999 | 4017 | 18 |
| uVar9 | (register, 0x5004, 4) | ? | — | 3988 | 4016 | 28 |
| fVar10 | (unique, 0x10000a1b, 4) | ? | — | 3179 | 4006 | 827 |
| fVar10 | (unique, 0x10000a1f, 4) | ? | — | 3179 | 4007 | 828 |
| fVar10 | (register, 0x5020, 4) | ? | — | 66 | 96 | 30 |
| fVar10 | (register, 0x5020, 4) | ? | — | 991 | 3179 | 2188 |
| fVar10 | (register, 0x5020, 4) | ? | — | 943 | 4006 | 3063 |
| fVar10 | (register, 0x5040, 4) | ? | — | 715 | 742 | 27 |
| fVar10 | (register, 0x5060, 4) | ? | — | 457 | 482 | 25 |
| fVar10 | (register, 0x5080, 4) | ? | — | 584 | 619 | 35 |
| fVar10 | (register, 0x5140, 4) | ? | — | 910 | 3161 | 2251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |
| bDoPreCheckAtHalfSpeed | bool * | 1 |
| bDoPreCheckAtFullSpeed | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x63e694 | PTRSUB@0x63e69c, PTRSUB@0x63e69c, PTRSUB@0x63e6a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63e704 | PTRSUB@0x63e708 |
| pCVar4 | (unique, 0x3b500, 8) | 0x63e734 | PTRSUB@0x63e738 |
| fVar5 | (register, 0x5000, 4) | 0x63e574 | TRUNC@0x63e574 |
| fVar5 | (register, 0x5020, 4) | 0x63e570 | FLOAT_DIV@0x63e570 |
| fVar5 | (register, 0x5020, 4) | 0x63e7c0 | FLOAT_DIV@0x63e7c4 |
| fVar6 | (unique, 0x10000447, 4) | 0x63e8a0 | FLOAT_LESS@0x63e89c, MULTIEQUAL@0x63e7c0 |
| fVar6 | (register, 0x5000, 4) | 0x63e570 | FLOAT_DIV@0x63e570 |
| fVar6 | (register, 0x5000, 4) | 0x63e7c0 | FLOAT_SQRT@0x63e7c0 |
| fVar10 | (register, 0x5020, 4) | 0x63e754 | FLOAT_MULT@0x63e754 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 258

## Decompiler AST

Nodes: 1011 | Edges: 1010

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e4dc | — |
| block_1 | BlockNode | B1 | 0x63e504 | — |
| block_2 | BlockNode | B2 | 0x63e518 | — |
| block_3 | BlockNode | B3 | 0x63e564 | — |
| block_4 | BlockNode | B4 | 0x63e56c | — |
| block_5 | BlockNode | B5 | 0x63e594 | — |
| block_6 | BlockNode | B6 | 0x63e598 | — |
| block_7 | BlockNode | B7 | 0x63e59c | — |
| block_8 | BlockNode | B8 | 0x63e5a8 | — |
| block_9 | BlockNode | B9 | 0x63e564 | — |
| block_10 | BlockNode | B10 | 0x63e5b0 | — |
| block_11 | BlockNode | B11 | 0x63e7cc | — |
| block_12 | BlockNode | B12 | 0x63e7d4 | — |
| block_13 | BlockNode | B13 | 0x63e7dc | — |
| block_14 | BlockNode | B14 | 0x63e7e4 | — |
| block_15 | BlockNode | B15 | 0x63e578 | — |
| block_16 | BlockNode | B16 | 0x63e564 | — |
| block_17 | BlockNode | B17 | 0x63e86c | — |
| block_18 | BlockNode | B18 | 0x63e5b8 | — |
| block_19 | BlockNode | B19 | 0x63e694 | — |
| block_20 | BlockNode | B20 | 0x63e694 | — |
| block_21 | BlockNode | B21 | 0x63e8a0 | — |
| block_22 | BlockNode | B22 | 0x63e564 | — |
| block_23 | BlockNode | B23 | 0x63e6cc | — |
| block_24 | BlockNode | B24 | 0x63e768 | — |
| block_25 | BlockNode | B25 | 0x63e564 | — |
| block_26 | BlockNode | B26 | 0x63e7b8 | — |
| block_27 | BlockNode | B27 | 0x63e7c0 | — |
| block_28 | BlockNode | B28 | 0x63e6d8 | — |
| block_29 | BlockNode | B29 | 0x63e704 | — |
| block_30 | BlockNode | B30 | 0x63e704 | — |
| block_31 | BlockNode | B31 | 0x63e734 | — |
| block_32 | BlockNode | B32 | 0x63e734 | — |
| block_33 | BlockNode | B33 | 0x63e750 | — |
| block_34 | BlockNode | B34 | 0x63e754 | — |
| block_35 | BlockNode | B35 | 0x63e564 | — |
| block_36 | BlockNode | B36 | 0x63e570 | — |
| block_37 | BlockNode | B37 | 0x63e574 | — |
| stmt_0 | StmtNode | assignment | 0x63e4dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63e4dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63e4fc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63e4fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63e4fc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63e500 | 5 |
| expr_11 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a23, 4), (const, 0x7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x63e500 | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63e500 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x63e500 | 8 |
| expr_17 | ExprNode | None (ram, 0x63e518, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e500 | 9 |
| expr_19 | ExprNode | (unique, 0x10000a23, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e504 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63e508 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63e50c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63e50c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63e510 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x63e514 | 15 |
| expr_31 | ExprNode | None (ram, 0x63e594, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x63e51c | 16 |
| expr_33 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63e51c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x63e51c | 18 |
| expr_37 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63e51c | 19 |
| expr_39 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63e51c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045b, 8), (const, 0x32, 8) | — | — |
| stmt_42 | StmtNode | load | 0x63e520 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000046b, 8) | — | — |
| stmt_44 | StmtNode | load | 0x63e520 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63e520 | 23 |
| expr_47 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63e520 | 24 |
| expr_49 | ExprNode | (unique, 0x10000247, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63e520 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63e520 | 26 |
| expr_53 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63e520 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000237, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63e520 | 28 |
| expr_57 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000024f, 8), (const, 0x68, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63e520 | 29 |
| expr_59 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63e520 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000683, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x63e528 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63e528 | 32 |
| expr_65 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63e528 | 33 |
| expr_67 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000025f, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63e528 | 34 |
| expr_69 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63e528 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000693, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63e52c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | load | 0x63e530 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63e530 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e7, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63e530 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x63e538 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63e538 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63e53c | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63e53c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | load | 0x63e540 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63e540 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | load | 0x63e548 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63e548 | 47 |
| expr_95 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63e548 | 48 |
| expr_97 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100004a3, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63e548 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006a3, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x63e550 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63e554 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63e558 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63e55c | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x63e560 | 54 |
| expr_109 | ExprNode | None (ram, 0x63e56c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x63e56c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63e570 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63e570 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63e570 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63e570 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63e574 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63e574 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63e574 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63e574 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63e578 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_130 | StmtNode | return | 0x63e590 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x63e590 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x63e590 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63e590 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x63e590 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_140 | StmtNode | return | 0x63e590 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x63e590 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x63e590 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_146 | StmtNode | return | 0x63e590 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x63e590 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x63e590 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_152 | StmtNode | return | 0x63e590 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x63e590 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x63e590 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_158 | StmtNode | return | 0x63e590 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x63e590 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x63e590 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | return | 0x63e590 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x63e590 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x63e590 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000044c, 4) | — | — |
| stmt_170 | StmtNode | return | 0x63e590 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x63e590 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x63e590 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_176 | StmtNode | return | 0x63e590 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x63e594 | 89 |
| expr_179 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a27, 4), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63e594 | 90 |
| expr_181 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63e594 | 91 |
| expr_183 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x63e594 | 92 |
| expr_185 | ExprNode | None (ram, 0x63e6d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x63e594 | 93 |
| expr_187 | ExprNode | (unique, 0x10000a27, 4) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63e598 | 94 |
| expr_189 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000a2b, 4), (const, 0x6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63e598 | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63e598 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x63e598 | 97 |
| expr_195 | ExprNode | None (ram, 0x63e768, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x63e598 | 98 |
| expr_197 | ExprNode | (unique, 0x10000a2b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | load | 0x63e59c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63e59c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63e5a0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x63e5a4 | 102 |
| expr_205 | ExprNode | None (ram, 0x63e5b0, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | load | 0x63e5a8 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x63e5a8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x63e5a8 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x63e5ac | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000156, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x63e5ac | 107 |
| expr_215 | ExprNode | None (ram, 0x63e564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x63e5ac | 108 |
| expr_217 | ExprNode | (unique, 0x10000155, 1) (unique, 0x10000a2f, 1), (const, 0x5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63e5ac | 109 |
| expr_219 | ExprNode | (unique, 0x10000156, 1) (unique, 0x10000155, 1), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x63e5ac | 110 |
| expr_221 | ExprNode | (unique, 0x10000a2f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x63e5b0 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x63e5b4 | 112 |
| expr_225 | ExprNode | None (ram, 0x63e7cc, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x63e5bc | 113 |
| expr_227 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63e5bc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x63e5bc | 115 |
| expr_231 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63e5bc | 116 |
| expr_233 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63e5bc | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004bb, 8), (const, 0x32, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63e5c8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63e5cc | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x63e5d0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63e5d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63e5d0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | load | 0x63e5d8 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63e5d8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63e5dc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63e5dc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63e5e8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63e5e8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | load | 0x63e5ec | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63e5ec | 130 |
| expr_261 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63e5ec | 131 |
| expr_263 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100004d3, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63e5ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x100006bb, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63e5ec | 133 |
| expr_267 | ExprNode | (unique, 0x100008f3, 8) (unique, 0x1000081b, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63e5ec | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008f3, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x63e5f4 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63e5f4 | 136 |
| expr_273 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63e5f4 | 137 |
| expr_275 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63e5f4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x100006cb, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63e5f4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000903, 8) (unique, 0x1000082b, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63e5f4 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000903, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x63e5fc | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63e5fc | 142 |
| expr_285 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63e5fc | 143 |
| expr_287 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63e5fc | 144 |
| expr_289 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100004f3, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63e5fc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006db, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | call | 0x63e600 | 146 |
| expr_293 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_294 | StmtNode | assignment | 0x63e600 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63e600 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63e600 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63e600 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x127, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63e600 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x127, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63e600 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x127, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63e600 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x127, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63e600 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x127, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63e600 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x127, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63e600 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x127, 4) | — | — |
| stmt_314 | StmtNode | load | 0x63e60c | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63e60c | 158 |
| expr_317 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63e60c | 159 |
| expr_319 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63e60c | 160 |
| expr_321 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x10000503, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63e60c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006eb, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | call | 0x63e618 | 162 |
| expr_325 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_326 | StmtNode | assignment | 0x63e618 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63e618 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63e618 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63e618 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x133, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63e618 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x133, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63e618 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x133, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63e618 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63e618 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x133, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63e618 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x133, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63e618 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x133, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63e620 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100001a5, 4), (unique, 0x100001a1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63e620 | 174 |
| expr_349 | ExprNode | (unique, 0x100001a1, 12) (unique, 0x100001a9, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63e620 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a9, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63e620 | 176 |
| expr_353 | ExprNode | (unique, 0x100001a5, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63e620 | 177 |
| expr_355 | ExprNode | (unique, 0x100001a1, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x63e63c | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x10000a51, 8), (unique, 0x1... | — | — |
| stmt_358 | StmtNode | assignment | 0x63e63c | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63e63c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63e63c | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63e63c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x157, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63e63c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x157, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63e63c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x157, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63e63c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x157, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63e63c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x157, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63e63c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x157, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63e63c | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x157, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63e63c | 189 |
| expr_379 | ExprNode | (unique, 0x10000a51, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63e644 | 190 |
| expr_381 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000189, 4), (unique, 0x10000185, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63e644 | 191 |
| expr_383 | ExprNode | (unique, 0x10000185, 12) (unique, 0x1000018d, 4), (unique, 0x10000185, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63e644 | 192 |
| expr_385 | ExprNode | (unique, 0x1000018d, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63e644 | 193 |
| expr_387 | ExprNode | (unique, 0x10000189, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63e644 | 194 |
| expr_389 | ExprNode | (unique, 0x10000185, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_390 | StmtNode | call | 0x63e660 | 195 |
| expr_391 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x10000a59, 8), (unique, 0x1... | — | — |
| stmt_392 | StmtNode | assignment | 0x63e660 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63e660 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63e660 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63e660 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x63e660 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x63e660 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63e660 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x17b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x63e660 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x17b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x63e660 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x17b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x63e660 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x63e660 | 206 |
| expr_413 | ExprNode | (unique, 0x10000a59, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x63e668 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63e668 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x63e66c | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63e670 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63e670 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x63e678 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63e67c | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63e67c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x63e680 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x63e684 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x63e684 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x63e688 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x63e688 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x63e694 | 220 |
| expr_441 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x63e694 | 221 |
| expr_443 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x63e694 | 222 |
| expr_445 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009eb, 8), (unique, 0x100009f3, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63e694 | 223 |
| expr_447 | ExprNode | (unique, 0x100009eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x63e694 | 224 |
| expr_449 | ExprNode | (unique, 0x100009f3, 8) (register, 0x8, 8) | — | — |
| stmt_450 | StmtNode | load | 0x63e69c | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006fb, 8) | — | — |
| stmt_452 | StmtNode | load | 0x63e69c | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x63e69c | 227 |
| expr_455 | ExprNode | (unique, 0x10000513, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x63e69c | 228 |
| expr_457 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x63e69c | 229 |
| expr_459 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000513, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x63e69c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e4dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x63e4dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x63e4fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x63e4fc | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63e4fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x64, 8) | inferred |
| 5 | 0x63e500 | (unique, 0x30900, 4) = int_right((unique, 0x10000a23, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a23, 4), (const, 0x7, 4) | inferred |
| 6 | 0x63e500 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 7 | 0x63e500 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x63e500 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e518, 1) |  | (ram, 0x63e518, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x63e500 | (unique, 0x10000a23, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a23, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x63e504 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 11 | 0x63e508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 12 | 0x63e50c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x63e50c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1d, 8) | inferred |
| 14 | 0x63e510 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 15 | 0x63e514 | if ((register, 0x108, 1)) goto (ram, 0x63e594, 1) |  | (ram, 0x63e594, 1), (register, 0x108, 1) | inferred |
| 16 | 0x63e51c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x63e51c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 18 | 0x63e51c | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63e51c | (unique, 0x1000045b, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63e51c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045b, 8), (const, 0x32, 8) | inferred |
| 21 | 0x63e520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000046b, 8) | exact |
| 22 | 0x63e520 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x63e520 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x63e520 | (unique, 0x10000247, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x63e520 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x63e520 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63e520 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000237, 8), (const, 0x68, 8) | inferred |
| 28 | 0x63e520 | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x68, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000024f, 8), (const, 0x68, 8) | inferred |
| 29 | 0x63e520 | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63e520 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000683, 8), (const, 0x4, 8) | inferred |
| 31 | 0x63e528 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x63e528 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63e528 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x68, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000025f, 8), (const, 0x68, 8) | inferred |
| 34 | 0x63e528 | (unique, 0x10000693, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63e528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000693, 8), (const, 0x8, 8) | inferred |
| 36 | 0x63e52c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x63e530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x63e530 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 39 | 0x63e530 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x63e538 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x63e538 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x63e53c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x63e53c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x63e540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x63e540 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x63e548 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x63e548 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x63e548 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x18, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100004a3, 8), (const, 0x18, 8) | inferred |
| 49 | 0x63e548 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a3, 8), (const, 0xc, 8) | inferred |
| 50 | 0x63e550 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x63e554 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x63e558 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x63e55c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x63e560 | if ((register, 0x100, 1)) goto (ram, 0x63e56c, 1) |  | (ram, 0x63e56c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x63e56c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x63e570 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x63e570 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x63e570 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x63e570 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 60 | 0x63e574 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x63e574 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x63e574 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x63e574 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 64 | 0x63e578 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 65 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 68 | 0x63e590 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 70 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x63e590 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 72 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 73 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 76 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 79 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 82 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x63e590 | (ram, 0xcdc580, 4) = copy((unique, 0x1000044c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000044c, 4) | inferred |
| 85 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x63e590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x63e590 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 88 | 0x63e590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x63e594 | (unique, 0x30900, 4) = int_right((unique, 0x10000a27, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a27, 4), (const, 0x5, 4) | inferred |
| 90 | 0x63e594 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 91 | 0x63e594 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x63e594 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e6d8, 1) |  | (ram, 0x63e6d8, 1), (unique, 0x30c00, 1) | inferred |
| 93 | 0x63e594 | (unique, 0x10000a27, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a27, 4) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x63e598 | (unique, 0x30900, 4) = int_right((unique, 0x10000a2b, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x10000a2b, 4), (const, 0x6, 4) | inferred |
| 95 | 0x63e598 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 96 | 0x63e598 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x63e598 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e768, 1) |  | (ram, 0x63e768, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x63e598 | (unique, 0x10000a2b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a2b, 4) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x63e59c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x63e59c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 101 | 0x63e5a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 102 | 0x63e5a4 | if ((register, 0x108, 1)) goto (ram, 0x63e5b0, 1) |  | (ram, 0x63e5b0, 1), (register, 0x108, 1) | inferred |
| 103 | 0x63e5a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x63e5a8 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 105 | 0x63e5a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x1, 8) | inferred |
| 106 | 0x63e5ac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000156, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000156, 1), (const, 0x0, 1) | inferred |
| 107 | 0x63e5ac | if ((unique, 0x30c00, 1)) goto (ram, 0x63e564, 1) |  | (ram, 0x63e564, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x63e5ac | (unique, 0x10000155, 1) = int_right((unique, 0x10000a2f, 1), (const, 0x5, 4)) | (unique, 0x10000155, 1) | (unique, 0x10000a2f, 1), (const, 0x5, 4) | inferred |
| 109 | 0x63e5ac | (unique, 0x10000156, 1) = int_and((unique, 0x10000155, 1), (const, 0x1, 1)) | (unique, 0x10000156, 1) | (unique, 0x10000155, 1), (const, 0x1, 1) | inferred |
| 110 | 0x63e5ac | (unique, 0x10000a2f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a2f, 1) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x63e5b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 112 | 0x63e5b4 | if ((register, 0x108, 1)) goto (ram, 0x63e7cc, 1) |  | (ram, 0x63e7cc, 1), (register, 0x108, 1) | inferred |
| 113 | 0x63e5bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x63e5bc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 115 | 0x63e5bc | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x63e5bc | (unique, 0x100004bb, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 117 | 0x63e5bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004bb, 8), (const, 0x32, 8) | inferred |
| 118 | 0x63e5c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 119 | 0x63e5cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 120 | 0x63e5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x63e5d0 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 122 | 0x63e5d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ef, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 123 | 0x63e5d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x63e5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 125 | 0x63e5dc | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x63e5dc | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x63e5e8 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x63e5e8 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x63e5ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x63e5ec | (unique, 0x100004d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x63e5ec | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63e5ec | (unique, 0x1000081b, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0xc, 8)) | (unique, 0x1000081b, 8) | (unique, 0x100006bb, 8), (const, 0xc, 8) | inferred |
| 133 | 0x63e5ec | (unique, 0x100008f3, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0x1000081b, 8), (const, 0x0, 8) | inferred |
| 134 | 0x63e5ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f3, 8), (const, 0x8, 8) | inferred |
| 135 | 0x63e5f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x63e5f4 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x63e5f4 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 138 | 0x63e5f4 | (unique, 0x1000082b, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x1000082b, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 139 | 0x63e5f4 | (unique, 0x10000903, 8) = ptrsub((unique, 0x1000082b, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x1000082b, 8), (const, 0x0, 8) | inferred |
| 140 | 0x63e5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000903, 8), (const, 0x8, 8) | inferred |
| 141 | 0x63e5fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x63e5fc | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63e5fc | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63e5fc | (unique, 0x100006db, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 145 | 0x63e5fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006db, 8), (const, 0x18, 8) | inferred |
| 146 | 0x63e600 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x63e600 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 148 | 0x63e600 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 149 | 0x63e600 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 150 | 0x63e600 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x127, 4) | inferred |
| 151 | 0x63e600 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x127, 4) | inferred |
| 152 | 0x63e600 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x127, 4) | inferred |
| 153 | 0x63e600 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x127, 4) | inferred |
| 154 | 0x63e600 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x127, 4) | inferred |
| 155 | 0x63e600 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x127, 4) | inferred |
| 156 | 0x63e600 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 157 | 0x63e60c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x63e60c | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x63e60c | (unique, 0x10000503, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63e60c | (unique, 0x100006eb, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63e60c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006eb, 8), (const, 0x18, 8) | inferred |
| 162 | 0x63e618 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 163 | 0x63e618 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 164 | 0x63e618 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 165 | 0x63e618 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 166 | 0x63e618 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x133, 4) | inferred |
| 167 | 0x63e618 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x133, 4) | inferred |
| 168 | 0x63e618 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x133, 4) | inferred |
| 169 | 0x63e618 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 170 | 0x63e618 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x133, 4) | inferred |
| 171 | 0x63e618 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x133, 4) | inferred |
| 172 | 0x63e618 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x133, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x133, 4) | inferred |
| 173 | 0x63e620 | (unique, 0x100001a1, 8) = piece((unique, 0x100001a5, 4), (unique, 0x100001a1, 4)) | (unique, 0x100001a1, 8) | (unique, 0x100001a5, 4), (unique, 0x100001a1, 4) | inferred |
| 174 | 0x63e620 | (unique, 0x100001a1, 12) = piece((unique, 0x100001a9, 4), (unique, 0x100001a1, 8)) | (unique, 0x100001a1, 12) | (unique, 0x100001a9, 4), (unique, 0x100001a1, 8) | inferred |
| 175 | 0x63e620 | (unique, 0x100001a9, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100001a9, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 176 | 0x63e620 | (unique, 0x100001a5, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100001a5, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 177 | 0x63e620 | (unique, 0x100001a1, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x100001a1, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 178 | 0x63e63c | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000a51, 8), (unique, 0x100001a1, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000a51, 8), (unique, 0x100001a1, 12) | inferred |
| 179 | 0x63e63c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 180 | 0x63e63c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 181 | 0x63e63c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 182 | 0x63e63c | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x157, 4) | inferred |
| 183 | 0x63e63c | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x157, 4) | inferred |
| 184 | 0x63e63c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x157, 4) | inferred |
| 185 | 0x63e63c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x157, 4) | inferred |
| 186 | 0x63e63c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x157, 4) | inferred |
| 187 | 0x63e63c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x157, 4) | inferred |
| 188 | 0x63e63c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 189 | 0x63e63c | (unique, 0x10000a51, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a51, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x63e644 | (unique, 0x10000185, 8) = piece((unique, 0x10000189, 4), (unique, 0x10000185, 4)) | (unique, 0x10000185, 8) | (unique, 0x10000189, 4), (unique, 0x10000185, 4) | inferred |
| 191 | 0x63e644 | (unique, 0x10000185, 12) = piece((unique, 0x1000018d, 4), (unique, 0x10000185, 8)) | (unique, 0x10000185, 12) | (unique, 0x1000018d, 4), (unique, 0x10000185, 8) | inferred |
| 192 | 0x63e644 | (unique, 0x1000018d, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000018d, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 193 | 0x63e644 | (unique, 0x10000189, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x10000189, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 194 | 0x63e644 | (unique, 0x10000185, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000185, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 195 | 0x63e660 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000a59, 8), (unique, 0x10000185, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000a59, 8), (unique, 0x10000185, 12) | inferred |
| 196 | 0x63e660 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 197 | 0x63e660 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 198 | 0x63e660 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 199 | 0x63e660 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17b, 4) | inferred |
| 200 | 0x63e660 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17b, 4) | inferred |
| 201 | 0x63e660 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4) | inferred |
| 202 | 0x63e660 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x17b, 4) | inferred |
| 203 | 0x63e660 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x17b, 4) | inferred |
| 204 | 0x63e660 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x17b, 4) | inferred |
| 205 | 0x63e660 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 206 | 0x63e660 | (unique, 0x10000a59, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a59, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 207 | 0x63e668 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x63e668 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 209 | 0x63e66c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x63e670 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x63e670 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x63e678 | (stack, 0xffffffffffffffa8, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4) | inferred |
| 213 | 0x63e67c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x63e67c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x63e680 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 216 | 0x63e684 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 217 | 0x63e684 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x63e688 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 219 | 0x63e688 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x63e694 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x63e694 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 222 | 0x63e694 | (unique, 0x3b500, 8) = phi((unique, 0x100009eb, 8), (unique, 0x100009f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009eb, 8), (unique, 0x100009f3, 8) | inferred |
| 223 | 0x63e694 | (unique, 0x100009eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009eb, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x63e694 | (unique, 0x100009f3, 8) = copy((register, 0x8, 8)) | (unique, 0x100009f3, 8) | (register, 0x8, 8) | inferred |
| 225 | 0x63e69c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006fb, 8) | exact |
| 226 | 0x63e69c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x63e69c | (unique, 0x10000513, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 228 | 0x63e69c | (unique, 0x1000051b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x63e69c | (unique, 0x100006fb, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 230 | 0x63e69c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051b, 8), (const, 0x4, 8) | inferred |
| 231 | 0x63e6a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x63e6a0 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x63e6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052b, 8), (const, 0x8, 8) | inferred |
| 234 | 0x63e6ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x63e6b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x63e6b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x63e6b8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 238 | 0x63e6b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x63e6bc | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x63e6c0 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x63e6d0 | (register, 0x5020, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (const, 0x3e99999a, 4) | inferred |
| 242 | 0x63e6d4 | branch((ram, 0x63e7c0, 1)) |  | (ram, 0x63e7c0, 1) | inferred |
| 243 | 0x63e6dc | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a79, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a79, 8) | inferred |
| 244 | 0x63e6dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x347, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x347, 4) | inferred |
| 245 | 0x63e6dc | (unique, 0x10000a79, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a79, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x63e6e0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000053b, 8) | exact |
| 247 | 0x63e6e0 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x63e6e0 | (unique, 0x100002f7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x63e6e0 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 250 | 0x63e6e0 | (unique, 0x10000543, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 251 | 0x63e6e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000543, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000543, 8), (const, 0xc, 8) | inferred |
| 252 | 0x63e6e8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a81, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a81, 8) | inferred |
| 253 | 0x63e6e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x350, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x350, 4) | inferred |
| 254 | 0x63e6e8 | (unique, 0x10000a81, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a81, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x63e6ec | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x63e6ec | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x63e6ec | (unique, 0x10000553, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 258 | 0x63e6ec | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0xc, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000553, 8), (const, 0xc, 8) | inferred |
| 259 | 0x63e6ec | (unique, 0x1000084b, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x1000071b, 8), (const, 0x0, 8) | inferred |
| 260 | 0x63e6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000084b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084b, 8), (const, 0x4, 8) | inferred |
| 261 | 0x63e6f4 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a89, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a89, 8) | inferred |
| 262 | 0x63e6f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x359, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x359, 4) | inferred |
| 263 | 0x63e6f4 | (unique, 0x10000a89, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a89, 8) | (register, 0x4000, 8) | inferred |
| 264 | 0x63e6f8 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x63e6f8 | (unique, 0x10000563, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x63e6f8 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0xc, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000563, 8), (const, 0xc, 8) | inferred |
| 267 | 0x63e6f8 | (unique, 0x1000085b, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 268 | 0x63e6f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000085b, 8), (const, 0x4, 8) | inferred |
| 269 | 0x63e6fc | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x63e6fc | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 271 | 0x63e6fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000573, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000573, 8), (const, 0xc, 8) | inferred |
| 272 | 0x63e704 | (unique, 0x4100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5120, 4)) | (unique, 0x4100, 1) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 273 | 0x63e704 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 274 | 0x63e704 | (unique, 0x3b500, 8) = phi((unique, 0x10000a0b, 8), (unique, 0x10000a13, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a0b, 8), (unique, 0x10000a13, 8) | inferred |
| 275 | 0x63e704 | (unique, 0x10000a0b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x63e704 | (unique, 0x10000a13, 8) = copy((unique, 0x10000a91, 8)) | (unique, 0x10000a13, 8) | (unique, 0x10000a91, 8) | inferred |
| 277 | 0x63e704 | (unique, 0x10000a91, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a91, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x63e708 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000583, 8) | exact |
| 279 | 0x63e708 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 280 | 0x63e708 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 281 | 0x63e710 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a99, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a99, 8) | inferred |
| 282 | 0x63e710 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x383, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x383, 4) | inferred |
| 283 | 0x63e710 | (unique, 0x10000a99, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a99, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x63e714 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000923, 8) | exact |
| 285 | 0x63e714 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x63e714 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 287 | 0x63e714 | (unique, 0x10000743, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 288 | 0x63e714 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000743, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000743, 8), (const, 0x0, 8) | inferred |
| 289 | 0x63e714 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000086b, 8), (const, 0x0, 8) | inferred |
| 290 | 0x63e71c | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000aa1, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000aa1, 8) | inferred |
| 291 | 0x63e71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x38c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x38c, 4) | inferred |
| 292 | 0x63e71c | (unique, 0x10000aa1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa1, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x63e720 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 294 | 0x63e720 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x63e720 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 296 | 0x63e720 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 297 | 0x63e720 | (unique, 0x10000873, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 298 | 0x63e720 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000873, 8), (const, 0x4, 8) | inferred |
| 299 | 0x63e728 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000aa9, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000aa9, 8) | inferred |
| 300 | 0x63e728 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x395, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x395, 4) | inferred |
| 301 | 0x63e728 | (unique, 0x10000aa9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa9, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x63e72c | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x63e72c | (unique, 0x100005a3, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000034f, 8), (const, 0x0, 8) | inferred |
| 304 | 0x63e72c | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 305 | 0x63e72c | (unique, 0x10000883, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000075b, 8), (const, 0x0, 8) | inferred |
| 306 | 0x63e72c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000883, 8), (const, 0x4, 8) | inferred |
| 307 | 0x63e730 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 308 | 0x63e734 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 309 | 0x63e734 | (unique, 0x3b500, 8) = phi((unique, 0x100009fb, 8), (unique, 0x10000a03, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009fb, 8), (unique, 0x10000a03, 8) | inferred |
| 310 | 0x63e734 | (unique, 0x100009fb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100009fb, 8) | (register, 0x4000, 8) | inferred |
| 311 | 0x63e734 | (unique, 0x10000a03, 8) = copy((unique, 0x10000ab1, 8)) | (unique, 0x10000a03, 8) | (unique, 0x10000ab1, 8) | inferred |
| 312 | 0x63e734 | (unique, 0x10000ab1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x63e738 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000093b, 8) | exact |
| 314 | 0x63e738 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 315 | 0x63e738 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 316 | 0x63e738 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 317 | 0x63e738 | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000076b, 8), (const, 0x0, 8) | inferred |
| 318 | 0x63e738 | (unique, 0x1000093b, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x0, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000893, 8), (const, 0x0, 8) | inferred |
| 319 | 0x63e73c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x63e73c | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x63e73c | (unique, 0x100005bb, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x74, 8)) | (unique, 0x100005bb, 8) | (unique, 0x10000367, 8), (const, 0x74, 8) | inferred |
| 322 | 0x63e73c | (unique, 0x10000773, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8) | inferred |
| 323 | 0x63e73c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000773, 8), (const, 0x8, 8) | inferred |
| 324 | 0x63e744 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 325 | 0x63e748 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 326 | 0x63e74c | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 327 | 0x63e750 | if ((register, 0x100, 1)) goto (ram, 0x63e754, 1) |  | (ram, 0x63e754, 1), (register, 0x100, 1) | inferred |
| 328 | 0x63e750 | (unique, 0x10000a1b, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000a1b, 4) | (register, 0x5020, 4) | inferred |
| 329 | 0x63e750 | (unique, 0x10000a1f, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000a1f, 4) | (register, 0x5100, 4) | inferred |
| 330 | 0x63e754 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 331 | 0x63e754 | (register, 0x5020, 4) = phi((unique, 0x10000a1b, 4), (unique, 0x10000a1f, 4)) | (register, 0x5020, 4) | (unique, 0x10000a1b, 4), (unique, 0x10000a1f, 4) | inferred |
| 332 | 0x63e758 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 333 | 0x63e760 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 334 | 0x63e760 | if ((unique, 0x2b00, 1)) goto (ram, 0x63e564, 1) |  | (ram, 0x63e564, 1), (unique, 0x2b00, 1) | inferred |
| 335 | 0x63e768 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x63e768 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x63e768 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 338 | 0x63e768 | (unique, 0x10000783, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 339 | 0x63e768 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x18, 8) | inferred |
| 340 | 0x63e770 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a61, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a61, 8) | inferred |
| 341 | 0x63e770 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x305, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x305, 4) | inferred |
| 342 | 0x63e770 | (unique, 0x10000a61, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a61, 8) | (register, 0x4000, 8) | inferred |
| 343 | 0x63e77c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x40a0, 8), (unique, 0x10000a69, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x40a0, 8), (unique, 0x10000a69, 8) | inferred |
| 344 | 0x63e77c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x309, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x309, 4) | inferred |
| 345 | 0x63e77c | (unique, 0x10000a69, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a69, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x63e784 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x10000a71, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x10000a71, 8), (VARIABLE, 0x0, 12) | inferred |
| 347 | 0x63e784 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 348 | 0x63e784 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 349 | 0x63e784 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 350 | 0x63e784 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30c, 4) | inferred |
| 351 | 0x63e784 | (unique, 0x10000a71, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a71, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 352 | 0x63e790 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x63e794 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x63e794 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x63e798 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 356 | 0x63e798 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 357 | 0x63e7a8 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x63e7ac | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x63e7b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3cb851ec, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3cb851ec, 4) | inferred |
| 360 | 0x63e7b4 | if ((register, 0x100, 1)) goto (ram, 0x63e564, 1) |  | (ram, 0x63e564, 1), (register, 0x100, 1) | inferred |
| 361 | 0x63e7bc | (register, 0x5020, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5020, 4) | (const, 0x3e19999a, 4) | inferred |
| 362 | 0x63e7c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 363 | 0x63e7c0 | (register, 0x5000, 4) = phi((unique, 0x10000447, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000447, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x63e7c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x63e7c0 | (ram, 0xcdc580, 4) = phi((unique, 0x1000044c, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000044c, 4), (ram, 0xcdc580, 4) | inferred |
| 366 | 0x63e7c4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 367 | 0x63e7c8 | branch((ram, 0x63e574, 1)) |  | (ram, 0x63e574, 1) | inferred |
| 368 | 0x63e7cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x63e7cc | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 370 | 0x63e7cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000387, 8), (const, 0x1, 8) | inferred |
| 371 | 0x63e7d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015c, 1), (const, 0x0, 1) | inferred |
| 372 | 0x63e7d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63e7e4, 1) |  | (ram, 0x63e7e4, 1), (unique, 0x30c00, 1) | inferred |
| 373 | 0x63e7d0 | (unique, 0x1000015b, 1) = int_right((unique, 0x10000a30, 1), (const, 0x5, 4)) | (unique, 0x1000015b, 1) | (unique, 0x10000a30, 1), (const, 0x5, 4) | inferred |
| 374 | 0x63e7d0 | (unique, 0x1000015c, 1) = int_and((unique, 0x1000015b, 1), (const, 0x1, 1)) | (unique, 0x1000015c, 1) | (unique, 0x1000015b, 1), (const, 0x1, 1) | inferred |
| 375 | 0x63e7d0 | (unique, 0x10000a30, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a30, 1) | (unique, 0x4a100, 1) | inferred |
| 376 | 0x63e7d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 377 | 0x63e7d8 | if ((register, 0x108, 1)) goto (ram, 0x63e7e4, 1) |  | (ram, 0x63e7e4, 1), (register, 0x108, 1) | inferred |
| 378 | 0x63e7dc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 379 | 0x63e7e0 | if ((register, 0x108, 1)) goto (ram, 0x63e86c, 1) |  | (ram, 0x63e86c, 1), (register, 0x108, 1) | inferred |
| 380 | 0x63e7e8 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000a31, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000a31, 8) | inferred |
| 381 | 0x63e7e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x230, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x230, 4) | inferred |
| 382 | 0x63e7e8 | (unique, 0x10000a31, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a31, 8) | (register, 0x4000, 8) | inferred |
| 383 | 0x63e7ec | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x63e7ec | (unique, 0x1000096b, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000096b, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 385 | 0x63e7ec | (unique, 0x10000973, 8) = ptrsub((unique, 0x1000096b, 8), (const, 0xc, 8)) | (unique, 0x10000973, 8) | (unique, 0x1000096b, 8), (const, 0xc, 8) | inferred |
| 386 | 0x63e7ec | (unique, 0x1000097b, 8) = ptrsub((unique, 0x10000973, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x10000973, 8), (const, 0x0, 8) | inferred |
| 387 | 0x63e7ec | (unique, 0x10000983, 8) = ptrsub((unique, 0x1000097b, 8), (const, 0x0, 8)) | (unique, 0x10000983, 8) | (unique, 0x1000097b, 8), (const, 0x0, 8) | inferred |
| 388 | 0x63e7ec | (unique, 0x1000098b, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 389 | 0x63e7ec | (unique, 0x10000993, 8) = ptrsub((unique, 0x1000098b, 8), (const, 0xc, 8)) | (unique, 0x10000993, 8) | (unique, 0x1000098b, 8), (const, 0xc, 8) | inferred |
| 390 | 0x63e7ec | (unique, 0x1000099b, 8) = ptrsub((unique, 0x10000993, 8), (const, 0x0, 8)) | (unique, 0x1000099b, 8) | (unique, 0x10000993, 8), (const, 0x0, 8) | inferred |
| 391 | 0x63e7ec | (unique, 0x100009a3, 8) = ptrsub((unique, 0x1000099b, 8), (const, 0x4, 8)) | (unique, 0x100009a3, 8) | (unique, 0x1000099b, 8), (const, 0x4, 8) | inferred |
| 392 | 0x63e7ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000983, 8) | exact |
| 393 | 0x63e7ec | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100009a3, 8) | exact |
| 394 | 0x63e7f0 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x63e7f0 | (unique, 0x100009ab, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100009ab, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 396 | 0x63e7f0 | (unique, 0x100009b3, 8) = ptrsub((unique, 0x100009ab, 8), (const, 0x0, 8)) | (unique, 0x100009b3, 8) | (unique, 0x100009ab, 8), (const, 0x0, 8) | inferred |
| 397 | 0x63e7f0 | (unique, 0x100009bb, 8) = ptrsub((unique, 0x100009b3, 8), (const, 0x0, 8)) | (unique, 0x100009bb, 8) | (unique, 0x100009b3, 8), (const, 0x0, 8) | inferred |
| 398 | 0x63e7f0 | (unique, 0x100009c3, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x0, 8)) | (unique, 0x100009c3, 8) | (unique, 0x100009bb, 8), (const, 0x0, 8) | inferred |
| 399 | 0x63e7f0 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100009cb, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 400 | 0x63e7f0 | (unique, 0x100009d3, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0x0, 8)) | (unique, 0x100009d3, 8) | (unique, 0x100009cb, 8), (const, 0x0, 8) | inferred |
| 401 | 0x63e7f0 | (unique, 0x100009db, 8) = ptrsub((unique, 0x100009d3, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x100009d3, 8), (const, 0x0, 8) | inferred |
| 402 | 0x63e7f0 | (unique, 0x100009e3, 8) = ptrsub((unique, 0x100009db, 8), (const, 0x4, 8)) | (unique, 0x100009e3, 8) | (unique, 0x100009db, 8), (const, 0x4, 8) | inferred |
| 403 | 0x63e7f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009c3, 8) | exact |
| 404 | 0x63e7f0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100009e3, 8) | exact |
| 405 | 0x63e7f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x63e7f4 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x63e7f4 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 408 | 0x63e7f4 | (unique, 0x100007a3, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0xc, 8)) | (unique, 0x100007a3, 8) | (unique, 0x100005fb, 8), (const, 0xc, 8) | inferred |
| 409 | 0x63e7f4 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x100007a3, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x100007a3, 8), (const, 0x0, 8) | inferred |
| 410 | 0x63e7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b3, 8), (const, 0x8, 8) | inferred |
| 411 | 0x63e7f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x63e7f8 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x63e7f8 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 414 | 0x63e7f8 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x1000060b, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x1000060b, 8), (const, 0x0, 8) | inferred |
| 415 | 0x63e7f8 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 416 | 0x63e7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c3, 8), (const, 0x8, 8) | inferred |
| 417 | 0x63e7fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000061b, 8) | exact |
| 418 | 0x63e7fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 419 | 0x63e7fc | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x63e7fc | (unique, 0x100003e7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 421 | 0x63e7fc | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x63e7fc | (unique, 0x1000061b, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 423 | 0x63e7fc | (unique, 0xef00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003d7, 8), (const, 0x68, 8) | inferred |
| 424 | 0x63e7fc | (unique, 0x1000062b, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x68, 8)) | (unique, 0x1000062b, 8) | (unique, 0x100003ef, 8), (const, 0x68, 8) | inferred |
| 425 | 0x63e7fc | (unique, 0x100007c3, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 426 | 0x63e7fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007c3, 8), (const, 0x4, 8) | inferred |
| 427 | 0x63e804 | (register, 0x5000, 4) = float_sub((unique, 0x10000a39, 4), (unique, 0x10000a3d, 4)) | (register, 0x5000, 4) | (unique, 0x10000a39, 4), (unique, 0x10000a3d, 4) | inferred |
| 428 | 0x63e804 | (register, 0x5004, 4) = float_sub((unique, 0x10000a41, 4), (unique, 0x10000a45, 4)) | (register, 0x5004, 4) | (unique, 0x10000a41, 4), (unique, 0x10000a45, 4) | inferred |
| 429 | 0x63e804 | (unique, 0x10000a39, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000a39, 4) | (register, 0x5000, 4) | inferred |
| 430 | 0x63e804 | (unique, 0x10000a3d, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000a3d, 4) | (register, 0x5020, 4) | inferred |
| 431 | 0x63e804 | (unique, 0x10000a41, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a41, 4) | (register, 0x5004, 4) | inferred |
| 432 | 0x63e804 | (unique, 0x10000a45, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000a45, 4) | (register, 0x5024, 4) | inferred |
| 433 | 0x63e808 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 434 | 0x63e80c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x63e80c | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x63e80c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x68, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100003ff, 8), (const, 0x68, 8) | inferred |
| 437 | 0x63e80c | (unique, 0x100007d3, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 438 | 0x63e80c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d3, 8), (const, 0x8, 8) | inferred |
| 439 | 0x63e814 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 440 | 0x63e818 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 441 | 0x63e818 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 442 | 0x63e81c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 443 | 0x63e81c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x63e828 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x63e82c | (unique, 0x10000a49, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000a49, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 446 | 0x63e82c | (register, 0x5000, 4) = cast((unique, 0x10000a49, 4)) | (register, 0x5000, 4) | (unique, 0x10000a49, 4) | inferred |
| 447 | 0x63e834 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 448 | 0x63e838 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 449 | 0x63e83c | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 450 | 0x63e840 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 451 | 0x63e844 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 452 | 0x63e848 | if ((register, 0x100, 1)) goto (ram, 0x63e564, 1) |  | (ram, 0x63e564, 1), (register, 0x100, 1) | inferred |
| 453 | 0x63e854 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 454 | 0x63e858 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x63e85c | (register, 0x5000, 4) = trunc((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 456 | 0x63e860 | (unique, 0x10000a4d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x10000a4d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 457 | 0x63e860 | (register, 0x5000, 4) = cast((unique, 0x10000a4d, 4)) | (register, 0x5000, 4) | (unique, 0x10000a4d, 4) | inferred |
| 458 | 0x63e864 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 459 | 0x63e864 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 460 | 0x63e870 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000064b, 8) | exact |
| 461 | 0x63e870 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 462 | 0x63e870 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x63e870 | (unique, 0x1000041f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 464 | 0x63e870 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x63e870 | (unique, 0x1000064b, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 466 | 0x63e870 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040f, 8), (const, 0x68, 8) | inferred |
| 467 | 0x63e870 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x68, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000427, 8), (const, 0x68, 8) | inferred |
| 468 | 0x63e870 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 469 | 0x63e870 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e3, 8), (const, 0x4, 8) | inferred |
| 470 | 0x63e874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x63e874 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x63e874 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x68, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000437, 8), (const, 0x68, 8) | inferred |
| 473 | 0x63e874 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 474 | 0x63e874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f3, 8), (const, 0x8, 8) | inferred |
| 475 | 0x63e880 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 476 | 0x63e884 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 477 | 0x63e884 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x63e890 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 479 | 0x63e890 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 480 | 0x63e894 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 481 | 0x63e898 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x63e89c | (unique, 0x1000044b, 1) = float_less((unique, 0x10000447, 4), (const, 0x3db851ec, 4)) | (unique, 0x1000044b, 1) | (unique, 0x10000447, 4), (const, 0x3db851ec, 4) | inferred |
| 483 | 0x63e8a0 | if ((unique, 0x1000044b, 1)) goto (ram, 0x63e564, 1) |  | (ram, 0x63e564, 1), (unique, 0x1000044b, 1) | inferred |
| 484 | 0x63e8a0 | (unique, 0x10000447, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000447, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 485 | 0x63e8a0 | (unique, 0x1000044c, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000044c, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x63e4dc\n0x63e500"]
    BB1["Block 1\n0x63e504\n0x63e514"]
    BB2["Block 2\n0x63e518\n0x63e560"]
    BB3["Block 3\n0x63e564\n0x63e590"]
    BB4["Block 4\n0x63e56c\n0x63e56c"]
    BB5["Block 5\n0x63e594\n0x63e594"]
    BB6["Block 6\n0x63e598\n0x63e598"]
    BB7["Block 7\n0x63e59c\n0x63e5a4"]
    BB8["Block 8\n0x63e5a8\n0x63e5ac"]
    BB9["Block 9\n0x63e564\n0x63e590"]
    BB10["Block 10\n0x63e5b0\n0x63e5b4"]
    BB11["Block 11\n0x63e7cc\n0x63e7d0"]
    BB12["Block 12\n0x63e7d4\n0x63e7d8"]
    BB13["Block 13\n0x63e7dc\n0x63e7e0"]
    BB14["Block 14\n0x63e7e4\n0x63e848"]
    BB15["Block 15\n0x63e578\n0x63e868"]
    BB16["Block 16\n0x63e564\n0x63e590"]
    BB17["Block 17\n0x63e86c\n0x63e8a0"]
    BB18["Block 18\n0x63e5b8\n0x63e694"]
    BB19["Block 19\n0x63e694\n0x63e694"]
    BB20["Block 20\n0x63e694\n0x63e6c8"]
    BB21["Block 21\n0x63e8a0\n0x63e8a0"]
    BB22["Block 22\n0x63e564\n0x63e590"]
    BB23["Block 23\n0x63e6cc\n0x63e6d4"]
    BB24["Block 24\n0x63e768\n0x63e7b4"]
    BB25["Block 25\n0x63e564\n0x63e590"]
    BB26["Block 26\n0x63e7b8\n0x63e7bc"]
    BB27["Block 27\n0x63e7c0\n0x63e7c8"]
    BB28["Block 28\n0x63e6d8\n0x63e704"]
    BB29["Block 29\n0x63e704\n0x63e704"]
    BB30["Block 30\n0x63e704\n0x63e734"]
    BB31["Block 31\n0x63e734\n0x63e734"]
    BB32["Block 32\n0x63e734\n0x63e750"]
    BB33["Block 33\n0x63e750\n0x63e750"]
    BB34["Block 34\n0x63e754\n0x63e760"]
    BB35["Block 35\n0x63e564\n0x63e590"]
    BB36["Block 36\n0x63e570\n0x63e570"]
    BB37["Block 37\n0x63e574\n0x63e590"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB35
    BB4 -->|"fallthrough"| BB36
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB35
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB35
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e4dc | 0x63e500 | 0 | 2 |
| 1 | 0x63e504 | 0x63e514 | 1 | 2 |
| 2 | 0x63e518 | 0x63e560 | 2 | 2 |
| 3 | 0x63e564 | 0x63e590 | 1 | 0 |
| 4 | 0x63e56c | 0x63e56c | 1 | 1 |
| 5 | 0x63e594 | 0x63e594 | 1 | 2 |
| 6 | 0x63e598 | 0x63e598 | 1 | 2 |
| 7 | 0x63e59c | 0x63e5a4 | 1 | 2 |
| 8 | 0x63e5a8 | 0x63e5ac | 1 | 2 |
| 9 | 0x63e564 | 0x63e590 | 1 | 0 |
| 10 | 0x63e5b0 | 0x63e5b4 | 2 | 2 |
| 11 | 0x63e7cc | 0x63e7d0 | 1 | 2 |
| 12 | 0x63e7d4 | 0x63e7d8 | 1 | 2 |
| 13 | 0x63e7dc | 0x63e7e0 | 1 | 2 |
| 14 | 0x63e7e4 | 0x63e848 | 3 | 2 |
| 15 | 0x63e578 | 0x63e868 | 1 | 0 |
| 16 | 0x63e564 | 0x63e590 | 1 | 0 |
| 17 | 0x63e86c | 0x63e8a0 | 1 | 1 |
| 18 | 0x63e5b8 | 0x63e694 | 1 | 2 |
| 19 | 0x63e694 | 0x63e694 | 1 | 1 |
| 20 | 0x63e694 | 0x63e6c8 | 2 | 1 |
| 21 | 0x63e8a0 | 0x63e8a0 | 2 | 2 |
| 22 | 0x63e564 | 0x63e590 | 1 | 0 |
| 23 | 0x63e6cc | 0x63e6d4 | 1 | 1 |
| 24 | 0x63e768 | 0x63e7b4 | 1 | 2 |
| 25 | 0x63e564 | 0x63e590 | 1 | 0 |
| 26 | 0x63e7b8 | 0x63e7bc | 1 | 1 |
| 27 | 0x63e7c0 | 0x63e7c8 | 2 | 1 |
| 28 | 0x63e6d8 | 0x63e704 | 1 | 2 |
| 29 | 0x63e704 | 0x63e704 | 1 | 1 |
| 30 | 0x63e704 | 0x63e734 | 2 | 2 |
| 31 | 0x63e734 | 0x63e734 | 1 | 1 |
| 32 | 0x63e734 | 0x63e750 | 2 | 2 |
| 33 | 0x63e750 | 0x63e750 | 1 | 1 |
| 34 | 0x63e754 | 0x63e760 | 2 | 2 |
| 35 | 0x63e564 | 0x63e590 | 1 | 0 |
| 36 | 0x63e570 | 0x63e570 | 2 | 1 |
| 37 | 0x63e574 | 0x63e590 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x63e4dc\n0x63e503"]
    BB1["Block 1\n0x63e504\n0x63e517"]
    BB2["Block 2\n0x63e518\n0x63e563"]
    BB3["Block 3\n0x63e564\n0x63e56b"]
    BB4["Block 4\n0x63e56c\n0x63e56f"]
    BB5["Block 5\n0x63e570\n0x63e573"]
    BB6["Block 6\n0x63e574\n0x63e577"]
    BB7["Block 7\n0x63e578\n0x63e593"]
    BB8["Block 8\n0x63e594\n0x63e597"]
    BB9["Block 9\n0x63e598\n0x63e59b"]
    BB10["Block 10\n0x63e59c\n0x63e5a7"]
    BB11["Block 11\n0x63e5a8\n0x63e5af"]
    BB12["Block 12\n0x63e5b0\n0x63e5b7"]
    BB13["Block 13\n0x63e5b8\n0x63e6cb"]
    BB14["Block 14\n0x63e6cc\n0x63e6d7"]
    BB15["Block 15\n0x63e6d8\n0x63e763"]
    BB16["Block 16\n0x63e764\n0x63e767"]
    BB17["Block 17\n0x63e768\n0x63e7b7"]
    BB18["Block 18\n0x63e7b8\n0x63e7bf"]
    BB19["Block 19\n0x63e7c0\n0x63e7cb"]
    BB20["Block 20\n0x63e7cc\n0x63e7d3"]
    BB21["Block 21\n0x63e7d4\n0x63e7db"]
    BB22["Block 22\n0x63e7dc\n0x63e7e3"]
    BB23["Block 23\n0x63e7e4\n0x63e84b"]
    BB24["Block 24\n0x63e84c\n0x63e86b"]
    BB25["Block 25\n0x63e86c\n0x63e8a3"]
    BB26["Block 26\n0x63e8a4\n0x63e8a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB5
    BB17 -->|"CONDITIONAL JUMP"| BB3
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB6
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB3
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB7
    BB25 -->|"CONDITIONAL JUMP"| BB3
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e4dc | 0x63e503 | 10 |
| 1 | 0x63e504 | 0x63e517 | 5 |
| 2 | 0x63e518 | 0x63e563 | 19 |
| 3 | 0x63e564 | 0x63e56b | 2 |
| 4 | 0x63e56c | 0x63e56f | 1 |
| 5 | 0x63e570 | 0x63e573 | 1 |
| 6 | 0x63e574 | 0x63e577 | 1 |
| 7 | 0x63e578 | 0x63e593 | 7 |
| 8 | 0x63e594 | 0x63e597 | 1 |
| 9 | 0x63e598 | 0x63e59b | 1 |
| 10 | 0x63e59c | 0x63e5a7 | 3 |
| 11 | 0x63e5a8 | 0x63e5af | 2 |
| 12 | 0x63e5b0 | 0x63e5b7 | 2 |
| 13 | 0x63e5b8 | 0x63e6cb | 69 |
| 14 | 0x63e6cc | 0x63e6d7 | 3 |
| 15 | 0x63e6d8 | 0x63e763 | 35 |
| 16 | 0x63e764 | 0x63e767 | 1 |
| 17 | 0x63e768 | 0x63e7b7 | 20 |
| 18 | 0x63e7b8 | 0x63e7bf | 2 |
| 19 | 0x63e7c0 | 0x63e7cb | 3 |
| 20 | 0x63e7cc | 0x63e7d3 | 2 |
| 21 | 0x63e7d4 | 0x63e7db | 2 |
| 22 | 0x63e7dc | 0x63e7e3 | 2 |
| 23 | 0x63e7e4 | 0x63e84b | 26 |
| 24 | 0x63e84c | 0x63e86b | 8 |
| 25 | 0x63e86c | 0x63e8a3 | 14 |
| 26 | 0x63e8a4 | 0x63e8a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 13 | 17 |
| 10 | 18 |
| 21 | 23 |
| 6 | 24 |
| 24 | 26 |
| 5 | 28 |
| 32 | 33 |
| 32 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |
| parameter | bDoPreCheckAtHalfSpeed | bool * |
| parameter | bDoPreCheckAtFullSpeed | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    SpecialEntityCalcCollisionSteps["SpecialEntityCalcCollisionSteps"]
    Multiply3x3_callee["Multiply3x3"]
    SpecialEntityCalcCollisionSteps -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    SpecialEntityCalcCollisionSteps -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetSpeed_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    Multiply3x3_callee["Multiply3x3"]
    SpecialEntityCalcCollisionSteps -->|"call"| Multiply3x3_callee
    GetSpeed_callee["GetSpeed"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetSpeed_callee
    GetColModel_callee["GetColModel"]
    SpecialEntityCalcCollisionSteps -->|"call"| GetColModel_callee
    None_callee[""]
    SpecialEntityCalcCollisionSteps -->|"call"| None_callee
    None_callee[""]
    SpecialEntityCalcCollisionSteps -->|"call"| None_callee
    None_callee[""]
    SpecialEntityCalcCollisionSteps -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x63e600` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x63e618` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x63e63c` | No | Yes | GetSpeed |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x63e660` | No | Yes | GetSpeed |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e6dc` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e6e8` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e6f4` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e710` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e71c` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e728` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e770` | No | Yes | GetColModel |
| `Multiply3x3` | `—` | `0x31b400` | `0x63e77c` | No | Yes | Multiply3x3 |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x63e784` | No | Yes | GetSpeed |
| `GetColModel` | `CEntity` | `0x324040` | `0x63e7e8` | No | Yes | GetColModel |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63e828` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63e82c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x63e860` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ade8` | — | — | INDIRECTION | No | Yes |
| `0x8da268` | — | — | DATA | No | Yes |
| `0x930368` | — | — | DATA | No | Yes |
| `0x930438` | — | — | DATA | No | Yes |
| `0x930508` | — | — | DATA | No | Yes |
| `0x930f98` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
