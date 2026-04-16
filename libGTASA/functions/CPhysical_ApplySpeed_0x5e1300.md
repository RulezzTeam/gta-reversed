# Function: `ApplySpeed`

> **Qualified Name:** `CPhysical::ApplySpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1300` |
| **Signature** | `void ApplySpeed(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 468 |
| **Body Range** | `0x5e1300` .. `0x5e1a4f` |

## Function Metadata

**Comment:**

Physical.cpp:624
DWARF DIE: a1a416
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplySpeed(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1300
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplySpeed(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ApplyTurnSpeed @ 0x5e116c | CPhysical
 * CALLEE: ApplyFriction @ 0x5e1a50 | CPhysical
 * CALLEE: ReportMissionAudioEvent @ 0x3298b0 | CAudioEngine
 * TYPE: undefined1 | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:624
   DWARF DIE: a1a416
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplySpeed(CPhysical * this) */

void __thiscall CPhysical::ApplySpeed(CPhysical *this)

{
  CSimpleTransform *pCVar1;
  undefined1 uVar2;
  CMatrix *pCVar3;
  CPhysicalFlags CVar4;
  float fVar5;
  RwReal RVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CColPoint local_b0;
  
  fVar8 = CTimer::ms_fTimeStep;
                    /* Unresolved local var: float DOOR_LIMIT_ANGLE@[???]
                       Unresolved local var: float DOOR_LIMIT_BOUNCE_MULT@[???]
                       Unresolved local var: float fTimeStep@[???] */
                    /* Begin: inline float GetTimeStep(void) */
  CVar4 = this->m_nPhysicalFlags;
  if (((uint)CVar4 >> 7 & 1) != 0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fCrossTimeX@[???]
                       Unresolved local var: float fCrossTimeY@[???]
                       Unresolved local var: bool bXLongEdge@[???]
                       Unresolved local var: float fHitSpeed@[???]
                       Unresolved local var: CVector vecHitNormal@[???] */
    pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
    if (((uint)CVar4 >> 1 & 1) != 0) {
      if (pCVar3->tz + (this->m_vecMoveSpeed).super_RwV3d.z * CTimer::ms_fTimeStep <
          CWorld::SnookerTableMin.super_RwV3d.z) {
        pCVar3->tz = CWorld::SnookerTableMin.super_RwV3d.z;
        *(undefined8 *)&(this->m_vecMoveSpeed).super_RwV3d.z = 0;
        (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
        (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
      }
      goto LAB_005e1938;
    }
    fVar12 = pCVar3->tx;
    fVar11 = (this->m_vecMoveSpeed).super_RwV3d.x;
    fVar5 = fVar12 + fVar11 * CTimer::ms_fTimeStep;
    if (((CWorld::SnookerTableMax.super_RwV3d.x < fVar5) &&
        (fVar7 = CWorld::SnookerTableMax.super_RwV3d.x, 0.0 < fVar11)) ||
       ((fVar9 = 1000.0, fVar11 < 0.0 &&
        (fVar7 = CWorld::SnookerTableMin.super_RwV3d.x,
        fVar5 < CWorld::SnookerTableMin.super_RwV3d.x)))) {
      fVar9 = (fVar7 - fVar12) / fVar11;
    }
    fVar5 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar7 = pCVar3->ty + CTimer::ms_fTimeStep * fVar5;
    if (((0.0 < fVar5) &&
        (fVar14 = CWorld::SnookerTableMax.super_RwV3d.y,
        CWorld::SnookerTableMax.super_RwV3d.y < fVar7)) ||
       ((fVar13 = 1000.0, fVar5 < 0.0 &&
        (fVar14 = CWorld::SnookerTableMin.super_RwV3d.y,
        fVar7 < CWorld::SnookerTableMin.super_RwV3d.y)))) {
      fVar13 = (fVar14 - pCVar3->ty) / fVar5;
    }
    fVar7 = CWorld::SnookerTableMax.super_RwV3d.y - CWorld::SnookerTableMin.super_RwV3d.y;
    fVar14 = CWorld::SnookerTableMax.super_RwV3d.x - CWorld::SnookerTableMin.super_RwV3d.x;
    if ((1000.0 <= fVar9) || (fVar13 <= fVar9)) {
      if (1000.0 <= fVar13) goto LAB_005e1938;
                    /* Begin: inline void SetTimeStep(float timeStep) */
                    /* Begin: inline void ApplyMoveSpeed(CPhysical * this) */
      fVar9 = -1.0;
      if (fVar5 <= 0.0) {
        fVar9 = 1.0;
      }
      fVar10 = fVar13;
      if (fVar13 <= 1e-05) {
        fVar10 = 1e-05;
      }
      CTimer::ms_fTimeStep = fVar10;
      if (((uint)CVar4 & 0x2020) == 0) {
        pCVar3->tx = fVar12 + fVar11 * fVar10;
        pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
        pCVar3->ty = pCVar3->ty + (this->m_vecMoveSpeed).super_RwV3d.y * fVar10;
        pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
        pCVar3->tz = pCVar3->tz + (this->m_vecMoveSpeed).super_RwV3d.z * fVar10;
      }
      else {
        (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
      }
      fVar11 = ABS(fVar5);
      ApplyTurnSpeed(this);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
      fVar12 = pCVar3->tx;
      if (((CWorld::SnookerTableMax.super_RwV3d.x + -0.06 < fVar12) ||
          (fVar12 < CWorld::SnookerTableMin.super_RwV3d.x + 0.06)) ||
         ((fVar7 <= fVar14 &&
          ((fVar5 = (CWorld::SnookerTableMax.super_RwV3d.x + CWorld::SnookerTableMin.super_RwV3d.x)
                    * 0.5, fVar5 + -0.06 < fVar12 && (fVar12 < fVar5 + 0.06)))))) {
        fVar5 = 0.03;
        fVar12 = fVar8 * (this->m_vecMoveSpeed).super_RwV3d.y;
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 2);
        if ((0.03 < fVar12) || (fVar5 = -0.03, fVar12 < -0.03)) {
          RVar6 = fVar5 / fVar8;
          goto LAB_005e186c;
        }
      }
      else {
        RVar6 = -(this->m_vecMoveSpeed).super_RwV3d.y;
LAB_005e186c:
        (this->m_vecMoveSpeed).super_RwV3d.y = RVar6;
      }
      fVar5 = 0.0;
    }
    else {
                    /* Begin: inline void SetTimeStep(float timeStep) */
                    /* Begin: inline void ApplyMoveSpeed(CPhysical * this) */
      fVar5 = -1.0;
      if (fVar11 <= 0.0) {
        fVar5 = 1.0;
      }
      fVar13 = fVar9;
      if (fVar9 <= 1e-05) {
        fVar13 = 1e-05;
      }
      CTimer::ms_fTimeStep = fVar13;
      if (((uint)CVar4 & 0x2020) == 0) {
        pCVar3->tx = fVar12 + fVar11 * fVar13;
        pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
        pCVar3->ty = pCVar3->ty + (this->m_vecMoveSpeed).super_RwV3d.y * fVar13;
        pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
        pCVar3->tz = pCVar3->tz + (this->m_vecMoveSpeed).super_RwV3d.z * fVar13;
      }
      else {
        (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
      }
      fVar11 = ABS(fVar11);
      ApplyTurnSpeed(this);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
      fVar12 = pCVar3->ty;
      fVar13 = fVar9;
      if (((CWorld::SnookerTableMax.super_RwV3d.y + -0.06 < fVar12) ||
          (fVar12 < CWorld::SnookerTableMin.super_RwV3d.y + 0.06)) ||
         ((fVar14 < fVar7 &&
          ((fVar7 = (CWorld::SnookerTableMax.super_RwV3d.y + CWorld::SnookerTableMin.super_RwV3d.y)
                    * 0.5, fVar7 + -0.06 < fVar12 && (fVar12 < fVar7 + 0.06)))))) {
        fVar7 = 0.03;
        fVar12 = fVar8 * (this->m_vecMoveSpeed).super_RwV3d.x;
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 2);
        if (fVar12 <= 0.03) {
          fVar7 = -0.03;
          fVar9 = 0.0;
          if (-0.03 <= fVar12) goto LAB_005e1878;
        }
        RVar6 = fVar7 / fVar8;
      }
      else {
        RVar6 = -(this->m_vecMoveSpeed).super_RwV3d.x;
      }
      (this->m_vecMoveSpeed).super_RwV3d.x = RVar6;
      fVar9 = 0.0;
    }
LAB_005e1878:
                    /* Begin: inline void SetTimeStep(float timeStep) */
    CTimer::ms_fTimeStep = fVar8 - fVar13;
    if (0.0 < fVar11) {
                    /* Begin: lexical_block_3_10
                       Unresolved local var: CColPoint colPoint@[???]
                       Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &(this->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar3->tx;
      }
                    /* Begin: inline CBoundingBox * GetBoundingBox(CBaseModelInfo * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar12 = (CModelInfo::ms_modelInfoPtrs[(this->super_CEntity).m_nModelIndex]->m_pColModel->
               super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline void SetNormal(CColPoint * this, CVector * vec) */
      local_b0.m_vecNormal.super_RwV3d.z = 0.0;
      local_b0.m_vecPosition.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + fVar12 * -0.0;
      local_b0.m_vecPosition.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - fVar12 * fVar5;
      local_b0.m_vecPosition.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - fVar12 * fVar9;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
      local_b0.m_vecNormal.super_RwV3d.x = fVar5;
      local_b0.m_vecNormal.super_RwV3d.y = fVar9;
      ApplyFriction(this,fVar11 * 10.0,&local_b0);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(this->super_CEntity).m_info & 7) == 4) {
        CAudioEngine::ReportMissionAudioEvent(&AudioEngine,0x3f8,(CObject *)this);
        uVar2 = 0x36;
        if (*(char *)&this[1].super_CEntity.super_CPlaceable.m_transform.m_heading != -1) {
          uVar2 = 0x32;
        }
        *(undefined1 *)&this[1].super_CEntity.super_CPlaceable.m_transform.m_heading = uVar2;
      }
    }
LAB_005e1938:
    fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline void ApplyMoveSpeed(CPhysical * this) */
    if (((uint)this->m_nPhysicalFlags & 0x2020) == 0) {
      pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar3->tx = pCVar3->tx + CTimer::ms_fTimeStep * (this->m_vecMoveSpeed).super_RwV3d.x;
      pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar3->ty = pCVar3->ty + (this->m_vecMoveSpeed).super_RwV3d.y * fVar11;
      pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar3->tz = pCVar3->tz + (this->m_vecMoveSpeed).super_RwV3d.z * fVar11;
    }
    else {
      (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
      (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
      (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
    }
    ApplyTurnSpeed(this);
                    /* Begin: inline void SetTimeStep(float timeStep) */
    CTimer::ms_fTimeStep = fVar8;
    return;
  }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if ((((uint)CVar4 >> 5 & 1) == 0) || (((byte)(this->super_CEntity).m_info & 7) != 4))
  goto LAB_005e1938;
  fVar11 = *(float *)((long)&this[1].super_CEntity.m_pRwObject + 4);
  fVar12 = -1000.0;
  if (fVar11 <= -1000.0) goto LAB_005e1938;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fOriginalHeading@[???]
                       Unresolved local var: float fCurrentHeading@[???]
                       Unresolved local var: float fCrossTimeZ@[???]
                       Unresolved local var: float fAfterHeading@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
  pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    fVar5 = (this->super_CEntity).super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar5 = atan2f(-pCVar3->xy,pCVar3->yy);
  }
  if (fVar5 <= fVar11 + 3.1415927) {
    if (fVar5 < fVar11 + -3.1415927) {
      fVar7 = 6.2831855;
      goto LAB_005e162c;
    }
  }
  else {
    fVar7 = -6.2831855;
LAB_005e162c:
    fVar5 = fVar5 + fVar7;
  }
  fVar7 = (this->m_vecTurnSpeed).super_RwV3d.z;
  if (((0.0 < fVar7) && (fVar9 = fVar11 + 1.8849558, fVar9 < fVar5 + fVar8 * fVar7)) ||
     ((fVar7 < 0.0 && (fVar9 = fVar11 + -1.8849558, fVar5 + fVar8 * fVar7 < fVar9)))) {
    fVar12 = (fVar9 - fVar5) / fVar7;
  }
  fVar7 = fVar8;
  if (-fVar8 <= fVar12) {
                    /* Begin: inline void SetTimeStep(float timeStep) */
    CTimer::ms_fTimeStep = fVar12;
    if (fVar12 <= 1e-05) {
      CTimer::ms_fTimeStep = 1e-05;
    }
    ApplyTurnSpeed(this);
                    /* Begin: inline void SetTimeStep(float timeStep) */
    fVar7 = fVar8 - fVar12;
    if (fVar8 - fVar12 <= 1e-05) {
      fVar7 = 1e-05;
    }
    (this->m_vecTurnSpeed).super_RwV3d.z = (this->m_vecTurnSpeed).super_RwV3d.z * -0.2;
    CVar4 = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x40000000);
    CTimer::ms_fTimeStep = fVar7;
    this->m_nPhysicalFlags = CVar4;
  }
                    /* Begin: inline void ApplyMoveSpeed(CPhysical * this) */
  if (((uint)CVar4 & 0x2020) == 0) {
    pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar3->tx = pCVar3->tx + fVar7 * (this->m_vecMoveSpeed).super_RwV3d.x;
    pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar3->ty = pCVar3->ty + (this->m_vecMoveSpeed).super_RwV3d.y * fVar7;
    pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar3->tz = pCVar3->tz + (this->m_vecMoveSpeed).super_RwV3d.z * fVar7;
  }
  else {
    (this->m_vecMoveSpeed).super_RwV3d.y = 0.0;
    (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
    (this->m_vecMoveSpeed).super_RwV3d.x = 0.0;
  }
  ApplyTurnSpeed(this);
                    /* Begin: inline void SetTimeStep(float timeStep) */
  if ((*(byte *)((long)&this[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y
                + 1) >> 6 & 1) == 0) {
    CTimer::ms_fTimeStep = fVar8;
    return;
  }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar3 = (this->super_CEntity).super_CPlaceable.m_pMat;
  CTimer::ms_fTimeStep = fVar8;
  if (pCVar3 == (CMatrix *)0x0) {
    fVar8 = (this->super_CEntity).super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar8 = atan2f(-pCVar3->xy,pCVar3->yy);
  }
  if (fVar11 <= fVar8 + 3.1415927) {
    if (fVar8 + -3.1415927 <= fVar11) goto LAB_005e1a10;
    fVar12 = -6.2831855;
  }
  else {
    fVar12 = 6.2831855;
  }
  fVar8 = fVar8 + fVar12;
LAB_005e1a10:
  fVar12 = 0.0;
  if (0.001 <= ABS(fVar5 - fVar11)) {
    fVar12 = fVar5 - fVar11;
  }
  fVar5 = 0.0;
  if (0.001 <= ABS(fVar8 - fVar11)) {
    fVar5 = fVar8 - fVar11;
  }
  if (0.0 <= fVar12 * fVar5) {
    return;
  }
  (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1300` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e1300` | **COPY** | `(unique, 0x10000e28, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2 | `0x5e1334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5e1334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e133c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ec4, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5e133c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x5e133c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5e133c` | **CBRANCH** | `` | `(ram, 0x5e1384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e133c` | **CAST** | `(unique, 0x10000ec4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x5e1340` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000f0d, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5e1340` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x5e1340` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5e1340` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e1340` | **CAST** | `(unique, 0x10000f0d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5e1344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5e1344` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000247, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1348` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f11, 1), (const, 0x7, 1)` | Bitwise AND |
| 18 | `0x5e1348` | **CAST** | `(unique, 0x10000f11, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x5e134c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 20 | `0x5e1350` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5e1358` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5e1358` | **PTRADD** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5e1358` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5e1358` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x1000025f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e1358` | **INT_ADD** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x5e1358` | **CAST** | `(unique, 0x10000f12, 8)` | `(unique, 0x1000078f, 8)` | Type cast without changing bit representation |
| 27 | `0x5e1358` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1a, 8)` | Type cast without changing bit representation |
| 28 | `0x5e135c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5e1364` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (const, 0xc47a0000, 4)` | Floating-point less-than-or-equal |
| 30 | `0x5e1364` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5e1368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5e1368` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e1368` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e1368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e136c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5e136c` | **CBRANCH** | `` | `(ram, 0x5e15ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5e1370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 38 | `0x5e1370` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 39 | `0x5e1370` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e1370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e1374` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 42 | `0x5e1378` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 43 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e1378` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5e1380` | **BRANCH** | `` | `(ram, 0x5e15f0, 1)` | Unconditional jump to target address |
| 50 | `0x5e1384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5e1384` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e1384` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e1384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e1388` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000ec8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x5e1388` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x5e1388` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x5e1388` | **CBRANCH** | `` | `(ram, 0x5e13bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5e1388` | **CAST** | `(unique, 0x10000ec8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 59 | `0x5e1390` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5e1390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e1394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 62 | `0x5e1394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e1394` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e1394` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e139c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 66 | `0x5e139c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x5e13a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xcdcb08, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 68 | `0x5e13a8` | **CBRANCH** | `` | `(ram, 0x5e13ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5e13b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x5e13b0` | **CBRANCH** | `` | `(ram, 0x5e13ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5e13b0` | **COPY** | `(unique, 0x10000e64, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 72 | `0x5e13b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000078, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 73 | `0x5e13c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x5e13c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e13c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5e13c4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e13c4` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e13c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e13cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 80 | `0x5e13cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x5e13d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0xcdcb1c, 4)` | Floating-point less-than |
| 82 | `0x5e13d8` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5e13dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdcb1c, 4)` | Store value to memory address |
| 84 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5e13dc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5e13dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecc, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x5e13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5e13e0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5e13e0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e13e0` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5e13e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000d0c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e13e0` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x10000d24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e13e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x5e13e0` | **CAST** | `(unique, 0x10000ecc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 116 | `0x5e13e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d44, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5e13e4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000d3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d54, 8)` | `(unique, 0x10000d4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5e13e4` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000d54, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5e13e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x5e13e8` | **BRANCH** | `` | `(ram, 0x5e1938, 1)` | Unconditional jump to target address |
| 131 | `0x5e13f0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 132 | `0x5e13f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 133 | `0x5e13f8` | **CBRANCH** | `` | `(ram, 0x5e1418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5e1408` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (ram, 0xcdcb14, 4)` | Floating-point less-than |
| 135 | `0x5e140c` | **CBRANCH** | `` | `(ram, 0x5e1418, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5e140c` | **COPY** | `(unique, 0x10000e68, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 137 | `0x5e1414` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 138 | `0x5e1414` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x10000e68, 4), (unique, 0x10000e64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5e1418` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x5e1418` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5e1418` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e1418` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e1418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e141c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x5e141c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e1428` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 147 | `0x5e1428` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 148 | `0x5e142c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 149 | `0x5e142c` | **CBRANCH** | `` | `(ram, 0x5e144c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5e1434` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0xcdcb0c, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 151 | `0x5e1434` | **CBRANCH** | `` | `(ram, 0x5e144c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5e1434` | **COPY** | `(unique, 0x10000e6c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 153 | `0x5e1440` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x1000008e, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 154 | `0x5e1458` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 155 | `0x5e145c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 156 | `0x5e1464` | **CBRANCH** | `` | `(ram, 0x5e1478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5e1468` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (ram, 0xcdcb18, 4)` | Floating-point less-than |
| 158 | `0x5e146c` | **CBRANCH** | `` | `(ram, 0x5e1478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5e146c` | **COPY** | `(unique, 0x10000e70, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 160 | `0x5e1474` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point division |
| 161 | `0x5e1474` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000e70, 4), (unique, 0x10000e6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5e1478` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5e1488` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb18, 4)` | Floating-point subtraction |
| 164 | `0x5e1490` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 165 | `0x5e1494` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb14, 4)` | Floating-point subtraction |
| 166 | `0x5e1498` | **CBRANCH** | `` | `(ram, 0x5e14dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5e149c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 168 | `0x5e14a0` | **CBRANCH** | `` | `(ram, 0x5e14dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5e14a8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 170 | `0x5e14bc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 171 | `0x5e14bc` | **CBRANCH** | `` | `(ram, 0x5e14c0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5e14bc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x5e14bc` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 174 | `0x5e14c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5100, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 175 | `0x5e14c0` | **CBRANCH** | `` | `(ram, 0x5e14c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5e14c0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5e14c0` | **COPY** | `(unique, 0x10000e48, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 178 | `0x5e14c0` | **COPY** | `(unique, 0x10000e4c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 179 | `0x5e14c4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000ee0, 4), (const, 0x2020, 4)` | Bitwise AND |
| 180 | `0x5e14c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000e48, 4), (unique, 0x10000e4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5e14c4` | **CAST** | `(unique, 0x10000ee0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 182 | `0x5e14cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x5e14cc` | **CBRANCH** | `` | `(ram, 0x5e151c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5e14cc` | **COPY** | `(unique, 0x10000eb8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 185 | `0x5e14d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000eb8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5e14d0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5e14d0` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5e14d0` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5e14d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000807, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5e14d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d74, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5e14d4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x10000d64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000d6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000d7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5e14d4` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5e14d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x5e14d8` | **BRANCH** | `` | `(ram, 0x5e154c, 1)` | Unconditional jump to target address |
| 210 | `0x5e14dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x447a0000, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 211 | `0x5e14e0` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x5e14e8` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 213 | `0x5e14fc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 214 | `0x5e14fc` | **CBRANCH** | `` | `(ram, 0x5e1500, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5e14fc` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 216 | `0x5e14fc` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 217 | `0x5e1500` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x51a0, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 218 | `0x5e1500` | **CBRANCH** | `` | `(ram, 0x5e1504, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x5e1500` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5e1500` | **COPY** | `(unique, 0x10000e50, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 221 | `0x5e1500` | **COPY** | `(unique, 0x10000e54, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 222 | `0x5e1504` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000ed4, 4), (const, 0x2020, 4)` | Bitwise AND |
| 223 | `0x5e1504` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000e50, 4), (unique, 0x10000e54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5e1504` | **CAST** | `(unique, 0x10000ed4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 225 | `0x5e150c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x5e150c` | **CBRANCH** | `` | `(ram, 0x5e16e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5e150c` | **COPY** | `(unique, 0x10000ebc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 228 | `0x5e1510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000ebc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5e1510` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5e1510` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e1510` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5e1510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5e1514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da4, 8), (const, 0x0, 4)` | Store value to memory address |
| 239 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5e1514` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000dac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5e1514` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(unique, 0x10000db4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5e1514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbc, 8), (const, 0x0, 4)` | Store value to memory address |
| 252 | `0x5e1518` | **BRANCH** | `` | `(ram, 0x5e1718, 1)` | Unconditional jump to target address |
| 253 | `0x5e151c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x5e151c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x5e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 256 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000eb8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e1520` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5e1520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5e1524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x5e1524` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5e1524` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5e1524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000827, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5e1528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x5e1528` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e1528` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e1528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000837, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5e152c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x5e152c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5e1530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 274 | `0x5e1530` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x5e1534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 276 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5e1534` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5e1534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5e1538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x5e1538` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5e1538` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e1538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5e153c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x5e153c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5e153c` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5e153c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5e1540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x5e1540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5e1544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 294 | `0x5e1544` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 295 | `0x5e1548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 296 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5e1548` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5e1548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5e154c` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5e1550` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 310 | `0x5e1554` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 311 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5e1554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5e1554` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5e1558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x5e1558` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e1558` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5e1558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000867, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e1568` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x5e1568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5e156c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcdcb0c, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 330 | `0x5e1574` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 331 | `0x5e1574` | **CBRANCH** | `` | `(ram, 0x5e1590, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5e1574` | **COPY** | `(unique, 0x10000eb4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 333 | `0x5e1584` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xcdcb18, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 334 | `0x5e1588` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 335 | `0x5e158c` | **CBRANCH** | `` | `(ram, 0x5e15d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5e1590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000877, 8)` | Load value from memory address |
| 337 | `0x5e1590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5e1590` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e1590` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e1598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x5e1598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e159c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 343 | `0x5e15a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000e28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 344 | `0x5e15a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000ee4, 4), (const, 0x2, 4)` | Bitwise OR |
| 345 | `0x5e15a4` | **CAST** | `(unique, 0x10000ee4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 346 | `0x5e15ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ee8, 4)` | Store value to memory address |
| 347 | `0x5e15ac` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5e15ac` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5e15ac` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5e15ac` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5e15ac` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5e15ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5e15ac` | **CAST** | `(unique, 0x10000ee8, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 354 | `0x5e15b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point less-than-or-equal |
| 355 | `0x5e15b0` | **CBRANCH** | `` | `(ram, 0x5e15c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5e15b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbcf5c28f, 4)` | Direct copy/assignment of a value |
| 357 | `0x5e15bc` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x5e15c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbcf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 359 | `0x5e15c4` | **CBRANCH** | `` | `(ram, 0x5e1878, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5e15c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000e28, 4)` | Floating-point division |
| 361 | `0x5e15c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5e15cc` | **BRANCH** | `` | `(ram, 0x5e15e0, 1)` | Unconditional jump to target address |
| 363 | `0x5e15d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 364 | `0x5e15d4` | **CBRANCH** | `` | `(ram, 0x5e1810, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 365 | `0x5e15d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087f, 8)` | Load value from memory address |
| 366 | `0x5e15d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5e15d8` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5e15d8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5e15dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 370 | `0x5e15e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000887, 8), (register, 0x5000, 4)` | Store value to memory address |
| 371 | `0x5e15e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5e15e0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5e15e0` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5e15e0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5e15e0` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5e15e0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5e15e0` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5e15e0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5e15e0` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5e15e0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5e15e0` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5e15e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5e15e0` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5e15e0` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5e15e4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x5e15e8` | **BRANCH** | `` | `(ram, 0x5e1878, 1)` | Unconditional jump to target address |
| 387 | `0x5e15ec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x5e15ec` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5e15ec` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5e15ec` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x1000088f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5e15ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5e15f0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5e15f0` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5e15f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 400 | `0x5e1600` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 401 | `0x5e1600` | **CBRANCH** | `` | `(ram, 0x5e1610, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5e1608` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 403 | `0x5e160c` | **BRANCH** | `` | `(ram, 0x5e162c, 1)` | Unconditional jump to target address |
| 404 | `0x5e1618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 405 | `0x5e161c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 406 | `0x5e1620` | **CBRANCH** | `` | `(ram, 0x5e1630, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 407 | `0x5e1628` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 408 | `0x5e162c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 409 | `0x5e162c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5e1630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x5e1630` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5e1630` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5e1630` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5e1630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5e1638` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 416 | `0x5e1638` | **CBRANCH** | `` | `(ram, 0x5e1654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5e1644` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000e28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 418 | `0x5e1644` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 419 | `0x5e1648` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x3ff1463b, 4)` | Floating-point addition |
| 420 | `0x5e1650` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 421 | `0x5e1650` | **CBRANCH** | `` | `(ram, 0x5e1674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5e1654` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 423 | `0x5e1658` | **CBRANCH** | `` | `(ram, 0x5e167c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5e1664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000e28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 425 | `0x5e1664` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x5e1668` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xbff1463b, 4)` | Floating-point addition |
| 427 | `0x5e166c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 428 | `0x5e1670` | **CBRANCH** | `` | `(ram, 0x5e167c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 429 | `0x5e1674` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 430 | `0x5e1674` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5e1678` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 432 | `0x5e167c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000e28, 4)` | Floating-point negation (unary minus) |
| 433 | `0x5e167c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5e1680` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 435 | `0x5e1688` | **CBRANCH** | `` | `(ram, 0x5e16d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 436 | `0x5e1688` | **COPY** | `(unique, 0x10000e58, 4)` | `(unique, 0x10000e28, 4)` | Direct copy/assignment of a value |
| 437 | `0x5e1690` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 438 | `0x5e1698` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 439 | `0x5e1698` | **CBRANCH** | `` | `(ram, 0x5e169c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5e1698` | **COPY** | `(unique, 0x10000e74, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 441 | `0x5e1698` | **COPY** | `(unique, 0x10000e78, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 442 | `0x5e169c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e74, 4), (unique, 0x10000e78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5e16a0` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(register, 0x5000, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5e16a0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5e16a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 451 | `0x5e16a8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5e16a8` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5e16a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5e16b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000e28, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 455 | `0x5e16b4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than-or-equal |
| 456 | `0x5e16b4` | **CBRANCH** | `` | `(ram, 0x5e16b8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x5e16b4` | **COPY** | `(unique, 0x10000e7c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 458 | `0x5e16b4` | **COPY** | `(unique, 0x10000e80, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 459 | `0x5e16b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 460 | `0x5e16b8` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(unique, 0x10000e7c, 4), (unique, 0x10000e80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5e16bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 462 | `0x5e16bc` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5e16bc` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5e16bc` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5e16bc` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5e16bc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5e16bc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e16bc` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5e16bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5e16c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x5e16c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5e16c8` | **INT_OR** | `(unique, 0x10000f26, 4)` | `(unique, 0x10000f22, 4), (const, 0x40000000, 4)` | Bitwise OR |
| 473 | `0x5e16c8` | **CAST** | `(unique, 0x10000f22, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 474 | `0x5e16c8` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x10000f26, 4)` | Type cast without changing bit representation |
| 475 | `0x5e16cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 476 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e98, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5e16cc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5e16cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5e16cc` | **COPY** | `(unique, 0x10000e98, 4)` | `(unique, 0x10000101, 4)` | Direct copy/assignment of a value |
| 484 | `0x5e16d0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5e16d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e58, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5e16d0` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5e16d4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10000f2a, 4), (const, 0x2020, 4)` | Bitwise AND |
| 493 | `0x5e16d4` | **CAST** | `(unique, 0x10000f2a, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 494 | `0x5e16d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 495 | `0x5e16d8` | **CBRANCH** | `` | `(ram, 0x5e179c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5e16dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5e16dc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(unique, 0x10000dc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5e16dc` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5e16dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dec, 8), (const, 0x0, 4)` | Store value to memory address |
| 510 | `0x5e16e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008df, 8), (const, 0x0, 4)` | Store value to memory address |
| 511 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5e16e0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5e16e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5e16e0` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5e16e0` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5e16e4` | **BRANCH** | `` | `(ram, 0x5e17d8, 1)` | Unconditional jump to target address |
| 521 | `0x5e16e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 522 | `0x5e16e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 523 | `0x5e16ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 524 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000ebc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5e16ec` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5e16ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5e16f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x5e16f0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5e16f0` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5e16f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5e16f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x5e16f4` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5e16f4` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5e16f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5e16f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x5e16f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5e16fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 542 | `0x5e16fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 543 | `0x5e1700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 544 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5e1700` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5e1700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5e1704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x5e1704` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5e1704` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5e1704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000907, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5e1708` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 556 | `0x5e1708` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5e1708` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5e1708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000917, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5e170c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x5e170c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5e1710` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 562 | `0x5e1710` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x5e1714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 564 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5e1714` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5e1714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5e1718` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5e171c` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 578 | `0x5e1720` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 579 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5e1720` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5e1720` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5e1724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x5e1724` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5e1724` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x5e1724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000927, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5e1734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x5e1734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5e1738` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xcdcb08, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 598 | `0x5e1740` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 599 | `0x5e1740` | **CBRANCH** | `` | `(ram, 0x5e175c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 600 | `0x5e1750` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(ram, 0xcdcb14, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 601 | `0x5e1754` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 602 | `0x5e1758` | **CBRANCH** | `` | `(ram, 0x5e1838, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5e175c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x5e175c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x5e175c` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5e175c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000937, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5e1764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x5e1764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5e1768` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| 610 | `0x5e176c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000e28, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 611 | `0x5e1770` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000ed8, 4), (const, 0x2, 4)` | Bitwise OR |
| 612 | `0x5e1770` | **CAST** | `(unique, 0x10000ed8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 613 | `0x5e1778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000edc, 4)` | Store value to memory address |
| 614 | `0x5e1778` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5e1778` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5e1778` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5e1778` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5e1778` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5e1778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5e1778` | **CAST** | `(unique, 0x10000edc, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 621 | `0x5e177c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 622 | `0x5e177c` | **CBRANCH** | `` | `(ram, 0x5e1794, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 623 | `0x5e1784` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbcf5c28f, 4)` | Direct copy/assignment of a value |
| 624 | `0x5e178c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbcf5c28f, 4)` | Floating-point less-than |
| 625 | `0x5e1790` | **CBRANCH** | `` | `(ram, 0x5e1874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5e1794` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000e28, 4)` | Floating-point division |
| 627 | `0x5e1794` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5e1798` | **BRANCH** | `` | `(ram, 0x5e186c, 1)` | Unconditional jump to target address |
| 629 | `0x5e179c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 630 | `0x5e179c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5e179c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5e179c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5e17a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000957, 8)` | Load value from memory address |
| 634 | `0x5e17a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5e17a0` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5e17a0` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5e17a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 638 | `0x5e17a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5e17a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 640 | `0x5e17a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 641 | `0x5e17ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 642 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5e17ac` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5e17ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5e17b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x5e17b0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5e17b0` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5e17b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5e17b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x5e17b4` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5e17b4` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x1000056f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5e17b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000096f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5e17b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x5e17b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5e17bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 660 | `0x5e17bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 661 | `0x5e17c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 662 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5e17c0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5e17c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5e17c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 670 | `0x5e17c4` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5e17c4` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5e17c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5e17c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 674 | `0x5e17c8` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5e17c8` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5e17c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5e17cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x5e17cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5e17d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 680 | `0x5e17d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x5e17d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 682 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5e17d4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5e17d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5e17d8` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5e17dc` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 696 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5e17dc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5e17f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 703 | `0x5e17f0` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x5e17f0` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5e17f0` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5e17f0` | **PTRSUB** | `(unique, 0x10000be7, 8)` | `(unique, 0x1000099f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x5e17f0` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000be7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5e17f0` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000caf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x5e17f0` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x10000cdf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5e17f0` | **INT_ADD** | `(unique, 0x10000f36, 8)` | `(unique, 0x10000f2e, 8), (const, 0x1, 8)` | Integer addition |
| 711 | `0x5e17f0` | **CAST** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000cef, 8)` | Type cast without changing bit representation |
| 712 | `0x5e17f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f36, 8)` | Type cast without changing bit representation |
| 713 | `0x5e17f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000184, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 714 | `0x5e17f4` | **CBRANCH** | `` | `(ram, 0x5e19ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 715 | `0x5e17f4` | **INT_RIGHT** | `(unique, 0x10000183, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x5e17f4` | **INT_AND** | `(unique, 0x10000184, 1)` | `(unique, 0x10000183, 1), (const, 0x1, 1)` | Bitwise AND |
| 717 | `0x5e17f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 718 | `0x5e17f8` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5e17f8` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5e17f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5e17fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 722 | `0x5e17fc` | **CBRANCH** | `` | `(ram, 0x5e19d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5e17fc` | **COPY** | `(unique, 0x10000ec0, 4)` | `(unique, 0x10000e28, 4)` | Direct copy/assignment of a value |
| 724 | `0x5e1800` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 725 | `0x5e1800` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 726 | `0x5e1800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5e1800` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x5e1804` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 729 | `0x5e1808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 730 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000ec0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5e1808` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5e180c` | **BRANCH** | `` | `(ram, 0x5e19d8, 1)` | Unconditional jump to target address |
| 737 | `0x5e180c` | **COPY** | `(unique, 0x10000eac, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 738 | `0x5e1810` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb18, 4)` | Floating-point addition |
| 739 | `0x5e1818` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 740 | `0x5e181c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 741 | `0x5e1824` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 742 | `0x5e1824` | **CBRANCH** | `` | `(ram, 0x5e15d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5e1828` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 744 | `0x5e182c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 745 | `0x5e1830` | **CBRANCH** | `` | `(ram, 0x5e1590, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 746 | `0x5e183c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 747 | `0x5e183c` | **CBRANCH** | `` | `(ram, 0x5e1864, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 748 | `0x5e1840` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb14, 4)` | Floating-point addition |
| 749 | `0x5e1848` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 750 | `0x5e184c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbd75c28f, 4)` | Floating-point addition |
| 751 | `0x5e1854` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 752 | `0x5e1854` | **CBRANCH** | `` | `(ram, 0x5e1864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x5e1858` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d75c28f, 4)` | Floating-point addition |
| 754 | `0x5e185c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 755 | `0x5e1860` | **CBRANCH** | `` | `(ram, 0x5e175c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 756 | `0x5e1864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x5e1864` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5e1864` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100005f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5e1864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5e1868` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 761 | `0x5e186c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5e186c` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x5e186c` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x5e186c` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x5e186c` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x5e186c` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5e1870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 768 | `0x5e1870` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5e1870` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5e1870` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5e1870` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5e1870` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5e1870` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5e1870` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000607, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5e1870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x5e1874` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 777 | `0x5e1874` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5e1874` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5e1874` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5e1874` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5e1874` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5e1878` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5e1878` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000eb4, 4), (unique, 0x10000eb4, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5e1878` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5e1878` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x5e1878` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5e1878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5e1878` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5e1878` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5e1878` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5e1878` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5e1878` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5e1880` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000e28, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 799 | `0x5e1890` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 800 | `0x5e1890` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 801 | `0x5e1898` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 802 | `0x5e1898` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 803 | `0x5e1898` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5e1898` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000617, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5e18a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 806 | `0x5e18ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 807 | `0x5e18ac` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5e18ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000227, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x5e18b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5e18b4` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5e18b4` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5e18b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5e18b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 814 | `0x5e18b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000e30, 8), (unique, 0x10000e38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x5e18b8` | **COPY** | `(unique, 0x10000e30, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 816 | `0x5e18b8` | **COPY** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000eec, 8)` | Direct copy/assignment of a value |
| 817 | `0x5e18b8` | **CAST** | `(unique, 0x10000eec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 818 | `0x5e18bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x5e18bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5e18c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 821 | `0x5e18c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 822 | `0x5e18c8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5e18c8` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5e18c8` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5e18c8` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000657, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5e18c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5e18c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5e18cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x5e18cc` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5e18cc` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000a1f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5e18cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5e18d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c37, 8)` | Load value from memory address |
| 833 | `0x5e18d0` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5e18d0` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5e18d0` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5e18d8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 837 | `0x5e18dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 838 | `0x5e18dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 839 | `0x5e18e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 840 | `0x5e18e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 841 | `0x5e18e8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 842 | `0x5e18e8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 843 | `0x5e18f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 844 | `0x5e18f8` | **CALL** | `` | `(ram, 0x5e1a50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 845 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000e8c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000e90, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5e18f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(register, 0x5020, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5e18f8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5e18f8` | **COPY** | `(unique, 0x10000e8c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 858 | `0x5e18f8` | **COPY** | `(unique, 0x10000e90, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 859 | `0x5e18fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x5e18fc` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5e18fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5e1900` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ef4, 1), (const, 0x7, 1)` | Bitwise AND |
| 863 | `0x5e1900` | **CAST** | `(unique, 0x10000ef4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 864 | `0x5e1904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 865 | `0x5e1908` | **CBRANCH** | `` | `(ram, 0x5e1938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 866 | `0x5e191c` | **CALL** | `` | `(ram, 0x3298b0, 8), (unique, 0x1000022f, 8), (const, 0x3f8, 2), (uniq...` | Direct function call |
| 867 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5e191c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5e191c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5e191c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5e191c` | **CAST** | `(unique, 0x10000ef5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 881 | `0x5e1920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000efd, 8)` | Load value from memory address |
| 882 | `0x5e1920` | **PTRADD** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x5e1920` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x5e1920` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5e1920` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000a3f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5e1920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5e1920` | **CAST** | `(unique, 0x10000efd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 888 | `0x5e1928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 889 | `0x5e1930` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 890 | `0x5e1930` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x36, 1)` | Direct copy/assignment of a value |
| 891 | `0x5e1930` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 892 | `0x5e1930` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5e1934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 894 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5e1934` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5e1934` | **PTRADD** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x5e1934` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5e1934` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5e1934` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0x10000a4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5e1934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5e1934` | **CAST** | `(unique, 0x10000f05, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 906 | `0x5e1938` | **LOAD** | `(unique, 0x10000df4, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 907 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5e1938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5e1938` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5e1938` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5e1938` | **COPY** | `(unique, 0x10000e2c, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 921 | `0x5e1940` | **INT_AND** | `(unique, 0x10000189, 2)` | `(unique, 0x10000f3e, 4), (const, 0x2020, 4)` | Bitwise AND |
| 922 | `0x5e1940` | **CAST** | `(unique, 0x10000f3e, 4)` | `(unique, 0x10000df4, 4)` | Type cast without changing bit representation |
| 923 | `0x5e1944` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000189, 2), (const, 0x0, 4)` | Integer equality comparison (==) |
| 924 | `0x5e1944` | **CBRANCH** | `` | `(ram, 0x5e1954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 925 | `0x5e1948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0x0, 4)` | Store value to memory address |
| 926 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5e1948` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000e00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x5e1948` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x10000e18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x5e1948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8), (const, 0x0, 4)` | Store value to memory address |
| 939 | `0x5e194c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6f, 8), (const, 0x0, 4)` | Store value to memory address |
| 940 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5e194c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5e194c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5e194c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x5e194c` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x100006cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5e1950` | **BRANCH** | `` | `(ram, 0x5e1994, 1)` | Unconditional jump to target address |
| 950 | `0x5e1954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x5e1954` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5e1954` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5e1954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a77, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x5e1958` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a87, 8)` | Load value from memory address |
| 955 | `0x5e1958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5e1958` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5e1958` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0x100006ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5e1960` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 959 | `0x5e1960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5e1964` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 961 | `0x5e1964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 962 | `0x5e1968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 963 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5e1968` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5e1968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5e196c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x5e196c` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5e196c` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x5e196c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a8f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5e1970` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 975 | `0x5e1970` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5e1970` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5e1970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5e1974` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 979 | `0x5e1974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5e1978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000e2c, 4)` | Floating-point multiplication |
| 981 | `0x5e1978` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 982 | `0x5e197c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 983 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5e197c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5e197c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5e1980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x5e1980` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5e1980` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5e1980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5e1984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 995 | `0x5e1984` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5e1984` | **PTRSUB** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5e1984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000abf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5e1988` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 999 | `0x5e1988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5e198c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000e2c, 4)` | Floating-point multiplication |
| 1001 | `0x5e198c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1002 | `0x5e1990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1003 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5e1990` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5e1990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5e1994` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5e1998` | **CALL** | `` | `(ram, 0x5e116c, 8), (register, 0x4000, 8)` | Direct function call |
| 1017 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5e1998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5e1998` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5e19ac` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e28, 4)` | Direct copy/assignment of a value |
| 1030 | `0x5e19ac` | **COPY** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 1031 | `0x5e19ac` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5e19ac` | **COPY** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 1033 | `0x5e19ac` | **COPY** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 1034 | `0x5e19ac` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 1035 | `0x5e19d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1036 | `0x5e19d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1037 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 1038 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 1039 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 1040 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 1041 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 1042 | `0x5e19d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1043 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 1044 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 1045 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 1048 | `0x5e19d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1049 | `0x5e19d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1050 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 1051 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 1052 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 1053 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 1054 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 1055 | `0x5e19d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1056 | `0x5e19d0` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000e28, 4)` | Direct copy/assignment of a value |
| 1057 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4)` | Direct copy/assignment of a value |
| 1058 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4)` | Direct copy/assignment of a value |
| 1059 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4)` | Direct copy/assignment of a value |
| 1060 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4)` | Direct copy/assignment of a value |
| 1061 | `0x5e19d0` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 1062 | `0x5e19d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1063 | `0x5e19d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1064 | `0x5e19d4` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5e19d4` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x5e19d4` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0x10000acf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5e19d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5e19d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1069 | `0x5e19d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000eac, 4), (unique, 0x10000ec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5e19d8` | **MULTIEQUAL** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5e19e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1077 | `0x5e19e0` | **CBRANCH** | `` | `(ram, 0x5e19f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x5e19e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 1079 | `0x5e19ec` | **BRANCH** | `` | `(ram, 0x5e1a0c, 1)` | Unconditional jump to target address |
| 1080 | `0x5e19f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 1081 | `0x5e19fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1082 | `0x5e1a00` | **CBRANCH** | `` | `(ram, 0x5e1a10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5e1a08` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 1084 | `0x5e1a0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1085 | `0x5e1a0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5e1a10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5e1a18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1088 | `0x5e1a1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1089 | `0x5e1a20` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1090 | `0x5e1a28` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1091 | `0x5e1a2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1092 | `0x5e1a30` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1093 | `0x5e1a30` | **CBRANCH** | `` | `(ram, 0x5e1a34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x5e1a30` | **COPY** | `(unique, 0x10000e40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1095 | `0x5e1a30` | **COPY** | `(unique, 0x10000e44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1096 | `0x5e1a34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000e40, 4), (unique, 0x10000e44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5e1a34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 1098 | `0x5e1a38` | **CBRANCH** | `` | `(ram, 0x5e1a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x5e1a38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1100 | `0x5e1a38` | **COPY** | `(unique, 0x10000e84, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1101 | `0x5e1a38` | **COPY** | `(unique, 0x10000e88, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1102 | `0x5e1a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1103 | `0x5e1a3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000e84, 4), (unique, 0x10000e88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5e1a40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1105 | `0x5e1a44` | **CBRANCH** | `` | `(ram, 0x5e19ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x5e1a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1107 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdcb08, 4)` | `(ram, 0xcdcb08, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdcb0c, 4)` | `(ram, 0xcdcb0c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdcb14, 4)` | `(ram, 0xcdcb14, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdcb18, 4)` | `(ram, 0xcdcb18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5e1a48` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5e1a48` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5e1a48` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5e1a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000adf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 1) | ? | — | 1513 | 5565 | 4052 |
| uVar2 | (register, 0x4040, 1) | ? | — | 5563 | 5565 | 2 |
| uVar2 | (register, 0x4048, 1) | ? | — | 5564 | 5565 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2503 | 6508 | 4005 |
| pCVar1 | (unique, 0x10000e30, 8) | ? | — | 2503 | 6814 | 4311 |
| pCVar1 | (unique, 0x10000e38, 8) | ? | — | 2503 | 6815 | 4312 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 49 | 6863 | 6814 |
| CVar4 | (unique, 0x59b00, 4) | ? | — | 375 | 6868 | 6493 |
| CVar4 | (register, 0x40a8, 4) | ? | — | 5068 | 6869 | 1801 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 887 | 6449 | 5562 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1974 | 6455 | 4481 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1992 | 6461 | 4469 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1372 | 6501 | 5129 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1163 | 6426 | 5263 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1730 | 6464 | 4734 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1601 | 6417 | 4816 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1619 | 6423 | 4804 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 113 | 6384 | 6271 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 694 | 6474 | 5780 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 712 | 6480 | 5768 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 730 | 6486 | 5756 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 422 | 6493 | 6071 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 827 | 6527 | 5700 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 851 | 6533 | 5682 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 869 | 6539 | 5670 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1884 | 5419 | 3535 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1871 | 5419 | 3548 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1964 | 5419 | 3455 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1311 | 5277 | 3966 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1304 | 5277 | 3973 |
| RVar6 | (register, 0x5000, 4) | ? | — | 1536 | 5277 | 3741 |
| fVar5 | (unique, 0x10000e84, 4) | ? | — | 5542 | 6833 | 1291 |
| fVar5 | (unique, 0x10000e88, 4) | ? | — | 5542 | 6834 | 1292 |
| fVar5 | (register, 0x5000, 4) | ? | — | 134 | 5101 | 4967 |
| fVar5 | (register, 0x5000, 4) | ? | — | 561 | 5542 | 4981 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1871 | 3640 | 1769 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1814 | 3640 | 1826 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1846 | 3640 | 1794 |
| fVar5 | (register, 0x5040, 4) | ? | — | 909 | 5143 | 4234 |
| fVar5 | (register, 0x5040, 4) | ? | — | 959 | 5166 | 4207 |
| fVar5 | (register, 0x5040, 4) | ? | — | 1914 | 1939 | 25 |
| fVar5 | (register, 0x5100, 4) | ? | — | 209 | 5102 | 4893 |
| fVar5 | (register, 0x5100, 4) | ? | — | 174 | 5102 | 4928 |
| fVar5 | (register, 0x5100, 4) | ? | — | 164 | 5319 | 5155 |
| fVar5 | (register, 0x5100, 4) | ? | — | 781 | 5101 | 4320 |
| fVar5 | (register, 0x5180, 4) | ? | — | 1449 | 6835 | 5386 |
| fVar5 | (register, 0x5180, 4) | ? | — | 5200 | 5207 | 7 |
| fVar5 | (register, 0x5180, 4) | ? | — | 5200 | 5475 | 275 |
| fVar5 | (register, 0x5180, 4) | ? | — | 4788 | 5207 | 419 |
| fVar5 | (register, 0x5180, 4) | ? | — | 4790 | 5207 | 417 |
| fVar8 | (unique, 0x10000e28, 4) | ? | — | 208 | 6848 | 6640 |
| fVar8 | (register, 0x5000, 4) | ? | — | 490 | 5433 | 4943 |
| fVar8 | (register, 0x5000, 4) | ? | — | 473 | 5433 | 4960 |
| fVar8 | (register, 0x5000, 4) | ? | — | 445 | 5516 | 5071 |
| fVar8 | (register, 0x5000, 4) | ? | — | 443 | 5516 | 5073 |
| fVar8 | (register, 0x5000, 4) | ? | — | 688 | 5516 | 4828 |
| fVar7 | (unique, 0x10000078, 4) | ? | — | 947 | 5146 | 4199 |
| fVar7 | (unique, 0x10000101, 4) | ? | — | 5073 | 6838 | 1765 |
| fVar7 | (unique, 0x10000e58, 4) | ? | — | 5073 | 6822 | 1749 |
| fVar7 | (unique, 0x10000e64, 4) | ? | — | 5146 | 6825 | 1679 |
| fVar7 | (unique, 0x10000e68, 4) | ? | — | 5146 | 6826 | 1680 |
| fVar7 | (unique, 0x10000e7c, 4) | ? | — | 5368 | 6831 | 1463 |
| fVar7 | (unique, 0x10000e80, 4) | ? | — | 5368 | 6832 | 1464 |
| fVar7 | (register, 0x5000, 4) | ? | — | 174 | 5311 | 5137 |
| fVar7 | (register, 0x5000, 4) | ? | — | 168 | 5311 | 5143 |
| fVar7 | (register, 0x5000, 4) | ? | — | 775 | 5311 | 4536 |
| fVar7 | (register, 0x5000, 4) | ? | — | 180 | 5343 | 5163 |
| fVar7 | (register, 0x5000, 4) | ? | — | 707 | 5073 | 4366 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1304 | 3642 | 2338 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1247 | 3642 | 2395 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1279 | 3642 | 2363 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1551 | 1576 | 25 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 990 | 5170 | 4180 |
| fVar7 | (register, 0x51c0, 4) | ? | — | 1039 | 1902 | 863 |
| fVar10 | (unique, 0x10000e50, 4) | ? | — | 3948 | 6820 | 2872 |
| fVar10 | (unique, 0x10000e54, 4) | ? | — | 3948 | 6821 | 2873 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1969 | 6847 | 4878 |
| fVar9 | (register, 0x5020, 4) | ? | — | 274 | 3649 | 3375 |
| fVar9 | (register, 0x5020, 4) | ? | — | 210 | 3649 | 3439 |
| fVar9 | (register, 0x5020, 4) | ? | — | 255 | 5347 | 5092 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1134 | 6845 | 5711 |
| fVar9 | (register, 0x5100, 4) | ? | — | 953 | 5131 | 4178 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2061 | 5131 | 3070 |
| fVar9 | (register, 0x5160, 4) | ? | — | 1451 | 6836 | 5385 |
| fVar9 | (register, 0x5160, 4) | ? | — | 4686 | 5225 | 539 |
| fVar9 | (register, 0x5160, 4) | ? | — | 5225 | 5226 | 1 |
| fVar9 | (register, 0x5160, 4) | ? | — | 5225 | 5231 | 6 |
| fVar9 | (register, 0x5160, 4) | ? | — | 4691 | 5231 | 540 |
| fVar9 | (register, 0x5160, 4) | ? | — | 4693 | 5231 | 538 |
| this | (register, 0x4000, 8) | ? | — | 329 | 6860 | 6531 |
| fVar12 | (unique, 0x10000e40, 4) | ? | — | 3635 | 6816 | 3181 |
| fVar12 | (unique, 0x10000e44, 4) | ? | — | 3635 | 6817 | 3182 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1745 | 5467 | 3722 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1819 | 5414 | 3595 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1178 | 5445 | 4267 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1252 | 5272 | 4020 |
| fVar12 | (register, 0x5020, 4) | ? | — | 895 | 1970 | 1075 |
| fVar12 | (register, 0x5020, 4) | ? | — | 473 | 3637 | 3164 |
| fVar12 | (register, 0x5020, 4) | ? | — | 467 | 3637 | 3170 |
| fVar12 | (register, 0x5020, 4) | ? | — | 682 | 3637 | 2955 |
| fVar12 | (register, 0x5020, 4) | ? | — | 561 | 3635 | 3074 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1424 | 1451 | 27 |
| fVar12 | (register, 0x5180, 4) | ? | — | 319 | 6829 | 6510 |
| fVar12 | (register, 0x5180, 4) | ? | — | 92 | 5083 | 4991 |
| fVar12 | (register, 0x5180, 4) | ? | — | 279 | 5083 | 4804 |
| fVar11 | (unique, 0x10000e2c, 4) | ? | — | 864 | 6813 | 5949 |
| fVar11 | (register, 0x5000, 4) | ? | — | 901 | 5139 | 4238 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1359 | 5235 | 3876 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1155 | 5235 | 4080 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1722 | 5235 | 3513 |
| fVar11 | (register, 0x5140, 4) | ? | — | 86 | 5526 | 5440 |
| fVar14 | (unique, 0x1000008e, 4) | ? | — | 1012 | 5173 | 4161 |
| fVar14 | (unique, 0x10000e6c, 4) | ? | — | 5173 | 6827 | 1654 |
| fVar14 | (unique, 0x10000e70, 4) | ? | — | 5173 | 6828 | 1655 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 1062 | 1902 | 840 |
| fVar13 | (unique, 0x10000e48, 4) | ? | — | 3812 | 6818 | 3006 |
| fVar13 | (unique, 0x10000e4c, 4) | ? | — | 3812 | 6819 | 3007 |
| fVar13 | (unique, 0x10000eb4, 4) | ? | — | 5132 | 6845 | 1713 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1596 | 6846 | 5250 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1326 | 5132 | 3806 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 1701 | 6820 | 5119 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 1024 | 5134 | 4110 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 2014 | 5134 | 3120 |
| local_b0 | (unique, 0x10000e8c, 4) | ? | — | 5630 | 6835 | 1205 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5628 | 5639 | 11 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5629 | 5640 | 11 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5628 | 5640 | 12 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5639 | 5640 | 1 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5630 | 5639 | 9 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5631 | 5639 | 8 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5632 | 5639 | 7 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 5632 | 5632 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 1) | 0x5e1930 | STORE@0x5e1934 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5e18b8 | PTRSUB@0x5e18c8, PTRSUB@0x5e18c8, PTRSUB@0x5e18d0 |
| CVar4 | (register, 0x40a8, 4) | 0x5e16d0 | CAST@0x5e16d4 |
| pCVar3 | (register, 0x4040, 8) | 0x5e1878 | INT_NOTEQUAL@0x5e18a0, PTRSUB@0x5e18b0 |
| RVar6 | (register, 0x5000, 4) | 0x5e186c | STORE@0x5e1870 |
| RVar6 | (register, 0x5000, 4) | 0x5e15e0 | STORE@0x5e15e0 |
| fVar5 | (register, 0x5000, 4) | 0x5e1a3c | FLOAT_MULT@0x5e1a3c |
| fVar5 | (register, 0x5020, 4) | 0x5e1794 | FLOAT_DIV@0x5e1794 |
| fVar5 | (register, 0x5100, 4) | 0x5e1630 | FLOAT_ADD@0x5e1644, FLOAT_ADD@0x5e1664, FLOAT_SUB@0x5e1674, FLOAT_SUB@0x5e1a18 |
| fVar5 | (register, 0x5100, 4) | 0x5e15f0 | FLOAT_LESSEQUAL@0x5e1600, FLOAT_LESS@0x5e161c, FLOAT_ADD@0x5e162c, MULTIEQUAL@0x5e1630 |
| fVar5 | (register, 0x5180, 4) | 0x5e1878 | FLOAT_MULT@0x5e18e4, COPY@0x5e18f8 |
| fVar5 | (register, 0x5180, 4) | 0x5e14c0 | MULTIEQUAL@0x5e1878, MULTIEQUAL@0x5e1878 |
| fVar8 | (register, 0x5000, 4) | 0x5e1a10 | FLOAT_SUB@0x5e1a1c |
| fVar8 | (register, 0x5000, 4) | 0x5e19d8 | FLOAT_ADD@0x5e19d8, FLOAT_ADD@0x5e19f8, FLOAT_ADD@0x5e1a0c, MULTIEQUAL@0x5e1a10 |
| fVar7 | (unique, 0x10000078, 4) | 0x5e1414 | FLOAT_SUB@0x5e13b4 |
| fVar7 | (unique, 0x10000101, 4) | 0x5e16b8 | COPY@0x5e16cc, MULTIEQUAL@0x5e16d0 |
| fVar7 | (register, 0x5000, 4) | 0x5e162c | FLOAT_ADD@0x5e162c |
| fVar7 | (register, 0x5000, 4) | 0x5e16d0 | FLOAT_MULT@0x5e17a8, FLOAT_MULT@0x5e17bc, FLOAT_MULT@0x5e17d0 |
| fVar7 | (register, 0x5020, 4) | 0x5e15c8 | FLOAT_DIV@0x5e15c8 |
| fVar10 | (register, 0x5060, 4) | 0x5e1504 | COPY@0x5e150c, FLOAT_MULT@0x5e16e8, FLOAT_MULT@0x5e16fc, FLOAT_MULT@0x5e1710 |
| fVar9 | (register, 0x5020, 4) | 0x5e1674 | FLOAT_SUB@0x5e1674 |
| fVar9 | (register, 0x5100, 4) | 0x5e1418 | FLOAT_LESSEQUAL@0x5e1490, FLOAT_LESSEQUAL@0x5e149c, FLOAT_LESSEQUAL@0x5e14c0, COPY@0x5e... |
| fVar9 | (register, 0x5160, 4) | 0x5e1878 | FLOAT_MULT@0x5e18e8, COPY@0x5e18f8 |
| fVar9 | (register, 0x5160, 4) | 0x5e1500 | MULTIEQUAL@0x5e1878 |
| fVar12 | (register, 0x5020, 4) | 0x5e1a0c | FLOAT_ADD@0x5e1a0c |
| fVar12 | (register, 0x5020, 4) | 0x5e1a34 | FLOAT_MULT@0x5e1a3c |
| fVar12 | (register, 0x5180, 4) | 0x5e167c | FLOAT_LESSEQUAL@0x5e1680, FLOAT_LESSEQUAL@0x5e1698, COPY@0x5e1698, FLOAT_SUB@0x5e16b0 |
| fVar11 | (register, 0x5140, 4) | 0x5e1878 | FLOAT_LESS@0x5e1890, FLOAT_MULT@0x5e18f0 |
| fVar14 | (unique, 0x1000008e, 4) | 0x5e1474 | FLOAT_SUB@0x5e1440 |
| fVar13 | (register, 0x5040, 4) | 0x5e14c4 | COPY@0x5e14cc, FLOAT_MULT@0x5e151c, FLOAT_MULT@0x5e1530, FLOAT_MULT@0x5e1544 |
| fVar13 | (register, 0x5100, 4) | 0x5e1878 | FLOAT_SUB@0x5e1880 |
| fVar13 | (register, 0x51a0, 4) | 0x5e1478 | FLOAT_LESSEQUAL@0x5e149c, FLOAT_LESSEQUAL@0x5e14dc, FLOAT_LESSEQUAL@0x5e1500, COPY@0x5e... |
| local_b0 | (stack, 0xffffffffffffff60, 4) | 0x5e1878 | MULTIEQUAL@0x5e1938 |
| local_b0 | (stack, 0xffffffffffffff60, 4) | 0x5e1938 | INDIRECT@0x5e1998 |

### SSA Def-Use Graph

Nodes: 132 | Edges: 476

## Decompiler AST

Nodes: 2338 | Edges: 2337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1300 | — |
| block_1 | BlockNode | B1 | 0x5e1384 | — |
| block_2 | BlockNode | B2 | 0x5e13bc | — |
| block_3 | BlockNode | B3 | 0x5e13dc | — |
| block_4 | BlockNode | B4 | 0x5e138c | — |
| block_5 | BlockNode | B5 | 0x5e13ac | — |
| block_6 | BlockNode | B6 | 0x5e13ec | — |
| block_7 | BlockNode | B7 | 0x5e13fc | — |
| block_8 | BlockNode | B8 | 0x5e1414 | — |
| block_9 | BlockNode | B9 | 0x5e1418 | — |
| block_10 | BlockNode | B10 | 0x5e1430 | — |
| block_11 | BlockNode | B11 | 0x5e144c | — |
| block_12 | BlockNode | B12 | 0x5e1468 | — |
| block_13 | BlockNode | B13 | 0x5e1474 | — |
| block_14 | BlockNode | B14 | 0x5e1478 | — |
| block_15 | BlockNode | B15 | 0x5e149c | — |
| block_16 | BlockNode | B16 | 0x5e14dc | — |
| block_17 | BlockNode | B17 | 0x5e14e4 | — |
| block_18 | BlockNode | B18 | 0x5e14fc | — |
| block_19 | BlockNode | B19 | 0x5e1500 | — |
| block_20 | BlockNode | B20 | 0x5e1500 | — |
| block_21 | BlockNode | B21 | 0x5e1504 | — |
| block_22 | BlockNode | B22 | 0x5e16e8 | — |
| block_23 | BlockNode | B23 | 0x5e1510 | — |
| block_24 | BlockNode | B24 | 0x5e1718 | — |
| block_25 | BlockNode | B25 | 0x5e1744 | — |
| block_26 | BlockNode | B26 | 0x5e1838 | — |
| block_27 | BlockNode | B27 | 0x5e1840 | — |
| block_28 | BlockNode | B28 | 0x5e1858 | — |
| block_29 | BlockNode | B29 | 0x5e175c | — |
| block_30 | BlockNode | B30 | 0x5e1780 | — |
| block_31 | BlockNode | B31 | 0x5e1794 | — |
| block_32 | BlockNode | B32 | 0x5e1864 | — |
| block_33 | BlockNode | B33 | 0x5e186c | — |
| block_34 | BlockNode | B34 | 0x5e1874 | — |
| block_35 | BlockNode | B35 | 0x5e14a4 | — |
| block_36 | BlockNode | B36 | 0x5e14bc | — |
| block_37 | BlockNode | B37 | 0x5e14c0 | — |
| block_38 | BlockNode | B38 | 0x5e14c0 | — |
| block_39 | BlockNode | B39 | 0x5e14c4 | — |
| block_40 | BlockNode | B40 | 0x5e151c | — |
| block_41 | BlockNode | B41 | 0x5e14d0 | — |
| block_42 | BlockNode | B42 | 0x5e154c | — |
| block_43 | BlockNode | B43 | 0x5e1578 | — |
| block_44 | BlockNode | B44 | 0x5e15d0 | — |
| block_45 | BlockNode | B45 | 0x5e1810 | — |
| block_46 | BlockNode | B46 | 0x5e1828 | — |
| block_47 | BlockNode | B47 | 0x5e1590 | — |
| block_48 | BlockNode | B48 | 0x5e15b4 | — |
| block_49 | BlockNode | B49 | 0x5e15c8 | — |
| block_50 | BlockNode | B50 | 0x5e15d8 | — |
| block_51 | BlockNode | B51 | 0x5e15e0 | — |
| block_52 | BlockNode | B52 | 0x5e1878 | — |
| block_53 | BlockNode | B53 | 0x5e1894 | — |
| block_54 | BlockNode | B54 | 0x5e18b8 | — |
| block_55 | BlockNode | B55 | 0x5e18b8 | — |
| block_56 | BlockNode | B56 | 0x5e190c | — |
| block_57 | BlockNode | B57 | 0x5e1930 | — |
| block_58 | BlockNode | B58 | 0x5e1930 | — |
| block_59 | BlockNode | B59 | 0x5e1340 | — |
| block_60 | BlockNode | B60 | 0x5e1344 | — |
| block_61 | BlockNode | B61 | 0x5e1354 | — |
| block_62 | BlockNode | B62 | 0x5e1368 | — |
| block_63 | BlockNode | B63 | 0x5e15ec | — |
| block_64 | BlockNode | B64 | 0x5e1370 | — |
| block_65 | BlockNode | B65 | 0x5e15f0 | — |
| block_66 | BlockNode | B66 | 0x5e1610 | — |
| block_67 | BlockNode | B67 | 0x5e1624 | — |
| block_68 | BlockNode | B68 | 0x5e1604 | — |
| block_69 | BlockNode | B69 | 0x5e162c | — |
| block_70 | BlockNode | B70 | 0x5e1630 | — |
| block_71 | BlockNode | B71 | 0x5e163c | — |
| block_72 | BlockNode | B72 | 0x5e1654 | — |
| block_73 | BlockNode | B73 | 0x5e165c | — |
| block_74 | BlockNode | B74 | 0x5e1674 | — |
| block_75 | BlockNode | B75 | 0x5e167c | — |
| block_76 | BlockNode | B76 | 0x5e168c | — |
| block_77 | BlockNode | B77 | 0x5e1698 | — |
| block_78 | BlockNode | B78 | 0x5e169c | — |
| block_79 | BlockNode | B79 | 0x5e16b4 | — |
| block_80 | BlockNode | B80 | 0x5e16b8 | — |
| block_81 | BlockNode | B81 | 0x5e16d0 | — |
| block_82 | BlockNode | B82 | 0x5e179c | — |
| block_83 | BlockNode | B83 | 0x5e16dc | — |
| block_84 | BlockNode | B84 | 0x5e17d8 | — |
| block_85 | BlockNode | B85 | 0x5e19ac | — |
| block_86 | BlockNode | B86 | 0x5e17f8 | — |
| block_87 | BlockNode | B87 | 0x5e19d4 | — |
| block_88 | BlockNode | B88 | 0x5e1800 | — |
| block_89 | BlockNode | B89 | 0x5e19d8 | — |
| block_90 | BlockNode | B90 | 0x5e19f0 | — |
| block_91 | BlockNode | B91 | 0x5e1a04 | — |
| block_92 | BlockNode | B92 | 0x5e19e4 | — |
| block_93 | BlockNode | B93 | 0x5e1a0c | — |
| block_94 | BlockNode | B94 | 0x5e1a10 | — |
| block_95 | BlockNode | B95 | 0x5e1a30 | — |
| block_96 | BlockNode | B96 | 0x5e1a34 | — |
| block_97 | BlockNode | B97 | 0x5e1a38 | — |
| block_98 | BlockNode | B98 | 0x5e1a3c | — |
| block_99 | BlockNode | B99 | 0x5e19ac | — |
| block_100 | BlockNode | B100 | 0x5e19ac | — |
| block_101 | BlockNode | B101 | 0x5e1938 | — |
| block_102 | BlockNode | B102 | 0x5e1954 | — |
| block_103 | BlockNode | B103 | 0x5e1948 | — |
| block_104 | BlockNode | B104 | 0x5e1994 | — |
| stmt_0 | StmtNode | assignment | 0x5e1300 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e1300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000e28, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5e1334 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1334 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e133c | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000ec4, 4), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e133c | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e133c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5e133c | 7 |
| expr_15 | ExprNode | None (ram, 0x5e1384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e133c | 8 |
| expr_17 | ExprNode | (unique, 0x10000ec4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e1340 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000f0d, 4), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e1340 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e1340 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e1340 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e1938, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1340 | 13 |
| expr_27 | ExprNode | (unique, 0x10000f0d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5e1344 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1344 | 15 |
| expr_31 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1344 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000247, 8), (const, 0x5a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1348 | 17 |
| expr_35 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000f11, 1), (const, 0x7, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e1348 | 18 |
| expr_37 | ExprNode | (unique, 0x10000f11, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e134c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5e1350 | 20 |
| expr_41 | ExprNode | None (ram, 0x5e1938, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5e1358 | 21 |
| expr_43 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e1358 | 22 |
| expr_45 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_46 | StmtNode | assignment | 0x5e1358 | 23 |
| expr_47 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e1358 | 24 |
| expr_49 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x1000025f, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e1358 | 25 |
| expr_51 | ExprNode | (unique, 0x10000f1a, 8) (unique, 0x10000f12, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1358 | 26 |
| expr_53 | ExprNode | (unique, 0x10000f12, 8) (unique, 0x1000078f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1358 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000f1a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e135c | 28 |
| expr_57 | ExprNode | (register, 0x5180, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e1364 | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5e1364 | 30 |
| expr_61 | ExprNode | None (ram, 0x5e1938, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5e1368 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1368 | 32 |
| expr_65 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1368 | 33 |
| expr_67 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e1368 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000079f, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e136c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5e136c | 36 |
| expr_73 | ExprNode | None (ram, 0x5e15ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x5e1370 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e1370 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1370 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1370 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1374 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x5e1378 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1378 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1378 | 44 |
| expr_89 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1378 | 45 |
| expr_91 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e1378 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e1378 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e1378 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5e1380 | 49 |
| expr_99 | ExprNode | None (ram, 0x5e15f0, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5e1384 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1384 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1384 | 52 |
| expr_105 | ExprNode | (unique, 0x100007af, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e1384 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007af, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e1388 | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000ec8, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e1388 | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e1388 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5e1388 | 57 |
| expr_115 | ExprNode | None (ram, 0x5e13bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e1388 | 58 |
| expr_117 | ExprNode | (unique, 0x10000ec8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x5e1390 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e1390 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5e1394 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007bf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e1394 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e1394 | 63 |
| expr_127 | ExprNode | (unique, 0x100002af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e1394 | 64 |
| expr_129 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e139c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e139c | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e13a8 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcdcb08, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5e13a8 | 68 |
| expr_137 | ExprNode | None (ram, 0x5e13ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e13b0 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x5e13b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x5e13ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e13b0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000e64, 4) (ram, 0xcdcb08, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e13b4 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x10000078, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | load | 0x5e13c0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e13c0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5e13c4 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e13c4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e13c4 | 77 |
| expr_155 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e13c4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007c7, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e13cc | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e13cc | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e13d4 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (ram, 0xcdcb1c, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x5e13d8 | 82 |
| expr_165 | ExprNode | None (ram, 0x5e1938, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | store | 0x5e13dc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdcb1c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e13dc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x863, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e13dc | 85 |
| expr_171 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x863, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e13dc | 86 |
| expr_173 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x863, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e13dc | 87 |
| expr_175 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x863, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e13dc | 88 |
| expr_177 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x863, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e13dc | 89 |
| expr_179 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x863, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e13dc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5e13e0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ecc, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5e13e0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d14, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e13e0 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x869, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e13e0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e13e0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x869, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e13e0 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x86b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e13e0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x869, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e13e0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x86b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e13e0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x869, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e13e0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x86b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e13e0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x869, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e13e0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x86b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e13e0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x869, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e13e0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x86b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e13e0 | 105 |
| expr_211 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e13e0 | 106 |
| expr_213 | ExprNode | (unique, 0x100007d7, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e13e0 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x100007d7, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e13e0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000d04, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e13e0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000d0c, 8) (unique, 0x10000d04, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e13e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000d14, 8) (unique, 0x10000d0c, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e13e0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000d1c, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e13e0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000d24, 8) (unique, 0x10000d1c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e13e0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000d2c, 8) (unique, 0x10000d24, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5e13e0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d2c, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e13e0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000ecc, 8) (unique, 0xef00, 8) | — | — |
| stmt_232 | StmtNode | store | 0x5e13e4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d44, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e13e4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e13e4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x86e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e13e4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x86e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e13e4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x86e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e13e4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x86e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e13e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x86e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e13e4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000d34, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e13e4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000d3c, 8) (unique, 0x10000d34, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e13e4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000d44, 8) (unique, 0x10000d3c, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e13e4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000d4c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e13e4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000d54, 8) (unique, 0x10000d4c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e13e4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000d5c, 8) (unique, 0x10000d54, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5e13e4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d5c, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x5e13e8 | 130 |
| expr_261 | ExprNode | None (ram, 0x5e1938, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e13f0 | 131 |
| expr_263 | ExprNode | (register, 0x5100, 4) (const, 0x447a0000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e13f4 | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5e13f8 | 133 |
| expr_267 | ExprNode | None (ram, 0x5e1418, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e1408 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (ram, 0xcdcb14, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5e140c | 135 |
| expr_271 | ExprNode | None (ram, 0x5e1418, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e140c | 136 |
| expr_273 | ExprNode | (unique, 0x10000e68, 4) (ram, 0xcdcb14, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e1414 | 137 |
| expr_275 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e1414 | 138 |
| expr_277 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000e68, 4), (unique, 0x10000e64, 4) | — | — |
| stmt_278 | StmtNode | load | 0x5e1418 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e1418 | 140 |
| expr_281 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x5e1418 | 141 |
| expr_283 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e1418 | 142 |
| expr_285 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e1418 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f7, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5e141c | 144 |
| expr_289 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e141c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e1428 | 146 |
| expr_293 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e1428 | 147 |
| expr_295 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e142c | 148 |
| expr_297 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x5e142c | 149 |
| expr_299 | ExprNode | None (ram, 0x5e144c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e1434 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcdcb0c, 4), (register, 0x50e0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5e1434 | 151 |
| expr_303 | ExprNode | None (ram, 0x5e144c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e1434 | 152 |
| expr_305 | ExprNode | (unique, 0x10000e6c, 4) (ram, 0xcdcb0c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e1440 | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000008e, 4), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e1458 | 154 |
| expr_309 | ExprNode | (register, 0x51a0, 4) (const, 0x447a0000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e145c | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5e1464 | 156 |
| expr_313 | ExprNode | None (ram, 0x5e1478, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e1468 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (ram, 0xcdcb18, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5e146c | 158 |
| expr_317 | ExprNode | None (ram, 0x5e1478, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e146c | 159 |
| expr_319 | ExprNode | (unique, 0x10000e70, 4) (ram, 0xcdcb18, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e1474 | 160 |
| expr_321 | ExprNode | (register, 0x51a0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e1474 | 161 |
| expr_323 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x10000e70, 4), (unique, 0x10000e6c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e1478 | 162 |
| expr_325 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x5e1488 | 163 |
| expr_327 | ExprNode | (register, 0x51c0, 4) (ram, 0xcdcb0c, 4), (ram, 0xcdcb18, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e1490 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (const, 0x447a0000, 4), (register, 0x5100, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e1494 | 165 |
| expr_331 | ExprNode | (register, 0x51e0, 4) (ram, 0xcdcb08, 4), (ram, 0xcdcb14, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5e1498 | 166 |
| expr_333 | ExprNode | None (ram, 0x5e14dc, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e149c | 167 |
| expr_335 | ExprNode | (register, 0x100, 1) (register, 0x51a0, 4), (register, 0x5100, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5e14a0 | 168 |
| expr_337 | ExprNode | None (ram, 0x5e14dc, 1), (register, 0x100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e14a8 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (const, 0x3727c5ac, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e14bc | 170 |
| expr_341 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x5e14bc | 171 |
| expr_343 | ExprNode | None (ram, 0x5e14c0, 1), (unique, 0x4100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e14bc | 172 |
| expr_345 | ExprNode | (register, 0x5180, 4) (const, 0xbf800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e14bc | 173 |
| expr_347 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e14c0 | 174 |
| expr_349 | ExprNode | (unique, 0x177b00, 1) (register, 0x5100, 4), (const, 0x3727c5ac, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x5e14c0 | 175 |
| expr_351 | ExprNode | None (ram, 0x5e14c4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e14c0 | 176 |
| expr_353 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e14c0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000e48, 4) (register, 0x5100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e14c0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000e4c, 4) (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e14c4 | 179 |
| expr_359 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000ee0, 4), (const, 0x2020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e14c4 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (unique, 0x10000e48, 4), (unique, 0x10000e4c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e14c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000ee0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e14cc | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x5e14cc | 183 |
| expr_367 | ExprNode | None (ram, 0x5e151c, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e14cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000eb8, 4) (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5e14d0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e14d0 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x10000eb8, 4), (const, 0x47d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e14d0 | 187 |
| expr_375 | ExprNode | (ram, 0xcdcb08, 4) (ram, 0xcdcb08, 4), (const, 0x47d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e14d0 | 188 |
| expr_377 | ExprNode | (ram, 0xcdcb0c, 4) (ram, 0xcdcb0c, 4), (const, 0x47d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e14d0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdcb14, 4) (ram, 0xcdcb14, 4), (const, 0x47d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e14d0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdcb18, 4) (ram, 0xcdcb18, 4), (const, 0x47d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e14d0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x47d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e14d0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e14d0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000807, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e14d0 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000807, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | store | 0x5e14d4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d74, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e14d4 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x480, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1300 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x5e1300 | (unique, 0x10000e28, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000e28, 4) | (ram, 0xcdc580, 4) | inferred |
| 2 | 0x5e1334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5e1334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 4 | 0x5e133c | (unique, 0x30900, 4) = int_right((unique, 0x10000ec4, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (unique, 0x10000ec4, 4), (const, 0x7, 4) | inferred |
| 5 | 0x5e133c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x5e133c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5e133c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1384, 1) |  | (ram, 0x5e1384, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5e133c | (unique, 0x10000ec4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ec4, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x5e1340 | (unique, 0x30900, 4) = int_right((unique, 0x10000f0d, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10000f0d, 4), (const, 0x5, 4) | inferred |
| 10 | 0x5e1340 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5e1340 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e1340 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1938, 1) |  | (ram, 0x5e1938, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5e1340 | (unique, 0x10000f0d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000f0d, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x5e1344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5e1344 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e1344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000247, 8), (const, 0x5a, 8) | inferred |
| 17 | 0x5e1348 | (unique, 0x24300, 1) = int_and((unique, 0x10000f11, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000f11, 1), (const, 0x7, 1) | inferred |
| 18 | 0x5e1348 | (unique, 0x10000f11, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f11, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x5e134c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 20 | 0x5e1350 | if ((register, 0x108, 1)) goto (ram, 0x5e1938, 1) |  | (ram, 0x5e1938, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5e1358 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5e1358 | (unique, 0x10000257, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 23 | 0x5e1358 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5e1358 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x20, 8)) | (unique, 0x1000078f, 8) | (unique, 0x1000025f, 8), (const, 0x20, 8) | inferred |
| 25 | 0x5e1358 | (unique, 0x10000f1a, 8) = (unique, 0x10000f12, 8) + (const, 0x4, 8) | (unique, 0x10000f1a, 8) | (unique, 0x10000f12, 8), (const, 0x4, 8) | exact |
| 26 | 0x5e1358 | (unique, 0x10000f12, 8) = cast((unique, 0x1000078f, 8)) | (unique, 0x10000f12, 8) | (unique, 0x1000078f, 8) | inferred |
| 27 | 0x5e1358 | (unique, 0xc000, 8) = cast((unique, 0x10000f1a, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f1a, 8) | inferred |
| 28 | 0x5e135c | (register, 0x5180, 4) = copy((const, 0xc47a0000, 4)) | (register, 0x5180, 4) | (const, 0xc47a0000, 4) | inferred |
| 29 | 0x5e1364 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5140, 4), (const, 0xc47a0000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (const, 0xc47a0000, 4) | inferred |
| 30 | 0x5e1364 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1938, 1) |  | (ram, 0x5e1938, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x5e1368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5e1368 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5e1368 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5e1368 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079f, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5e136c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e136c | if ((unique, 0x31600, 1)) goto (ram, 0x5e15ec, 1) |  | (ram, 0x5e15ec, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5e1370 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 38 | 0x5e1370 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 39 | 0x5e1370 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 40 | 0x5e1370 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 41 | 0x5e1374 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x5e1378 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x5e1378 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 44 | 0x5e1378 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x86, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x86, 4) | inferred |
| 45 | 0x5e1378 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x86, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x86, 4) | inferred |
| 46 | 0x5e1378 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x86, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x86, 4) | inferred |
| 47 | 0x5e1378 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x86, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x86, 4) | inferred |
| 48 | 0x5e1378 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x86, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x86, 4) | inferred |
| 49 | 0x5e1380 | branch((ram, 0x5e15f0, 1)) |  | (ram, 0x5e15f0, 1) | inferred |
| 50 | 0x5e1384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5e1384 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e1384 | (unique, 0x100007af, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e1384 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007af, 8), (const, 0x18, 8) | inferred |
| 54 | 0x5e1388 | (unique, 0x30900, 4) = int_right((unique, 0x10000ec8, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000ec8, 4), (const, 0x1, 4) | inferred |
| 55 | 0x5e1388 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x5e1388 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5e1388 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e13bc, 1) |  | (ram, 0x5e13bc, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x5e1388 | (unique, 0x10000ec8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ec8, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x5e1390 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5e1390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x5e1394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 62 | 0x5e1394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 63 | 0x5e1394 | (unique, 0x100002af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5e1394 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5e139c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 66 | 0x5e139c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x5e13a8 | (unique, 0x2b00, 1) = float_less((ram, 0xcdcb08, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (ram, 0xcdcb08, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x5e13a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e13ec, 1) |  | (ram, 0x5e13ec, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x5e13b0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x5e13b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e13ec, 1) |  | (ram, 0x5e13ec, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x5e13b0 | (unique, 0x10000e64, 4) = copy((ram, 0xcdcb08, 4)) | (unique, 0x10000e64, 4) | (ram, 0xcdcb08, 4) | inferred |
| 72 | 0x5e13b4 | (register, 0x5040, 4) = float_sub((unique, 0x10000078, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (unique, 0x10000078, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5e13c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x5e13c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 75 | 0x5e13c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5e13c4 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 77 | 0x5e13c4 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e13c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c7, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5e13cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 80 | 0x5e13cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x5e13d4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (ram, 0xcdcb1c, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (ram, 0xcdcb1c, 4) | inferred |
| 82 | 0x5e13d8 | if ((register, 0x100, 1)) goto (ram, 0x5e1938, 1) |  | (ram, 0x5e1938, 1), (register, 0x100, 1) | inferred |
| 83 | 0x5e13dc | *((unique, 0xc000, 8)) = (ram, 0xcdcb1c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdcb1c, 4) | exact |
| 84 | 0x5e13dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x863, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x863, 4) | inferred |
| 85 | 0x5e13dc | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x863, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x863, 4) | inferred |
| 86 | 0x5e13dc | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x863, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x863, 4) | inferred |
| 87 | 0x5e13dc | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x863, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x863, 4) | inferred |
| 88 | 0x5e13dc | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x863, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x863, 4) | inferred |
| 89 | 0x5e13dc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x863, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x863, 4) | inferred |
| 90 | 0x5e13dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 91 | 0x5e13e0 | *((unique, 0x10000ecc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ecc, 8), (const, 0x0, 8) | exact |
| 92 | 0x5e13e0 | *((unique, 0x10000d14, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d14, 8), (const, 0x0, 4) | exact |
| 93 | 0x5e13e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x869, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x869, 4) | inferred |
| 94 | 0x5e13e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86b, 4) | inferred |
| 95 | 0x5e13e0 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x869, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x869, 4) | inferred |
| 96 | 0x5e13e0 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x86b, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x86b, 4) | inferred |
| 97 | 0x5e13e0 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x869, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x869, 4) | inferred |
| 98 | 0x5e13e0 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x86b, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x86b, 4) | inferred |
| 99 | 0x5e13e0 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x869, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x869, 4) | inferred |
| 100 | 0x5e13e0 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x86b, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x86b, 4) | inferred |
| 101 | 0x5e13e0 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x869, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x869, 4) | inferred |
| 102 | 0x5e13e0 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x86b, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x86b, 4) | inferred |
| 103 | 0x5e13e0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x869, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x869, 4) | inferred |
| 104 | 0x5e13e0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x86b, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x86b, 4) | inferred |
| 105 | 0x5e13e0 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 106 | 0x5e13e0 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5e13e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100007d7, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5e13e0 | (unique, 0x10000d04, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000d04, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 109 | 0x5e13e0 | (unique, 0x10000d0c, 8) = ptrsub((unique, 0x10000d04, 8), (const, 0x0, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x10000d04, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5e13e0 | (unique, 0x10000d14, 8) = ptrsub((unique, 0x10000d0c, 8), (const, 0x4, 8)) | (unique, 0x10000d14, 8) | (unique, 0x10000d0c, 8), (const, 0x4, 8) | inferred |
| 111 | 0x5e13e0 | (unique, 0x10000d1c, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000d1c, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 112 | 0x5e13e0 | (unique, 0x10000d24, 8) = ptrsub((unique, 0x10000d1c, 8), (const, 0x0, 8)) | (unique, 0x10000d24, 8) | (unique, 0x10000d1c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e13e0 | (unique, 0x10000d2c, 8) = ptrsub((unique, 0x10000d24, 8), (const, 0x8, 8)) | (unique, 0x10000d2c, 8) | (unique, 0x10000d24, 8), (const, 0x8, 8) | inferred |
| 114 | 0x5e13e0 | *((unique, 0x10000d2c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d2c, 8), (const, 0x0, 4) | exact |
| 115 | 0x5e13e0 | (unique, 0x10000ecc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000ecc, 8) | (unique, 0xef00, 8) | inferred |
| 116 | 0x5e13e4 | *((unique, 0x10000d44, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d44, 8), (const, 0x0, 4) | exact |
| 117 | 0x5e13e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86e, 4) | inferred |
| 118 | 0x5e13e4 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x86e, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x86e, 4) | inferred |
| 119 | 0x5e13e4 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x86e, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x86e, 4) | inferred |
| 120 | 0x5e13e4 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x86e, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x86e, 4) | inferred |
| 121 | 0x5e13e4 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x86e, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x86e, 4) | inferred |
| 122 | 0x5e13e4 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x86e, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x86e, 4) | inferred |
| 123 | 0x5e13e4 | (unique, 0x10000d34, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d34, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 124 | 0x5e13e4 | (unique, 0x10000d3c, 8) = ptrsub((unique, 0x10000d34, 8), (const, 0x0, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x10000d34, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e13e4 | (unique, 0x10000d44, 8) = ptrsub((unique, 0x10000d3c, 8), (const, 0x0, 8)) | (unique, 0x10000d44, 8) | (unique, 0x10000d3c, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e13e4 | (unique, 0x10000d4c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d4c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 127 | 0x5e13e4 | (unique, 0x10000d54, 8) = ptrsub((unique, 0x10000d4c, 8), (const, 0x0, 8)) | (unique, 0x10000d54, 8) | (unique, 0x10000d4c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5e13e4 | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x10000d54, 8), (const, 0x4, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000d54, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5e13e4 | *((unique, 0x10000d5c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d5c, 8), (const, 0x0, 4) | exact |
| 130 | 0x5e13e8 | branch((ram, 0x5e1938, 1)) |  | (ram, 0x5e1938, 1) | inferred |
| 131 | 0x5e13f0 | (register, 0x5100, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5100, 4) | (const, 0x447a0000, 4) | inferred |
| 132 | 0x5e13f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x5e13f8 | if ((register, 0x100, 1)) goto (ram, 0x5e1418, 1) |  | (ram, 0x5e1418, 1), (register, 0x100, 1) | inferred |
| 134 | 0x5e1408 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (ram, 0xcdcb14, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (ram, 0xcdcb14, 4) | inferred |
| 135 | 0x5e140c | if ((register, 0x100, 1)) goto (ram, 0x5e1418, 1) |  | (ram, 0x5e1418, 1), (register, 0x100, 1) | inferred |
| 136 | 0x5e140c | (unique, 0x10000e68, 4) = copy((ram, 0xcdcb14, 4)) | (unique, 0x10000e68, 4) | (ram, 0xcdcb14, 4) | inferred |
| 137 | 0x5e1414 | (register, 0x5100, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x5e1414 | (unique, 0x10000078, 4) = phi((unique, 0x10000e68, 4), (unique, 0x10000e64, 4)) | (unique, 0x10000078, 4) | (unique, 0x10000e68, 4), (unique, 0x10000e64, 4) | inferred |
| 139 | 0x5e1418 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x5e1418 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 141 | 0x5e1418 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 142 | 0x5e1418 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5e1418 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f7, 8), (const, 0x4, 8) | inferred |
| 144 | 0x5e141c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x5e141c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 146 | 0x5e1428 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x5e1428 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 148 | 0x5e142c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x5e142c | if ((unique, 0x2b00, 1)) goto (ram, 0x5e144c, 1) |  | (ram, 0x5e144c, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x5e1434 | (unique, 0x2b00, 1) = float_less((ram, 0xcdcb0c, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (ram, 0xcdcb0c, 4), (register, 0x50e0, 4) | inferred |
| 151 | 0x5e1434 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e144c, 1) |  | (ram, 0x5e144c, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x5e1434 | (unique, 0x10000e6c, 4) = copy((ram, 0xcdcb0c, 4)) | (unique, 0x10000e6c, 4) | (ram, 0xcdcb0c, 4) | inferred |
| 153 | 0x5e1440 | (register, 0x50c0, 4) = float_sub((unique, 0x1000008e, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000008e, 4), (register, 0x50c0, 4) | inferred |
| 154 | 0x5e1458 | (register, 0x51a0, 4) = copy((const, 0x447a0000, 4)) | (register, 0x51a0, 4) | (const, 0x447a0000, 4) | inferred |
| 155 | 0x5e145c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 156 | 0x5e1464 | if ((register, 0x100, 1)) goto (ram, 0x5e1478, 1) |  | (ram, 0x5e1478, 1), (register, 0x100, 1) | inferred |
| 157 | 0x5e1468 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (ram, 0xcdcb18, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (ram, 0xcdcb18, 4) | inferred |
| 158 | 0x5e146c | if ((register, 0x100, 1)) goto (ram, 0x5e1478, 1) |  | (ram, 0x5e1478, 1), (register, 0x100, 1) | inferred |
| 159 | 0x5e146c | (unique, 0x10000e70, 4) = copy((ram, 0xcdcb18, 4)) | (unique, 0x10000e70, 4) | (ram, 0xcdcb18, 4) | inferred |
| 160 | 0x5e1474 | (register, 0x51a0, 4) = float_div((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x5e1474 | (unique, 0x1000008e, 4) = phi((unique, 0x10000e70, 4), (unique, 0x10000e6c, 4)) | (unique, 0x1000008e, 4) | (unique, 0x10000e70, 4), (unique, 0x10000e6c, 4) | inferred |
| 162 | 0x5e1478 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 163 | 0x5e1488 | (register, 0x51c0, 4) = float_sub((ram, 0xcdcb0c, 4), (ram, 0xcdcb18, 4)) | (register, 0x51c0, 4) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb18, 4) | inferred |
| 164 | 0x5e1490 | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x5100, 4) | inferred |
| 165 | 0x5e1494 | (register, 0x51e0, 4) = float_sub((ram, 0xcdcb08, 4), (ram, 0xcdcb14, 4)) | (register, 0x51e0, 4) | (ram, 0xcdcb08, 4), (ram, 0xcdcb14, 4) | inferred |
| 166 | 0x5e1498 | if ((register, 0x100, 1)) goto (ram, 0x5e14dc, 1) |  | (ram, 0x5e14dc, 1), (register, 0x100, 1) | inferred |
| 167 | 0x5e149c | (register, 0x100, 1) = float_lessequal((register, 0x51a0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x51a0, 4), (register, 0x5100, 4) | inferred |
| 168 | 0x5e14a0 | if ((register, 0x100, 1)) goto (ram, 0x5e14dc, 1) |  | (ram, 0x5e14dc, 1), (register, 0x100, 1) | inferred |
| 169 | 0x5e14a8 | (register, 0x5060, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x5060, 4) | (const, 0x3727c5ac, 4) | inferred |
| 170 | 0x5e14bc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 171 | 0x5e14bc | if ((unique, 0x4100, 1)) goto (ram, 0x5e14c0, 1) |  | (ram, 0x5e14c0, 1), (unique, 0x4100, 1) | inferred |
| 172 | 0x5e14bc | (register, 0x5180, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5180, 4) | (const, 0xbf800000, 4) | inferred |
| 173 | 0x5e14bc | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 174 | 0x5e14c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5100, 4), (const, 0x3727c5ac, 4) | inferred |
| 175 | 0x5e14c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e14c4, 1) |  | (ram, 0x5e14c4, 1), (unique, 0x177b00, 1) | inferred |
| 176 | 0x5e14c0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 177 | 0x5e14c0 | (unique, 0x10000e48, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000e48, 4) | (register, 0x5100, 4) | inferred |
| 178 | 0x5e14c0 | (unique, 0x10000e4c, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000e4c, 4) | (register, 0x5060, 4) | inferred |
| 179 | 0x5e14c4 | (unique, 0x24900, 4) = int_and((unique, 0x10000ee0, 4), (const, 0x2020, 4)) | (unique, 0x24900, 4) | (unique, 0x10000ee0, 4), (const, 0x2020, 4) | inferred |
| 180 | 0x5e14c4 | (register, 0x5040, 4) = phi((unique, 0x10000e48, 4), (unique, 0x10000e4c, 4)) | (register, 0x5040, 4) | (unique, 0x10000e48, 4), (unique, 0x10000e4c, 4) | inferred |
| 181 | 0x5e14c4 | (unique, 0x10000ee0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ee0, 4) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x5e14cc | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 183 | 0x5e14cc | if ((unique, 0x31500, 1)) goto (ram, 0x5e151c, 1) |  | (ram, 0x5e151c, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x5e14cc | (unique, 0x10000eb8, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000eb8, 4) | (register, 0x5040, 4) | inferred |
| 185 | 0x5e14d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 186 | 0x5e14d0 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000eb8, 4), (const, 0x47d, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000eb8, 4), (const, 0x47d, 4) | inferred |
| 187 | 0x5e14d0 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x47d, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x47d, 4) | inferred |
| 188 | 0x5e14d0 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x47d, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x47d, 4) | inferred |
| 189 | 0x5e14d0 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x47d, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x47d, 4) | inferred |
| 190 | 0x5e14d0 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x47d, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x47d, 4) | inferred |
| 191 | 0x5e14d0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x47d, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x47d, 4) | inferred |
| 192 | 0x5e14d0 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 193 | 0x5e14d0 | (unique, 0x10000807, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5e14d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000807, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5e14d4 | *((unique, 0x10000d74, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d74, 8), (const, 0x0, 4) | exact |
| 196 | 0x5e14d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x480, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x480, 4) | inferred |
| 197 | 0x5e14d4 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x480, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x480, 4) | inferred |
| 198 | 0x5e14d4 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x480, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x480, 4) | inferred |
| 199 | 0x5e14d4 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x480, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x480, 4) | inferred |
| 200 | 0x5e14d4 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x480, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x480, 4) | inferred |
| 201 | 0x5e14d4 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x480, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x480, 4) | inferred |
| 202 | 0x5e14d4 | (unique, 0x10000d64, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d64, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 203 | 0x5e14d4 | (unique, 0x10000d6c, 8) = ptrsub((unique, 0x10000d64, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x10000d64, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5e14d4 | (unique, 0x10000d74, 8) = ptrsub((unique, 0x10000d6c, 8), (const, 0x0, 8)) | (unique, 0x10000d74, 8) | (unique, 0x10000d6c, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5e14d4 | (unique, 0x10000d7c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d7c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 206 | 0x5e14d4 | (unique, 0x10000d84, 8) = ptrsub((unique, 0x10000d7c, 8), (const, 0x0, 8)) | (unique, 0x10000d84, 8) | (unique, 0x10000d7c, 8), (const, 0x0, 8) | inferred |
| 207 | 0x5e14d4 | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x10000d84, 8), (const, 0x4, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000d84, 8), (const, 0x4, 8) | inferred |
| 208 | 0x5e14d4 | *((unique, 0x10000d8c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d8c, 8), (const, 0x0, 4) | exact |
| 209 | 0x5e14d8 | branch((ram, 0x5e154c, 1)) |  | (ram, 0x5e154c, 1) | inferred |
| 210 | 0x5e14dc | (register, 0x100, 1) = float_lessequal((const, 0x447a0000, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (const, 0x447a0000, 4), (register, 0x51a0, 4) | inferred |
| 211 | 0x5e14e0 | if ((register, 0x100, 1)) goto (ram, 0x5e1938, 1) |  | (ram, 0x5e1938, 1), (register, 0x100, 1) | inferred |
| 212 | 0x5e14e8 | (register, 0x5080, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x5080, 4) | (const, 0x3727c5ac, 4) | inferred |
| 213 | 0x5e14fc | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 214 | 0x5e14fc | if ((unique, 0x4100, 1)) goto (ram, 0x5e1500, 1) |  | (ram, 0x5e1500, 1), (unique, 0x4100, 1) | inferred |
| 215 | 0x5e14fc | (register, 0x5160, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5160, 4) | (const, 0xbf800000, 4) | inferred |
| 216 | 0x5e14fc | (register, 0x5160, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4) | inferred |
| 217 | 0x5e1500 | (unique, 0x177b00, 1) = float_lessequal((register, 0x51a0, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x51a0, 4), (const, 0x3727c5ac, 4) | inferred |
| 218 | 0x5e1500 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e1504, 1) |  | (ram, 0x5e1504, 1), (unique, 0x177b00, 1) | inferred |
| 219 | 0x5e1500 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 220 | 0x5e1500 | (unique, 0x10000e50, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000e50, 4) | (register, 0x51a0, 4) | inferred |
| 221 | 0x5e1500 | (unique, 0x10000e54, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000e54, 4) | (register, 0x5080, 4) | inferred |
| 222 | 0x5e1504 | (unique, 0x24900, 4) = int_and((unique, 0x10000ed4, 4), (const, 0x2020, 4)) | (unique, 0x24900, 4) | (unique, 0x10000ed4, 4), (const, 0x2020, 4) | inferred |
| 223 | 0x5e1504 | (register, 0x5060, 4) = phi((unique, 0x10000e50, 4), (unique, 0x10000e54, 4)) | (register, 0x5060, 4) | (unique, 0x10000e50, 4), (unique, 0x10000e54, 4) | inferred |
| 224 | 0x5e1504 | (unique, 0x10000ed4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ed4, 4) | (unique, 0x48f00, 4) | inferred |
| 225 | 0x5e150c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 226 | 0x5e150c | if ((unique, 0x31500, 1)) goto (ram, 0x5e16e8, 1) |  | (ram, 0x5e16e8, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x5e150c | (unique, 0x10000ebc, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000ebc, 4) | (register, 0x5060, 4) | inferred |
| 228 | 0x5e1510 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 229 | 0x5e1510 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000ebc, 4), (const, 0x6b4, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000ebc, 4), (const, 0x6b4, 4) | inferred |
| 230 | 0x5e1510 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x6b4, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x6b4, 4) | inferred |
| 231 | 0x5e1510 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x6b4, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x6b4, 4) | inferred |
| 232 | 0x5e1510 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x6b4, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x6b4, 4) | inferred |
| 233 | 0x5e1510 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x6b4, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x6b4, 4) | inferred |
| 234 | 0x5e1510 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x6b4, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x6b4, 4) | inferred |
| 235 | 0x5e1510 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 236 | 0x5e1510 | (unique, 0x10000817, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5e1510 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000817, 8), (const, 0x8, 8) | inferred |
| 238 | 0x5e1514 | *((unique, 0x10000da4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000da4, 8), (const, 0x0, 4) | exact |
| 239 | 0x5e1514 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b7, 4) | inferred |
| 240 | 0x5e1514 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x6b7, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x6b7, 4) | inferred |
| 241 | 0x5e1514 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x6b7, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x6b7, 4) | inferred |
| 242 | 0x5e1514 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x6b7, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x6b7, 4) | inferred |
| 243 | 0x5e1514 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x6b7, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x6b7, 4) | inferred |
| 244 | 0x5e1514 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x6b7, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x6b7, 4) | inferred |
| 245 | 0x5e1514 | (unique, 0x10000d94, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000d94, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 246 | 0x5e1514 | (unique, 0x10000d9c, 8) = ptrsub((unique, 0x10000d94, 8), (const, 0x0, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x10000d94, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5e1514 | (unique, 0x10000da4, 8) = ptrsub((unique, 0x10000d9c, 8), (const, 0x0, 8)) | (unique, 0x10000da4, 8) | (unique, 0x10000d9c, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5e1514 | (unique, 0x10000dac, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000dac, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 249 | 0x5e1514 | (unique, 0x10000db4, 8) = ptrsub((unique, 0x10000dac, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0x10000dac, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5e1514 | (unique, 0x10000dbc, 8) = ptrsub((unique, 0x10000db4, 8), (const, 0x4, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x10000db4, 8), (const, 0x4, 8) | inferred |
| 251 | 0x5e1514 | *((unique, 0x10000dbc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dbc, 8), (const, 0x0, 4) | exact |
| 252 | 0x5e1518 | branch((ram, 0x5e1718, 1)) |  | (ram, 0x5e1718, 1) | inferred |
| 253 | 0x5e151c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x5e151c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x5e1520 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 256 | 0x5e1520 | (ram, 0xcdc580, 4) = indirect((unique, 0x10000eb8, 4), (const, 0x63f, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000eb8, 4), (const, 0x63f, 4) | inferred |
| 257 | 0x5e1520 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x63f, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x63f, 4) | inferred |
| 258 | 0x5e1520 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x63f, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x63f, 4) | inferred |
| 259 | 0x5e1520 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x63f, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x63f, 4) | inferred |
| 260 | 0x5e1520 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x63f, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x63f, 4) | inferred |
| 261 | 0x5e1520 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x63f, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x63f, 4) | inferred |
| 262 | 0x5e1520 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 263 | 0x5e1524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x5e1524 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5e1524 | (unique, 0x10000827, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x10000827, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5e1524 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000827, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000827, 8), (const, 0x18, 8) | inferred |
| 267 | 0x5e1528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x5e1528 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 269 | 0x5e1528 | (unique, 0x10000837, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000837, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5e1528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000837, 8), (const, 0x4, 8) | inferred |
| 271 | 0x5e152c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x5e152c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 273 | 0x5e1530 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x5e1530 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x5e1534 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 276 | 0x5e1534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x651, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x651, 4) | inferred |
| 277 | 0x5e1534 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x651, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x651, 4) | inferred |
| 278 | 0x5e1534 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x651, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x651, 4) | inferred |
| 279 | 0x5e1534 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x651, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x651, 4) | inferred |
| 280 | 0x5e1534 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x651, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x651, 4) | inferred |
| 281 | 0x5e1534 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x651, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x651, 4) | inferred |
| 282 | 0x5e1534 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 283 | 0x5e1538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x5e1538 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5e1538 | (unique, 0x10000847, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5e1538 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000847, 8), (const, 0x18, 8) | inferred |
| 287 | 0x5e153c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x5e153c | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 289 | 0x5e153c | (unique, 0x10000857, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5e153c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000857, 8), (const, 0x8, 8) | inferred |
| 291 | 0x5e1540 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x5e1540 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 293 | 0x5e1544 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 294 | 0x5e1544 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 295 | 0x5e1548 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 296 | 0x5e1548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x663, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x663, 4) | inferred |
| 297 | 0x5e1548 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x663, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x663, 4) | inferred |
| 298 | 0x5e1548 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x663, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x663, 4) | inferred |
| 299 | 0x5e1548 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x663, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x663, 4) | inferred |
| 300 | 0x5e1548 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x663, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x663, 4) | inferred |
| 301 | 0x5e1548 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x663, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x663, 4) | inferred |
| 302 | 0x5e1548 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 303 | 0x5e154c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 304 | 0x5e154c | (ram, 0xcdcb08, 4) = phi((ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4) | inferred |
| 305 | 0x5e154c | (ram, 0xcdcb0c, 4) = phi((ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4) | inferred |
| 306 | 0x5e154c | (ram, 0xcdcb14, 4) = phi((ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4) | inferred |
| 307 | 0x5e154c | (ram, 0xcdcb18, 4) = phi((ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4) | inferred |
| 308 | 0x5e154c | (ram, 0xcdcb1c, 4) = phi((ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4) | inferred |
| 309 | 0x5e1550 | (register, 0x5140, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x5e1554 | (ram, 0x5e116c, 8)((register, 0x4000, 8)) |  | (ram, 0x5e116c, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x5e1554 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x489, 4) | inferred |
| 312 | 0x5e1554 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x489, 4) | inferred |
| 313 | 0x5e1554 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x489, 4) | inferred |
| 314 | 0x5e1554 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x489, 4) | inferred |
| 315 | 0x5e1554 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x489, 4) | inferred |
| 316 | 0x5e1554 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x489, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x489, 4) | inferred |
| 317 | 0x5e1554 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x489, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x489, 4) | inferred |
| 318 | 0x5e1554 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x489, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x489, 4) | inferred |
| 319 | 0x5e1554 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x489, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x489, 4) | inferred |
| 320 | 0x5e1554 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x489, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x489, 4) | inferred |
| 321 | 0x5e1554 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x489, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x489, 4) | inferred |
| 322 | 0x5e1554 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x489, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x489, 4) | inferred |
| 323 | 0x5e1558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x5e1558 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x5e1558 | (unique, 0x10000867, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 326 | 0x5e1558 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000867, 8), (const, 0x18, 8) | inferred |
| 327 | 0x5e1568 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x5e1568 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 329 | 0x5e156c | (register, 0x5060, 4) = float_add((ram, 0xcdcb0c, 4), (const, 0xbd75c28f, 4)) | (register, 0x5060, 4) | (ram, 0xcdcb0c, 4), (const, 0xbd75c28f, 4) | inferred |
| 330 | 0x5e1574 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x5e1574 | if ((unique, 0x2800, 1)) goto (ram, 0x5e1590, 1) |  | (ram, 0x5e1590, 1), (unique, 0x2800, 1) | inferred |
| 332 | 0x5e1574 | (unique, 0x10000eb4, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000eb4, 4) | (register, 0x5100, 4) | inferred |
| 333 | 0x5e1584 | (register, 0x50a0, 4) = float_add((ram, 0xcdcb18, 4), (const, 0x3d75c28f, 4)) | (register, 0x50a0, 4) | (ram, 0xcdcb18, 4), (const, 0x3d75c28f, 4) | inferred |
| 334 | 0x5e1588 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 335 | 0x5e158c | if ((register, 0x100, 1)) goto (ram, 0x5e15d0, 1) |  | (ram, 0x5e15d0, 1), (register, 0x100, 1) | inferred |
| 336 | 0x5e1590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000877, 8) | exact |
| 337 | 0x5e1590 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 338 | 0x5e1590 | (unique, 0x100003e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5e1590 | (unique, 0x10000877, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5e1598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x5e1598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 342 | 0x5e159c | (register, 0x5020, 4) = copy((const, 0x3cf5c28f, 4)) | (register, 0x5020, 4) | (const, 0x3cf5c28f, 4) | inferred |
| 343 | 0x5e15a0 | (register, 0x5000, 4) = float_mult((unique, 0x10000e28, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000e28, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x5e15a4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000ee4, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000ee4, 4), (const, 0x2, 4) | inferred |
| 345 | 0x5e15a4 | (unique, 0x10000ee4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ee4, 4) | (unique, 0x48f00, 4) | inferred |
| 346 | 0x5e15ac | *((unique, 0xc000, 8)) = (unique, 0x10000ee8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ee8, 4) | exact |
| 347 | 0x5e15ac | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x4f8, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x4f8, 4) | inferred |
| 348 | 0x5e15ac | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x4f8, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x4f8, 4) | inferred |
| 349 | 0x5e15ac | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x4f8, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x4f8, 4) | inferred |
| 350 | 0x5e15ac | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x4f8, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x4f8, 4) | inferred |
| 351 | 0x5e15ac | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x4f8, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x4f8, 4) | inferred |
| 352 | 0x5e15ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 353 | 0x5e15ac | (unique, 0x10000ee8, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000ee8, 4) | (unique, 0x59b00, 4) | inferred |
| 354 | 0x5e15b0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3cf5c28f, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3cf5c28f, 4) | inferred |
| 355 | 0x5e15b0 | if ((unique, 0x2800, 1)) goto (ram, 0x5e15c8, 1) |  | (ram, 0x5e15c8, 1), (unique, 0x2800, 1) | inferred |
| 356 | 0x5e15b8 | (register, 0x5020, 4) = copy((const, 0xbcf5c28f, 4)) | (register, 0x5020, 4) | (const, 0xbcf5c28f, 4) | inferred |
| 357 | 0x5e15bc | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x5e15c0 | (register, 0x100, 1) = float_lessequal((const, 0xbcf5c28f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbcf5c28f, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x5e15c4 | if ((register, 0x100, 1)) goto (ram, 0x5e1878, 1) |  | (ram, 0x5e1878, 1), (register, 0x100, 1) | inferred |
| 360 | 0x5e15c8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (unique, 0x10000e28, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x10000e28, 4) | inferred |
| 361 | 0x5e15c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x5e15cc | branch((ram, 0x5e15e0, 1)) |  | (ram, 0x5e15e0, 1) | inferred |
| 363 | 0x5e15d4 | (unique, 0x2800, 1) = float_less((register, 0x51e0, 4), (register, 0x51c0, 4)) | (unique, 0x2800, 1) | (register, 0x51e0, 4), (register, 0x51c0, 4) | inferred |
| 364 | 0x5e15d4 | if ((unique, 0x2800, 1)) goto (ram, 0x5e1810, 1) |  | (ram, 0x5e1810, 1), (unique, 0x2800, 1) | inferred |
| 365 | 0x5e15d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000087f, 8) | exact |
| 366 | 0x5e15d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 367 | 0x5e15d8 | (unique, 0x10000407, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x5e15d8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5e15dc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x5e15e0 | *((unique, 0x10000887, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000887, 8), (register, 0x5000, 4) | exact |
| 371 | 0x5e15e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x5e15e0 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x51f, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x51f, 4) | inferred |
| 373 | 0x5e15e0 | (ram, 0xcdcb08, 4) = phi((ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4) | inferred |
| 374 | 0x5e15e0 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x51f, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x51f, 4) | inferred |
| 375 | 0x5e15e0 | (ram, 0xcdcb0c, 4) = phi((ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4) | inferred |
| 376 | 0x5e15e0 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x51f, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x51f, 4) | inferred |
| 377 | 0x5e15e0 | (ram, 0xcdcb14, 4) = phi((ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4) | inferred |
| 378 | 0x5e15e0 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x51f, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x51f, 4) | inferred |
| 379 | 0x5e15e0 | (ram, 0xcdcb18, 4) = phi((ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4) | inferred |
| 380 | 0x5e15e0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x51f, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x51f, 4) | inferred |
| 381 | 0x5e15e0 | (ram, 0xcdcb1c, 4) = phi((ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4) | inferred |
| 382 | 0x5e15e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 383 | 0x5e15e0 | (unique, 0x10000417, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5e15e0 | (unique, 0x10000887, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5e15e4 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 386 | 0x5e15e8 | branch((ram, 0x5e1878, 1)) |  | (ram, 0x5e1878, 1) | inferred |
| 387 | 0x5e15ec | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x5e15ec | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5e15ec | (unique, 0x1000088f, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x1000088f, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5e15ec | (unique, 0x10000b5f, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x8, 8)) | (unique, 0x10000b5f, 8) | (unique, 0x1000088f, 8), (const, 0x8, 8) | inferred |
| 391 | 0x5e15ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b5f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b5f, 8), (const, 0xc, 8) | inferred |
| 392 | 0x5e15f0 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 393 | 0x5e15f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 394 | 0x5e15f0 | (ram, 0xcdcb08, 4) = phi((ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4) | inferred |
| 395 | 0x5e15f0 | (ram, 0xcdcb0c, 4) = phi((ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4) | inferred |
| 396 | 0x5e15f0 | (ram, 0xcdcb14, 4) = phi((ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4) | inferred |
| 397 | 0x5e15f0 | (ram, 0xcdcb18, 4) = phi((ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4) | inferred |
| 398 | 0x5e15f0 | (ram, 0xcdcb1c, 4) = phi((ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4) | inferred |
| 399 | 0x5e15f8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x40490fdb, 4) | inferred |
| 400 | 0x5e1600 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x5e1600 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1610, 1) |  | (ram, 0x5e1610, 1), (unique, 0x2b00, 1) | inferred |
| 402 | 0x5e1608 | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 403 | 0x5e160c | branch((ram, 0x5e162c, 1)) |  | (ram, 0x5e162c, 1) | inferred |
| 404 | 0x5e1618 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (const, 0xc0490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0xc0490fdb, 4) | inferred |
| 405 | 0x5e161c | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x5e1620 | if ((register, 0x100, 1)) goto (ram, 0x5e1630, 1) |  | (ram, 0x5e1630, 1), (register, 0x100, 1) | inferred |
| 407 | 0x5e1628 | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 408 | 0x5e162c | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x5e162c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x5e1630 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x5e1630 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 412 | 0x5e1630 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 413 | 0x5e1630 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 414 | 0x5e1630 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000089f, 8), (const, 0x8, 8) | inferred |
| 415 | 0x5e1638 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x5e1638 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e1654, 1) |  | (ram, 0x5e1654, 1), (unique, 0x2b00, 1) | inferred |
| 417 | 0x5e1644 | (unique, 0x176400, 4) = float_mult((unique, 0x10000e28, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000e28, 4), (register, 0x5000, 4) | inferred |
| 418 | 0x5e1644 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 419 | 0x5e1648 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (const, 0x3ff1463b, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x3ff1463b, 4) | inferred |
| 420 | 0x5e1650 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 421 | 0x5e1650 | if ((unique, 0x2800, 1)) goto (ram, 0x5e1674, 1) |  | (ram, 0x5e1674, 1), (unique, 0x2800, 1) | inferred |
| 422 | 0x5e1654 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 423 | 0x5e1658 | if ((register, 0x100, 1)) goto (ram, 0x5e167c, 1) |  | (ram, 0x5e167c, 1), (register, 0x100, 1) | inferred |
| 424 | 0x5e1664 | (unique, 0x176400, 4) = float_mult((unique, 0x10000e28, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000e28, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x5e1664 | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x5e1668 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (const, 0xbff1463b, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0xbff1463b, 4) | inferred |
| 427 | 0x5e166c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x5e1670 | if ((register, 0x100, 1)) goto (ram, 0x5e167c, 1) |  | (ram, 0x5e167c, 1), (register, 0x100, 1) | inferred |
| 429 | 0x5e1674 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 430 | 0x5e1674 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x5e1678 | (register, 0x5180, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x5e167c | (register, 0x5000, 4) = float_neg((unique, 0x10000e28, 4)) | (register, 0x5000, 4) | (unique, 0x10000e28, 4) | inferred |
| 433 | 0x5e167c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 434 | 0x5e1680 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 435 | 0x5e1688 | if ((register, 0x100, 1)) goto (ram, 0x5e16d0, 1) |  | (ram, 0x5e16d0, 1), (register, 0x100, 1) | inferred |
| 436 | 0x5e1688 | (unique, 0x10000e58, 4) = copy((unique, 0x10000e28, 4)) | (unique, 0x10000e58, 4) | (unique, 0x10000e28, 4) | inferred |
| 437 | 0x5e1690 | (register, 0x51a0, 4) = copy((const, 0x3727c5ac, 4)) | (register, 0x51a0, 4) | (const, 0x3727c5ac, 4) | inferred |
| 438 | 0x5e1698 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5180, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5180, 4), (const, 0x3727c5ac, 4) | inferred |
| 439 | 0x5e1698 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e169c, 1) |  | (ram, 0x5e169c, 1), (unique, 0x177b00, 1) | inferred |
| 440 | 0x5e1698 | (unique, 0x10000e74, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000e74, 4) | (register, 0x5180, 4) | inferred |
| 441 | 0x5e1698 | (unique, 0x10000e78, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000e78, 4) | (register, 0x51a0, 4) | inferred |
| 442 | 0x5e169c | (register, 0x5000, 4) = phi((unique, 0x10000e74, 4), (unique, 0x10000e78, 4)) | (register, 0x5000, 4) | (unique, 0x10000e74, 4), (unique, 0x10000e78, 4) | inferred |
| 443 | 0x5e16a0 | (ram, 0x5e116c, 8)((register, 0x4000, 8)) |  | (ram, 0x5e116c, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x5e16a0 | (ram, 0xcdc580, 4) = indirect((register, 0x5000, 4), (const, 0x149, 4)) | (ram, 0xcdc580, 4) | (register, 0x5000, 4), (const, 0x149, 4) | inferred |
| 445 | 0x5e16a0 | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x149, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x149, 4) | inferred |
| 446 | 0x5e16a0 | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x149, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x149, 4) | inferred |
| 447 | 0x5e16a0 | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x149, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x149, 4) | inferred |
| 448 | 0x5e16a0 | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x149, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x149, 4) | inferred |
| 449 | 0x5e16a0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x149, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x149, 4) | inferred |
| 450 | 0x5e16a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 451 | 0x5e16a8 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 452 | 0x5e16a8 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5e16a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008af, 8), (const, 0x8, 8) | inferred |
| 454 | 0x5e16b0 | (register, 0x5000, 4) = float_sub((unique, 0x10000e28, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (unique, 0x10000e28, 4), (register, 0x5180, 4) | inferred |
| 455 | 0x5e16b4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3727c5ac, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3727c5ac, 4) | inferred |
| 456 | 0x5e16b4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e16b8, 1) |  | (ram, 0x5e16b8, 1), (unique, 0x177b00, 1) | inferred |
| 457 | 0x5e16b4 | (unique, 0x10000e7c, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000e7c, 4) | (register, 0x5000, 4) | inferred |
| 458 | 0x5e16b4 | (unique, 0x10000e80, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000e80, 4) | (register, 0x51a0, 4) | inferred |
| 459 | 0x5e16b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 460 | 0x5e16b8 | (unique, 0x10000101, 4) = phi((unique, 0x10000e7c, 4), (unique, 0x10000e80, 4)) | (unique, 0x10000101, 4) | (unique, 0x10000e7c, 4), (unique, 0x10000e80, 4) | inferred |
| 461 | 0x5e16bc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 462 | 0x5e16bc | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x16e, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x16e, 4) | inferred |
| 463 | 0x5e16bc | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x16e, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x16e, 4) | inferred |
| 464 | 0x5e16bc | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x16e, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x16e, 4) | inferred |
| 465 | 0x5e16bc | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x16e, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x16e, 4) | inferred |
| 466 | 0x5e16bc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x16e, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x16e, 4) | inferred |
| 467 | 0x5e16bc | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 468 | 0x5e16bc | (unique, 0x100008bf, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x100008bf, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5e16bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008bf, 8), (const, 0x8, 8) | inferred |
| 470 | 0x5e16c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x5e16c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 472 | 0x5e16c8 | (unique, 0x10000f26, 4) = int_or((unique, 0x10000f22, 4), (const, 0x40000000, 4)) | (unique, 0x10000f26, 4) | (unique, 0x10000f22, 4), (const, 0x40000000, 4) | inferred |
| 473 | 0x5e16c8 | (unique, 0x10000f22, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000f22, 4) | (unique, 0x48f00, 4) | inferred |
| 474 | 0x5e16c8 | (unique, 0x59b00, 4) = cast((unique, 0x10000f26, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000f26, 4) | inferred |
| 475 | 0x5e16cc | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 476 | 0x5e16cc | (ram, 0xcdc580, 4) = indirect((unique, 0x10000e98, 4), (const, 0x177, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000e98, 4), (const, 0x177, 4) | inferred |
| 477 | 0x5e16cc | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x177, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x177, 4) | inferred |
| 478 | 0x5e16cc | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x177, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x177, 4) | inferred |
| 479 | 0x5e16cc | (ram, 0xcdcb14, 4) = indirect((ram, 0xcdcb14, 4), (const, 0x177, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (const, 0x177, 4) | inferred |
| 480 | 0x5e16cc | (ram, 0xcdcb18, 4) = indirect((ram, 0xcdcb18, 4), (const, 0x177, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (const, 0x177, 4) | inferred |
| 481 | 0x5e16cc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x177, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x177, 4) | inferred |
| 482 | 0x5e16cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 483 | 0x5e16cc | (unique, 0x10000e98, 4) = copy((unique, 0x10000101, 4)) | (unique, 0x10000e98, 4) | (unique, 0x10000101, 4) | inferred |
| 484 | 0x5e16d0 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x59b00, 4) | inferred |
| 485 | 0x5e16d0 | (register, 0x5000, 4) = phi((unique, 0x10000e58, 4), (unique, 0x10000101, 4)) | (register, 0x5000, 4) | (unique, 0x10000e58, 4), (unique, 0x10000101, 4) | inferred |
| 486 | 0x5e16d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 487 | 0x5e16d0 | (ram, 0xcdcb08, 4) = phi((ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (ram, 0xcdcb08, 4) | inferred |
| 488 | 0x5e16d0 | (ram, 0xcdcb0c, 4) = phi((ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb0c, 4) | inferred |
| 489 | 0x5e16d0 | (ram, 0xcdcb14, 4) = phi((ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4)) | (ram, 0xcdcb14, 4) | (ram, 0xcdcb14, 4), (ram, 0xcdcb14, 4) | inferred |
| 490 | 0x5e16d0 | (ram, 0xcdcb18, 4) = phi((ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4)) | (ram, 0xcdcb18, 4) | (ram, 0xcdcb18, 4), (ram, 0xcdcb18, 4) | inferred |
| 491 | 0x5e16d0 | (ram, 0xcdcb1c, 4) = phi((ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (ram, 0xcdcb1c, 4) | inferred |
| 492 | 0x5e16d4 | (unique, 0x24900, 4) = int_and((unique, 0x10000f2a, 4), (const, 0x2020, 4)) | (unique, 0x24900, 4) | (unique, 0x10000f2a, 4), (const, 0x2020, 4) | inferred |
| 493 | 0x5e16d4 | (unique, 0x10000f2a, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000f2a, 4) | (register, 0x40a8, 4) | inferred |
| 494 | 0x5e16d8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 495 | 0x5e16d8 | if ((unique, 0x31500, 1)) goto (ram, 0x5e179c, 1) |  | (ram, 0x5e179c, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x5e16dc | *((unique, 0x10000dd4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd4, 8), (const, 0x0, 4) | exact |
| 497 | 0x5e16dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x180, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x180, 4) | inferred |
| 498 | 0x5e16dc | (ram, 0xcdcb08, 4) = indirect((ram, 0xcdcb08, 4), (const, 0x180, 4)) | (ram, 0xcdcb08, 4) | (ram, 0xcdcb08, 4), (const, 0x180, 4) | inferred |
| 499 | 0x5e16dc | (ram, 0xcdcb0c, 4) = indirect((ram, 0xcdcb0c, 4), (const, 0x180, 4)) | (ram, 0xcdcb0c, 4) | (ram, 0xcdcb0c, 4), (const, 0x180, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 105 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1300\n0x5e133c"]
    BB1["Block 1\n0x5e1384\n0x5e1388"]
    BB2["Block 2\n0x5e13bc\n0x5e13d8"]
    BB3["Block 3\n0x5e13dc\n0x5e13e8"]
    BB4["Block 4\n0x5e138c\n0x5e13a8"]
    BB5["Block 5\n0x5e13ac\n0x5e13b0"]
    BB6["Block 6\n0x5e13ec\n0x5e13f8"]
    BB7["Block 7\n0x5e13fc\n0x5e140c"]
    BB8["Block 8\n0x5e1414\n0x5e1414"]
    BB9["Block 9\n0x5e1418\n0x5e142c"]
    BB10["Block 10\n0x5e1430\n0x5e1434"]
    BB11["Block 11\n0x5e144c\n0x5e1464"]
    BB12["Block 12\n0x5e1468\n0x5e146c"]
    BB13["Block 13\n0x5e1474\n0x5e1474"]
    BB14["Block 14\n0x5e1478\n0x5e1498"]
    BB15["Block 15\n0x5e149c\n0x5e14a0"]
    BB16["Block 16\n0x5e14dc\n0x5e14e0"]
    BB17["Block 17\n0x5e14e4\n0x5e14fc"]
    BB18["Block 18\n0x5e14fc\n0x5e14fc"]
    BB19["Block 19\n0x5e1500\n0x5e1500"]
    BB20["Block 20\n0x5e1500\n0x5e1500"]
    BB21["Block 21\n0x5e1504\n0x5e150c"]
    BB22["Block 22\n0x5e16e8\n0x5e1714"]
    BB23["Block 23\n0x5e1510\n0x5e1518"]
    BB24["Block 24\n0x5e1718\n0x5e1740"]
    BB25["Block 25\n0x5e1744\n0x5e1758"]
    BB26["Block 26\n0x5e1838\n0x5e183c"]
    BB27["Block 27\n0x5e1840\n0x5e1854"]
    BB28["Block 28\n0x5e1858\n0x5e1860"]
    BB29["Block 29\n0x5e175c\n0x5e177c"]
    BB30["Block 30\n0x5e1780\n0x5e1790"]
    BB31["Block 31\n0x5e1794\n0x5e1798"]
    BB32["Block 32\n0x5e1864\n0x5e1868"]
    BB33["Block 33\n0x5e186c\n0x5e1870"]
    BB34["Block 34\n0x5e1874\n0x5e1874"]
    BB35["Block 35\n0x5e14a4\n0x5e14bc"]
    BB36["Block 36\n0x5e14bc\n0x5e14bc"]
    BB37["Block 37\n0x5e14c0\n0x5e14c0"]
    BB38["Block 38\n0x5e14c0\n0x5e14c0"]
    BB39["Block 39\n0x5e14c4\n0x5e14cc"]
    BB40["Block 40\n0x5e151c\n0x5e1548"]
    BB41["Block 41\n0x5e14d0\n0x5e14d8"]
    BB42["Block 42\n0x5e154c\n0x5e1574"]
    BB43["Block 43\n0x5e1578\n0x5e158c"]
    BB44["Block 44\n0x5e15d0\n0x5e15d4"]
    BB45["Block 45\n0x5e1810\n0x5e1824"]
    BB46["Block 46\n0x5e1828\n0x5e1830"]
    BB47["Block 47\n0x5e1590\n0x5e15b0"]
    BB48["Block 48\n0x5e15b4\n0x5e15c4"]
    BB49["Block 49\n0x5e15c8\n0x5e15cc"]
    BB50["Block 50\n0x5e15d8\n0x5e15dc"]
    BB51["Block 51\n0x5e15e0\n0x5e15e8"]
    BB52["Block 52\n0x5e1878\n0x5e1890"]
    BB53["Block 53\n0x5e1894\n0x5e18b8"]
    BB54["Block 54\n0x5e18b8\n0x5e18b8"]
    BB55["Block 55\n0x5e18b8\n0x5e1908"]
    BB56["Block 56\n0x5e190c\n0x5e1930"]
    BB57["Block 57\n0x5e1930\n0x5e1930"]
    BB58["Block 58\n0x5e1930\n0x5e1934"]
    BB59["Block 59\n0x5e1340\n0x5e1340"]
    BB60["Block 60\n0x5e1344\n0x5e1350"]
    BB61["Block 61\n0x5e1354\n0x5e1364"]
    BB62["Block 62\n0x5e1368\n0x5e136c"]
    BB63["Block 63\n0x5e15ec\n0x5e15ec"]
    BB64["Block 64\n0x5e1370\n0x5e1380"]
    BB65["Block 65\n0x5e15f0\n0x5e1600"]
    BB66["Block 66\n0x5e1610\n0x5e1620"]
    BB67["Block 67\n0x5e1624\n0x5e1628"]
    BB68["Block 68\n0x5e1604\n0x5e160c"]
    BB69["Block 69\n0x5e162c\n0x5e162c"]
    BB70["Block 70\n0x5e1630\n0x5e1638"]
    BB71["Block 71\n0x5e163c\n0x5e1650"]
    BB72["Block 72\n0x5e1654\n0x5e1658"]
    BB73["Block 73\n0x5e165c\n0x5e1670"]
    BB74["Block 74\n0x5e1674\n0x5e1678"]
    BB75["Block 75\n0x5e167c\n0x5e1688"]
    BB76["Block 76\n0x5e168c\n0x5e1698"]
    BB77["Block 77\n0x5e1698\n0x5e1698"]
    BB78["Block 78\n0x5e169c\n0x5e16b4"]
    BB79["Block 79\n0x5e16b4\n0x5e16b4"]
    BB80["Block 80\n0x5e16b8\n0x5e16cc"]
    BB81["Block 81\n0x5e16d0\n0x5e16d8"]
    BB82["Block 82\n0x5e179c\n0x5e17d4"]
    BB83["Block 83\n0x5e16dc\n0x5e16e4"]
    BB84["Block 84\n0x5e17d8\n0x5e17f4"]
    BB85["Block 85\n0x5e19ac\n0x5e19d0"]
    BB86["Block 86\n0x5e17f8\n0x5e17fc"]
    BB87["Block 87\n0x5e19d4\n0x5e19d4"]
    BB88["Block 88\n0x5e1800\n0x5e180c"]
    BB89["Block 89\n0x5e19d8\n0x5e19e0"]
    BB90["Block 90\n0x5e19f0\n0x5e1a00"]
    BB91["Block 91\n0x5e1a04\n0x5e1a08"]
    BB92["Block 92\n0x5e19e4\n0x5e19ec"]
    BB93["Block 93\n0x5e1a0c\n0x5e1a0c"]
    BB94["Block 94\n0x5e1a10\n0x5e1a30"]
    BB95["Block 95\n0x5e1a30\n0x5e1a30"]
    BB96["Block 96\n0x5e1a34\n0x5e1a38"]
    BB97["Block 97\n0x5e1a38\n0x5e1a38"]
    BB98["Block 98\n0x5e1a3c\n0x5e1a44"]
    BB99["Block 99\n0x5e19ac\n0x5e1a4c"]
    BB100["Block 100\n0x5e19ac\n0x5e19d0"]
    BB101["Block 101\n0x5e1938\n0x5e1944"]
    BB102["Block 102\n0x5e1954\n0x5e1990"]
    BB103["Block 103\n0x5e1948\n0x5e1950"]
    BB104["Block 104\n0x5e1994\n0x5e19d0"]
    BB0 -->|"branch false"| BB59
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB101
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB101
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB35
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB101
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB52
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB101
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB101
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB101
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB101
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB101
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB101
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB100
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB94
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB104
    BB103 -->|"fallthrough"| BB104
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1300 | 0x5e133c | 0 | 2 |
| 1 | 0x5e1384 | 0x5e1388 | 1 | 2 |
| 2 | 0x5e13bc | 0x5e13d8 | 1 | 2 |
| 3 | 0x5e13dc | 0x5e13e8 | 1 | 1 |
| 4 | 0x5e138c | 0x5e13a8 | 1 | 2 |
| 5 | 0x5e13ac | 0x5e13b0 | 1 | 2 |
| 6 | 0x5e13ec | 0x5e13f8 | 2 | 2 |
| 7 | 0x5e13fc | 0x5e140c | 1 | 2 |
| 8 | 0x5e1414 | 0x5e1414 | 2 | 1 |
| 9 | 0x5e1418 | 0x5e142c | 3 | 2 |
| 10 | 0x5e1430 | 0x5e1434 | 1 | 2 |
| 11 | 0x5e144c | 0x5e1464 | 2 | 2 |
| 12 | 0x5e1468 | 0x5e146c | 1 | 2 |
| 13 | 0x5e1474 | 0x5e1474 | 2 | 1 |
| 14 | 0x5e1478 | 0x5e1498 | 3 | 2 |
| 15 | 0x5e149c | 0x5e14a0 | 1 | 2 |
| 16 | 0x5e14dc | 0x5e14e0 | 2 | 2 |
| 17 | 0x5e14e4 | 0x5e14fc | 1 | 2 |
| 18 | 0x5e14fc | 0x5e14fc | 1 | 1 |
| 19 | 0x5e1500 | 0x5e1500 | 2 | 2 |
| 20 | 0x5e1500 | 0x5e1500 | 1 | 1 |
| 21 | 0x5e1504 | 0x5e150c | 2 | 2 |
| 22 | 0x5e16e8 | 0x5e1714 | 1 | 1 |
| 23 | 0x5e1510 | 0x5e1518 | 1 | 1 |
| 24 | 0x5e1718 | 0x5e1740 | 2 | 2 |
| 25 | 0x5e1744 | 0x5e1758 | 1 | 2 |
| 26 | 0x5e1838 | 0x5e183c | 1 | 2 |
| 27 | 0x5e1840 | 0x5e1854 | 1 | 2 |
| 28 | 0x5e1858 | 0x5e1860 | 1 | 2 |
| 29 | 0x5e175c | 0x5e177c | 3 | 2 |
| 30 | 0x5e1780 | 0x5e1790 | 1 | 2 |
| 31 | 0x5e1794 | 0x5e1798 | 2 | 1 |
| 32 | 0x5e1864 | 0x5e1868 | 3 | 1 |
| 33 | 0x5e186c | 0x5e1870 | 2 | 1 |
| 34 | 0x5e1874 | 0x5e1874 | 2 | 1 |
| 35 | 0x5e14a4 | 0x5e14bc | 1 | 2 |
| 36 | 0x5e14bc | 0x5e14bc | 1 | 1 |
| 37 | 0x5e14c0 | 0x5e14c0 | 2 | 2 |
| 38 | 0x5e14c0 | 0x5e14c0 | 1 | 1 |
| 39 | 0x5e14c4 | 0x5e14cc | 2 | 2 |
| 40 | 0x5e151c | 0x5e1548 | 1 | 1 |
| 41 | 0x5e14d0 | 0x5e14d8 | 1 | 1 |
| 42 | 0x5e154c | 0x5e1574 | 2 | 2 |
| 43 | 0x5e1578 | 0x5e158c | 1 | 2 |
| 44 | 0x5e15d0 | 0x5e15d4 | 1 | 2 |
| 45 | 0x5e1810 | 0x5e1824 | 1 | 2 |
| 46 | 0x5e1828 | 0x5e1830 | 1 | 2 |
| 47 | 0x5e1590 | 0x5e15b0 | 3 | 2 |
| 48 | 0x5e15b4 | 0x5e15c4 | 1 | 2 |
| 49 | 0x5e15c8 | 0x5e15cc | 2 | 1 |
| 50 | 0x5e15d8 | 0x5e15dc | 3 | 1 |
| 51 | 0x5e15e0 | 0x5e15e8 | 2 | 1 |
| 52 | 0x5e1878 | 0x5e1890 | 3 | 2 |
| 53 | 0x5e1894 | 0x5e18b8 | 1 | 2 |
| 54 | 0x5e18b8 | 0x5e18b8 | 1 | 1 |
| 55 | 0x5e18b8 | 0x5e1908 | 2 | 2 |
| 56 | 0x5e190c | 0x5e1930 | 1 | 2 |
| 57 | 0x5e1930 | 0x5e1930 | 1 | 1 |
| 58 | 0x5e1930 | 0x5e1934 | 2 | 1 |
| 59 | 0x5e1340 | 0x5e1340 | 1 | 2 |
| 60 | 0x5e1344 | 0x5e1350 | 1 | 2 |
| 61 | 0x5e1354 | 0x5e1364 | 1 | 2 |
| 62 | 0x5e1368 | 0x5e136c | 1 | 2 |
| 63 | 0x5e15ec | 0x5e15ec | 1 | 1 |
| 64 | 0x5e1370 | 0x5e1380 | 1 | 1 |
| 65 | 0x5e15f0 | 0x5e1600 | 2 | 2 |
| 66 | 0x5e1610 | 0x5e1620 | 1 | 2 |
| 67 | 0x5e1624 | 0x5e1628 | 1 | 1 |
| 68 | 0x5e1604 | 0x5e160c | 1 | 1 |
| 69 | 0x5e162c | 0x5e162c | 2 | 1 |
| 70 | 0x5e1630 | 0x5e1638 | 2 | 2 |
| 71 | 0x5e163c | 0x5e1650 | 1 | 2 |
| 72 | 0x5e1654 | 0x5e1658 | 2 | 2 |
| 73 | 0x5e165c | 0x5e1670 | 1 | 2 |
| 74 | 0x5e1674 | 0x5e1678 | 2 | 1 |
| 75 | 0x5e167c | 0x5e1688 | 3 | 2 |
| 76 | 0x5e168c | 0x5e1698 | 1 | 2 |
| 77 | 0x5e1698 | 0x5e1698 | 1 | 1 |
| 78 | 0x5e169c | 0x5e16b4 | 2 | 2 |
| 79 | 0x5e16b4 | 0x5e16b4 | 1 | 1 |
| 80 | 0x5e16b8 | 0x5e16cc | 2 | 1 |
| 81 | 0x5e16d0 | 0x5e16d8 | 2 | 2 |
| 82 | 0x5e179c | 0x5e17d4 | 1 | 1 |
| 83 | 0x5e16dc | 0x5e16e4 | 1 | 1 |
| 84 | 0x5e17d8 | 0x5e17f4 | 2 | 2 |
| 85 | 0x5e19ac | 0x5e19d0 | 1 | 0 |
| 86 | 0x5e17f8 | 0x5e17fc | 1 | 2 |
| 87 | 0x5e19d4 | 0x5e19d4 | 1 | 1 |
| 88 | 0x5e1800 | 0x5e180c | 1 | 1 |
| 89 | 0x5e19d8 | 0x5e19e0 | 2 | 2 |
| 90 | 0x5e19f0 | 0x5e1a00 | 1 | 2 |
| 91 | 0x5e1a04 | 0x5e1a08 | 1 | 1 |
| 92 | 0x5e19e4 | 0x5e19ec | 1 | 1 |
| 93 | 0x5e1a0c | 0x5e1a0c | 2 | 1 |
| 94 | 0x5e1a10 | 0x5e1a30 | 2 | 2 |
| 95 | 0x5e1a30 | 0x5e1a30 | 1 | 1 |
| 96 | 0x5e1a34 | 0x5e1a38 | 2 | 2 |
| 97 | 0x5e1a38 | 0x5e1a38 | 1 | 1 |
| 98 | 0x5e1a3c | 0x5e1a44 | 2 | 2 |
| 99 | 0x5e19ac | 0x5e1a4c | 1 | 0 |
| 100 | 0x5e19ac | 0x5e19d0 | 1 | 0 |
| 101 | 0x5e1938 | 0x5e1944 | 9 | 2 |
| 102 | 0x5e1954 | 0x5e1990 | 1 | 1 |
| 103 | 0x5e1948 | 0x5e1950 | 1 | 1 |
| 104 | 0x5e1994 | 0x5e19d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1300\n0x5e133f"]
    BB1["Block 1\n0x5e1340\n0x5e1343"]
    BB2["Block 2\n0x5e1344\n0x5e1353"]
    BB3["Block 3\n0x5e1354\n0x5e1367"]
    BB4["Block 4\n0x5e1368\n0x5e136f"]
    BB5["Block 5\n0x5e1370\n0x5e1383"]
    BB6["Block 6\n0x5e1384\n0x5e138b"]
    BB7["Block 7\n0x5e138c\n0x5e13ab"]
    BB8["Block 8\n0x5e13ac\n0x5e13b3"]
    BB9["Block 9\n0x5e13b4\n0x5e13bb"]
    BB10["Block 10\n0x5e13bc\n0x5e13db"]
    BB11["Block 11\n0x5e13dc\n0x5e13eb"]
    BB12["Block 12\n0x5e13ec\n0x5e13fb"]
    BB13["Block 13\n0x5e13fc\n0x5e140f"]
    BB14["Block 14\n0x5e1410\n0x5e1413"]
    BB15["Block 15\n0x5e1414\n0x5e1417"]
    BB16["Block 16\n0x5e1418\n0x5e142f"]
    BB17["Block 17\n0x5e1430\n0x5e1437"]
    BB18["Block 18\n0x5e1438\n0x5e144b"]
    BB19["Block 19\n0x5e144c\n0x5e1467"]
    BB20["Block 20\n0x5e1468\n0x5e146f"]
    BB21["Block 21\n0x5e1470\n0x5e1473"]
    BB22["Block 22\n0x5e1474\n0x5e1477"]
    BB23["Block 23\n0x5e1478\n0x5e149b"]
    BB24["Block 24\n0x5e149c\n0x5e14a3"]
    BB25["Block 25\n0x5e14a4\n0x5e14cf"]
    BB26["Block 26\n0x5e14d0\n0x5e14db"]
    BB27["Block 27\n0x5e14dc\n0x5e14e3"]
    BB28["Block 28\n0x5e14e4\n0x5e150f"]
    BB29["Block 29\n0x5e1510\n0x5e151b"]
    BB30["Block 30\n0x5e151c\n0x5e154b"]
    BB31["Block 31\n0x5e154c\n0x5e1577"]
    BB32["Block 32\n0x5e1578\n0x5e158f"]
    BB33["Block 33\n0x5e1590\n0x5e15b3"]
    BB34["Block 34\n0x5e15b4\n0x5e15c7"]
    BB35["Block 35\n0x5e15c8\n0x5e15cf"]
    BB36["Block 36\n0x5e15d0\n0x5e15d7"]
    BB37["Block 37\n0x5e15d8\n0x5e15df"]
    BB38["Block 38\n0x5e15e0\n0x5e15eb"]
    BB39["Block 39\n0x5e15ec\n0x5e15ef"]
    BB40["Block 40\n0x5e15f0\n0x5e1603"]
    BB41["Block 41\n0x5e1604\n0x5e160f"]
    BB42["Block 42\n0x5e1610\n0x5e1623"]
    BB43["Block 43\n0x5e1624\n0x5e162b"]
    BB44["Block 44\n0x5e162c\n0x5e162f"]
    BB45["Block 45\n0x5e1630\n0x5e163b"]
    BB46["Block 46\n0x5e163c\n0x5e1653"]
    BB47["Block 47\n0x5e1654\n0x5e165b"]
    BB48["Block 48\n0x5e165c\n0x5e1673"]
    BB49["Block 49\n0x5e1674\n0x5e167b"]
    BB50["Block 50\n0x5e167c\n0x5e168b"]
    BB51["Block 51\n0x5e168c\n0x5e16cf"]
    BB52["Block 52\n0x5e16d0\n0x5e16db"]
    BB53["Block 53\n0x5e16dc\n0x5e16e7"]
    BB54["Block 54\n0x5e16e8\n0x5e1717"]
    BB55["Block 55\n0x5e1718\n0x5e1743"]
    BB56["Block 56\n0x5e1744\n0x5e175b"]
    BB57["Block 57\n0x5e175c\n0x5e177f"]
    BB58["Block 58\n0x5e1780\n0x5e1793"]
    BB59["Block 59\n0x5e1794\n0x5e179b"]
    BB60["Block 60\n0x5e179c\n0x5e17d7"]
    BB61["Block 61\n0x5e17d8\n0x5e17f7"]
    BB62["Block 62\n0x5e17f8\n0x5e17ff"]
    BB63["Block 63\n0x5e1800\n0x5e180f"]
    BB64["Block 64\n0x5e1810\n0x5e1827"]
    BB65["Block 65\n0x5e1828\n0x5e1833"]
    BB66["Block 66\n0x5e1834\n0x5e1837"]
    BB67["Block 67\n0x5e1838\n0x5e183f"]
    BB68["Block 68\n0x5e1840\n0x5e1857"]
    BB69["Block 69\n0x5e1858\n0x5e1863"]
    BB70["Block 70\n0x5e1864\n0x5e186b"]
    BB71["Block 71\n0x5e186c\n0x5e1873"]
    BB72["Block 72\n0x5e1874\n0x5e1877"]
    BB73["Block 73\n0x5e1878\n0x5e1893"]
    BB74["Block 74\n0x5e1894\n0x5e190b"]
    BB75["Block 75\n0x5e190c\n0x5e1937"]
    BB76["Block 76\n0x5e1938\n0x5e1947"]
    BB77["Block 77\n0x5e1948\n0x5e1953"]
    BB78["Block 78\n0x5e1954\n0x5e1993"]
    BB79["Block 79\n0x5e1994\n0x5e19ab"]
    BB80["Block 80\n0x5e19ac\n0x5e19d3"]
    BB81["Block 81\n0x5e19d4\n0x5e19d7"]
    BB82["Block 82\n0x5e19d8\n0x5e19e3"]
    BB83["Block 83\n0x5e19e4\n0x5e19ef"]
    BB84["Block 84\n0x5e19f0\n0x5e1a03"]
    BB85["Block 85\n0x5e1a04\n0x5e1a0b"]
    BB86["Block 86\n0x5e1a0c\n0x5e1a0f"]
    BB87["Block 87\n0x5e1a10\n0x5e1a47"]
    BB88["Block 88\n0x5e1a48\n0x5e1a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB76
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB76
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB76
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB39
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB40
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB76
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB76
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"CONDITIONAL JUMP"| BB76
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB54
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB73
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB64
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB73
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB72
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB71
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB80
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB81
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB82
    BB64 -->|"CONDITIONAL JUMP"| BB37
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB33
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB37
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB57
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB86
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB80
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1300 | 0x5e133f | 16 |
| 1 | 0x5e1340 | 0x5e1343 | 1 |
| 2 | 0x5e1344 | 0x5e1353 | 4 |
| 3 | 0x5e1354 | 0x5e1367 | 5 |
| 4 | 0x5e1368 | 0x5e136f | 2 |
| 5 | 0x5e1370 | 0x5e1383 | 5 |
| 6 | 0x5e1384 | 0x5e138b | 2 |
| 7 | 0x5e138c | 0x5e13ab | 8 |
| 8 | 0x5e13ac | 0x5e13b3 | 2 |
| 9 | 0x5e13b4 | 0x5e13bb | 2 |
| 10 | 0x5e13bc | 0x5e13db | 8 |
| 11 | 0x5e13dc | 0x5e13eb | 4 |
| 12 | 0x5e13ec | 0x5e13fb | 4 |
| 13 | 0x5e13fc | 0x5e140f | 5 |
| 14 | 0x5e1410 | 0x5e1413 | 1 |
| 15 | 0x5e1414 | 0x5e1417 | 1 |
| 16 | 0x5e1418 | 0x5e142f | 6 |
| 17 | 0x5e1430 | 0x5e1437 | 2 |
| 18 | 0x5e1438 | 0x5e144b | 5 |
| 19 | 0x5e144c | 0x5e1467 | 7 |
| 20 | 0x5e1468 | 0x5e146f | 2 |
| 21 | 0x5e1470 | 0x5e1473 | 1 |
| 22 | 0x5e1474 | 0x5e1477 | 1 |
| 23 | 0x5e1478 | 0x5e149b | 9 |
| 24 | 0x5e149c | 0x5e14a3 | 2 |
| 25 | 0x5e14a4 | 0x5e14cf | 11 |
| 26 | 0x5e14d0 | 0x5e14db | 3 |
| 27 | 0x5e14dc | 0x5e14e3 | 2 |
| 28 | 0x5e14e4 | 0x5e150f | 11 |
| 29 | 0x5e1510 | 0x5e151b | 3 |
| 30 | 0x5e151c | 0x5e154b | 12 |
| 31 | 0x5e154c | 0x5e1577 | 11 |
| 32 | 0x5e1578 | 0x5e158f | 6 |
| 33 | 0x5e1590 | 0x5e15b3 | 9 |
| 34 | 0x5e15b4 | 0x5e15c7 | 5 |
| 35 | 0x5e15c8 | 0x5e15cf | 2 |
| 36 | 0x5e15d0 | 0x5e15d7 | 2 |
| 37 | 0x5e15d8 | 0x5e15df | 2 |
| 38 | 0x5e15e0 | 0x5e15eb | 3 |
| 39 | 0x5e15ec | 0x5e15ef | 1 |
| 40 | 0x5e15f0 | 0x5e1603 | 5 |
| 41 | 0x5e1604 | 0x5e160f | 3 |
| 42 | 0x5e1610 | 0x5e1623 | 5 |
| 43 | 0x5e1624 | 0x5e162b | 2 |
| 44 | 0x5e162c | 0x5e162f | 1 |
| 45 | 0x5e1630 | 0x5e163b | 3 |
| 46 | 0x5e163c | 0x5e1653 | 6 |
| 47 | 0x5e1654 | 0x5e165b | 2 |
| 48 | 0x5e165c | 0x5e1673 | 6 |
| 49 | 0x5e1674 | 0x5e167b | 2 |
| 50 | 0x5e167c | 0x5e168b | 4 |
| 51 | 0x5e168c | 0x5e16cf | 17 |
| 52 | 0x5e16d0 | 0x5e16db | 3 |
| 53 | 0x5e16dc | 0x5e16e7 | 3 |
| 54 | 0x5e16e8 | 0x5e1717 | 12 |
| 55 | 0x5e1718 | 0x5e1743 | 11 |
| 56 | 0x5e1744 | 0x5e175b | 6 |
| 57 | 0x5e175c | 0x5e177f | 9 |
| 58 | 0x5e1780 | 0x5e1793 | 5 |
| 59 | 0x5e1794 | 0x5e179b | 2 |
| 60 | 0x5e179c | 0x5e17d7 | 15 |
| 61 | 0x5e17d8 | 0x5e17f7 | 8 |
| 62 | 0x5e17f8 | 0x5e17ff | 2 |
| 63 | 0x5e1800 | 0x5e180f | 4 |
| 64 | 0x5e1810 | 0x5e1827 | 6 |
| 65 | 0x5e1828 | 0x5e1833 | 3 |
| 66 | 0x5e1834 | 0x5e1837 | 1 |
| 67 | 0x5e1838 | 0x5e183f | 2 |
| 68 | 0x5e1840 | 0x5e1857 | 6 |
| 69 | 0x5e1858 | 0x5e1863 | 3 |
| 70 | 0x5e1864 | 0x5e186b | 2 |
| 71 | 0x5e186c | 0x5e1873 | 2 |
| 72 | 0x5e1874 | 0x5e1877 | 1 |
| 73 | 0x5e1878 | 0x5e1893 | 7 |
| 74 | 0x5e1894 | 0x5e190b | 30 |
| 75 | 0x5e190c | 0x5e1937 | 11 |
| 76 | 0x5e1938 | 0x5e1947 | 4 |
| 77 | 0x5e1948 | 0x5e1953 | 3 |
| 78 | 0x5e1954 | 0x5e1993 | 16 |
| 79 | 0x5e1994 | 0x5e19ab | 6 |
| 80 | 0x5e19ac | 0x5e19d3 | 10 |
| 81 | 0x5e19d4 | 0x5e19d7 | 1 |
| 82 | 0x5e19d8 | 0x5e19e3 | 3 |
| 83 | 0x5e19e4 | 0x5e19ef | 3 |
| 84 | 0x5e19f0 | 0x5e1a03 | 5 |
| 85 | 0x5e1a04 | 0x5e1a0b | 2 |
| 86 | 0x5e1a0c | 0x5e1a0f | 1 |
| 87 | 0x5e1a10 | 0x5e1a47 | 14 |
| 88 | 0x5e1a48 | 0x5e1a4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 9 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 24 | 29 |
| 29 | 30 |
| 29 | 31 |
| 26 | 32 |
| 24 | 33 |
| 24 | 34 |
| 15 | 35 |
| 35 | 36 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 42 | 47 |
| 47 | 48 |
| 47 | 49 |
| 44 | 50 |
| 42 | 51 |
| 52 | 53 |
| 55 | 56 |
| 0 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 65 | 69 |
| 65 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 70 | 74 |
| 70 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 75 | 81 |
| 81 | 82 |
| 81 | 83 |
| 81 | 84 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 89 | 93 |
| 89 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 84 | 100 |
| 101 | 102 |
| 101 | 103 |
| 101 | 104 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ecc, 8) |
| global_write | addr: (unique, 0x10000d14, 8) |
| global_write | addr: (unique, 0x10000d2c, 8) |
| global_write | addr: (unique, 0x10000d44, 8) |
| global_write | addr: (unique, 0x10000d5c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d74, 8) |
| global_write | addr: (unique, 0x10000d8c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000da4, 8) |
| global_write | addr: (unique, 0x10000dbc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e116c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000887, 8) |
| call_arg | callee: (ram, 0x5e116c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000dd4, 8) |
| global_write | addr: (unique, 0x10000dec, 8) |
| global_write | addr: (unique, 0x100008df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5e116c, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ApplySpeed["ApplySpeed"]
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> ApplySpeed
    UnsetIsInSafePosition_caller["UnsetIsInSafePosition"]
    UnsetIsInSafePosition_caller --> ApplySpeed
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> ApplySpeed
    TestCollision_caller["TestCollision"]
    TestCollision_caller --> ApplySpeed
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> ApplySpeed
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> ApplySpeed
    atan2f_callee["atan2f"]
    ApplySpeed -->|"call"| atan2f_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplySpeed -->|"call"| ApplyTurnSpeed_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplySpeed -->|"call"| ApplyTurnSpeed_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplySpeed -->|"call"| ApplyTurnSpeed_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplySpeed -->|"call"| ApplyTurnSpeed_callee
    atan2f_callee["atan2f"]
    ApplySpeed -->|"call"| atan2f_callee
    ApplyFriction_callee["ApplyFriction"]
    ApplySpeed -->|"call"| ApplyFriction_callee
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    ApplySpeed -->|"call"| ReportMissionAudioEvent_callee
    ApplyTurnSpeed_callee["ApplyTurnSpeed"]
    ApplySpeed -->|"call"| ApplyTurnSpeed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `UnsetIsInSafePosition` | `CPhysical` | `0x5e1e10` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `TestCollision` | `CPhysical` | `0x5e532c` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5e1378` | No | Yes | atan2f |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x5e1554` | No | No |  |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x5e16a0` | No | No |  |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x5e1720` | No | No |  |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x5e17dc` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5e1808` | No | Yes | atan2f |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` | `0x5e18f8` | No | No |  |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x3298b0` | `0x5e191c` | No | Yes | ReportMissionAudioEvent |
| `ApplyTurnSpeed` | `CPhysical` | `0x5e116c` | `0x5e1998` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878dd8` | — | — | INDIRECTION | No | Yes |
| `0x8d1818` | — | — | DATA | No | Yes |
| `0x5e1e3c` | CPhysical::UnsetIsInSafePosition | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e277c` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e286c` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2920` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2bb8` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e63e0` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e65ec` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e69bc` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6e54` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e86d4` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4b30` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e53a4` | CPhysical::TestCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
