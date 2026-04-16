# Function: `ApplyFriction`

> **Qualified Name:** `CPhysical::ApplyFriction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e9248` |
| **Signature** | `bool ApplyFriction(CPhysical * this, CPhysical * pPhysical, float fAdhesiveLimit, CColPoint * colPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 512 |
| **Body Range** | `0x5e9248` .. `0x5e9a47` |

## Function Metadata

**Comment:**

Physical.cpp:3940
DWARF DIE: a1c109
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyFriction(CPhysical * this, CPhysical * pPhysical, float fAdhesiveLimit, CColPoint * colPoint)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e9248
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplyFriction(CPhysical * this, CPhysical * pPhysical, float fAdhesiveLimit, CColPoint * colPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ApplyFrictionForce @ 0x5e2358 | CPhysical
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
 * TYPE: CPhysical * | CPhysical
 * TYPE: CColPoint * | CColPoint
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:3940
   DWARF DIE: a1c109
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyFriction(CPhysical * this, CPhysical * pPhysical, float
   fAdhesiveLimit, CColPoint * colPoint) */

bool __thiscall
CPhysical::ApplyFriction
          (CPhysical *this,CPhysical *pPhysical,float fAdhesiveLimit,CColPoint *colPoint)

{
  CPhysicalFlags CVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  CPhysicalFlags CVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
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
  float fVar20;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecOffset_01;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector local_90;
  CVector local_80;
  CVector CVar21;
  CVector CVar22;
  
                    /* Unresolved local var: float TEST_FRICTION_SIDE_LIMIT_MULT@[???]
                       Unresolved local var: float TEST_FRICTION_SIDE_LIMIT_DOTPROD@[???]
                       Unresolved local var: float TEST_FRICTION_SIDE_LIMIT_SPEED@[???] */
  CVar1 = this->m_nPhysicalFlags;
  CVar5 = pPhysical->m_nPhysicalFlags;
  if (((uint)CVar1 >> 4 & 1) == 0) {
    if (((uint)CVar5 >> 4 & 1) != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeedAlongNormalA@[???]
                       Unresolved local var: float fSpeedAlongNormalB@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: CVector vecOffsetA@[???]
                       Unresolved local var: CVector vecSpeedA@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceA@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceB@[???]
                       Unresolved local var: CVector vecCOMa@[???]
                       Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((byte)(this->super_CEntity).m_info & 7) != 2) {
        pCVar6 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar14 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar6->tx;
        fVar11 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar6->ty;
        fVar15 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar6->tz;
        CVar22.super_RwV3d.y = fVar11;
        CVar22.super_RwV3d.x = fVar14;
        CVar22.super_RwV3d.z = fVar15;
        CVar21 = GetSpeed(this,CVar22);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar10 = (colPoint->m_vecNormal).super_RwV3d.x;
        fVar12 = (colPoint->m_vecNormal).super_RwV3d.y;
        fVar13 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        fVar8 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
        fVar9 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
        fVar16 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
        fVar17 = CVar21.super_RwV3d.y * fVar12 + CVar21.super_RwV3d.x * fVar10 +
                 fVar13 * CVar21.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_80.super_RwV3d.x = CVar21.super_RwV3d.x - fVar17 * fVar10;
        local_80.super_RwV3d.y = CVar21.super_RwV3d.y - fVar17 * fVar12;
        local_80.super_RwV3d.z = CVar21.super_RwV3d.z - fVar17 * fVar13;
        fVar18 = fVar12 * fVar9 + fVar8 * fVar10 + fVar16 * fVar13;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar8 = fVar8 - fVar18 * fVar10;
        fVar9 = fVar9 - fVar18 * fVar12;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
        fVar17 = SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                      local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                      local_80.super_RwV3d.z * local_80.super_RwV3d.z);
        fVar10 = 1.0 / fVar17;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        local_80.super_RwV3d.x = local_80.super_RwV3d.x * fVar10;
        local_80.super_RwV3d.y = local_80.super_RwV3d.y * fVar10;
        local_80.super_RwV3d.z = local_80.super_RwV3d.z * fVar10;
        fVar16 = fVar16 - fVar18 * fVar13;
        fVar12 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar16 * fVar16);
        CVar21 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
        fVar8 = this->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_90.super_RwV3d.x = fVar14 - CVar21.super_RwV3d.x;
        local_90.super_RwV3d.y = fVar11 - CVar21.super_RwV3d.y;
        local_90.super_RwV3d.z = fVar15 - CVar21.super_RwV3d.z;
        CVar21 = CrossProduct(&local_90,&local_80);
        RVar4 = local_80.super_RwV3d.z;
        RVar3 = local_80.super_RwV3d.y;
        RVar2 = local_80.super_RwV3d.x;
        fVar10 = CTimer::ms_fTimeStep;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar9 = pPhysical->m_fMass;
        fVar8 = 1.0 / (1.0 / fVar8 +
                      (CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                       CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                      CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) / this->m_fTurnMass);
        fVar13 = (fVar17 * fVar8 + fVar9 * fVar12) / (fVar9 + fVar8);
        if (0.0 < fVar17 - fVar13) {
                    /* Begin: lexical_block_1_13
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: CVector vecForceA@[???]
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: CVector vecForceB@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
            fVar8 = fVar8 * (fVar13 - fVar17);
            if (fVar8 <= -(CTimer::ms_fTimeStep * fAdhesiveLimit)) {
              fVar8 = -(CTimer::ms_fTimeStep * fAdhesiveLimit);
            }
            vecForce_01.super_RwV3d.y = local_80.super_RwV3d.y * fVar8;
            vecForce_01.super_RwV3d.z = local_80.super_RwV3d.z * fVar8;
            vecForce_01.super_RwV3d.x = local_80.super_RwV3d.x * fVar8;
            vecOffset_03.super_RwV3d.y = fVar11;
            vecOffset_03.super_RwV3d.x = fVar14;
            vecOffset_03.super_RwV3d.z = fVar15;
            ApplyFrictionForce(this,vecForce_01,vecOffset_03);
          }
                    /* Begin: inline void ApplyFrictionMoveForce(CPhysical * this, CVector vecForce)
                        */
          if (((uint)pPhysical->m_nPhysicalFlags & 0x60) != 0) {
            return true;
          }
          fVar10 = (float)NEON_fminnm(fVar9 * (fVar13 - fVar12),fVar10 * fAdhesiveLimit);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar12 = (pPhysical->m_vecMoveFriction).super_RwV3d.y;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar8 = RVar4 * fVar10;
          fVar9 = (pPhysical->m_vecMoveFriction).super_RwV3d.z;
          if (((uint)pPhysical->m_nPhysicalFlags & 0x80) != 0) {
            fVar8 = 0.0;
          }
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
          fVar13 = 1.0 / pPhysical->m_fMass;
          (pPhysical->m_vecMoveFriction).super_RwV3d.x =
               (pPhysical->m_vecMoveFriction).super_RwV3d.x + fVar13 * RVar2 * fVar10;
          (pPhysical->m_vecMoveFriction).super_RwV3d.y = fVar12 + fVar13 * RVar3 * fVar10;
          (pPhysical->m_vecMoveFriction).super_RwV3d.z = fVar9 + fVar13 * fVar8;
          return true;
        }
      }
      return false;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: float fSpeedAlongNormalA@[???]
                       Unresolved local var: float fSpeedAlongNormalB@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: CVector vecOffsetA@[???]
                       Unresolved local var: CVector vecOffsetB@[???]
                       Unresolved local var: CVector vecSpeedA@[???]
                       Unresolved local var: CVector vecSpeedB@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceA@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceB@[???]
                       Unresolved local var: CVector vecCOMa@[???]
                       Unresolved local var: CVector vecCOMb@[???] */
    pCVar7 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar6 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = (colPoint->m_vecPosition).super_RwV3d.x;
    fVar11 = (colPoint->m_vecPosition).super_RwV3d.y;
    fVar14 = (colPoint->m_vecPosition).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = fVar9 - pCVar7->tx;
    fVar9 = fVar9 - pCVar6->tx;
    fVar16 = fVar14 - pCVar6->tz;
    vecOffset.super_RwV3d.y = fVar11 - pCVar6->ty;
    fVar14 = fVar14 - pCVar7->tz;
    fVar11 = fVar11 - pCVar7->ty;
    vecOffset.super_RwV3d.x = fVar9;
    vecOffset.super_RwV3d.z = fVar16;
    CVar21 = GetSpeed(this,vecOffset);
    vecOffset_00.super_RwV3d.y = fVar11;
    vecOffset_00.super_RwV3d.x = fVar15;
    vecOffset_00.super_RwV3d.z = fVar14;
    CVar22 = GetSpeed(pPhysical,vecOffset_00);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar10 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar12 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar13 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar18 = CVar21.super_RwV3d.y * fVar12 + fVar10 * CVar21.super_RwV3d.x +
             fVar13 * CVar21.super_RwV3d.z;
    fVar20 = CVar22.super_RwV3d.y * fVar12 + CVar22.super_RwV3d.x * fVar10 +
             fVar13 * CVar22.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.y = CVar21.super_RwV3d.y - fVar18 * fVar12;
    local_80.super_RwV3d.x = CVar21.super_RwV3d.x - fVar18 * fVar10;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar8 = CVar22.super_RwV3d.x - fVar20 * fVar10;
    fVar12 = CVar22.super_RwV3d.y - fVar20 * fVar12;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    local_80.super_RwV3d.z = CVar21.super_RwV3d.z - fVar18 * fVar13;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar17 = SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                  local_80.super_RwV3d.x * local_80.super_RwV3d.x +
                  local_80.super_RwV3d.z * local_80.super_RwV3d.z);
    fVar10 = fAdhesiveLimit * 0.05;
    if (0.14140001 <= ABS(fVar18)) {
      fVar10 = fAdhesiveLimit;
    }
    fVar18 = 1.0 / fVar17;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_80.super_RwV3d.x = local_80.super_RwV3d.x * fVar18;
    local_80.super_RwV3d.y = local_80.super_RwV3d.y * fVar18;
    local_80.super_RwV3d.z = local_80.super_RwV3d.z * fVar18;
    fVar13 = CVar22.super_RwV3d.z - fVar20 * fVar13;
    fVar13 = SQRT(fVar12 * fVar12 + fVar8 * fVar8 + fVar13 * fVar13);
    CVar21 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
    fVar8 = this->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = fVar9 - CVar21.super_RwV3d.x;
    local_90.super_RwV3d.z = fVar16 - CVar21.super_RwV3d.z;
    local_90.super_RwV3d.y = vecOffset.super_RwV3d.y - CVar21.super_RwV3d.y;
    CVar21 = CrossProduct(&local_90,&local_80);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = 1.0 / (1.0 / fVar8 +
                  (CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                   CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                  CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) / this->m_fTurnMass);
    CVar21 = Multiply3x3((pPhysical->super_CEntity).super_CPlaceable.m_pMat,&pPhysical->m_vecCOM);
    fVar12 = pPhysical->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.y = fVar11 - CVar21.super_RwV3d.y;
    local_90.super_RwV3d.x = fVar15 - CVar21.super_RwV3d.x;
    local_90.super_RwV3d.z = fVar14 - CVar21.super_RwV3d.z;
    CVar21 = CrossProduct(&local_90,&local_80);
    RVar4 = local_80.super_RwV3d.z;
    RVar3 = local_80.super_RwV3d.y;
    RVar2 = local_80.super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = 1.0 / (1.0 / fVar12 +
                   (CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                    CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                   CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) / pPhysical->m_fTurnMass);
    fVar18 = (fVar13 * fVar12 + fVar8 * fVar17) / (fVar8 + fVar12);
    if (fVar17 - fVar18 <= 0.0) {
      return false;
    }
                    /* Begin: lexical_block_0_18
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: CVector vecForceA@[???]
                       Unresolved local var: CVector vecForceB@[???]
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
      fVar8 = fVar8 * (fVar18 - fVar17);
      if (fVar8 <= -fVar10) {
        fVar8 = -fVar10;
      }
      vecForce.super_RwV3d.y = fVar8 * local_80.super_RwV3d.y;
      vecForce.super_RwV3d.z = fVar8 * local_80.super_RwV3d.z;
      vecForce.super_RwV3d.x = fVar8 * local_80.super_RwV3d.x;
      vecOffset_01.super_RwV3d.y = vecOffset.super_RwV3d.y;
      vecOffset_01.super_RwV3d.x = fVar9;
      vecOffset_01.super_RwV3d.z = fVar16;
      ApplyFrictionForce(this,vecForce,vecOffset_01);
    }
    if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0) {
      return true;
    }
    fVar12 = (float)NEON_fminnm(fVar12 * (fVar18 - fVar13),fVar10);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar10 = fVar12 * RVar2;
    fVar8 = fVar12 * RVar3;
    fVar12 = fVar12 * RVar4;
  }
  else {
    if (((uint)CVar5 >> 4 & 1) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: float fSpeedAlongNormalA@[???]
                       Unresolved local var: float fSpeedAlongNormalB@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceA@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceB@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar8 = (this->m_vecMoveSpeed).super_RwV3d.x;
      fVar9 = (this->m_vecMoveSpeed).super_RwV3d.y;
      fVar16 = (this->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar14 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar17 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar12 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
      fVar13 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
      fVar18 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar15 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
      fVar10 = this->m_fMass;
      fVar20 = fVar9 * fVar17 + fVar8 * fVar14 + fVar16 * fVar18;
      fVar19 = fVar13 * fVar17 + fVar12 * fVar14 + fVar15 * fVar18;
      fVar11 = pPhysical->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = fVar9 - fVar20 * fVar17;
      fVar13 = fVar13 - fVar19 * fVar17;
      fVar8 = fVar8 - fVar20 * fVar14;
      fVar12 = fVar12 - fVar19 * fVar14;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar16 = fVar16 - fVar20 * fVar18;
      fVar15 = fVar15 - fVar19 * fVar18;
      fVar14 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar16 * fVar16);
      fVar13 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15);
      fVar12 = (fVar10 * fVar14 + fVar11 * fVar13) / (fVar10 + fVar11);
      if (fVar14 - fVar12 <= 0.0) {
        return false;
      }
                    /* Begin: inline CVector operator/(CVector * v, float f) */
      fVar15 = 1.0 / fVar14;
                    /* Begin: lexical_block_3_4 - Disjoint
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: CVector vecForceA@[???]
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: CVector vecForceB@[???]
                       Begin: inline void ApplyFrictionMoveForce(CPhysical * this, CVector vecForce)
                        */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      if (((uint)CVar1 & 0x60) == 0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Unresolved local var: float oof@[???] */
        fVar17 = 1.0 / fVar10;
        fVar10 = fVar10 * (fVar12 - fVar14);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar14 = (this->m_vecMoveFriction).super_RwV3d.y;
        if (fVar10 <= -(CTimer::ms_fTimeStep * fAdhesiveLimit)) {
          fVar10 = -(CTimer::ms_fTimeStep * fAdhesiveLimit);
        }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar18 = fVar15 * fVar16 * fVar10;
        if (((uint)CVar1 & 0x80) != 0) {
          fVar18 = 0.0;
        }
        fVar20 = (this->m_vecMoveFriction).super_RwV3d.z;
        (this->m_vecMoveFriction).super_RwV3d.x =
             (this->m_vecMoveFriction).super_RwV3d.x + fVar15 * fVar8 * fVar10 * fVar17;
        (this->m_vecMoveFriction).super_RwV3d.y = fVar14 + fVar15 * fVar9 * fVar10 * fVar17;
        (this->m_vecMoveFriction).super_RwV3d.z = fVar20 + fVar18 * fVar17;
        CVar5 = pPhysical->m_nPhysicalFlags;
      }
                    /* Begin: inline void ApplyFrictionMoveForce(CPhysical * this, CVector vecForce)
                        */
      if (((uint)CVar5 & 0x60) != 0) {
        return true;
      }
      fVar11 = fVar11 * (fVar12 - fVar13);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar10 = fVar15 * fVar16 * fVar11;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar12 = (pPhysical->m_vecMoveFriction).super_RwV3d.y;
      if (((uint)CVar5 & 0x80) != 0) {
        fVar10 = 0.0;
      }
      fVar16 = (pPhysical->m_vecMoveFriction).super_RwV3d.z;
                    /* Unresolved local var: float oof@[???] */
      fVar13 = 1.0 / pPhysical->m_fMass;
      (pPhysical->m_vecMoveFriction).super_RwV3d.x =
           (pPhysical->m_vecMoveFriction).super_RwV3d.x + fVar13 * fVar15 * fVar8 * fVar11;
      (pPhysical->m_vecMoveFriction).super_RwV3d.y = fVar12 + fVar13 * fVar15 * fVar9 * fVar11;
      (pPhysical->m_vecMoveFriction).super_RwV3d.z = fVar16 + fVar13 * fVar10;
      return true;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: CVector vecNormalAlongSurface@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: CVector vecOffsetB@[???]
                       Unresolved local var: CVector vecSpeedB@[???]
                       Unresolved local var: float fSpeedAlongNormalA@[???]
                       Unresolved local var: float fSpeedAlongNormalB@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceA@[???]
                       Unresolved local var: CVector vecSpeedAlongSurfaceB@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: CVector vecCOMb@[???]
                       Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(pPhysical->super_CEntity).m_info & 7) == 2) {
      return false;
    }
    pCVar6 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar15 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar6->tx;
    fVar11 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar6->ty;
    fVar14 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar6->tz;
    CVar21.super_RwV3d.y = fVar11;
    CVar21.super_RwV3d.x = fVar15;
    CVar21.super_RwV3d.z = fVar14;
    CVar21 = GetSpeed(pPhysical,CVar21);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x = (this->m_vecMoveSpeed).super_RwV3d.x;
    local_80.super_RwV3d.y = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar12 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar9 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar16 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar17 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar10 = local_80.super_RwV3d.y * fVar9 + local_80.super_RwV3d.x * fVar12 + fVar16 * fVar17;
    fVar8 = CVar21.super_RwV3d.y * fVar9 + CVar21.super_RwV3d.x * fVar12 +
            CVar21.super_RwV3d.z * fVar17;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.y = local_80.super_RwV3d.y - fVar10 * fVar9;
    fVar13 = CVar21.super_RwV3d.y - fVar8 * fVar9;
    local_80.super_RwV3d.x = local_80.super_RwV3d.x - fVar10 * fVar12;
    fVar9 = CVar21.super_RwV3d.x - fVar8 * fVar12;
    fVar16 = fVar16 - fVar10 * fVar17;
    fVar10 = CVar21.super_RwV3d.z - fVar8 * fVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar12 = SQRT(local_80.super_RwV3d.y * local_80.super_RwV3d.y +
                  local_80.super_RwV3d.x * local_80.super_RwV3d.x + fVar16 * fVar16);
    fVar13 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar10 * fVar10);
    local_80.super_RwV3d.z = 1.0 / fVar12;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_80.super_RwV3d.x = local_80.super_RwV3d.z * local_80.super_RwV3d.x;
    local_80.super_RwV3d.y = local_80.super_RwV3d.z * local_80.super_RwV3d.y;
    local_80.super_RwV3d.z = local_80.super_RwV3d.z * fVar16;
    fVar8 = this->m_fMass;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    CVar21 = Multiply3x3((pPhysical->super_CEntity).super_CPlaceable.m_pMat,&pPhysical->m_vecCOM);
    fVar9 = pPhysical->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_90.super_RwV3d.x = fVar15 - CVar21.super_RwV3d.x;
    local_90.super_RwV3d.y = fVar11 - CVar21.super_RwV3d.y;
    local_90.super_RwV3d.z = fVar14 - CVar21.super_RwV3d.z;
    CVar21 = CrossProduct(&local_90,&local_80);
    fVar10 = CTimer::ms_fTimeStep;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = 1.0 / (1.0 / fVar9 +
                  (CVar21.super_RwV3d.y * CVar21.super_RwV3d.y +
                   CVar21.super_RwV3d.x * CVar21.super_RwV3d.x +
                  CVar21.super_RwV3d.z * CVar21.super_RwV3d.z) / pPhysical->m_fTurnMass);
    fVar16 = (fVar8 * fVar12 + fVar9 * fVar13) / (fVar8 + fVar9);
    if (fVar12 - fVar16 <= 0.0) {
      return false;
    }
                    /* Begin: lexical_block_2_10
                       Unresolved local var: float fImpulseMagnitudeA@[???]
                       Unresolved local var: CVector vecForceA@[???]
                       Unresolved local var: float fImpulseMagnitudeB@[???]
                       Unresolved local var: CVector vecForceB@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline void ApplyFrictionMoveForce(CPhysical * this, CVector vecForce)
                        */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    if (((uint)this->m_nPhysicalFlags & 0x60) == 0) {
      fVar8 = fVar8 * (fVar16 - fVar12);
      if (fVar8 <= -(CTimer::ms_fTimeStep * fAdhesiveLimit)) {
        fVar8 = -(CTimer::ms_fTimeStep * fAdhesiveLimit);
      }
      fVar12 = local_80.super_RwV3d.z * fVar8;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar17 = (this->m_vecMoveFriction).super_RwV3d.y;
      if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
        fVar12 = 0.0;
      }
      fVar18 = (this->m_vecMoveFriction).super_RwV3d.z;
                    /* Unresolved local var: float oof@[???] */
      fVar20 = 1.0 / this->m_fMass;
      (this->m_vecMoveFriction).super_RwV3d.x =
           (this->m_vecMoveFriction).super_RwV3d.x + fVar20 * local_80.super_RwV3d.x * fVar8;
      (this->m_vecMoveFriction).super_RwV3d.y = fVar17 + fVar20 * local_80.super_RwV3d.y * fVar8;
      (this->m_vecMoveFriction).super_RwV3d.z = fVar18 + fVar20 * fVar12;
    }
    if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0) {
      return true;
    }
    fVar12 = (float)NEON_fminnm(fVar9 * (fVar16 - fVar13),fVar10 * fAdhesiveLimit);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar10 = local_80.super_RwV3d.x * fVar12;
    fVar8 = local_80.super_RwV3d.y * fVar12;
    fVar12 = local_80.super_RwV3d.z * fVar12;
  }
  vecForce_00.super_RwV3d.y = fVar8;
  vecForce_00.super_RwV3d.x = fVar10;
  vecForce_00.super_RwV3d.z = fVar12;
  vecOffset_02.super_RwV3d.y = fVar11;
  vecOffset_02.super_RwV3d.x = fVar15;
  vecOffset_02.super_RwV3d.z = fVar14;
  ApplyFrictionForce(pPhysical,vecForce_00,vecOffset_02);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e9274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e9274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e9278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5e9278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e9284` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000d20, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5e9284` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x5e9284` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5e9284` | **CBRANCH** | `` | `(ram, 0x5e94fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e9284` | **CAST** | `(unique, 0x10000d20, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x5e9288` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000d4d, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5e9288` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x5e9288` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5e9288` | **CBRANCH** | `` | `(ram, 0x5e96d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e9288` | **CAST** | `(unique, 0x10000d4d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5e928c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e928c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e928c` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e928c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e9290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5e9290` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e9290` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e9290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e9294` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8)` | Load value from memory address |
| 23 | `0x5e9294` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x5e9294` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e9294` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e9294` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e9294` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e9294` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e9294` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e9298` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5e9298` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e9298` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e9298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e929c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 35 | `0x5e929c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5e929c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e929c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e92a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x5e92a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x5e92a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e92a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e92a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5e92a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e92ac` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 45 | `0x5e92b4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 46 | `0x5e92b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5e92b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e92bc` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 49 | `0x5e92c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x5e92c8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x5e92d0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 52 | `0x5e92dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 53 | `0x5e92dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5e92dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5e92dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5e92dc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 57 | `0x5e92dc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 58 | `0x5e92dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5e92dc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5e92dc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 61 | `0x5e92fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 62 | `0x5e92fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5e92fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5e92fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x5e92fc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 66 | `0x5e92fc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 67 | `0x5e92fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5e92fc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 69 | `0x5e92fc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 70 | `0x5e92fc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 71 | `0x5e9300` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000808, 8)` | Load value from memory address |
| 72 | `0x5e9300` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x5e9300` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e9300` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e9300` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e9300` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e9300` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e9300` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000810, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e9304` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5e9304` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5e9304` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e9304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000820, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e9310` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 84 | `0x5e9314` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 85 | `0x5e9318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 86 | `0x5e9318` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x5e931c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 88 | `0x5e931c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x5e9320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 90 | `0x5e9320` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x5e9330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 92 | `0x5e9330` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x5e9334` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 94 | `0x5e9334` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 95 | `0x5e9338` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 96 | `0x5e9338` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 97 | `0x5e933c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 98 | `0x5e933c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 99 | `0x5e9340` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 100 | `0x5e9340` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 101 | `0x5e9344` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 102 | `0x5e9348` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 103 | `0x5e9348` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 104 | `0x5e934c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x5e9350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 106 | `0x5e9350` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x5e9354` | **FLOAT_ABS** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point absolute value |
| 108 | `0x5e9358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x5e9358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x5e935c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 111 | `0x5e935c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x5e9364` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 113 | `0x5e9368` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e10cb2a, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 114 | `0x5e936c` | **FLOAT_SQRT** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 115 | `0x5e9370` | **CBRANCH** | `` | `(ram, 0x5e9374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5e9370` | **COPY** | `(unique, 0x10000cf8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5e9370` | **COPY** | `(unique, 0x10000cfc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 118 | `0x5e9374` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 119 | `0x5e9374` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5e937c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 121 | `0x5e9380` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x5e9384` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x5e9390` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x5e9390` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5e9390` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e9390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000830, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e9394` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 128 | `0x5e9394` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 129 | `0x5e9398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 130 | `0x5e9398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x5e939c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e93a0` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 133 | `0x5e93a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 134 | `0x5e93a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x5e93a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x5e93a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x5e93a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5060, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5e93a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5e93a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5020, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5e93a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5e93ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5e93ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5e93b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 144 | `0x5e93b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 145 | `0x5e93b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 146 | `0x5e93bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5e93c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e93d4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 149 | `0x5e93dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x5e93dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x5e93dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x5e93dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5e93dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5e93dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5e93e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x5e93e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5e93e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 163 | `0x5e93e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x5e93e8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5e93e8` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5e93e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e93ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 168 | `0x5e93ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x5e93f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 170 | `0x5e93f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x5e93f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 172 | `0x5e93f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 173 | `0x5e93fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5e9400` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 175 | `0x5e9404` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x5e9404` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x5e9404` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x5e9404` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5e9404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5e9404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5e9410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x5e9410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5e9414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 189 | `0x5e9418` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 190 | `0x5e941c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 191 | `0x5e9420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5e9424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5e942c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 194 | `0x5e9434` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 195 | `0x5e9434` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x5e9434` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5e9434` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5e9434` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5e9434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5e9434` | **COPY** | `(unique, 0x10000ce0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 206 | `0x5e9434` | **COPY** | `(unique, 0x10000ce8, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 207 | `0x5e9434` | **COPY** | `(unique, 0x10000cf0, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 208 | `0x5e9438` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x5e9438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5e943c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 211 | `0x5e9440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 212 | `0x5e9440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x5e9444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x5e9444` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x5e9448` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 216 | `0x5e944c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 217 | `0x5e9454` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 218 | `0x5e9458` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 219 | `0x5e945c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 220 | `0x5e945c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x5e9460` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point addition |
| 222 | `0x5e9464` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 223 | `0x5e9468` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 224 | `0x5e9470` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 225 | `0x5e9470` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5e9488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d66, 8)` | Load value from memory address |
| 227 | `0x5e9488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5e9488` | **CAST** | `(unique, 0x10000d66, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 229 | `0x5e9490` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000203, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 230 | `0x5e9490` | **CBRANCH** | `` | `(ram, 0x5e94c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5e9490` | **INT_RIGHT** | `(unique, 0x10000202, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 232 | `0x5e9490` | **INT_AND** | `(unique, 0x10000203, 1)` | `(unique, 0x10000202, 1), (const, 0x1, 1)` | Bitwise AND |
| 233 | `0x5e9494` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 234 | `0x5e9498` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 235 | `0x5e949c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 236 | `0x5e94a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 237 | `0x5e94a0` | **CBRANCH** | `` | `(ram, 0x5e94a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5e94a0` | **COPY** | `(unique, 0x10000d00, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 239 | `0x5e94a0` | **COPY** | `(unique, 0x10000d04, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 240 | `0x5e94a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 241 | `0x5e94a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d00, 4), (unique, 0x10000d04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5e94ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 243 | `0x5e94b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 244 | `0x5e94bc` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 245 | `0x5e94bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 246 | `0x5e94bc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 247 | `0x5e94bc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 248 | `0x5e94bc` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 249 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5e94bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5e94bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5e94bc` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 257 | `0x5e94bc` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 258 | `0x5e94bc` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 259 | `0x5e94c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d6e, 8)` | Load value from memory address |
| 260 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5e94c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5e94c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5e94c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e94c8` | **CAST** | `(unique, 0x10000d6e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 269 | `0x5e94cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000205, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 270 | `0x5e94cc` | **CBRANCH** | `` | `(ram, 0x5e9a18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x5e94cc` | **INT_RIGHT** | `(unique, 0x10000204, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x5e94cc` | **INT_AND** | `(unique, 0x10000205, 1)` | `(unique, 0x10000204, 1), (const, 0x1, 1)` | Bitwise AND |
| 273 | `0x5e94d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 274 | `0x5e94dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 275 | `0x5e94e0` | **CALLOTHER** | `(unique, 0x10000d76, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x5e94e0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000d76, 4)` | Type cast without changing bit representation |
| 277 | `0x5e94e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x10000ce0, 4)` | Floating-point multiplication |
| 278 | `0x5e94e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10000ce8, 4)` | Floating-point multiplication |
| 279 | `0x5e94ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000cf0, 4)` | Floating-point multiplication |
| 280 | `0x5e94f8` | **BRANCH** | `` | `(ram, 0x5e96d0, 1)` | Unconditional jump to target address |
| 281 | `0x5e94fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000d24, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x5e94fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 283 | `0x5e94fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x5e94fc` | **CBRANCH** | `` | `(ram, 0x5e98d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5e94fc` | **CAST** | `(unique, 0x10000d24, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 286 | `0x5e9500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x5e9500` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5e9500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000360, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5e9504` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d38, 1), (const, 0x7, 1)` | Bitwise AND |
| 290 | `0x5e9504` | **CAST** | `(unique, 0x10000d38, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 291 | `0x5e9508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 292 | `0x5e950c` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x5e9510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x5e9510` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5e9510` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5e9510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000858, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5e9514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8)` | Load value from memory address |
| 298 | `0x5e9514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 299 | `0x5e9514` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5e9514` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5e9514` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5e9514` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5e9514` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5e9514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000870, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5e9518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x5e9518` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5e9518` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5e9518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5e9520` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 310 | `0x5e9520` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 311 | `0x5e9520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5e9520` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5e9524` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x5e9524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5e952c` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 316 | `0x5e9530` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 317 | `0x5e9534` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 318 | `0x5e9544` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 319 | `0x5e9544` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x5e9544` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x5e9544` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x5e9544` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 323 | `0x5e9544` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 324 | `0x5e9544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5e9544` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 326 | `0x5e9544` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 327 | `0x5e9544` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 328 | `0x5e9548` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000890, 8)` | Load value from memory address |
| 329 | `0x5e9548` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 330 | `0x5e9548` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5e9548` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5e9548` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5e9548` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5e9548` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5e9548` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000898, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5e954c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8)` | Load value from memory address |
| 337 | `0x5e954c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 338 | `0x5e954c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e954c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e954c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e954c` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e954c` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5e954c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5e9550` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x5e9550` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5e9550` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5e9550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5e9554` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x5e9554` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5e9554` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5e9554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5e9560` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 353 | `0x5e9560` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 354 | `0x5e9568` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 355 | `0x5e9568` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 356 | `0x5e9568` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 357 | `0x5e9568` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 358 | `0x5e956c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 359 | `0x5e956c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 360 | `0x5e956c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 361 | `0x5e956c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 362 | `0x5e9570` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 363 | `0x5e9570` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 364 | `0x5e9570` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 365 | `0x5e9570` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5020, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 366 | `0x5e9574` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 367 | `0x5e9574` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 368 | `0x5e9574` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 369 | `0x5e9574` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5000, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 370 | `0x5e9578` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 371 | `0x5e9578` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 372 | `0x5e9578` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 373 | `0x5e9578` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(register, 0x5040, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 374 | `0x5e957c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 375 | `0x5e957c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 376 | `0x5e9580` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 377 | `0x5e9580` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 378 | `0x5e9580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 379 | `0x5e9580` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 380 | `0x5e9584` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 381 | `0x5e9584` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 382 | `0x5e9584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 383 | `0x5e9584` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 384 | `0x5e958c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 385 | `0x5e958c` | **FLOAT_SQRT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4)` | Floating-point square root |
| 386 | `0x5e9594` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 387 | `0x5e9598` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 388 | `0x5e959c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 389 | `0x5e95a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 390 | `0x5e95ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x5e95ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5e95b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5e95b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x5e95b8` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5e95b8` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5e95b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5e95bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 398 | `0x5e95bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x5e95bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 400 | `0x5e95bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x5e95bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5e95bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5e95bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5e95bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5e95c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x5e95c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5e95c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 408 | `0x5e95c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 409 | `0x5e95cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 410 | `0x5e95d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5e95d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5e95dc` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 413 | `0x5e95e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 414 | `0x5e95e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x5e95e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x5e95e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5e95e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5e95e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5e95e4` | **COPY** | `(unique, 0x10000cd8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 425 | `0x5e95e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x5e95e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5e95ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 428 | `0x5e95f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 429 | `0x5e95f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x5e95f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 431 | `0x5e95f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 432 | `0x5e95fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 433 | `0x5e9600` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 434 | `0x5e9608` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 435 | `0x5e9610` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 436 | `0x5e9610` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 437 | `0x5e9614` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 438 | `0x5e9618` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 439 | `0x5e961c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 440 | `0x5e9620` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 441 | `0x5e9628` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 442 | `0x5e9628` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 443 | `0x5e9634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 444 | `0x5e9634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5e9644` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d39, 4), (const, 0x60, 4)` | Bitwise AND |
| 446 | `0x5e9644` | **CAST** | `(unique, 0x10000d39, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 447 | `0x5e9648` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 448 | `0x5e9648` | **CBRANCH** | `` | `(ram, 0x5e9698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 449 | `0x5e964c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 450 | `0x5e9650` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 451 | `0x5e9650` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 452 | `0x5e9654` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 453 | `0x5e9658` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 454 | `0x5e9658` | **CBRANCH** | `` | `(ram, 0x5e965c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x5e9658` | **COPY** | `(unique, 0x10000d08, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 456 | `0x5e9658` | **COPY** | `(unique, 0x10000d0c, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 457 | `0x5e965c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000d3d, 4), (const, 0x80, 4)` | Bitwise AND |
| 458 | `0x5e965c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x5e965c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000d08, 4), (unique, 0x10000d0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5e965c` | **CAST** | `(unique, 0x10000d3d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 461 | `0x5e9664` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x5e9664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5e9668` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 464 | `0x5e966c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8)` | Load value from memory address |
| 465 | `0x5e966c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 466 | `0x5e966c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5e966c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e966c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5e966c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5e966c` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5e966c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5e9670` | **CBRANCH** | `` | `(ram, 0x5e9674, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5e9670` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x5e9674` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x5e9674` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5e9674` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5e9674` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5e9674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000908, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5e9678` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point division |
| 480 | `0x5e967c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 481 | `0x5e9680` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 482 | `0x5e9684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 483 | `0x5e9684` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x5e9688` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 485 | `0x5e9688` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 486 | `0x5e968c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 487 | `0x5e968c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 488 | `0x5e9690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000918, 8), (register, 0x5240, 4)` | Store value to memory address |
| 489 | `0x5e9690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 490 | `0x5e9690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5e9690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x782, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5e9690` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5e9690` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5e9690` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5e9690` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5e9690` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5e9690` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000920, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5e9694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 499 | `0x5e9694` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5e9694` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5e9694` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5e9694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5e9698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8)` | Load value from memory address |
| 504 | `0x5e9698` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5e9698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5e9698` | **CAST** | `(unique, 0x10000d41, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 507 | `0x5e969c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000207, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 508 | `0x5e969c` | **CBRANCH** | `` | `(ram, 0x5e9a18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x5e969c` | **INT_RIGHT** | `(unique, 0x10000206, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 510 | `0x5e969c` | **INT_AND** | `(unique, 0x10000207, 1)` | `(unique, 0x10000206, 1), (const, 0x1, 1)` | Bitwise AND |
| 511 | `0x5e96a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 512 | `0x5e96a8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000cd8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 513 | `0x5e96ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 514 | `0x5e96b0` | **CALLOTHER** | `(unique, 0x10000d49, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 515 | `0x5e96b0` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| 516 | `0x5e96b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 517 | `0x5e96b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 518 | `0x5e96bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 519 | `0x5e96d0` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 520 | `0x5e96d0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 521 | `0x5e96d0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 522 | `0x5e96d0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 523 | `0x5e96d0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 524 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5e96d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5e96d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5e96d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5e96d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5e96d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5e96d0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 545 | `0x5e96d0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 546 | `0x5e96d0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 547 | `0x5e96d0` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 548 | `0x5e96d0` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 549 | `0x5e96d0` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 550 | `0x5e96d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 551 | `0x5e96d8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5e96d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5e96dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000d51, 1), (const, 0x7, 1)` | Bitwise AND |
| 554 | `0x5e96dc` | **CAST** | `(unique, 0x10000d51, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 555 | `0x5e96e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 556 | `0x5e96e4` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5e96ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x5e96ec` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5e96ec` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5e96ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000948, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5e96f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c00, 8)` | Load value from memory address |
| 562 | `0x5e96f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 563 | `0x5e96f0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5e96f0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5e96f0` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5e96f0` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5e96f0` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5e96f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000960, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5e96f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x5e96f4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5e96f4` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5e96f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000970, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5e96fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 574 | `0x5e96fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 575 | `0x5e96fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5e96fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5e9700` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x5e9700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5e9704` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 580 | `0x5e9708` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 581 | `0x5e970c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 582 | `0x5e971c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 583 | `0x5e971c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x5e971c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x5e971c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x5e971c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 587 | `0x5e971c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 588 | `0x5e971c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5e971c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 590 | `0x5e971c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 591 | `0x5e971c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 592 | `0x5e9720` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000980, 8)` | Load value from memory address |
| 593 | `0x5e9720` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 594 | `0x5e9720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5e9720` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5e9720` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5e9720` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5e9720` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5e9720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000988, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5e9724` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x5e9724` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5e9724` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x5e9724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000998, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5e9728` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a8, 8)` | Load value from memory address |
| 605 | `0x5e9728` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 606 | `0x5e9728` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5e9728` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5e9728` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5e9728` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5e9728` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x10000578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5e9728` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5e972c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x5e972c` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5e972c` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5e972c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5e9730` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 617 | `0x5e9734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 618 | `0x5e9734` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 619 | `0x5e9738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 620 | `0x5e9738` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 621 | `0x5e973c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 622 | `0x5e973c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 623 | `0x5e9740` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 624 | `0x5e9740` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 625 | `0x5e9744` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 626 | `0x5e9744` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 627 | `0x5e9748` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 628 | `0x5e974c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 629 | `0x5e974c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 630 | `0x5e9750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 631 | `0x5e9750` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 632 | `0x5e9754` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 633 | `0x5e9754` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 634 | `0x5e9758` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 635 | `0x5e9758` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 636 | `0x5e975c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 637 | `0x5e9760` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 638 | `0x5e9764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 639 | `0x5e9764` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 640 | `0x5e9768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 641 | `0x5e9768` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 642 | `0x5e976c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 643 | `0x5e976c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 644 | `0x5e9774` | **FLOAT_SQRT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 645 | `0x5e9778` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x51a0, 4)` | Floating-point division |
| 646 | `0x5e977c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 647 | `0x5e9780` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 648 | `0x5e9784` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 649 | `0x5e9790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 650 | `0x5e9790` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5e9790` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5e9790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5e9794` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 654 | `0x5e9794` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 655 | `0x5e9798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 656 | `0x5e9798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x5e979c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5e97a0` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 659 | `0x5e97a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 660 | `0x5e97a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 661 | `0x5e97a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 662 | `0x5e97a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 663 | `0x5e97a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5e97a4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5e97a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5e97a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5e97a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x5e97a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5e97ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 670 | `0x5e97b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 671 | `0x5e97b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 672 | `0x5e97b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5e97bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5e97c4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 675 | `0x5e97cc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 676 | `0x5e97cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 677 | `0x5e97cc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 678 | `0x5e97cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5e97cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5e97cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5e97cc` | **COPY** | `(unique, 0x10000cdc, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 687 | `0x5e97cc` | **COPY** | `(unique, 0x10000ce4, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 688 | `0x5e97cc` | **COPY** | `(unique, 0x10000cec, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 689 | `0x5e97cc` | **COPY** | `(unique, 0x10000cf4, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 690 | `0x5e97d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x5e97d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5e97d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 693 | `0x5e97d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 694 | `0x5e97d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 695 | `0x5e97dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 696 | `0x5e97dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 697 | `0x5e97e0` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x5e97e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5e97e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 700 | `0x5e97e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 701 | `0x5e97ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 702 | `0x5e97f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 703 | `0x5e97f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 704 | `0x5e97f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 705 | `0x5e97f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 706 | `0x5e97fc` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 707 | `0x5e9800` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 708 | `0x5e9808` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 709 | `0x5e9808` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x5e9818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d52, 8)` | Load value from memory address |
| 711 | `0x5e9818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5e9818` | **CAST** | `(unique, 0x10000d52, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 713 | `0x5e9824` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000209, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 714 | `0x5e9824` | **CBRANCH** | `` | `(ram, 0x5e9874, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 715 | `0x5e9824` | **INT_RIGHT** | `(unique, 0x10000208, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 716 | `0x5e9824` | **INT_AND** | `(unique, 0x10000209, 1)` | `(unique, 0x10000208, 1), (const, 0x1, 1)` | Bitwise AND |
| 717 | `0x5e982c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 718 | `0x5e9830` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 719 | `0x5e9838` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 720 | `0x5e9838` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 721 | `0x5e983c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 722 | `0x5e983c` | **CBRANCH** | `` | `(ram, 0x5e9840, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 723 | `0x5e983c` | **COPY** | `(unique, 0x10000d10, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 724 | `0x5e983c` | **COPY** | `(unique, 0x10000d14, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 725 | `0x5e9840` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 726 | `0x5e9840` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000d10, 4), (unique, 0x10000d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x5e9844` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 728 | `0x5e9848` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 729 | `0x5e9864` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 730 | `0x5e9864` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 731 | `0x5e9864` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 732 | `0x5e9864` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 733 | `0x5e9864` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 734 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5e9864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5e9864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5e9864` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 742 | `0x5e9864` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 743 | `0x5e9864` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 744 | `0x5e9874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 745 | `0x5e9874` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5e9874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5e9878` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d5a, 4), (const, 0x60, 4)` | Bitwise AND |
| 748 | `0x5e9878` | **CAST** | `(unique, 0x10000d5a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 749 | `0x5e987c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 750 | `0x5e987c` | **CBRANCH** | `` | `(ram, 0x5e9a18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5e9884` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 752 | `0x5e9888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 753 | `0x5e988c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 754 | `0x5e988c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5e9890` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000cdc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 756 | `0x5e9894` | **CALLOTHER** | `(unique, 0x10000d5e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 757 | `0x5e9894` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d5e, 4)` | Type cast without changing bit representation |
| 758 | `0x5e9898` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e0, 8)` | Load value from memory address |
| 759 | `0x5e9898` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 760 | `0x5e9898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5e9898` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5e9898` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x5e9898` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5e9898` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5e9898` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5e989c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000ce4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 767 | `0x5e98a0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10000cec, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 768 | `0x5e98a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000cf4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 769 | `0x5e98a8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x5e98a8` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x5e98a8` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5e98a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5e98ac` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000d62, 4), (const, 0x80, 4)` | Bitwise AND |
| 774 | `0x5e98ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 775 | `0x5e98ac` | **CAST** | `(unique, 0x10000d62, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 776 | `0x5e98b4` | **CBRANCH** | `` | `(ram, 0x5e98b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 777 | `0x5e98b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 778 | `0x5e98b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5e98bc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 780 | `0x5e98c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 781 | `0x5e98c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 782 | `0x5e98c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 783 | `0x5e98c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x5e98c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 785 | `0x5e98c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 786 | `0x5e98cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8), (register, 0x5020, 4)` | Store value to memory address |
| 787 | `0x5e98cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 788 | `0x5e98cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5e98cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5e98cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5e98cc` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x5e98cc` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5e98cc` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5e98cc` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5e98cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a10, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5e98d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 797 | `0x5e98d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5e98d0` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x5e98d0` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x5e98d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5e98d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8)` | Load value from memory address |
| 802 | `0x5e98d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 803 | `0x5e98d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5e98d8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x5e98d8` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5e98d8` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5e98d8` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5e98d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a38, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5e98dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x5e98dc` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5e98dc` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5e98dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a48, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x5e98e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x5e98e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8)` | Load value from memory address |
| 815 | `0x5e98e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 816 | `0x5e98e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5e98e4` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5e98e4` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x5e98e4` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5e98e4` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000698, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5e98e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5e98e8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8)` | Load value from memory address |
| 823 | `0x5e98e8` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5e98e8` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5e98ec` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x5e98ec` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5e98ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5e98f0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 829 | `0x5e98f4` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5e98f4` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5e98f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5e98f8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 833 | `0x5e98f8` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5e98f8` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5e98f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a98, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5e98fc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 837 | `0x5e9900` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 838 | `0x5e9900` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5024, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 839 | `0x5e9904` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 840 | `0x5e9904` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 841 | `0x5e9904` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 842 | `0x5e9904` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 843 | `0x5e9908` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x5e9908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5e990c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 846 | `0x5e990c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 847 | `0x5e990c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 848 | `0x5e990c` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 849 | `0x5e9910` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 850 | `0x5e9910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5e9914` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 852 | `0x5e9914` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 853 | `0x5e9914` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 854 | `0x5e9914` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 855 | `0x5e9918` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 856 | `0x5e9918` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 857 | `0x5e9918` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 858 | `0x5e9918` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 859 | `0x5e991c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 860 | `0x5e991c` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 861 | `0x5e9920` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 862 | `0x5e9920` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 863 | `0x5e9920` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 864 | `0x5e9920` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 865 | `0x5e9924` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 866 | `0x5e9924` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 867 | `0x5e9924` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 868 | `0x5e9924` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 869 | `0x5e992c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 870 | `0x5e992c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 871 | `0x5e992c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 872 | `0x5e992c` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 873 | `0x5e9934` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 874 | `0x5e9934` | **FLOAT_SQRT** | `(register, 0x50c4, 4)` | `(register, 0x50a4, 4)` | Floating-point square root |
| 875 | `0x5e9938` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 876 | `0x5e9938` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5060, 4), (register, 0x50c4, 4)` | Floating-point multiplication |
| 877 | `0x5e993c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 878 | `0x5e9940` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 879 | `0x5e9944` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 880 | `0x5e9948` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 881 | `0x5e9950` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 882 | `0x5e9950` | **CBRANCH** | `` | `(ram, 0x5e9a20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 883 | `0x5e9958` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 884 | `0x5e995c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d28, 4), (const, 0x60, 4)` | Bitwise AND |
| 885 | `0x5e995c` | **CAST** | `(unique, 0x10000d28, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 886 | `0x5e9960` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 887 | `0x5e9964` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 888 | `0x5e9968` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 889 | `0x5e996c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 890 | `0x5e996c` | **CBRANCH** | `` | `(ram, 0x5e99c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 891 | `0x5e9978` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 892 | `0x5e997c` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 893 | `0x5e9980` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 894 | `0x5e9988` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000d2c, 4), (const, 0x80, 4)` | Bitwise AND |
| 895 | `0x5e9988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 896 | `0x5e9988` | **CAST** | `(unique, 0x10000d2c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 897 | `0x5e9990` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 898 | `0x5e9990` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 899 | `0x5e9994` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8)` | Load value from memory address |
| 900 | `0x5e9994` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 901 | `0x5e9994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5e9994` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5e9994` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5e9994` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5e9994` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5e9994` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ab0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5e9998` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 908 | `0x5e9998` | **CBRANCH** | `` | `(ram, 0x5e999c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 909 | `0x5e9998` | **COPY** | `(unique, 0x10000d18, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 910 | `0x5e9998` | **COPY** | `(unique, 0x10000d1c, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 911 | `0x5e999c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 912 | `0x5e999c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000d18, 4), (unique, 0x10000d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5e99a0` | **CBRANCH** | `` | `(ram, 0x5e99a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 914 | `0x5e99a0` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 915 | `0x5e99a4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 916 | `0x5e99a4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5e99a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 918 | `0x5e99a8` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 919 | `0x5e99ac` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 920 | `0x5e99ac` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x5e99ac` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x5e99ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5e99b0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 924 | `0x5e99b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 925 | `0x5e99b4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 926 | `0x5e99b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8), (register, 0x5220, 4)` | Store value to memory address |
| 927 | `0x5e99b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 928 | `0x5e99b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x904, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5e99b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5e99b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x5e99b8` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5e99b8` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x5e99b8` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5e99b8` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5e99b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000ad8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x5e99bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 937 | `0x5e99bc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 938 | `0x5e99c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 939 | `0x5e99c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5e99c0` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5e99c0` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000740, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x5e99c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5e99c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 944 | `0x5e99c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5e99c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d30, 4), (const, 0x60, 4)` | Bitwise AND |
| 946 | `0x5e99c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5e99c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5e99c8` | **CAST** | `(unique, 0x10000d30, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 949 | `0x5e99cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 950 | `0x5e99cc` | **CBRANCH** | `` | `(ram, 0x5e9a18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 951 | `0x5e99d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c4, 4)` | Floating-point subtraction |
| 952 | `0x5e99d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 953 | `0x5e99dc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10000d34, 4), (const, 0x80, 4)` | Bitwise AND |
| 954 | `0x5e99dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 955 | `0x5e99dc` | **CAST** | `(unique, 0x10000d34, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 956 | `0x5e99e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 957 | `0x5e99e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5e99e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 959 | `0x5e99ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 960 | `0x5e99f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 961 | `0x5e99f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8)` | Load value from memory address |
| 962 | `0x5e99f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 963 | `0x5e99f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5e99f4` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x5e99f4` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5e99f4` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5e99f4` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000770, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5e99f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x5e99f8` | **CBRANCH** | `` | `(ram, 0x5e99fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5e99f8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 971 | `0x5e99fc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 972 | `0x5e99fc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5e99fc` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5e99fc` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5e99fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5e9a00` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 977 | `0x5e9a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 978 | `0x5e9a04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 979 | `0x5e9a08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 980 | `0x5e9a08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 981 | `0x5e9a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 982 | `0x5e9a0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 983 | `0x5e9a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8), (register, 0x5000, 4)` | Store value to memory address |
| 984 | `0x5e9a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 985 | `0x5e9a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5e9a10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5e9a10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5e9a10` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5e9a10` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5e9a10` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5e9a10` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x100007a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5e9a10` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000b28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5e9a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 994 | `0x5e9a14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5e9a14` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5e9a14` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5e9a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5e9a20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5e9a24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1000 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1001 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1002 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1003 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1004 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1005 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1006 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1007 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1008 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1009 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1010 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1011 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1012 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1013 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1014 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1015 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1016 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1017 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1018 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1019 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1020 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1021 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1022 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1023 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1024 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1025 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1026 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1027 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1028 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1029 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1030 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1031 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1032 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1033 | `0x5e9a44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1034 | `0x5e9a44` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1035 | `0x5e9a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5060, 4) | ? | — | 2332 | 2366 | 34 |
| fVar11 | (register, 0x5060, 4) | ? | — | 2074 | 2332 | 258 |
| fVar11 | (register, 0x5080, 4) | ? | — | 7163 | 8870 | 1707 |
| fVar11 | (register, 0x5080, 4) | ? | — | 71 | 152 | 81 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1461 | 8864 | 7403 |
| fVar11 | (register, 0x5140, 4) | ? | — | 884 | 8876 | 7992 |
| fVar11 | (register, 0x5160, 4) | ? | — | 152 | 8858 | 8706 |
| vecOffset_03 | (VARIABLE, 0x10, 12) | ? | — | 1267 | 2538 | 1271 |
| fVar13 | (register, 0x5004, 4) | ? | — | 1598 | 1938 | 340 |
| fVar13 | (register, 0x5024, 4) | ? | — | 2083 | 2096 | 13 |
| fVar13 | (register, 0x5024, 4) | ? | — | 2027 | 2083 | 56 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1375 | 1384 | 9 |
| fVar13 | (register, 0x5040, 4) | ? | — | 344 | 345 | 1 |
| fVar13 | (register, 0x5080, 4) | ? | — | 2401 | 2410 | 9 |
| fVar13 | (register, 0x5084, 4) | ? | — | 1553 | 1574 | 21 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 918 | 1023 | 105 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 199 | 343 | 144 |
| fVar13 | (register, 0x50c4, 4) | ? | — | 2129 | 2327 | 198 |
| fVar13 | (register, 0x5120, 4) | ? | — | 354 | 709 | 355 |
| fVar13 | (register, 0x51e0, 4) | ? | — | 1137 | 1290 | 153 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1597 | 1816 | 219 |
| fVar12 | (register, 0x5004, 4) | ? | — | 2091 | 2109 | 18 |
| fVar12 | (register, 0x5004, 4) | ? | — | 2017 | 2091 | 74 |
| fVar12 | (register, 0x5020, 4) | ? | — | 249 | 257 | 8 |
| fVar12 | (register, 0x5040, 4) | ? | — | 7367 | 8866 | 1499 |
| fVar12 | (register, 0x5040, 4) | ? | — | 742 | 7367 | 6625 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1964 | 7367 | 5403 |
| fVar12 | (register, 0x5040, 4) | ? | — | 732 | 8915 | 8183 |
| fVar12 | (register, 0x5060, 4) | ? | — | 476 | 514 | 38 |
| fVar12 | (register, 0x5080, 4) | ? | — | 912 | 967 | 55 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1319 | 1383 | 64 |
| fVar12 | (register, 0x5080, 4) | ? | — | 193 | 248 | 55 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 2148 | 2327 | 179 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 2378 | 2409 | 31 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 1495 | 1559 | 64 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 1954 | 8906 | 6952 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1917 | 7484 | 5567 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1863 | 7484 | 5621 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 7484 | 7485 | 1 |
| fVar12 | (register, 0x5140, 4) | ? | — | 551 | 726 | 175 |
| fVar12 | (register, 0x5180, 4) | ? | — | 1034 | 1290 | 256 |
| fVar10 | (unique, 0x10000cd8, 4) | ? | — | 1943 | 8878 | 6935 |
| fVar10 | (unique, 0x10000cdc, 4) | ? | — | 1306 | 8879 | 7573 |
| fVar10 | (unique, 0x10000cf8, 4) | ? | — | 7210 | 8886 | 1676 |
| fVar10 | (unique, 0x10000cfc, 4) | ? | — | 7210 | 8887 | 1677 |
| fVar10 | (unique, 0x10000d18, 4) | ? | — | 7747 | 8894 | 1147 |
| fVar10 | (unique, 0x10000d1c, 4) | ? | — | 7747 | 8895 | 1148 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1544 | 1566 | 22 |
| fVar10 | (register, 0x5000, 4) | ? | — | 7359 | 8868 | 1509 |
| fVar10 | (register, 0x5000, 4) | ? | — | 732 | 7359 | 6627 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1954 | 7359 | 5405 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1324 | 8911 | 7587 |
| fVar10 | (register, 0x5040, 4) | ? | — | 2410 | 7782 | 5372 |
| fVar10 | (register, 0x5040, 4) | ? | — | 2356 | 7782 | 5426 |
| fVar10 | (register, 0x5040, 4) | ? | — | 7782 | 7783 | 1 |
| fVar10 | (register, 0x5060, 4) | ? | — | 906 | 965 | 59 |
| fVar10 | (register, 0x5060, 4) | ? | — | 187 | 246 | 59 |
| fVar10 | (register, 0x5080, 4) | ? | — | 995 | 1010 | 15 |
| fVar10 | (register, 0x5080, 4) | ? | — | 649 | 7210 | 6561 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 2270 | 7747 | 5477 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 2216 | 8894 | 6678 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 2060 | 2216 | 156 |
| fVar10 | (register, 0x50e4, 4) | ? | — | 1569 | 1586 | 17 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1733 | 1948 | 215 |
| fVar9 | (register, 0x5020, 4) | ? | — | 2082 | 2191 | 109 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1986 | 2082 | 96 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1650 | 1688 | 38 |
| fVar9 | (register, 0x5060, 4) | ? | — | 65 | 120 | 55 |
| fVar9 | (register, 0x5064, 4) | ? | — | 1561 | 1579 | 18 |
| fVar9 | (register, 0x5080, 4) | ? | — | 968 | 974 | 6 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 1501 | 1551 | 50 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 930 | 968 | 38 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 1340 | 1385 | 45 |
| fVar9 | (register, 0x5180, 4) | ? | — | 120 | 8862 | 8742 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 1105 | 1295 | 190 |
| vecOffset_02 | (VARIABLE, 0x10, 12) | ? | — | 753 | 2550 | 1797 |
| vecOffset_01 | (VARIABLE, 0x10, 12) | ? | — | 694 | 2544 | 1850 |
| fVar19 | (register, 0x5204, 4) | ? | — | 2069 | 2102 | 33 |
| fVar18 | (register, 0x5020, 4) | ? | — | 313 | 330 | 17 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 2037 | 2102 | 65 |
| fVar18 | (register, 0x5160, 4) | ? | — | 568 | 709 | 141 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2311 | 6364 | 4053 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2270 | 6364 | 4094 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2282 | 6364 | 4082 |
| fVar18 | (register, 0x5200, 4) | ? | — | 1893 | 1918 | 25 |
| fVar18 | (register, 0x5200, 4) | ? | — | 221 | 264 | 43 |
| fVar18 | (register, 0x5220, 4) | ? | — | 964 | 1023 | 59 |
| fVar20 | (register, 0x5200, 4) | ? | — | 2068 | 2101 | 33 |
| fVar20 | (register, 0x5220, 4) | ? | — | 1898 | 1917 | 19 |
| fVar20 | (register, 0x5220, 4) | ? | — | 241 | 343 | 102 |
| fVar20 | (register, 0x5240, 4) | ? | — | 2295 | 2312 | 17 |
| fVar15 | (register, 0x5044, 4) | ? | — | 2104 | 2119 | 15 |
| fVar15 | (register, 0x5044, 4) | ? | — | 2043 | 2104 | 61 |
| fVar15 | (register, 0x5060, 4) | ? | — | 7344 | 8871 | 1527 |
| fVar15 | (register, 0x5120, 4) | ? | — | 889 | 8875 | 7986 |
| fVar15 | (register, 0x5140, 4) | ? | — | 113 | 8859 | 8746 |
| fVar15 | (register, 0x5160, 4) | ? | — | 1456 | 8865 | 7409 |
| fVar15 | (register, 0x5200, 4) | ? | — | 2179 | 2196 | 17 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2005 | 2089 | 84 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 7350 | 8869 | 1519 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 2128 | 2206 | 78 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 77 | 144 | 67 |
| fVar14 | (register, 0x5120, 4) | ? | — | 1466 | 8863 | 7397 |
| fVar14 | (register, 0x5160, 4) | ? | — | 879 | 8877 | 7998 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 144 | 8857 | 8713 |
| fVar14 | (register, 0x5280, 4) | ? | — | 2253 | 2306 | 53 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 2011 | 2081 | 70 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 990 | 1204 | 214 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 295 | 644 | 349 |
| fVar17 | (register, 0x5200, 4) | ? | — | 1513 | 1567 | 54 |
| fVar17 | (register, 0x5220, 4) | ? | — | 949 | 954 | 5 |
| fVar17 | (register, 0x5260, 4) | ? | — | 2211 | 2311 | 100 |
| fVar17 | (register, 0x5260, 4) | ? | — | 1875 | 1916 | 41 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1756 | 1938 | 182 |
| fVar16 | (register, 0x5040, 4) | ? | — | 2103 | 2196 | 93 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1992 | 2103 | 111 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 1024 | 1025 | 1 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 2396 | 2411 | 15 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 1568 | 1619 | 51 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 1507 | 1568 | 61 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 131 | 8860 | 8729 |
| fVar16 | (register, 0x5200, 4) | ? | — | 936 | 1024 | 88 |
| fAdhesiveLimit | (register, 0x5000, 4) | ? | — | 278 | 8887 | 8609 |
| pPhysical | (register, 0x4008, 8) | ? | — | 185 | 8634 | 8449 |
| colPoint | (register, 0x4010, 8) | ? | — | 8463 | 8606 | 143 |
| local_90 | (register, 0x5000, 4) | ? | — | 486 | 7954 | 7468 |
| local_90 | (register, 0x5000, 4) | ? | — | 373 | 7952 | 7579 |
| local_90 | (register, 0x5000, 4) | ? | — | 1047 | 7947 | 6900 |
| local_90 | (register, 0x5000, 4) | ? | — | 1655 | 7944 | 6289 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7952 | 7953 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7953 | 7953 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7954 | 7957 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7955 | 7957 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7957 | 7959 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7944 | 7959 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7956 | 7956 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7956 | 7959 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7947 | 7948 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 7948 | 7948 | 0 |
| this | (register, 0x4000, 8) | ? | — | 164 | 8620 | 8456 |
| local_80 | (register, 0x5000, 4) | ? | — | 1619 | 8048 | 6429 |
| local_80 | (register, 0x5000, 4) | ? | — | 1604 | 1619 | 15 |
| local_80 | (register, 0x5020, 4) | ? | — | 330 | 8056 | 7726 |
| local_80 | (register, 0x5040, 4) | ? | — | 1010 | 8051 | 7041 |
| local_80 | (register, 0x5040, 4) | ? | — | 955 | 1010 | 55 |
| local_80 | (register, 0x5280, 4) | ? | — | 256 | 330 | 74 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8056 | 8057 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8057 | 8058 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8058 | 8059 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 679 | 8884 | 8205 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8060 | 8062 | 2 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8062 | 8064 | 2 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8048 | 8049 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1863 | 8064 | 6201 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8061 | 8061 | 0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8061 | 8064 | 3 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8051 | 8052 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1238 | 8885 | 7647 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 8053 | 8053 | 0 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 44 | 8907 | 8863 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 2316 | 7123 | 4807 |
| CVar5 | (register, 0x4040, 4) | ? | — | 7123 | 8901 | 1778 |
| RVar4 | (unique, 0x10000cf0, 4) | ? | — | 742 | 8884 | 8142 |
| RVar4 | (unique, 0x10000cf4, 4) | ? | — | 1334 | 8885 | 7551 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 61 | 8473 | 8412 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1415 | 8507 | 7092 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 841 | 8554 | 7713 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 63 | 8472 | 8409 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 41 | 8899 | 8858 |
| RVar3 | (unique, 0x10000ce8, 4) | ? | — | 737 | 8882 | 8145 |
| RVar3 | (unique, 0x10000cec, 4) | ? | — | 1329 | 8883 | 7554 |
| RVar2 | (unique, 0x10000ce0, 4) | ? | — | 732 | 8880 | 8148 |
| RVar2 | (unique, 0x10000ce4, 4) | ? | — | 1324 | 8881 | 7557 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 753 | 2532 | 1779 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1481 | 2475 | 994 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1481 | 2496 | 1015 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1648 | 2479 | 831 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1696 | 2483 | 787 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 904 | 2487 | 1583 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1040 | 2491 | 1451 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1088 | 2495 | 1407 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 164 | 2451 | 2287 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 360 | 2459 | 2099 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 421 | 2463 | 2042 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 462 | 2467 | 2005 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 522 | 2471 | 1949 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 1267 | 2508 | 1241 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 904 | 2502 | 1598 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 185 | 2455 | 2270 |
| vecOffset_00 | (VARIABLE, 0x0, 12) | ? | — | 185 | 2520 | 2335 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 164 | 2514 | 2350 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 694 | 2526 | 1832 |
| fVar8 | (unique, 0x10000d00, 4) | ? | — | 7332 | 8888 | 1556 |
| fVar8 | (unique, 0x10000d04, 4) | ? | — | 7332 | 8889 | 1557 |
| fVar8 | (unique, 0x10000d08, 4) | ? | — | 7475 | 8890 | 1415 |
| fVar8 | (unique, 0x10000d0c, 4) | ? | — | 7475 | 8891 | 1416 |
| fVar8 | (unique, 0x10000d10, 4) | ? | — | 7647 | 8892 | 1245 |
| fVar8 | (unique, 0x10000d14, 4) | ? | — | 7647 | 8893 | 1246 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2090 | 2186 | 96 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1980 | 2090 | 110 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1631 | 1827 | 196 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1233 | 7647 | 6414 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1209 | 8892 | 7683 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1120 | 1209 | 89 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1384 | 7686 | 6302 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1334 | 7686 | 6352 |
| fVar8 | (register, 0x5000, 4) | ? | — | 7686 | 7687 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 247 | 269 | 22 |
| fVar8 | (register, 0x5000, 4) | ? | — | 671 | 7332 | 6661 |
| fVar8 | (register, 0x5000, 4) | ? | — | 654 | 8888 | 8234 |
| fVar8 | (register, 0x5004, 4) | ? | — | 1545 | 1567 | 22 |
| fVar8 | (register, 0x5020, 4) | ? | — | 7363 | 8867 | 1504 |
| fVar8 | (register, 0x5020, 4) | ? | — | 737 | 7363 | 6626 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1959 | 7363 | 5404 |
| fVar8 | (register, 0x5060, 4) | ? | — | 966 | 981 | 15 |
| fVar8 | (register, 0x5060, 4) | ? | — | 1042 | 1080 | 38 |
| fVar8 | (register, 0x5060, 4) | ? | — | 368 | 413 | 45 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 1863 | 7475 | 5612 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 1827 | 8890 | 7063 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 924 | 966 | 42 |
| fVar8 | (register, 0x5100, 4) | ? | — | 456 | 654 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fAdhesiveLimit | float | 1 |
| pPhysical | CPhysical * | 1 |
| colPoint | CColPoint * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (register, 0x5080, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| fVar12 | (register, 0x5040, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| fVar12 | (register, 0x50e0, 4) | 0x5e9674 | FLOAT_MULT@0x5e968c |
| fVar10 | (register, 0x5000, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| fVar10 | (register, 0x5040, 4) | 0x5e99fc | FLOAT_MULT@0x5e9a0c |
| fVar10 | (register, 0x5080, 4) | 0x5e9374 | FLOAT_NEG@0x5e9498, CALLOTHER@0x5e94e0 |
| fVar10 | (register, 0x50e0, 4) | 0x5e999c | FLOAT_MULT@0x5e999c, FLOAT_MULT@0x5e99a4, FLOAT_MULT@0x5e99b0 |
| fVar18 | (register, 0x5200, 4) | 0x5e99a4 | FLOAT_MULT@0x5e99bc |
| fVar15 | (register, 0x5060, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| fVar14 | (register, 0x50a0, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5e94c8 | MULTIEQUAL@0x5e96d0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5e96d0 | INDIRECT@0x5e96d0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5e94c8 | MULTIEQUAL@0x5e96d0 |
| local_80 | (stack, 0xffffffffffffff88, 4) | 0x5e96d0 | INDIRECT@0x5e96d0 |
| CVar5 | (register, 0x4040, 4) | 0x5e99c8 | CAST@0x5e99c8, CAST@0x5e99dc |
| fVar8 | (register, 0x5000, 4) | 0x5e9840 | FLOAT_MULT@0x5e9840, FLOAT_MULT@0x5e9844, FLOAT_MULT@0x5e9848 |
| fVar8 | (register, 0x5000, 4) | 0x5e98b8 | FLOAT_MULT@0x5e98c8 |
| fVar8 | (register, 0x5000, 4) | 0x5e94a4 | FLOAT_MULT@0x5e94a4, FLOAT_MULT@0x5e94ac, FLOAT_MULT@0x5e94b0 |
| fVar8 | (register, 0x5020, 4) | 0x5e96d0 | COPY@0x5e96d0 |
| fVar8 | (register, 0x50c0, 4) | 0x5e965c | FLOAT_MULT@0x5e9668, FLOAT_MULT@0x5e967c, FLOAT_MULT@0x5e9680 |

### SSA Def-Use Graph

Nodes: 221 | Edges: 773

## Decompiler AST

Nodes: 2126 | Edges: 2125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e9248 | — |
| block_1 | BlockNode | B1 | 0x5e94fc | — |
| block_2 | BlockNode | B2 | 0x5e98d8 | — |
| block_3 | BlockNode | B3 | 0x5e9954 | — |
| block_4 | BlockNode | B4 | 0x5e9970 | — |
| block_5 | BlockNode | B5 | 0x5e9998 | — |
| block_6 | BlockNode | B6 | 0x5e999c | — |
| block_7 | BlockNode | B7 | 0x5e99a0 | — |
| block_8 | BlockNode | B8 | 0x5e99a4 | — |
| block_9 | BlockNode | B9 | 0x5e99c8 | — |
| block_10 | BlockNode | B10 | 0x5e99d0 | — |
| block_11 | BlockNode | B11 | 0x5e99f8 | — |
| block_12 | BlockNode | B12 | 0x5e99fc | — |
| block_13 | BlockNode | B13 | 0x5e9a18 | — |
| block_14 | BlockNode | B14 | 0x5e9a20 | — |
| block_15 | BlockNode | B15 | 0x5e9500 | — |
| block_16 | BlockNode | B16 | 0x5e9a20 | — |
| block_17 | BlockNode | B17 | 0x5e9510 | — |
| block_18 | BlockNode | B18 | 0x5e9a20 | — |
| block_19 | BlockNode | B19 | 0x5e962c | — |
| block_20 | BlockNode | B20 | 0x5e964c | — |
| block_21 | BlockNode | B21 | 0x5e9658 | — |
| block_22 | BlockNode | B22 | 0x5e965c | — |
| block_23 | BlockNode | B23 | 0x5e9670 | — |
| block_24 | BlockNode | B24 | 0x5e9674 | — |
| block_25 | BlockNode | B25 | 0x5e9698 | — |
| block_26 | BlockNode | B26 | 0x5e9a18 | — |
| block_27 | BlockNode | B27 | 0x5e96a0 | — |
| block_28 | BlockNode | B28 | 0x5e9288 | — |
| block_29 | BlockNode | B29 | 0x5e96d8 | — |
| block_30 | BlockNode | B30 | 0x5e96e8 | — |
| block_31 | BlockNode | B31 | 0x5e980c | — |
| block_32 | BlockNode | B32 | 0x5e9828 | — |
| block_33 | BlockNode | B33 | 0x5e983c | — |
| block_34 | BlockNode | B34 | 0x5e9840 | — |
| block_35 | BlockNode | B35 | 0x5e9874 | — |
| block_36 | BlockNode | B36 | 0x5e9880 | — |
| block_37 | BlockNode | B37 | 0x5e98b4 | — |
| block_38 | BlockNode | B38 | 0x5e98b8 | — |
| block_39 | BlockNode | B39 | 0x5e9a18 | — |
| block_40 | BlockNode | B40 | 0x5e9a20 | — |
| block_41 | BlockNode | B41 | 0x5e928c | — |
| block_42 | BlockNode | B42 | 0x5e9370 | — |
| block_43 | BlockNode | B43 | 0x5e9374 | — |
| block_44 | BlockNode | B44 | 0x5e9a20 | — |
| block_45 | BlockNode | B45 | 0x5e9474 | — |
| block_46 | BlockNode | B46 | 0x5e9494 | — |
| block_47 | BlockNode | B47 | 0x5e94a0 | — |
| block_48 | BlockNode | B48 | 0x5e94a4 | — |
| block_49 | BlockNode | B49 | 0x5e94c8 | — |
| block_50 | BlockNode | B50 | 0x5e9a18 | — |
| block_51 | BlockNode | B51 | 0x5e94d0 | — |
| block_52 | BlockNode | B52 | 0x5e96d0 | — |
| stmt_0 | StmtNode | load | 0x5e9274 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e9274 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5e9278 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e9278 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e9284 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000d20, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e9284 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e9284 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5e9284 | 7 |
| expr_15 | ExprNode | None (ram, 0x5e94fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e9284 | 8 |
| expr_17 | ExprNode | (unique, 0x10000d20, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e9288 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000d4d, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e9288 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e9288 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e9288 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e96d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e9288 | 13 |
| expr_27 | ExprNode | (unique, 0x10000d4d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5e928c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e928c | 15 |
| expr_31 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e928c | 16 |
| expr_33 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e928c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007c0, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5e9290 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e9290 | 19 |
| expr_39 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e9290 | 20 |
| expr_41 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e9290 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d0, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5e9294 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000b58, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5e9294 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e9294 | 24 |
| expr_49 | ExprNode | (unique, 0x10000258, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e9294 | 25 |
| expr_51 | ExprNode | (unique, 0x10000260, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e9294 | 26 |
| expr_53 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e9294 | 27 |
| expr_55 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e9294 | 28 |
| expr_57 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x100007e0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e9294 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100007e8, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5e9298 | 30 |
| expr_61 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e9298 | 31 |
| expr_63 | ExprNode | (unique, 0x10000270, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e9298 | 32 |
| expr_65 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e9298 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f8, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e929c | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5e929c | 35 |
| expr_71 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e929c | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e929c | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x34, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e92a0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5e92a0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e92a0 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e92a0 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5e92a4 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e92a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e92ac | 44 |
| expr_89 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e92b4 | 45 |
| expr_91 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5e92b8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e92b8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e92bc | 48 |
| expr_97 | ExprNode | (register, 0x51a0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e92c0 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e92c8 | 50 |
| expr_101 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e92d0 | 51 |
| expr_103 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x5e92dc | 52 |
| expr_105 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0... | — | — |
| stmt_106 | StmtNode | assignment | 0x5e92dc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e92dc | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e92dc | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e92dc | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e92dc | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e92dc | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e92dc | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e92dc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5e92fc | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5e92fc | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e92fc | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e92fc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e92fc | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e92fc | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e92fc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e92fc | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e92fc | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e92fc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5e9300 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000808, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5e9300 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e9300 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e9300 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e9300 | 75 |
| expr_151 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e9300 | 76 |
| expr_153 | ExprNode | (unique, 0x10000808, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e9300 | 77 |
| expr_155 | ExprNode | (unique, 0x10000810, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e9300 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000810, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5e9304 | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e9304 | 80 |
| expr_161 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e9304 | 81 |
| expr_163 | ExprNode | (unique, 0x10000820, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e9304 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000820, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e9310 | 83 |
| expr_167 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e9314 | 84 |
| expr_169 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e9318 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e9318 | 86 |
| expr_173 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e931c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e931c | 88 |
| expr_177 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e9320 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e9320 | 90 |
| expr_181 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e9330 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e9330 | 92 |
| expr_185 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e9334 | 93 |
| expr_187 | ExprNode | (unique, 0x190f00, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e9334 | 94 |
| expr_189 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e9338 | 95 |
| expr_191 | ExprNode | (unique, 0x190f00, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e9338 | 96 |
| expr_193 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e933c | 97 |
| expr_195 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e933c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e9340 | 99 |
| expr_199 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e9340 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e9344 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e9348 | 102 |
| expr_205 | ExprNode | (unique, 0x190f00, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e9348 | 103 |
| expr_207 | ExprNode | (register, 0x5280, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e934c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e9350 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e9350 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e9354 | 107 |
| expr_215 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e9358 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e9358 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e935c | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5280, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e935c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e9364 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e9368 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (const, 0x3e10cb2a, 4), (register, 0x5200, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e936c | 114 |
| expr_229 | ExprNode | (register, 0x51e0, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5e9370 | 115 |
| expr_231 | ExprNode | None (ram, 0x5e9374, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e9370 | 116 |
| expr_233 | ExprNode | (unique, 0x10000cf8, 4) (register, 0x50c0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e9370 | 117 |
| expr_235 | ExprNode | (unique, 0x10000cfc, 4) (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e9374 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x51e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e9374 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 4) (unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e937c | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5240, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e9380 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (register, 0x5260, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e9384 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5280, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | load | 0x5e9390 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e9390 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e9390 | 125 |
| expr_251 | ExprNode | (unique, 0x10000830, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e9390 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000830, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e9394 | 127 |
| expr_255 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e9394 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e9398 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e9398 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e939c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e93a0 | 132 |
| expr_265 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x5e93a4 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_268 | StmtNode | assignment | 0x5e93a4 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e93a4 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e93a4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e93a4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5060, 4), (const, 0x168, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e93a4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5080, 4), (const, 0x168, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e93a4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5020, 4), (const, 0x168, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e93a4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x168, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5e93ac | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e93ac | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e93b0 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e93b4 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e93b8 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e93bc | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e93c0 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e93d4 | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | call | 0x5e93dc | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_300 | StmtNode | assignment | 0x5e93dc | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e93dc | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e93dc | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e93dc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x1a5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e93dc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x1a5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e93dc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x1a5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e93dc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e93dc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e93dc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e93dc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a5, 4) | — | — |
| stmt_320 | StmtNode | load | 0x5e93e0 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e93e0 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e93e4 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | load | 0x5e93e8 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e93e8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000318, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e93e8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e93e8 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000840, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e93ec | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e93ec | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e93f0 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e93f0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e93f4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e93f8 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e93fc | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e9400 | 174 |
| expr_349 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | call | 0x5e9404 | 175 |
| expr_351 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_352 | StmtNode | assignment | 0x5e9404 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e9404 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e9404 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e9404 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e9404 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ce, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e9404 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e9404 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e9404 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e9404 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e9404 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ce, 4) | — | — |
| stmt_372 | StmtNode | load | 0x5e9410 | 186 |
| expr_373 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e9410 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e9414 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e9418 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e941c | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e9420 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e9424 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e942c | 193 |
| expr_387 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | call | 0x5e9434 | 194 |
| expr_389 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_390 | StmtNode | assignment | 0x5e9434 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e9434 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e9434 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e9434 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x20a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e9434 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x20a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e9434 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x20a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e9434 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x20a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e9434 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x20a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e9434 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x20a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e9434 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e9434 | 205 |
| expr_411 | ExprNode | (unique, 0x10000ce0, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e9434 | 206 |
| expr_413 | ExprNode | (unique, 0x10000ce8, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e9434 | 207 |
| expr_415 | ExprNode | (unique, 0x10000cf0, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_416 | StmtNode | load | 0x5e9438 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e9438 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xb4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5e943c | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e9440 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e9440 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e9444 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5e9444 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e9448 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e944c | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e9454 | 217 |
| expr_435 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e9458 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e945c | 219 |
| expr_439 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x51e0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5e945c | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e9460 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5140, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e9464 | 222 |
| expr_445 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e9274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e9274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e9278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5e9278 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 4 | 0x5e9284 | (unique, 0x30900, 4) = int_right((unique, 0x10000d20, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000d20, 4), (const, 0x4, 4) | inferred |
| 5 | 0x5e9284 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x5e9284 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5e9284 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e94fc, 1) |  | (ram, 0x5e94fc, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5e9284 | (unique, 0x10000d20, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d20, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x5e9288 | (unique, 0x30900, 4) = int_right((unique, 0x10000d4d, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000d4d, 4), (const, 0x4, 4) | inferred |
| 10 | 0x5e9288 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5e9288 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e9288 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e96d8, 1) |  | (ram, 0x5e96d8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5e9288 | (unique, 0x10000d4d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d4d, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x5e928c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e928c | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e928c | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e928c | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c0, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5e9290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5e9290 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e9290 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5e9290 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d0, 8), (const, 0x18, 8) | inferred |
| 22 | 0x5e9294 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000b58, 8) | exact |
| 23 | 0x5e9294 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x5e9294 | (unique, 0x10000258, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5e9294 | (unique, 0x10000260, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5e9294 | (unique, 0x100007e0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100007e0, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e9294 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e9294 | (unique, 0x10000b58, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x0, 8)) | (unique, 0x10000b58, 8) | (unique, 0x100007e0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5e9294 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e8, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5e9298 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5e9298 | (unique, 0x10000270, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5e9298 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5e9298 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5e929c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 35 | 0x5e929c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5e929c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 37 | 0x5e929c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 38 | 0x5e92a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x5e92a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x5e92a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x5e92a0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 42 | 0x5e92a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5e92a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 44 | 0x5e92ac | (register, 0x5140, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x5e92b4 | (register, 0x5180, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x5e92b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5e92b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 48 | 0x5e92bc | (register, 0x51a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x5e92c0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x5e92c8 | (register, 0x51c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5e92d0 | (register, 0x5160, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x5e92dc | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 53 | 0x5e92dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 54 | 0x5e92dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 55 | 0x5e92dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 56 | 0x5e92dc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 57 | 0x5e92dc | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x5e92dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 59 | 0x5e92dc | (register, 0x5040, 4) = copy((register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4) | inferred |
| 60 | 0x5e92dc | (register, 0x5000, 4) = copy((register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4) | inferred |
| 61 | 0x5e92fc | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | inferred |
| 62 | 0x5e92fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 63 | 0x5e92fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 64 | 0x5e92fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 65 | 0x5e92fc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 66 | 0x5e92fc | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x5e92fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 68 | 0x5e92fc | (register, 0x5040, 4) = copy((register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4) | inferred |
| 69 | 0x5e92fc | (register, 0x5020, 4) = copy((register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4) | inferred |
| 70 | 0x5e92fc | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 71 | 0x5e9300 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000808, 8) | exact |
| 72 | 0x5e9300 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x5e9300 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 74 | 0x5e9300 | (unique, 0x100002b8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e9300 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002c0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 76 | 0x5e9300 | (unique, 0x10000808, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5e9300 | (unique, 0x10000810, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e9300 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000810, 8), (const, 0x4, 8) | inferred |
| 79 | 0x5e9304 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5e9304 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 81 | 0x5e9304 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5e9304 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000820, 8), (const, 0x8, 8) | inferred |
| 83 | 0x5e9310 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x5e9314 | (register, 0x5220, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 85 | 0x5e9318 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5e9318 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x5e931c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 88 | 0x5e931c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x5e9320 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x5e9320 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x5e9330 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x5e9330 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x5e9334 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x5e9334 | (register, 0x5260, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 95 | 0x5e9338 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 96 | 0x5e9338 | (register, 0x5240, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 97 | 0x5e933c | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x5e933c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 99 | 0x5e9340 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 100 | 0x5e9340 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 101 | 0x5e9344 | (register, 0x5060, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 102 | 0x5e9348 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 103 | 0x5e9348 | (register, 0x5280, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5280, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 104 | 0x5e934c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x5e9350 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 106 | 0x5e9350 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x5e9354 | (register, 0x5200, 4) = float_abs((register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4) | inferred |
| 108 | 0x5e9358 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x5e9358 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x5e935c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5280, 4) | inferred |
| 111 | 0x5e935c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x5e9364 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 113 | 0x5e9368 | (register, 0x100, 1) = float_lessequal((const, 0x3e10cb2a, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x3e10cb2a, 4), (register, 0x5200, 4) | inferred |
| 114 | 0x5e936c | (register, 0x51e0, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x5e9370 | if ((register, 0x100, 1)) goto (ram, 0x5e9374, 1) |  | (ram, 0x5e9374, 1), (register, 0x100, 1) | inferred |
| 116 | 0x5e9370 | (unique, 0x10000cf8, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000cf8, 4) | (register, 0x50c0, 4) | inferred |
| 117 | 0x5e9370 | (unique, 0x10000cfc, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000cfc, 4) | (register, 0x5000, 4) | inferred |
| 118 | 0x5e9374 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x51e0, 4) | inferred |
| 119 | 0x5e9374 | (register, 0x5080, 4) = phi((unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4)) | (register, 0x5080, 4) | (unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4) | inferred |
| 120 | 0x5e937c | (register, 0x5060, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x5e9380 | (register, 0x5080, 4) = float_mult((register, 0x5260, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x5e9384 | (register, 0x5020, 4) = float_mult((register, 0x5280, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x5e9390 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x5e9390 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5e9390 | (unique, 0x10000830, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5e9390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000830, 8), (const, 0x18, 8) | inferred |
| 127 | 0x5e9394 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x5e9394 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 129 | 0x5e9398 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x5e9398 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x5e939c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 132 | 0x5e93a0 | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 133 | 0x5e93a4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x5e93a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 135 | 0x5e93a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 136 | 0x5e93a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 137 | 0x5e93a4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5060, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5060, 4), (const, 0x168, 4) | inferred |
| 138 | 0x5e93a4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5080, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4), (const, 0x168, 4) | inferred |
| 139 | 0x5e93a4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5020, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5020, 4), (const, 0x168, 4) | inferred |
| 140 | 0x5e93a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x168, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x168, 4) | inferred |
| 141 | 0x5e93ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5e93ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 143 | 0x5e93b0 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5e93b4 | (register, 0x5040, 4) = float_sub((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 145 | 0x5e93b8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x5e93bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 147 | 0x5e93c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 148 | 0x5e93d4 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x5e93dc | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x5e93dc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 151 | 0x5e93dc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 152 | 0x5e93dc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 153 | 0x5e93dc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1a5, 4) | inferred |
| 154 | 0x5e93dc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x1a5, 4) | inferred |
| 155 | 0x5e93dc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x1a5, 4) | inferred |
| 156 | 0x5e93dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4) | inferred |
| 157 | 0x5e93dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4) | inferred |
| 158 | 0x5e93dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | inferred |
| 159 | 0x5e93dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 160 | 0x5e93e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x5e93e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 162 | 0x5e93e4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x5e93e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x5e93e8 | (unique, 0x10000318, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5e93e8 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5e93e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000840, 8), (const, 0x18, 8) | inferred |
| 167 | 0x5e93ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x5e93ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x5e93f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5e93f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x5e93f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x5e93f8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x5e93fc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 174 | 0x5e9400 | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x5e9404 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x5e9404 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 177 | 0x5e9404 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 178 | 0x5e9404 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 179 | 0x5e9404 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4) | inferred |
| 180 | 0x5e9404 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ce, 4) | inferred |
| 181 | 0x5e9404 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ce, 4) | inferred |
| 182 | 0x5e9404 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ce, 4) | inferred |
| 183 | 0x5e9404 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ce, 4) | inferred |
| 184 | 0x5e9404 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4) | inferred |
| 185 | 0x5e9404 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ce, 4) | inferred |
| 186 | 0x5e9410 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x5e9410 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 188 | 0x5e9414 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x5e9418 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x5e941c | (register, 0x5040, 4) = float_sub((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 191 | 0x5e9420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 192 | 0x5e9424 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 193 | 0x5e942c | (register, 0x5160, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x5e9434 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x5e9434 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 196 | 0x5e9434 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 197 | 0x5e9434 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 198 | 0x5e9434 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x20a, 4) | inferred |
| 199 | 0x5e9434 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x20a, 4) | inferred |
| 200 | 0x5e9434 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x20a, 4) | inferred |
| 201 | 0x5e9434 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20a, 4) | inferred |
| 202 | 0x5e9434 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20a, 4) | inferred |
| 203 | 0x5e9434 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20a, 4) | inferred |
| 204 | 0x5e9434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20a, 4) | inferred |
| 205 | 0x5e9434 | (unique, 0x10000ce0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000ce0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 206 | 0x5e9434 | (unique, 0x10000ce8, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x10000ce8, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 207 | 0x5e9434 | (unique, 0x10000cf0, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000cf0, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 208 | 0x5e9438 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x5e9438 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb4, 8) | inferred |
| 210 | 0x5e943c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 211 | 0x5e9440 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x5e9440 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x5e9444 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x5e9444 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x5e9448 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x5e944c | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x5e9454 | (register, 0x5140, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x5e9458 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 219 | 0x5e945c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x51e0, 4) | inferred |
| 220 | 0x5e945c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x5e9460 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5140, 4) | inferred |
| 222 | 0x5e9464 | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x5e9468 | (register, 0x5000, 4) = float_sub((register, 0x51e0, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5160, 4) | inferred |
| 224 | 0x5e9470 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 225 | 0x5e9470 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9a20, 1) |  | (ram, 0x5e9a20, 1), (unique, 0x2b00, 1) | inferred |
| 226 | 0x5e9488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d66, 8) | exact |
| 227 | 0x5e9488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 228 | 0x5e9488 | (unique, 0x10000d66, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000d66, 8) | (unique, 0xbc00, 8) | inferred |
| 229 | 0x5e9490 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000203, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000203, 1), (const, 0x0, 1) | inferred |
| 230 | 0x5e9490 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e94c8, 1) |  | (ram, 0x5e94c8, 1), (unique, 0x30c00, 1) | inferred |
| 231 | 0x5e9490 | (unique, 0x10000202, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000202, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 232 | 0x5e9490 | (unique, 0x10000203, 1) = int_and((unique, 0x10000202, 1), (const, 0x1, 1)) | (unique, 0x10000203, 1) | (unique, 0x10000202, 1), (const, 0x1, 1) | inferred |
| 233 | 0x5e9494 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 234 | 0x5e9498 | (register, 0x5020, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 235 | 0x5e949c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x5e94a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x5e94a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e94a4, 1) |  | (ram, 0x5e94a4, 1), (unique, 0x177b00, 1) | inferred |
| 238 | 0x5e94a0 | (unique, 0x10000d00, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000d00, 4) | (register, 0x5000, 4) | inferred |
| 239 | 0x5e94a0 | (unique, 0x10000d04, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d04, 4) | (register, 0x5020, 4) | inferred |
| 240 | 0x5e94a4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 241 | 0x5e94a4 | (register, 0x5000, 4) = phi((unique, 0x10000d00, 4), (unique, 0x10000d04, 4)) | (register, 0x5000, 4) | (unique, 0x10000d00, 4), (unique, 0x10000d04, 4) | inferred |
| 242 | 0x5e94ac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 243 | 0x5e94b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 244 | 0x5e94bc | (ram, 0x5e2358, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 245 | 0x5e94bc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 246 | 0x5e94bc | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x5e94bc | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 248 | 0x5e94bc | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x5e94bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4) | inferred |
| 250 | 0x5e94bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4) | inferred |
| 251 | 0x5e94bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4) | inferred |
| 252 | 0x5e94bc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4) | inferred |
| 253 | 0x5e94bc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4) | inferred |
| 254 | 0x5e94bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b6, 4) | inferred |
| 255 | 0x5e94bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b6, 4) | inferred |
| 256 | 0x5e94bc | (register, 0x50a0, 4) = copy((register, 0x51a0, 4)) | (register, 0x50a0, 4) | (register, 0x51a0, 4) | inferred |
| 257 | 0x5e94bc | (register, 0x5080, 4) = copy((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 258 | 0x5e94bc | (register, 0x5060, 4) = copy((register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4) | inferred |
| 259 | 0x5e94c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d6e, 8) | exact |
| 260 | 0x5e94c8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 261 | 0x5e94c8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 262 | 0x5e94c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 263 | 0x5e94c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 264 | 0x5e94c8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 265 | 0x5e94c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 266 | 0x5e94c8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 267 | 0x5e94c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 268 | 0x5e94c8 | (unique, 0x10000d6e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000d6e, 8) | (unique, 0xbc00, 8) | inferred |
| 269 | 0x5e94cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000205, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000205, 1), (const, 0x0, 1) | inferred |
| 270 | 0x5e94cc | if ((unique, 0x30c00, 1)) goto (ram, 0x5e9a18, 1) |  | (ram, 0x5e9a18, 1), (unique, 0x30c00, 1) | inferred |
| 271 | 0x5e94cc | (unique, 0x10000204, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000204, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 272 | 0x5e94cc | (unique, 0x10000205, 1) = int_and((unique, 0x10000204, 1), (const, 0x1, 1)) | (unique, 0x10000205, 1) | (unique, 0x10000204, 1), (const, 0x1, 1) | inferred |
| 273 | 0x5e94d0 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 274 | 0x5e94dc | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x5e94e0 | (unique, 0x10000d76, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x10000d76, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 276 | 0x5e94e0 | (register, 0x5040, 4) = cast((unique, 0x10000d76, 4)) | (register, 0x5040, 4) | (unique, 0x10000d76, 4) | inferred |
| 277 | 0x5e94e4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000ce0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x10000ce0, 4) | inferred |
| 278 | 0x5e94e8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000ce8, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x10000ce8, 4) | inferred |
| 279 | 0x5e94ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000cf0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000cf0, 4) | inferred |
| 280 | 0x5e94f8 | branch((ram, 0x5e96d0, 1)) |  | (ram, 0x5e96d0, 1) | inferred |
| 281 | 0x5e94fc | (unique, 0x30900, 4) = int_right((unique, 0x10000d24, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10000d24, 4), (const, 0x4, 4) | inferred |
| 282 | 0x5e94fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 283 | 0x5e94fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 284 | 0x5e94fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5e98d8, 1) |  | (ram, 0x5e98d8, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x5e94fc | (unique, 0x10000d24, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d24, 4) | (unique, 0x48f00, 4) | inferred |
| 286 | 0x5e9500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x5e9500 | (unique, 0x10000360, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5e9500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000360, 8), (const, 0x5a, 8) | inferred |
| 289 | 0x5e9504 | (unique, 0x24300, 1) = int_and((unique, 0x10000d38, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000d38, 1), (const, 0x7, 1) | inferred |
| 290 | 0x5e9504 | (unique, 0x10000d38, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d38, 1) | (unique, 0x4a100, 1) | inferred |
| 291 | 0x5e9508 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 292 | 0x5e950c | if ((register, 0x108, 1)) goto (ram, 0x5e9a20, 1) |  | (ram, 0x5e9a20, 1), (register, 0x108, 1) | inferred |
| 293 | 0x5e9510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x5e9510 | (unique, 0x10000370, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5e9510 | (unique, 0x10000858, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5e9510 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000858, 8), (const, 0x18, 8) | inferred |
| 297 | 0x5e9514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b98, 8) | exact |
| 298 | 0x5e9514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 299 | 0x5e9514 | (unique, 0x10000380, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5e9514 | (unique, 0x10000388, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5e9514 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 302 | 0x5e9514 | (unique, 0x10000870, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5e9514 | (unique, 0x10000b98, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000b98, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5e9514 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000870, 8), (const, 0x4, 8) | inferred |
| 305 | 0x5e9518 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x5e9518 | (unique, 0x10000398, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 307 | 0x5e9518 | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5e9518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000880, 8), (const, 0x8, 8) | inferred |
| 309 | 0x5e9520 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 310 | 0x5e9520 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 311 | 0x5e9520 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 312 | 0x5e9520 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 313 | 0x5e9524 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x5e9524 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 315 | 0x5e952c | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 316 | 0x5e9530 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 317 | 0x5e9534 | (register, 0x5120, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 318 | 0x5e9544 | (VARIABLE, 0x0, 12) = (ram, 0x5e1038, 8)((register, 0x4008, 8), (VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12) | inferred |
| 319 | 0x5e9544 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 320 | 0x5e9544 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 321 | 0x5e9544 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 322 | 0x5e9544 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 323 | 0x5e9544 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x5e9544 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c9, 4) | inferred |
| 325 | 0x5e9544 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 326 | 0x5e9544 | (register, 0x5020, 4) = copy((register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4) | inferred |
| 327 | 0x5e9544 | (register, 0x5000, 4) = copy((register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4) | inferred |
| 328 | 0x5e9548 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000890, 8) | exact |
| 329 | 0x5e9548 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 330 | 0x5e9548 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 331 | 0x5e9548 | (unique, 0x100003c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5e9548 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 333 | 0x5e9548 | (unique, 0x10000890, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5e9548 | (unique, 0x10000898, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5e9548 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000898, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000898, 8), (const, 0x4, 8) | inferred |
| 336 | 0x5e954c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100008a8, 8) | exact |
| 337 | 0x5e954c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 338 | 0x5e954c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 339 | 0x5e954c | (unique, 0x100003e8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5e954c | (unique, 0x100003f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100003f0, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 341 | 0x5e954c | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5e954c | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5e954c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008b0, 8), (const, 0x4, 8) | inferred |
| 344 | 0x5e9550 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x5e9550 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 346 | 0x5e9550 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100008c0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5e9550 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c0, 8), (const, 0x8, 8) | inferred |
| 348 | 0x5e9554 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x5e9554 | (unique, 0x10000410, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000410, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 350 | 0x5e9554 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5e9554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d0, 8), (const, 0x8, 8) | inferred |
| 352 | 0x5e9560 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 353 | 0x5e9560 | (register, 0x5004, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5004, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 354 | 0x5e9568 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 355 | 0x5e9568 | (register, 0x4804, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 356 | 0x5e9568 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 357 | 0x5e9568 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 358 | 0x5e956c | (register, 0x4800, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x4800, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 359 | 0x5e956c | (register, 0x4804, 4) = float_mult((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x4804, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 360 | 0x5e956c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 361 | 0x5e956c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 362 | 0x5e9570 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 363 | 0x5e9570 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x50c0, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x50c0, 4) | inferred |
| 364 | 0x5e9570 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 365 | 0x5e9570 | (register, 0x5084, 4) = float_sub((register, 0x5020, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5020, 4), (register, 0x4804, 4) | inferred |
| 366 | 0x5e9574 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 367 | 0x5e9574 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x50a0, 4) | inferred |
| 368 | 0x5e9574 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 369 | 0x5e9574 | (register, 0x5064, 4) = float_sub((register, 0x5000, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (register, 0x5000, 4), (register, 0x4804, 4) | inferred |
| 370 | 0x5e9578 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 371 | 0x5e9578 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5200, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5200, 4) | inferred |
| 372 | 0x5e9578 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x4800, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4800, 4) | inferred |
| 373 | 0x5e9578 | (register, 0x50e4, 4) = float_sub((register, 0x5040, 4), (register, 0x4804, 4)) | (register, 0x50e4, 4) | (register, 0x5040, 4), (register, 0x4804, 4) | inferred |
| 374 | 0x5e957c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 375 | 0x5e957c | (register, 0x5004, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 376 | 0x5e9580 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 377 | 0x5e9580 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 378 | 0x5e9580 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 379 | 0x5e9580 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 380 | 0x5e9584 | (register, 0x4800, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x4800, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 381 | 0x5e9584 | (register, 0x4804, 4) = float_mult((register, 0x50e4, 4), (register, 0x50e4, 4)) | (register, 0x4804, 4) | (register, 0x50e4, 4), (register, 0x50e4, 4) | inferred |
| 382 | 0x5e9584 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 383 | 0x5e9584 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 384 | 0x5e958c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 385 | 0x5e958c | (register, 0x5004, 4) = float_sqrt((register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4) | inferred |
| 386 | 0x5e9594 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 387 | 0x5e9598 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 388 | 0x5e959c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 389 | 0x5e95a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 390 | 0x5e95ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x5e95ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 392 | 0x5e95b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 393 | 0x5e95b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x5e95b8 | (unique, 0x10000430, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5e95b8 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x100008e0, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5e95b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e0, 8), (const, 0x18, 8) | inferred |
| 397 | 0x5e95bc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 398 | 0x5e95bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 399 | 0x5e95bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 400 | 0x5e95bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 401 | 0x5e95bc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x670, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x670, 4) | inferred |
| 402 | 0x5e95bc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x670, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x670, 4) | inferred |
| 403 | 0x5e95bc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x670, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x670, 4) | inferred |
| 404 | 0x5e95bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x670, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x670, 4) | inferred |
| 405 | 0x5e95c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x5e95c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 407 | 0x5e95c4 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 408 | 0x5e95c8 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 409 | 0x5e95cc | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 410 | 0x5e95d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 411 | 0x5e95d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 412 | 0x5e95dc | (register, 0x5180, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 413 | 0x5e95e4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 414 | 0x5e95e4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 415 | 0x5e95e4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 416 | 0x5e95e4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 417 | 0x5e95e4 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x6a0, 4) | inferred |
| 418 | 0x5e95e4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x6a0, 4) | inferred |
| 419 | 0x5e95e4 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x6a0, 4) | inferred |
| 420 | 0x5e95e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6a0, 4) | inferred |
| 421 | 0x5e95e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6a0, 4) | inferred |
| 422 | 0x5e95e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6a0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6a0, 4) | inferred |
| 423 | 0x5e95e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a0, 4) | inferred |
| 424 | 0x5e95e4 | (unique, 0x10000cd8, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000cd8, 4) | (ram, 0xcdc580, 4) | inferred |
| 425 | 0x5e95e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x5e95e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xb4, 8) | inferred |
| 427 | 0x5e95ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x5e95f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 429 | 0x5e95f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x5e95f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 431 | 0x5e95f8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 432 | 0x5e95fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 433 | 0x5e9600 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 434 | 0x5e9608 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 435 | 0x5e9610 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 436 | 0x5e9610 | (register, 0x5024, 4) = float_mult((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5024, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 437 | 0x5e9614 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 438 | 0x5e9618 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x5e961c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 440 | 0x5e9620 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x5e9628 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 442 | 0x5e9628 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e9a20, 1) |  | (ram, 0x5e9a20, 1), (unique, 0x2b00, 1) | inferred |
| 443 | 0x5e9634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 444 | 0x5e9634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 445 | 0x5e9644 | (unique, 0x24300, 4) = int_and((unique, 0x10000d39, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x10000d39, 4), (const, 0x60, 4) | inferred |
| 446 | 0x5e9644 | (unique, 0x10000d39, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d39, 4) | (unique, 0x48f00, 4) | inferred |
| 447 | 0x5e9648 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 448 | 0x5e9648 | if ((unique, 0x31300, 1)) goto (ram, 0x5e9698, 1) |  | (ram, 0x5e9698, 1), (unique, 0x31300, 1) | inferred |
| 449 | 0x5e964c | (register, 0x50c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 450 | 0x5e9650 | (unique, 0x19a400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 451 | 0x5e9650 | (register, 0x50e0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50e0, 4) | (unique, 0x19a400, 4) | inferred |
| 452 | 0x5e9654 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 453 | 0x5e9658 | (unique, 0x177b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x177b00, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 454 | 0x5e9658 | if ((unique, 0x177b00, 1)) goto (ram, 0x5e965c, 1) |  | (ram, 0x5e965c, 1), (unique, 0x177b00, 1) | inferred |
| 455 | 0x5e9658 | (unique, 0x10000d08, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000d08, 4) | (register, 0x50c0, 4) | inferred |
| 456 | 0x5e9658 | (unique, 0x10000d0c, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000d0c, 4) | (register, 0x50e0, 4) | inferred |
| 457 | 0x5e965c | (unique, 0x7e200, 4) = int_and((unique, 0x10000d3d, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (unique, 0x10000d3d, 4), (const, 0x80, 4) | inferred |
| 458 | 0x5e965c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 459 | 0x5e965c | (register, 0x50c0, 4) = phi((unique, 0x10000d08, 4), (unique, 0x10000d0c, 4)) | (register, 0x50c0, 4) | (unique, 0x10000d08, 4), (unique, 0x10000d0c, 4) | inferred |
| 460 | 0x5e965c | (unique, 0x10000d3d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d3d, 4) | (unique, 0x48f00, 4) | inferred |
| 461 | 0x5e9664 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x5e9664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 463 | 0x5e9668 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x50c0, 4) | inferred |
| 464 | 0x5e966c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x100008f0, 8) | exact |
| 465 | 0x5e966c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 466 | 0x5e966c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 467 | 0x5e966c | (unique, 0x10000478, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 468 | 0x5e966c | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 469 | 0x5e966c | (unique, 0x100008f0, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5e966c | (unique, 0x100008f8, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5e966c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008f8, 8), (const, 0x4, 8) | inferred |
| 472 | 0x5e9670 | if ((register, 0x108, 1)) goto (ram, 0x5e9674, 1) |  | (ram, 0x5e9674, 1), (register, 0x108, 1) | inferred |
| 473 | 0x5e9670 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x5e9674 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x5e9674 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 476 | 0x5e9674 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 477 | 0x5e9674 | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 478 | 0x5e9674 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000908, 8), (const, 0x8, 8) | inferred |
| 479 | 0x5e9678 | (register, 0x5220, 4) = float_div((const, 0x3f800000, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5220, 4) | inferred |
| 480 | 0x5e967c | (register, 0x5280, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x50c0, 4) | inferred |
| 481 | 0x5e9680 | (register, 0x50c0, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x50c0, 4) | inferred |
| 482 | 0x5e9684 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5280, 4) | inferred |
| 483 | 0x5e9684 | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x5e9688 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 485 | 0x5e9688 | (register, 0x50c0, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 486 | 0x5e968c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 487 | 0x5e968c | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 488 | 0x5e9690 | *((unique, 0x10000918, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x10000918, 8), (register, 0x5240, 4) | exact |
| 489 | 0x5e9690 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 490 | 0x5e9690 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x780, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x780, 4) | inferred |
| 491 | 0x5e9690 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x782, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x782, 4) | inferred |
| 492 | 0x5e9690 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 493 | 0x5e9690 | (unique, 0x100004a8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5e9690 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 495 | 0x5e9690 | (unique, 0x10000918, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000918, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 496 | 0x5e9690 | (unique, 0x10000920, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x10000920, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 497 | 0x5e9690 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000920, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000920, 8), (const, 0x4, 8) | inferred |
| 498 | 0x5e9694 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 499 | 0x5e9694 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x784, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x784, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9248\n0x5e9284"]
    BB1["Block 1\n0x5e94fc\n0x5e94fc"]
    BB2["Block 2\n0x5e98d8\n0x5e9950"]
    BB3["Block 3\n0x5e9954\n0x5e996c"]
    BB4["Block 4\n0x5e9970\n0x5e9998"]
    BB5["Block 5\n0x5e9998\n0x5e9998"]
    BB6["Block 6\n0x5e999c\n0x5e99a0"]
    BB7["Block 7\n0x5e99a0\n0x5e99a0"]
    BB8["Block 8\n0x5e99a4\n0x5e99c4"]
    BB9["Block 9\n0x5e99c8\n0x5e99cc"]
    BB10["Block 10\n0x5e99d0\n0x5e99f8"]
    BB11["Block 11\n0x5e99f8\n0x5e99f8"]
    BB12["Block 12\n0x5e99fc\n0x5e9a44"]
    BB13["Block 13\n0x5e9a18\n0x5e9a44"]
    BB14["Block 14\n0x5e9a20\n0x5e9a44"]
    BB15["Block 15\n0x5e9500\n0x5e950c"]
    BB16["Block 16\n0x5e9a20\n0x5e9a44"]
    BB17["Block 17\n0x5e9510\n0x5e9628"]
    BB18["Block 18\n0x5e9a20\n0x5e9a44"]
    BB19["Block 19\n0x5e962c\n0x5e9648"]
    BB20["Block 20\n0x5e964c\n0x5e9658"]
    BB21["Block 21\n0x5e9658\n0x5e9658"]
    BB22["Block 22\n0x5e965c\n0x5e9670"]
    BB23["Block 23\n0x5e9670\n0x5e9670"]
    BB24["Block 24\n0x5e9674\n0x5e9694"]
    BB25["Block 25\n0x5e9698\n0x5e969c"]
    BB26["Block 26\n0x5e9a18\n0x5e9a44"]
    BB27["Block 27\n0x5e96a0\n0x5e96cc"]
    BB28["Block 28\n0x5e9288\n0x5e9288"]
    BB29["Block 29\n0x5e96d8\n0x5e96e4"]
    BB30["Block 30\n0x5e96e8\n0x5e9808"]
    BB31["Block 31\n0x5e980c\n0x5e9824"]
    BB32["Block 32\n0x5e9828\n0x5e983c"]
    BB33["Block 33\n0x5e983c\n0x5e983c"]
    BB34["Block 34\n0x5e9840\n0x5e9870"]
    BB35["Block 35\n0x5e9874\n0x5e987c"]
    BB36["Block 36\n0x5e9880\n0x5e98b4"]
    BB37["Block 37\n0x5e98b4\n0x5e98b4"]
    BB38["Block 38\n0x5e98b8\n0x5e9a44"]
    BB39["Block 39\n0x5e9a18\n0x5e9a44"]
    BB40["Block 40\n0x5e9a20\n0x5e9a44"]
    BB41["Block 41\n0x5e928c\n0x5e9370"]
    BB42["Block 42\n0x5e9370\n0x5e9370"]
    BB43["Block 43\n0x5e9374\n0x5e9470"]
    BB44["Block 44\n0x5e9a20\n0x5e9a44"]
    BB45["Block 45\n0x5e9474\n0x5e9490"]
    BB46["Block 46\n0x5e9494\n0x5e94a0"]
    BB47["Block 47\n0x5e94a0\n0x5e94a0"]
    BB48["Block 48\n0x5e94a4\n0x5e94c4"]
    BB49["Block 49\n0x5e94c8\n0x5e94cc"]
    BB50["Block 50\n0x5e9a18\n0x5e9a44"]
    BB51["Block 51\n0x5e94d0\n0x5e94f8"]
    BB52["Block 52\n0x5e96d0\n0x5e9a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB44
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB50
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB44
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB44
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB50
    BB27 -->|"fallthrough"| BB52
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB44
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB44
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB50
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e9248 | 0x5e9284 | 0 | 2 |
| 1 | 0x5e94fc | 0x5e94fc | 1 | 2 |
| 2 | 0x5e98d8 | 0x5e9950 | 1 | 2 |
| 3 | 0x5e9954 | 0x5e996c | 1 | 2 |
| 4 | 0x5e9970 | 0x5e9998 | 1 | 2 |
| 5 | 0x5e9998 | 0x5e9998 | 1 | 1 |
| 6 | 0x5e999c | 0x5e99a0 | 2 | 2 |
| 7 | 0x5e99a0 | 0x5e99a0 | 1 | 1 |
| 8 | 0x5e99a4 | 0x5e99c4 | 2 | 1 |
| 9 | 0x5e99c8 | 0x5e99cc | 2 | 2 |
| 10 | 0x5e99d0 | 0x5e99f8 | 1 | 2 |
| 11 | 0x5e99f8 | 0x5e99f8 | 1 | 1 |
| 12 | 0x5e99fc | 0x5e9a44 | 2 | 0 |
| 13 | 0x5e9a18 | 0x5e9a44 | 1 | 0 |
| 14 | 0x5e9a20 | 0x5e9a44 | 1 | 0 |
| 15 | 0x5e9500 | 0x5e950c | 1 | 2 |
| 16 | 0x5e9a20 | 0x5e9a44 | 1 | 0 |
| 17 | 0x5e9510 | 0x5e9628 | 1 | 2 |
| 18 | 0x5e9a20 | 0x5e9a44 | 1 | 0 |
| 19 | 0x5e962c | 0x5e9648 | 1 | 2 |
| 20 | 0x5e964c | 0x5e9658 | 1 | 2 |
| 21 | 0x5e9658 | 0x5e9658 | 1 | 1 |
| 22 | 0x5e965c | 0x5e9670 | 2 | 2 |
| 23 | 0x5e9670 | 0x5e9670 | 1 | 1 |
| 24 | 0x5e9674 | 0x5e9694 | 2 | 1 |
| 25 | 0x5e9698 | 0x5e969c | 2 | 2 |
| 26 | 0x5e9a18 | 0x5e9a44 | 1 | 0 |
| 27 | 0x5e96a0 | 0x5e96cc | 1 | 1 |
| 28 | 0x5e9288 | 0x5e9288 | 1 | 2 |
| 29 | 0x5e96d8 | 0x5e96e4 | 1 | 2 |
| 30 | 0x5e96e8 | 0x5e9808 | 1 | 2 |
| 31 | 0x5e980c | 0x5e9824 | 1 | 2 |
| 32 | 0x5e9828 | 0x5e983c | 1 | 2 |
| 33 | 0x5e983c | 0x5e983c | 1 | 1 |
| 34 | 0x5e9840 | 0x5e9870 | 2 | 1 |
| 35 | 0x5e9874 | 0x5e987c | 2 | 2 |
| 36 | 0x5e9880 | 0x5e98b4 | 1 | 2 |
| 37 | 0x5e98b4 | 0x5e98b4 | 1 | 1 |
| 38 | 0x5e98b8 | 0x5e9a44 | 2 | 0 |
| 39 | 0x5e9a18 | 0x5e9a44 | 1 | 0 |
| 40 | 0x5e9a20 | 0x5e9a44 | 2 | 0 |
| 41 | 0x5e928c | 0x5e9370 | 1 | 2 |
| 42 | 0x5e9370 | 0x5e9370 | 1 | 1 |
| 43 | 0x5e9374 | 0x5e9470 | 2 | 2 |
| 44 | 0x5e9a20 | 0x5e9a44 | 1 | 0 |
| 45 | 0x5e9474 | 0x5e9490 | 1 | 2 |
| 46 | 0x5e9494 | 0x5e94a0 | 1 | 2 |
| 47 | 0x5e94a0 | 0x5e94a0 | 1 | 1 |
| 48 | 0x5e94a4 | 0x5e94c4 | 2 | 1 |
| 49 | 0x5e94c8 | 0x5e94cc | 2 | 2 |
| 50 | 0x5e9a18 | 0x5e9a44 | 1 | 0 |
| 51 | 0x5e94d0 | 0x5e94f8 | 1 | 1 |
| 52 | 0x5e96d0 | 0x5e9a44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5e9248\n0x5e9287"]
    BB1["Block 1\n0x5e9288\n0x5e928b"]
    BB2["Block 2\n0x5e928c\n0x5e9473"]
    BB3["Block 3\n0x5e9474\n0x5e9493"]
    BB4["Block 4\n0x5e9494\n0x5e94c7"]
    BB5["Block 5\n0x5e94c8\n0x5e94cf"]
    BB6["Block 6\n0x5e94d0\n0x5e94fb"]
    BB7["Block 7\n0x5e94fc\n0x5e94ff"]
    BB8["Block 8\n0x5e9500\n0x5e950f"]
    BB9["Block 9\n0x5e9510\n0x5e962b"]
    BB10["Block 10\n0x5e962c\n0x5e964b"]
    BB11["Block 11\n0x5e964c\n0x5e9697"]
    BB12["Block 12\n0x5e9698\n0x5e969f"]
    BB13["Block 13\n0x5e96a0\n0x5e96cf"]
    BB14["Block 14\n0x5e96d0\n0x5e96d7"]
    BB15["Block 15\n0x5e96d8\n0x5e96e7"]
    BB16["Block 16\n0x5e96e8\n0x5e980b"]
    BB17["Block 17\n0x5e980c\n0x5e9827"]
    BB18["Block 18\n0x5e9828\n0x5e9873"]
    BB19["Block 19\n0x5e9874\n0x5e987f"]
    BB20["Block 20\n0x5e9880\n0x5e98d7"]
    BB21["Block 21\n0x5e98d8\n0x5e9953"]
    BB22["Block 22\n0x5e9954\n0x5e996f"]
    BB23["Block 23\n0x5e9970\n0x5e99c7"]
    BB24["Block 24\n0x5e99c8\n0x5e99cf"]
    BB25["Block 25\n0x5e99d0\n0x5e9a17"]
    BB26["Block 26\n0x5e9a18\n0x5e9a1f"]
    BB27["Block 27\n0x5e9a20\n0x5e9a23"]
    BB28["Block 28\n0x5e9a24\n0x5e9a47"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB26
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e9248 | 0x5e9287 | 16 |
| 1 | 0x5e9288 | 0x5e928b | 1 |
| 2 | 0x5e928c | 0x5e9473 | 122 |
| 3 | 0x5e9474 | 0x5e9493 | 8 |
| 4 | 0x5e9494 | 0x5e94c7 | 13 |
| 5 | 0x5e94c8 | 0x5e94cf | 2 |
| 6 | 0x5e94d0 | 0x5e94fb | 11 |
| 7 | 0x5e94fc | 0x5e94ff | 1 |
| 8 | 0x5e9500 | 0x5e950f | 4 |
| 9 | 0x5e9510 | 0x5e962b | 71 |
| 10 | 0x5e962c | 0x5e964b | 8 |
| 11 | 0x5e964c | 0x5e9697 | 19 |
| 12 | 0x5e9698 | 0x5e969f | 2 |
| 13 | 0x5e96a0 | 0x5e96cf | 12 |
| 14 | 0x5e96d0 | 0x5e96d7 | 2 |
| 15 | 0x5e96d8 | 0x5e96e7 | 4 |
| 16 | 0x5e96e8 | 0x5e980b | 73 |
| 17 | 0x5e980c | 0x5e9827 | 7 |
| 18 | 0x5e9828 | 0x5e9873 | 19 |
| 19 | 0x5e9874 | 0x5e987f | 3 |
| 20 | 0x5e9880 | 0x5e98d7 | 22 |
| 21 | 0x5e98d8 | 0x5e9953 | 31 |
| 22 | 0x5e9954 | 0x5e996f | 7 |
| 23 | 0x5e9970 | 0x5e99c7 | 22 |
| 24 | 0x5e99c8 | 0x5e99cf | 2 |
| 25 | 0x5e99d0 | 0x5e9a17 | 18 |
| 26 | 0x5e9a18 | 0x5e9a1f | 2 |
| 27 | 0x5e9a20 | 0x5e9a23 | 1 |
| 28 | 0x5e9a24 | 0x5e9a47 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 1 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 28 | 41 |
| 41 | 42 |
| 41 | 43 |
| 0 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 45 | 49 |
| 0 | 50 |
| 49 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fAdhesiveLimit | float |
| parameter | pPhysical | CPhysical * |
| parameter | colPoint | CColPoint * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x5e2358, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x10000918, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5e2358, 8) |
| call_arg | callee: (ram, 0x5e1038, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x5e2358, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000a08, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ad0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b20, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ApplyFriction["ApplyFriction"]
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> ApplyFriction
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> ApplyFriction
    GetSpeed_callee["GetSpeed"]
    ApplyFriction -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    ApplyFriction -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyFriction -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyFriction -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplyFriction -->|"call"| ApplyFrictionForce_callee
    None_callee[""]
    ApplyFriction -->|"call"| None_callee
    GetSpeed_callee["GetSpeed"]
    ApplyFriction -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyFriction -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    None_callee[""]
    ApplyFriction -->|"call"| None_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplyFriction -->|"call"| ApplyFrictionForce_callee
    GetSpeed_callee["GetSpeed"]
    ApplyFriction -->|"call"| GetSpeed_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyFriction -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyFriction -->|"call"| CrossProduct_callee
    ApplyFrictionForce_callee["ApplyFrictionForce"]
    ApplyFriction -->|"call"| ApplyFrictionForce_callee
    None_callee[""]
    ApplyFriction -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e92dc` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e92fc` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e93a4` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e93dc` | No | Yes | CrossProduct |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e9404` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e9434` | No | Yes | CrossProduct |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e94bc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e94e0` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e9544` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e95bc` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e95e4` | No | Yes | CrossProduct |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e96b0` | No | No |  |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e96d0` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x5e1038` | `0x5e971c` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e97a4` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e97cc` | No | Yes | CrossProduct |
| `ApplyFrictionForce` | `CPhysical` | `0x5e2358` | `0x5e9864` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5e9894` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878ed0` | — | — | INDIRECTION | No | Yes |
| `0x8d1d88` | — | — | DATA | No | Yes |
| `0x5e3854` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3cbc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3f2c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4710` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4808` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e490c` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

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
