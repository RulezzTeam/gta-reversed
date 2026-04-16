_Part 1 of 2_ | [Next part](CPhysical_PositionAttachedEntity_0x5ea028_2.md)

---

# Function: `PositionAttachedEntity`

> **Qualified Name:** `CPhysical::PositionAttachedEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ea028` |
| **Signature** | `void PositionAttachedEntity(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 700 |
| **Body Range** | `0x5ea028` .. `0x5eab17` |

## Function Metadata

**Comment:**

Physical.cpp:5748
DWARF DIE: a1ec0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PositionAttachedEntity(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ea028
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void PositionAttachedEntity(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: CalculateLeanMatrix @ 0x32bb80 | CBike
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: UpdateMatrix @ 0x31eca0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: SetTranslateOnly @ 0x32a3b0 | CMatrix
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ResetOrientation @ 0x32d220 | CMatrix
 * CALLEE: Rotate @ 0x31c9b0 | CMatrix
 * CALLEE: DettachEntityFromEntity @ 0x5ead74 | CPhysical
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 * TYPE: CBike * | CBike
 * TYPE: CPhysical * | CPhysical
 * TYPE: RwMatrix * | RwMatrix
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
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: short | short
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: RtQuat * | RtQuat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:5748
   DWARF DIE: a1ec0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PositionAttachedEntity(CPhysical * this) */

void __thiscall CPhysical::PositionAttachedEntity(CPhysical *this)

{
  CEntity **ppCVar1;
  RtQuat *pRVar2;
  byte bVar3;
  byte bVar4;
  CSimpleTransform *pCVar5;
  CSimpleTransform *pCVar6;
  CPhysicalFlags CVar7;
  CEntityInfo CVar8;
  short sVar9;
  RwReal RVar10;
  RwReal RVar11;
  int iVar12;
  CBike *this_00;
  RwFrame *frame;
  RwMatrix *pMatrix;
  CPhysical *pCVar13;
  CMatrix *pCVar14;
  CPhysicalFlags CVar15;
  CEntity *pCVar16;
  CMatrix *pCVar17;
  CEntity *pCVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CVector CVar31;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset;
  RwMatrix local_1f0;
  CMatrix CStack_1b0;
  CMatrix CStack_160;
  CMatrix CStack_110;
  CMatrix CStack_c0;
  
                    /* Unresolved local var: float HANGING_ATTACH_APPLY_TURNSPEED_MULT@[???]
                       Unresolved local var: float HANGING_ATTACH_APPLY_TURNSPEED_CAP@[???]
                       Unresolved local var: CMatrix sourceMatrix@[???]
                       Unresolved local var: CMatrix newMatrix@[???]
                       Unresolved local var: CMatrix tempMatrix@[???] */
  pCVar18 = this->m_pAttachToEntity;
  if (pCVar18 == (CEntity *)0x0) {
    return;
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_110.m_pRwMat = (RwMatrix *)0x0;
  CStack_110.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_160.m_pRwMat = (RwMatrix *)0x0;
  CStack_160.m_owner = 0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
  ppCVar1 = &this->m_pAttachToEntity;
  if (pCVar14 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
    pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
  }
  CMatrix::CMatrix(&CStack_1b0,pCVar14);
  this_00 = (CBike *)*ppCVar1;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((byte)(this_00->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7) == 2) &&
     ((this_00->super_CVehicle).m_baseVehicleType == 9)) {
    CBike::CalculateLeanMatrix(this_00);
    CMatrix::operator=(&CStack_1b0,(CMatrix *)&(*ppCVar1)[0x14].RandomSeed);
  }
  else {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)(this->super_CEntity).m_info & 7) == 4) &&
       (((this_00->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x212 &&
        (frame = *(RwFrame **)&this_00->m_aWheelColPoints[1].m_dataB.m_nPieceType,
        frame != (RwFrame *)0x0)))) {
      pMatrix = RwFrameGetLTM(frame);
      CMatrix::UpdateMatrix(&CStack_1b0,pMatrix);
    }
  }
  fVar19 = (this->m_AttachQuat).imag.x;
  fVar20 = (this->m_AttachQuat).imag.y;
  if ((fVar19 == 0.0 && fVar20 == 0.0) && ((this->m_AttachQuat).imag.z == 0.0)) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: CVector vecFinalPosition@[???] */
    if ((*(byte *)&this->m_nPhysicalFlags >> 6 & 1) == 0) {
      CMatrix::ResetOrientation(&CStack_160);
                    /* Begin: inline void Rotate(CMatrix * this, CVector * v) */
      CMatrix::Rotate(&CStack_160,(this->m_vecAttachTiltOffset).super_RwV3d.x,
                      (this->m_vecAttachTiltOffset).super_RwV3d.y,
                      (this->m_vecAttachTiltOffset).super_RwV3d.z);
      CMatrix::operator=(&CStack_110,&CStack_1b0);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
      operator*(&CStack_c0,&CStack_110,&CStack_160);
      CMatrix::operator=(&CStack_110,&CStack_c0);
      CMatrix::~CMatrix(&CStack_c0);
    }
    else {
      CMatrix::operator=(&CStack_110,(this->super_CEntity).super_CPlaceable.m_pMat);
    }
    CVar31 = Multiply3x3(&CStack_1b0,&this->m_vecAttachPosnOffset);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    CStack_110.tx = CStack_1b0.tx + CVar31.super_RwV3d.x;
    CStack_110.ty = CVar31.super_RwV3d.y + CStack_1b0.ty;
    CStack_110.tz = CVar31.super_RwV3d.z + CStack_1b0.tz;
  }
  else {
                    /* Begin: lexical_block_7
                       Unresolved local var: RwMatrix rwNewMatrix@[???]
                       Unresolved local var: CVector vecFinalPosition@[???]
                       Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: RwReal rS@[???]
                       Unresolved local var: RwV3d rV@[???]
                       Unresolved local var: RwV3d rW@[???]
                       Unresolved local var: RwV3d square@[???]
                       Unresolved local var: RwV3d cross@[???] */
    fVar27 = (this->m_AttachQuat).imag.z;
    fVar22 = (this->m_AttachQuat).real;
    fVar25 = 2.0 / (fVar20 * fVar20 + fVar19 * fVar19 + fVar27 * fVar27 + fVar22 * fVar22);
    fVar28 = fVar19 * fVar25;
    fVar30 = fVar20 * fVar25;
    fVar25 = fVar27 * fVar25;
    local_1f0.right.y = fVar19 * fVar30 + fVar22 * fVar25;
    local_1f0.up.x = fVar19 * fVar30 - fVar22 * fVar25;
    local_1f0.right.z = fVar27 * fVar28 - fVar22 * fVar30;
    local_1f0.at.x = fVar27 * fVar28 + fVar22 * fVar30;
    local_1f0.up.z = fVar20 * fVar25 + fVar22 * fVar28;
    local_1f0.at.y = fVar20 * fVar25 - fVar22 * fVar28;
    local_1f0.right.x = 1.0 - (fVar20 * fVar30 + fVar27 * fVar25);
    local_1f0.up.y = 1.0 - (fVar27 * fVar25 + fVar19 * fVar28);
    local_1f0.at.z = 1.0 - (fVar19 * fVar28 + fVar20 * fVar30);
    local_1f0.pos.x = 0.0;
    local_1f0.pos.y = 0.0;
    local_1f0.pos.z = 0.0;
    local_1f0.flags = 2;
    CMatrix::UpdateMatrix(&CStack_110,&local_1f0);
    operator*(&CStack_c0,&CStack_1b0,&CStack_110);
    CMatrix::operator=(&CStack_110,&CStack_c0);
    CMatrix::~CMatrix(&CStack_c0);
    CVar31 = operator*(&CStack_1b0,&this->m_vecAttachPosnOffset);
                    /* Begin: inline void SetTranslateOnly(CMatrix * this, CVector * v) */
    CMatrix::SetTranslateOnly
              (&CStack_110,CVar31.super_RwV3d.x,CVar31.super_RwV3d.y,CVar31.super_RwV3d.z);
  }
  CPlaceable::SetMatrix((CPlaceable *)this,&CStack_110);
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)(this->super_CEntity).m_info & 7) == 4) {
    if (((ulong)(this->super_CEntity).m_nFlags & 0x40004) != 0) {
      (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
    }
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
    this->m_nNoOfStaticFrames = '\0';
    this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x2000000);
  }
  pCVar18 = *ppCVar1;
  pRVar2 = &this->m_AttachQuat;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  bVar3 = (byte)pCVar18->m_info & 7;
  if (bVar3 == 2) {
    CVar8 = (this->super_CEntity).m_info;
    bVar4 = (byte)CVar8 & 7;
    if ((bVar4 != 4) && (bVar4 != 2)) goto LAB_005ea2e0;
    sVar9 = pCVar18->m_nModelIndex;
    if ((sVar9 == 0x212) || (sVar9 == 0x196)) {
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: bool bForceDetach@[???]
                       Unresolved local var: CAutomobile * pParentCar@[???] */
      if (sVar9 == 0x212) {
        if ((*(short *)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.super_RwV3d.x != 0)
           || (*(short *)((long)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.super_RwV3d.
                                 x + 2) == 0)) {
          if (this->m_fMass * 0.1 < this->m_fDamageImpulseMagnitude) {
LAB_005ea504:
                    /* Begin: inline CEntity * GetDamageEntity(CPhysical * this) */
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
            if ((this->m_pDamageEntity != (CEntity *)0x0) &&
               (((byte)this->m_pDamageEntity->m_info & 7) == 1)) goto LAB_005ea8b4;
          }
          goto LAB_005ea51c;
        }
      }
      else {
        if (sVar9 == 0x196) {
          sVar9 = *(short *)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
          if ((sVar9 != 0) &&
             (sVar9 != *(short *)((long)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.
                                         super_RwV3d.x + 2))) goto LAB_005ea8b4;
          if (0.0 < this->m_fDamageImpulseMagnitude) goto LAB_005ea504;
        }
LAB_005ea51c:
        fVar19 = *(float *)((long)&pCVar18[3].super_CPlaceable._vptr_CPlaceable + 4);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if ((((fVar19 <= 0.0) || (0.1 <= ((pCVar18->super_CPlaceable).m_pMat)->zz)) &&
            ((fVar19 <= 1.0 || (((pCVar18->super_CPlaceable).m_pMat)->zy <= 0.87)))) &&
           ((fVar19 <= 500.0 ||
            ((pCVar14 = (pCVar18->super_CPlaceable).m_pMat,
             uVar21 = *(undefined8 *)&pCVar18[3].super_CPlaceable.m_transform.m_heading,
             uVar23 = pCVar14->yz, uVar24 = pCVar14->zz,
             0.7 <= (float)uVar21 * (float)uVar23 +
                    pCVar14->xz * pCVar18[3].super_CPlaceable.m_transform.m_translate.super_RwV3d.z
                    + (float)((ulong)uVar21 >> 0x20) * (float)uVar24 ||
             (fVar19 = pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
             fVar20 = pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
             fVar22 = pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
             0.09 <= fVar20 * fVar20 + fVar19 * fVar19 + fVar22 * fVar22)))))) goto LAB_005ea5d0;
      }
LAB_005ea8b4:
                    /* Begin: lexical_block_14_10
                       Unresolved local var: CEntity * pTempEnt@[???]
                       Begin: inline void DettachAutoAttachedEntity(CPhysical * this) */
      (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
      CVar7 = this->m_nPhysicalFlags;
      this->m_nNoOfStaticFrames = '\0';
      CVar15 = (CPhysicalFlags)((uint)CVar7 & 0xfdffffff);
      this->m_nPhysicalFlags = CVar15;
      if (((uint)CVar7 >> 2 & 1) == 0) {
        pCVar16 = *ppCVar1;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)pCVar16->m_info & 7) == 2) {
          (this->m_vecMoveSpeed).super_RwV3d.z =
               pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
          RVar10 = pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
          (this->m_vecMoveSpeed).super_RwV3d.x =
               pCVar16[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
          (this->m_vecMoveSpeed).super_RwV3d.y = RVar10;
          (this->m_vecTurnSpeed).super_RwV3d.z =
               *(RwReal *)((long)&pCVar16[1].super_CPlaceable.m_pMat + 4);
          uVar21 = *(undefined8 *)&pCVar16[1].super_CPlaceable.m_transform.m_heading;
          (this->m_vecTurnSpeed).super_RwV3d.x = (RwReal)(int)uVar21;
          (this->m_vecTurnSpeed).super_RwV3d.y = (RwReal)(int)((ulong)uVar21 >> 0x20);
        }
      }
      else {
        (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
        (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
        (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
        RVar10 = (this->m_vecTurnSpeed).super_RwV3d.x;
        RVar11 = (this->m_vecTurnSpeed).super_RwV3d.y;
        CVar15 = (CPhysicalFlags)((uint)CVar15 | 8);
        this->m_nPhysicalFlags = CVar15;
        (this->m_vecMoveSpeed).super_RwV3d.x = RVar10;
        (this->m_vecMoveSpeed).super_RwV3d.y = RVar11;
      }
      (this->m_vecAttachPosnOffset).super_RwV3d.z = 0.0;
      *ppCVar1 = (CEntity *)0x0;
      (this->m_vecAttachPosnOffset).super_RwV3d.x = 0.0;
      (this->m_vecAttachPosnOffset).super_RwV3d.y = 0.0;
      *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
      this->m_pNOCollisionVehicle = (CEntity *)0x0;
      (pRVar2->imag).x = 0.0;
      (pRVar2->imag).y = 0.0;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(this->super_CEntity).m_info & 7) == 4) {
        this->m_fElasticity = *(float *)(*(long *)&this[1].super_CEntity.m_nFlags.bdummy + 0xc);
      }
      if (((uint)CVar15 >> 2 & 1) == 0) {
                    /* Begin: lexical_block_14_10_1
                       Unresolved local var: float fRandomDirection@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar12 = rand();
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
        fVar19 = this->m_fMass;
        if (pCVar14 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
          pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
        }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar25 = pCVar14->xy;
        fVar22 = pCVar14->yy;
        fVar20 = pCVar14->zy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar14 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
          pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
        }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
        CVar15 = this->m_nPhysicalFlags;
        if (((uint)CVar15 & 0x60) == 0) {
          fVar27 = (float)iVar12 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar28 = pCVar14->yx;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
          fVar30 = 1.0 / this->m_fMass;
          fVar19 = fVar19 * 0.01;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar20 = fVar19 * (fVar27 * fVar20 + pCVar14->zx * fVar27);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar26 = (this->m_vecMoveSpeed).super_RwV3d.y;
          if (((uint)CVar15 & 0x80) != 0) {
            fVar20 = 0.0;
          }
          fVar29 = (this->m_vecMoveSpeed).super_RwV3d.z;
          (this->m_vecMoveSpeed).super_RwV3d.x =
               (this->m_vecMoveSpeed).super_RwV3d.x +
               fVar30 * fVar19 * (fVar27 * fVar25 + pCVar14->xx * fVar27);
          (this->m_vecMoveSpeed).super_RwV3d.y =
               fVar26 + fVar30 * fVar19 * (fVar27 * fVar22 + fVar28 * fVar27);
          (this->m_vecMoveSpeed).super_RwV3d.z = fVar29 + fVar20 * fVar30;
        }
        if (*(ushort *)
             ((long)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.super_RwV3d.x + 2) <
            *(ushort *)&pCVar18[0x1c].super_CPlaceable.m_transform.m_translate.super_RwV3d.x) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
          fVar19 = this->m_fMass;
          if (pCVar14 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
            pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
            CVar15 = this->m_nPhysicalFlags;
          }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
          if (((uint)CVar15 & 0x60) == 0) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar20 = pCVar14->yz;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
            fVar19 = fVar19 * 0.02;
            fVar25 = 1.0 / this->m_fMass;
            fVar22 = fVar19 * pCVar14->zz;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            fVar27 = (this->m_vecMoveSpeed).super_RwV3d.y;
            if (((uint)CVar15 & 0x80) != 0) {
              fVar22 = 0.0;
            }
            fVar28 = (this->m_vecMoveSpeed).super_RwV3d.z;
            (this->m_vecMoveSpeed).super_RwV3d.x =
                 (this->m_vecMoveSpeed).super_RwV3d.x + fVar25 * fVar19 * pCVar14->xz;
            (this->m_vecMoveSpeed).super_RwV3d.y = fVar27 + fVar25 * fVar19 * fVar20;
            (this->m_vecMoveSpeed).super_RwV3d.z = fVar28 + fVar25 * fVar22;
          }
        }
      }
      goto LAB_005eaadc;
    }
    if (((byte)CVar8 & 7) == 2) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
      if (pCVar14 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
        pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
      }
      if (ABS(pCVar14->zx) <= 0.707) {
        pCVar18 = *ppCVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
        if (pCVar14 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar18->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar18->super_CPlaceable).m_transform,(pCVar18->super_CPlaceable).m_pMat);
          pCVar14 = (pCVar18->super_CPlaceable).m_pMat;
        }
        if (ABS(pCVar14->zy) <= 0.707) goto LAB_005ea5d0;
      }
      DettachEntityFromEntity(this,0.0,0.0,1.0,false);
      goto LAB_005eaadc;
    }
  }
  else {
LAB_005ea2e0:
    if (((this->super_CEntity).m_nModelIndex == 0x16b) &&
       ((bVar3 == 4 && (((ulong)pCVar18->m_nFlags & 1) == 0)))) {
                    /* Begin: inline void DettachAutoAttachedEntity(CPhysical * this) */
      (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
      CVar7 = this->m_nPhysicalFlags;
      this->m_nNoOfStaticFrames = '\0';
      CVar15 = (CPhysicalFlags)((uint)CVar7 & 0xfdffffff);
      this->m_nPhysicalFlags = CVar15;
      if (((uint)CVar7 >> 2 & 1) == 0) {
        pCVar18 = *ppCVar1;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((byte)pCVar18->m_info & 7) == 2) {
          (this->m_vecMoveSpeed).super_RwV3d.z =
               pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
          RVar10 = pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
          (this->m_vecMoveSpeed).super_RwV3d.x =
               pCVar18[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
          (this->m_vecMoveSpeed).super_RwV3d.y = RVar10;
          (this->m_vecTurnSpeed).super_RwV3d.z =
               *(RwReal *)((long)&pCVar18[1].super_CPlaceable.m_pMat + 4);
          uVar21 = *(undefined8 *)&pCVar18[1].super_CPlaceable.m_transform.m_heading;
          (this->m_vecTurnSpeed).super_RwV3d.x = (RwReal)(int)uVar21;
          (this->m_vecTurnSpeed).super_RwV3d.y = (RwReal)(int)((ulong)uVar21 >> 0x20);
        }
      }
      else {
        (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
        (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
        (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
        (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
        RVar10 = (this->m_vecTurnSpeed).super_RwV3d.x;
        RVar11 = (this->m_vecTurnSpeed).super_RwV3d.y;
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar15 | 8);
        (this->m_vecMoveSpeed).super_RwV3d.x = RVar10;
        (this->m_vecMoveSpeed).super_RwV3d.y = RVar11;
      }
      (this->m_vecAttachPosnOffset).super_RwV3d.z = 0.0;
      *ppCVar1 = (CEntity *)0x0;
      (this->m_vecAttachPosnOffset).super_RwV3d.x = 0.0;
      (this->m_vecAttachPosnOffset).super_RwV3d.y = 0.0;
      *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
      this->m_pNOCollisionVehicle = (CEntity *)0x0;
      (pRVar2->imag).x = 0.0;
      (pRVar2->imag).y = 0.0;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(this->super_CEntity).m_info & 7) == 4) {
        this->m_fElasticity = *(float *)(*(long *)&this[1].super_CEntity.m_nFlags.bdummy + 0xc);
      }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (this->super_CEntity).m_nFlags = (CFlags)((ulong)(this->super_CEntity).m_nFlags | 1);
      goto LAB_005eaadc;
    }
  }
LAB_005ea5d0:
  if ((*(byte *)&this->m_nPhysicalFlags >> 6 & 1) == 0) {
    pCVar13 = (CPhysical *)*ppCVar1;
    bVar3 = (byte)(pCVar13->super_CEntity).m_info & 7;
    if ((bVar3 == 4) || (bVar3 == 2)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar17 = (pCVar13->super_CEntity).super_CPlaceable.m_pMat;
      pCVar5 = &(this->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar5 = (CSimpleTransform *)&pCVar14->tx;
      }
      pCVar6 = &(pCVar13->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar17 != (CMatrix *)0x0) {
        pCVar6 = (CSimpleTransform *)&pCVar17->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      CVar31.super_RwV3d.x =
           (pCVar5->m_translate).super_RwV3d.x - (pCVar6->m_translate).super_RwV3d.x;
      CVar31.super_RwV3d.y =
           (pCVar5->m_translate).super_RwV3d.y - (pCVar6->m_translate).super_RwV3d.y;
      CVar31.super_RwV3d.z =
           (pCVar5->m_translate).super_RwV3d.z - (pCVar6->m_translate).super_RwV3d.z;
      CVar31 = GetSpeed(pCVar13,CVar31);
      pCVar18 = this->m_pAttachToEntity;
      (this->m_vecMoveSpeed).super_RwV3d.x = CVar31.super_RwV3d.x;
      (this->m_vecMoveSpeed).super_RwV3d.y = CVar31.super_RwV3d.y;
      (this->m_vecMoveSpeed).super_RwV3d.z = CVar31.super_RwV3d.z;
      (this->m_vecTurnSpeed).super_RwV3d.z =
           *(RwReal *)((long)&pCVar18[1].super_CPlaceable.m_pMat + 4);
      uVar21 = *(undefined8 *)&pCVar18[1].super_CPlaceable.m_transform.m_heading;
      (this->m_vecTurnSpeed).super_RwV3d.x = (RwReal)(int)uVar21;
      (this->m_vecTurnSpeed).super_RwV3d.y = (RwReal)(int)((ulong)uVar21 >> 0x20);
    }
    goto LAB_005eaadc;
  }
                    /* Begin: lexical_block_27
                       Unresolved local var: CVector vecOrigVel@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Unresolved local var: CVector vecNewVel@[???]
                       Unresolved local var: CVector vecPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (this->super_CEntity).super_CPlaceable.m_pMat;
  pCVar5 = &(this->super_CEntity).super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar19 = (this->m_vecAttachTiltOffset).super_RwV3d.y;
  pCVar6 = pCVar5;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar6 = (CSimpleTransform *)&pCVar14->tx;
  }
  RVar10 = (pCVar6->m_translate).super_RwV3d.y;
  fVar27 = (this->m_vecAttachTiltOffset).super_RwV3d.z;
  fVar20 = (pCVar6->m_translate).super_RwV3d.x - (this->m_vecAttachTiltOffset).super_RwV3d.x;
  fVar22 = (pCVar6->m_translate).super_RwV3d.y;
  fVar25 = (pCVar6->m_translate).super_RwV3d.z;
  (this->m_vecAttachTiltOffset).super_RwV3d.x = (pCVar6->m_translate).super_RwV3d.x;
  (this->m_vecAttachTiltOffset).super_RwV3d.y = RVar10;
  fVar22 = fVar22 - fVar19;
  fVar25 = fVar25 - fVar27;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar19 = fVar22 * fVar22 + fVar20 * fVar20 + fVar25 * fVar25;
  (this->m_vecAttachTiltOffset).super_RwV3d.z = (pCVar6->m_translate).super_RwV3d.z;
  if (4.0 < fVar19) {
    fVar19 = 2.0 / SQRT(fVar19);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar20 = fVar20 * fVar19;
    fVar22 = fVar22 * fVar19;
    fVar25 = fVar25 * fVar19;
  }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar27 = (this->m_vecMoveSpeed).super_RwV3d.x;
  fVar28 = (this->m_vecMoveSpeed).super_RwV3d.y;
  fVar19 = CTimer::ms_fTimeStep;
  if (CTimer::ms_fTimeStep <= 1.0) {
    fVar19 = 1.0;
  }
                    /* Begin: inline CVector operator/(CVector * v, float f) */
  fVar19 = 1.0 / fVar19;
  fVar30 = this->m_fMass;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar26 = (this->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
  (this->m_vecMoveSpeed).super_RwV3d.x = fVar20 * fVar19;
  (this->m_vecMoveSpeed).super_RwV3d.y = fVar22 * fVar19;
  fVar30 = -fVar30;
  (this->m_vecMoveSpeed).super_RwV3d.z = fVar25 * fVar19;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  fVar20 = (fVar20 * fVar19 - fVar27) * fVar30;
  fVar22 = (fVar22 * fVar19 - fVar28) * fVar30;
  fVar30 = (fVar25 * fVar19 - fVar26) * fVar30;
  CVar31 = Multiply3x3(pCVar14,&this->m_vecCOM);
  vecForce.super_RwV3d.y = fVar22;
  vecForce.super_RwV3d.x = fVar20;
  vecForce.super_RwV3d.z = fVar30;
  ApplyForce(this,vecForce,CVar31,true);
  pCVar13 = (CPhysical *)this->m_pAttachToEntity;
  bVar3 = (byte)(pCVar13->super_CEntity).m_info & 7;
  if ((bVar3 != 4) && (bVar3 != 2)) goto LAB_005eaadc;
                    /* Begin: lexical_block_27_12
                       Unresolved local var: float fHeadingDiff@[???] */
  if ((((ulong)(pCVar13->super_CEntity).m_nFlags & 1) != 0) &&
     ((*(byte *)&pCVar13->m_nPhysicalFlags >> 2 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (pCVar13->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar14->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar6 = &(pCVar13->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar17->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    vecOffset.super_RwV3d.x =
         (CVar31.super_RwV3d.x + (pCVar5->m_translate).super_RwV3d.x) -
         (pCVar6->m_translate).super_RwV3d.x;
    vecOffset.super_RwV3d.y =
         (CVar31.super_RwV3d.y + (pCVar5->m_translate).super_RwV3d.y) -
         (pCVar6->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v) */
    vecForce_00.super_RwV3d.x = -fVar20;
    vecForce_00.super_RwV3d.y = -fVar22;
    vecForce_00.super_RwV3d.z = -fVar30;
    vecOffset.super_RwV3d.z =
         (CVar31.super_RwV3d.z + (pCVar5->m_translate).super_RwV3d.z) -
         (pCVar6->m_translate).super_RwV3d.z;
    ApplyForce(pCVar13,vecForce_00,vecOffset,true);
    pCVar13 = (CPhysical *)this->m_pAttachToEntity;
  }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar14 = (pCVar13->super_CEntity).super_CPlaceable.m_pMat;
  if (pCVar14 == (CMatrix *)0x0) {
    fVar19 = (pCVar13->super_CEntity).super_CPlaceable.m_transform.m_heading;
    pCVar14 = (this->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar14 != (CMatrix *)0x0) goto LAB_005ea810;
LAB_005ea82c:
    fVar20 = (this->super_CEntity).super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar19 = atan2f(-pCVar14->xy,pCVar14->yy);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar14 = (this->super_CEntity).super_CPlaceable.m_pMat;
    if (pCVar14 == (CMatrix *)0x0) goto LAB_005ea82c;
LAB_005ea810:
                    /* Begin: inline float ATan2(float y, float x) */
    fVar20 = atan2f(-pCVar14->xy,pCVar14->yy);
  }
  fVar19 = fVar19 - fVar20;
  if (fVar19 <= 3.1415927) {
    if (fVar19 < -3.1415927) {
      fVar20 = 6.2831855;
      goto LAB_005ea868;
    }
  }
  else {
    fVar20 = -6.2831855;
LAB_005ea868:
    fVar19 = fVar19 + fVar20;
  }
  fVar20 = 0.5;
  if ((fVar19 <= 0.5) && (fVar20 = fVar19, fVar19 < -0.5)) {
    fVar20 = -0.5;
  }
  (this->m_vecTurnSpeed).super_RwV3d.z =
       (this->m_vecTurnSpeed).super_RwV3d.z + fVar20 * this->m_fMass * 1e-05;
LAB_005eaadc:
  CMatrix::~CMatrix(&CStack_1b0);
  CMatrix::~CMatrix(&CStack_160);
  CMatrix::~CMatrix(&CStack_110);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ea028` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ea050` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5ea050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ea054` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5ea054` | **CBRANCH** | `` | `(ram, 0x5eaaf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ea058` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5ea05c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x5ea060` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5ea064` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5ea068` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5ea068` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ea068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5ea06c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ea070` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x5ea070` | **CBRANCH** | `` | `(ram, 0x5ea08c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5ea078` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002249, 8)` | Direct function call |
| 16 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5ea078` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5ea078` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5ea078` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5ea078` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ea078` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ea078` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ea078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5ea078` | **PTRSUB** | `(unique, 0x10002249, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5ea07c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5ea07c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ea07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000414, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ea080` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5ea080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000424, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ea084` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5ea084` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5ea084` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5ea084` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5ea084` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5ea084` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5ea084` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5ea084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ea088` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5ea088` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5ea088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000434, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5ea08c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ea08c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5ea08c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5ea08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5ea090` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 98 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ea090` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ea090` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ea090` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ea090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ea090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5ea090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5ea090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5ea094` | **LOAD** | `(unique, 0x10002251, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 122 | `0x5ea094` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002251, 8)` | Type cast without changing bit representation |
| 123 | `0x5ea098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x5ea098` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5ea098` | **PTRSUB** | `(unique, 0x1000121a, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5ea098` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(unique, 0x1000121a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5ea098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001993, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5ea09c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002259, 1), (const, 0x7, 1)` | Bitwise AND |
| 129 | `0x5ea09c` | **CAST** | `(unique, 0x10002259, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 130 | `0x5ea0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 131 | `0x5ea0a4` | **CBRANCH** | `` | `(ram, 0x5ea0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5ea0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x5ea0a8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5ea0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045c, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5ea0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 136 | `0x5ea0b0` | **CBRANCH** | `` | `(ram, 0x5ea0cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5ea0b4` | **CALL** | `` | `(ram, 0x32bb80, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ea0b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ea0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ea0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x5ea0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5ea0c0` | **PTRADD** | `(unique, 0x10000474, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5ea0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000474, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5ea0c4` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10002263, 8)` | Direct function call |
| 166 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5ea0c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5ea0c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5ea0c4` | **CAST** | `(unique, 0x10002263, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x5ea0c8` | **BRANCH** | `` | `(ram, 0x5ea100, 1)` | Unconditional jump to target address |
| 191 | `0x5ea0cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x5ea0cc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5ea0cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000484, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5ea0d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000225a, 1), (const, 0x7, 1)` | Bitwise AND |
| 195 | `0x5ea0d0` | **CAST** | `(unique, 0x1000225a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 196 | `0x5ea0d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 197 | `0x5ea0d8` | **CBRANCH** | `` | `(ram, 0x5ea100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5ea0dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 199 | `0x5ea0dc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5ea0dc` | **PTRSUB** | `(unique, 0x1000123a, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5ea0dc` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(unique, 0x1000123a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5ea0dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019a3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5ea0e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 204 | `0x5ea0e4` | **CBRANCH** | `` | `(ram, 0x5ea100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5ea0e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000225b, 8)` | Load value from memory address |
| 206 | `0x5ea0e8` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5ea0e8` | **PTRADD** | `(unique, 0x1000124a, 8)` | `(unique, 0x100004a4, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5ea0e8` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(unique, 0x1000124a, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5ea0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001252, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5ea0e8` | **CAST** | `(unique, 0x1000225b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 211 | `0x5ea0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x5ea0ec` | **CBRANCH** | `` | `(ram, 0x5ea100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5ea0f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5ea0f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5ea0f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5ea0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5ea0fc` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5ea0fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5ea0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5ea100` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001262, 8)` | Load value from memory address |
| 263 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5ea100` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5ea100` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5ea100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5ea100` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5ea100` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5ea104` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x5ea104` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5ea104` | **PTRSUB** | `(unique, 0x1000126a, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5ea104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5ea108` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 294 | `0x5ea110` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 295 | `0x5ea118` | **BOOL_AND** | `(unique, 0x10000378, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 296 | `0x5ea11c` | **CBRANCH** | `` | `(ram, 0x5ea12c, 1), (unique, 0x10000378, 1)` | Conditional branch based on boolean condition |
| 297 | `0x5ea120` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x5ea120` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5ea120` | **PTRSUB** | `(unique, 0x1000127a, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5ea120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000127a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5ea124` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 302 | `0x5ea128` | **CBRANCH** | `` | `(ram, 0x5ea35c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 303 | `0x5ea12c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x5ea12c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5ea12c` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5ea12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5ea130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x5ea130` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5ea130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5ea134` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 311 | `0x5ea138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 312 | `0x5ea138` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x5ea13c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 314 | `0x5ea13c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x5ea144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 316 | `0x5ea144` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x5ea148` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x5060, 4)` | Floating-point division |
| 318 | `0x5ea14c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 319 | `0x5ea150` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 320 | `0x5ea154` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 321 | `0x5ea158` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 322 | `0x5ea15c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 323 | `0x5ea160` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 324 | `0x5ea164` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 325 | `0x5ea168` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 326 | `0x5ea16c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x5ea170` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 328 | `0x5ea174` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 329 | `0x5ea178` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 330 | `0x5ea180` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point addition |
| 331 | `0x5ea184` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 332 | `0x5ea188` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 333 | `0x5ea18c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 334 | `0x5ea190` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point addition |
| 335 | `0x5ea194` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 336 | `0x5ea198` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 337 | `0x5ea19c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 338 | `0x5ea1a0` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point addition |
| 339 | `0x5ea1a8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 340 | `0x5ea1ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 341 | `0x5ea1b0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 342 | `0x5ea1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5ea1d4` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 344 | `0x5ea1d8` | **PIECE** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4)` | Concatenate two values into a larger one |
| 345 | `0x5ea1d8` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x5ea1d8` | **COPY** | `(stack, 0xfffffffffffffe48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x5ea1dc` | **COPY** | `(stack, 0xfffffffffffffe1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 348 | `0x5ea1e0` | **CALL** | `` | `(ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 349 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x50a0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(register, 0x50e0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(register, 0x5040, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(register, 0x5000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(register, 0x5060, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(register, 0x5220, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(register, 0x5080, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(register, 0x5020, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(register, 0x50c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5ea1e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5ea1e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5ea1e4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5ea1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5ea1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5ea1f0` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 373 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5ea1f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5ea1f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5ea1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5ea1f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5ea1fc` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 396 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5ea1fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5ea1fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5ea200` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5ea204` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 418 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5ea204` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5ea204` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5ea204` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5ea204` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5ea204` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5ea204` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5ea204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5ea208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5ea20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5ea210` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 441 | `0x5ea210` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x5ea210` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x5ea210` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5ea210` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5ea210` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5ea210` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5ea210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5ea210` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5ea210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5ea210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5ea214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5ea218` | **CALL** | `` | `(ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 466 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5ea218` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5ea218` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5ea218` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5ea218` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5ea218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5ea218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5ea218` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5ea21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5ea21c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5ea21c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5ea224` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10002273, 8), (unique, 0x23700, 8)` | Direct function call |
| 508 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5ea224` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5ea224` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5ea224` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5ea224` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5ea224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5ea224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ea224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5ea224` | **CAST** | `(unique, 0x10002273, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 529 | `0x5ea228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 530 | `0x5ea228` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5ea228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000564, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5ea22c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000227b, 1), (const, 0x7, 1)` | Bitwise AND |
| 533 | `0x5ea22c` | **CAST** | `(unique, 0x1000227b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 534 | `0x5ea230` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 535 | `0x5ea234` | **CBRANCH** | `` | `(ram, 0x5ea268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x5ea238` | **LOAD** | `(unique, 0x10001ded, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x5ea238` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x5ea238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000574, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5ea23c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000227c, 8), (const, 0x40004, 8)` | Bitwise AND |
| 540 | `0x5ea23c` | **CAST** | `(unique, 0x1000227c, 8)` | `(unique, 0x10001ded, 8)` | Type cast without changing bit representation |
| 541 | `0x5ea240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x5ea240` | **CBRANCH** | `` | `(ram, 0x5ea258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 543 | `0x5ea244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100019d3, 8)` | Load value from memory address |
| 544 | `0x5ea244` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5ea244` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5ea244` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(unique, 0x100012b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5ea250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x5ea250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x5ea254` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 550 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5ea254` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5ea254` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5ea254` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ea254` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ea254` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ea254` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ea254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ea258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5ea258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5ea258` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5ea258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5ea25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 593 | `0x5ea25c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5ea25c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5ea260` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10002284, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 596 | `0x5ea260` | **CAST** | `(unique, 0x10002284, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 597 | `0x5ea264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002288, 4)` | Store value to memory address |
| 598 | `0x5ea264` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5ea264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5ea264` | **CAST** | `(unique, 0x10002288, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 601 | `0x5ea268` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 602 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5ea268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5ea268` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5ea26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5ea270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 624 | `0x5ea270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5ea274` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000228c, 1), (const, 0x7, 1)` | Bitwise AND |
| 626 | `0x5ea274` | **CAST** | `(unique, 0x1000228c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 627 | `0x5ea278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 628 | `0x5ea27c` | **CBRANCH** | `` | `(ram, 0x5ea2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x5ea280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 630 | `0x5ea280` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5ea280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5ea284` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000228d, 1), (const, 0x7, 1)` | Bitwise AND |
| 633 | `0x5ea284` | **CAST** | `(unique, 0x1000228d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 634 | `0x5ea288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 635 | `0x5ea28c` | **CBRANCH** | `` | `(ram, 0x5ea298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 636 | `0x5ea290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 637 | `0x5ea294` | **CBRANCH** | `` | `(ram, 0x5ea2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x5ea298` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 639 | `0x5ea298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5ea29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 641 | `0x5ea2a0` | **CBRANCH** | `` | `(ram, 0x5ea2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 642 | `0x5ea2a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 643 | `0x5ea2a8` | **CBRANCH** | `` | `(ram, 0x5ea3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 644 | `0x5ea2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 645 | `0x5ea2b0` | **CBRANCH** | `` | `(ram, 0x5ea4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 646 | `0x5ea2b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 647 | `0x5ea2b8` | **CBRANCH** | `` | `(ram, 0x5ea51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 648 | `0x5ea2bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000230d, 8)` | Load value from memory address |
| 649 | `0x5ea2bc` | **PTRADD** | `(unique, 0x100005cc, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x5ea2bc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5ea2bc` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5ea2bc` | **PTRSUB** | `(unique, 0x100012c2, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5ea2bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x5ea2bc` | **PTRSUB** | `(unique, 0x100019db, 8)` | `(unique, 0x100012c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x5ea2bc` | **CAST** | `(unique, 0x1000230d, 8)` | `(unique, 0x100019db, 8)` | Type cast without changing bit representation |
| 656 | `0x5ea2c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 657 | `0x5ea2c0` | **CBRANCH** | `` | `(ram, 0x5ea2d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 658 | `0x5ea2c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 659 | `0x5ea2c4` | **PTRADD** | `(unique, 0x100005ec, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x5ea2c4` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5ea2c4` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x100005f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5ea2c4` | **PTRSUB** | `(unique, 0x100019e3, 8)` | `(unique, 0x100012d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5ea2c4` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(unique, 0x100019e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5ea2c4` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(unique, 0x10001ceb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5ea2c4` | **INT_ADD** | `(unique, 0x1000231d, 8)` | `(unique, 0x10002315, 8), (const, 0x2, 8)` | Integer addition |
| 666 | `0x5ea2c4` | **CAST** | `(unique, 0x10002315, 8)` | `(unique, 0x10001d8b, 8)` | Type cast without changing bit representation |
| 667 | `0x5ea2c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000231d, 8)` | Type cast without changing bit representation |
| 668 | `0x5ea2c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 669 | `0x5ea2cc` | **CBRANCH** | `` | `(ram, 0x5ea8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 670 | `0x5ea2d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x5ea2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x5ea2d8` | **CBRANCH** | `` | `(ram, 0x5ea504, 1), (unique, 0x10000392, 1)` | Conditional branch based on boolean condition |
| 673 | `0x5ea2d8` | **FLOAT_LESS** | `(unique, 0x10000392, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 674 | `0x5ea2e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 675 | `0x5ea2e0` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5ea2e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000060c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5ea2e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x16b, 2)` | Integer equality comparison (==) |
| 678 | `0x5ea2e8` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x5ea2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 680 | `0x5ea2f0` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x5ea2f4` | **LOAD** | `(unique, 0x10001df5, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x5ea2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5ea2f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000037e, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 684 | `0x5ea2f8` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x5ea2f8` | **INT_AND** | `(unique, 0x1000037e, 1)` | `(unique, 0x1000228e, 8), (const, 0x1, 8)` | Bitwise AND |
| 686 | `0x5ea2f8` | **CAST** | `(unique, 0x1000228e, 8)` | `(unique, 0x10001df5, 8)` | Type cast without changing bit representation |
| 687 | `0x5ea2fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100019f3, 8)` | Load value from memory address |
| 688 | `0x5ea2fc` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x5ea2fc` | **PTRSUB** | `(unique, 0x100012ea, 8)` | `(unique, 0x10000624, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5ea2fc` | **PTRSUB** | `(unique, 0x100019f3, 8)` | `(unique, 0x100012ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5ea308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 692 | `0x5ea308` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x5ea30c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 694 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5ea30c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5ea30c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5ea30c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5ea30c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5ea30c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5ea30c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5ea30c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5ea310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 715 | `0x5ea310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5ea314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 717 | `0x5ea314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5ea314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5ea318` | **INT_AND** | `(unique, 0x1000229a, 4)` | `(unique, 0x10002296, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 720 | `0x5ea318` | **CAST** | `(unique, 0x10002296, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 721 | `0x5ea318` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x1000229a, 4)` | Type cast without changing bit representation |
| 722 | `0x5ea31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 723 | `0x5ea31c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5ea31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x5ea320` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000229e, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 726 | `0x5ea320` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 727 | `0x5ea320` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 728 | `0x5ea320` | **CBRANCH** | `` | `(ram, 0x5ea484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 729 | `0x5ea320` | **CAST** | `(unique, 0x1000229e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 730 | `0x5ea324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 731 | `0x5ea328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 732 | `0x5ea328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5ea32c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022aa, 1), (const, 0x7, 1)` | Bitwise AND |
| 734 | `0x5ea32c` | **CAST** | `(unique, 0x100022aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 735 | `0x5ea330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 736 | `0x5ea334` | **CBRANCH** | `` | `(ram, 0x5ea4a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x5ea338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x5ea338` | **PTRADD** | `(unique, 0x1000064c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x5ea338` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5ea338` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(unique, 0x10000654, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5ea338` | **PTRSUB** | `(unique, 0x100019fb, 8)` | `(unique, 0x100012f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5ea338` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(unique, 0x100019fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x5ea338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d03, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5ea33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 745 | `0x5ea33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5ea33c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5ea33c` | **PTRSUB** | `(unique, 0x10001302, 8)` | `(unique, 0x10000664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5ea33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5ea340` | **PTRADD** | `(unique, 0x10000674, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x5ea340` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(unique, 0x1000067c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e05, 8)` | `(unique, 0x10001dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(unique, 0x10001e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e15, 8)` | `(unique, 0x10001e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(unique, 0x1000067c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e25, 8)` | `(unique, 0x10001e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e2d, 8)` | `(unique, 0x10001e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5ea340` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(unique, 0x10001e2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5ea340` | **LOAD** | `(unique, 0x10001e3d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e15, 8)` | Load value from memory address |
| 760 | `0x5ea340` | **LOAD** | `(unique, 0x10001e41, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e35, 8)` | Load value from memory address |
| 761 | `0x5ea344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8), (unique, 0x10001e3d, 4)` | Store value to memory address |
| 762 | `0x5ea344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e45, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0x10001e45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e55, 8)` | `(unique, 0x10001e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e5d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(unique, 0x10001e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5ea344` | **PTRSUB** | `(unique, 0x10001e6d, 8)` | `(unique, 0x10001e65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5ea344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e6d, 8), (unique, 0x10001e41, 4)` | Store value to memory address |
| 770 | `0x5ea348` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 771 | `0x5ea348` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x5ea348` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x5ea348` | **PTRSUB** | `(unique, 0x10001322, 8)` | `(unique, 0x100006ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x5ea348` | **INT_ADD** | `(unique, 0x100022b3, 8)` | `(unique, 0x100022ab, 8), (const, 0x4, 8)` | Integer addition |
| 775 | `0x5ea348` | **CAST** | `(unique, 0x100022ab, 8)` | `(unique, 0x10001322, 8)` | Type cast without changing bit representation |
| 776 | `0x5ea348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100022b3, 8)` | Type cast without changing bit representation |
| 777 | `0x5ea34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 778 | `0x5ea34c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5ea34c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5ea34c` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5ea34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001332, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5ea350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022bb, 8)` | Load value from memory address |
| 783 | `0x5ea350` | **PTRADD** | `(unique, 0x100006cc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x5ea350` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5ea350` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x100006d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x5ea350` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001342, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x5ea350` | **CAST** | `(unique, 0x100022bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 788 | `0x5ea354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e85, 8), (unique, 0x100022cb, 4)` | Store value to memory address |
| 789 | `0x5ea354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5ea354` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 791 | `0x5ea354` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10001ea5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e75, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(unique, 0x10001e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(unique, 0x10001e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e8d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e95, 8)` | `(unique, 0x10001e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x5ea354` | **PTRSUB** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10001e95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x5ea354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e9d, 8), (unique, 0x100022cf, 4)` | Store value to memory address |
| 799 | `0x5ea354` | **INT_RIGHT** | `(unique, 0x10001ea5, 8)` | `(unique, 0x100022c3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 800 | `0x5ea354` | **CAST** | `(unique, 0x100022c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 801 | `0x5ea354` | **CAST** | `(unique, 0x100022cb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 802 | `0x5ea354` | **CAST** | `(unique, 0x100022cf, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 803 | `0x5ea358` | **BRANCH** | `` | `(ram, 0x5ea4a0, 1)` | Unconditional jump to target address |
| 804 | `0x5ea35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000226b, 8)` | Load value from memory address |
| 805 | `0x5ea35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5ea35c` | **CAST** | `(unique, 0x1000226b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 807 | `0x5ea360` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000380, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 808 | `0x5ea360` | **CBRANCH** | `` | `(ram, 0x5ea448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 809 | `0x5ea360` | **INT_RIGHT** | `(unique, 0x1000037f, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 810 | `0x5ea360` | **INT_AND** | `(unique, 0x10000380, 1)` | `(unique, 0x1000037f, 1), (const, 0x1, 1)` | Bitwise AND |
| 811 | `0x5ea364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5ea368` | **CALL** | `` | `(ram, 0x32d220, 8), (unique, 0x23700, 8)` | Direct function call |
| 813 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5ea368` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5ea368` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5ea368` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5ea368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5ea36c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001352, 8)` | Load value from memory address |
| 834 | `0x5ea36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5ea36c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x5ea36c` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(unique, 0x1000070c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x5ea370` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 838 | `0x5ea370` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5ea370` | **PTRSUB** | `(unique, 0x1000135a, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5ea370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000135a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5ea374` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 842 | `0x5ea374` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5ea374` | **PTRSUB** | `(unique, 0x1000136a, 8)` | `(unique, 0x10000724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5ea374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000136a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5ea378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5ea37c` | **CALL** | `` | `(ram, 0x31c9b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 847 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5ea37c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5ea37c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5ea37c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5ea37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5ea380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x5ea384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5ea388` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 870 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5ea388` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5ea388` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5ea388` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5ea388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5ea38c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x5ea390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x5ea394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x5ea398` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 894 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5ea398` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5ea398` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5ea398` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5ea398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5ea39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5ea3a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x5ea3a4` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 917 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5ea3a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5ea3a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5ea3a8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x5ea3ac` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 939 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5ea3ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5ea3ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5ea3b0` | **BRANCH** | `` | `(ram, 0x5ea454, 1)` | Unconditional jump to target address |
| 960 | `0x5ea3b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022fc, 1), (const, 0x7, 1)` | Bitwise AND |
| 961 | `0x5ea3b4` | **CAST** | `(unique, 0x100022fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 962 | `0x5ea3b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 963 | `0x5ea3bc` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 964 | `0x5ea3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 965 | `0x5ea3c0` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5ea3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5ea3c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 968 | `0x5ea3c4` | **CBRANCH** | `` | `(ram, 0x5ea3e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 969 | `0x5ea3cc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100022fd, 8)` | Direct function call |
| 970 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5ea3cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5ea3cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5ea3cc` | **PTRSUB** | `(unique, 0x100022fd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 991 | `0x5ea3d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 992 | `0x5ea3d0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5ea3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5ea3d4` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5ea3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5ea3d8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 997 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5ea3d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5ea3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5ea3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1018 | `0x5ea3dc` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x5ea3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5ea3e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1021 | `0x5ea3e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5ea3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5ea3e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5ea3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5ea3ec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1044 | `0x5ea3f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than-or-equal |
| 1045 | `0x5ea3f4` | **CBRANCH** | `` | `(ram, 0x5ea42c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x5ea3f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1047 | `0x5ea3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1048 | `0x5ea3fc` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5ea3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5ea400` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1051 | `0x5ea400` | **CBRANCH** | `` | `(ram, 0x5ea41c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x5ea408` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002305, 8)` | Direct function call |
| 1053 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5ea408` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5ea408` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5ea408` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5ea408` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5ea408` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5ea408` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5ea408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5ea408` | **PTRSUB** | `(unique, 0x10002305, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5ea40c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x5ea40c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x5ea40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5ea410` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x5ea410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x5ea414` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1080 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5ea414` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5ea414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5ea414` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5ea414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5ea414` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5ea414` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5ea414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5ea418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1101 | `0x5ea418` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5ea418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5ea41c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1104 | `0x5ea41c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5ea41c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x5ea41c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5ea41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x5ea420` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1127 | `0x5ea428` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than-or-equal |
| 1128 | `0x5ea428` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x5ea42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5ea42c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5ea440` | **CALL** | `` | `(ram, 0x5ead74, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1150 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5ea440` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5ea440` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5ea440` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5ea440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5ea440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5ea440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5ea440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5ea444` | **BRANCH** | `` | `(ram, 0x5eaadc, 1)` | Unconditional jump to target address |
| 1171 | `0x5ea448` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1172 | `0x5ea448` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5ea448` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5ea448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x5ea44c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x5ea450` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1177 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5ea450` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5ea450` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5ea450` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5ea450` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5ea454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5ea454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5ea454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5ea458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5ea45c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1220 | `0x5ea45c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1221 | `0x5ea45c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1222 | `0x5ea45c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1223 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5ea45c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5ea45c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5ea45c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5ea45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5ea468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe80, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1244 | `0x5ea46c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffe84, 4)` | Floating-point addition |
| 1245 | `0x5ea470` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xfffffffffffffe88, 4)` | Floating-point addition |
| 1246 | `0x5ea480` | **BRANCH** | `` | `(ram, 0x5ea21c, 1)` | Unconditional jump to target address |
| 1247 | `0x5ea488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ebd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1248 | `0x5ea488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001ead, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001eb5, 8)` | `(unique, 0x10001ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(unique, 0x10001eb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001ec5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(unique, 0x10001ec5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x5ea488` | **PTRSUB** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10001ecd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5ea488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ed5, 8), (const, 0x0, 4)` | Store value to memory address |
| 1256 | `0x5ea48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1257 | `0x5ea48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013da, 8), (const, 0x0, 4)` | Store value to memory address |
| 1258 | `0x5ea48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5ea48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5ea48c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5ea48c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5ea48c` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5ea48c` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x1000085c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5ea48c` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5ea48c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100013e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10001edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001eed, 8)` | `(unique, 0x10001ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001ef5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(unique, 0x10001ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5ea490` | **PTRSUB** | `(unique, 0x10001f05, 8)` | `(unique, 0x10001efd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5ea490` | **LOAD** | `(unique, 0x10001f0d, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eed, 8)` | Load value from memory address |
| 1273 | `0x5ea490` | **LOAD** | `(unique, 0x10001f11, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f05, 8)` | Load value from memory address |
| 1274 | `0x5ea494` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100022a2, 4), (const, 0x8, 4)` | Bitwise OR |
| 1275 | `0x5ea494` | **CAST** | `(unique, 0x100022a2, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1276 | `0x5ea498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100022a6, 4)` | Store value to memory address |
| 1277 | `0x5ea498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5ea498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5ea498` | **CAST** | `(unique, 0x100022a6, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1280 | `0x5ea49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f25, 8), (unique, 0x10001f0d, 4)` | Store value to memory address |
| 1281 | `0x5ea49c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f1d, 8)` | `(unique, 0x10001f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f25, 8)` | `(unique, 0x10001f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(unique, 0x10001f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5ea49c` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10001f35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x5ea49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f3d, 8), (unique, 0x10001f11, 4)` | Store value to memory address |
| 1289 | `0x5ea4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1290 | `0x5ea4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5ea4a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5ea4a0` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5ea4a0` | **PTRSUB** | `(unique, 0x100013f2, 8)` | `(unique, 0x1000088c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5ea4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5ea4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 1296 | `0x5ea4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f55, 8), (const, 0x0, 4)` | Store value to memory address |
| 1297 | `0x5ea4a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5ea4a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f45, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(unique, 0x10001f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f55, 8)` | `(unique, 0x10001f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(unique, 0x10001f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5ea4a4` | **PTRSUB** | `(unique, 0x10001f6d, 8)` | `(unique, 0x10001f65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x5ea4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f6d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1306 | `0x5ea4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022d3, 8), (const, 0x0, 8)` | Store value to memory address |
| 1307 | `0x5ea4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1308 | `0x5ea4a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5ea4a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5ea4a8` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x5ea4a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5ea4a8` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x100008ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x5ea4a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001402, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x5ea4a8` | **CAST** | `(unique, 0x100022d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1315 | `0x5ea4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f7d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1316 | `0x5ea4ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5ea4ac` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5ea4ac` | **PTRSUB** | `(unique, 0x10001f7d, 8)` | `(unique, 0x10001f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5ea4ac` | **PTRSUB** | `(unique, 0x10001f85, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5ea4ac` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(unique, 0x10001f85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5ea4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f8d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1322 | `0x5ea4b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1323 | `0x5ea4b0` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x5ea4b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x5ea4b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022db, 1), (const, 0x7, 1)` | Bitwise AND |
| 1326 | `0x5ea4b4` | **CAST** | `(unique, 0x100022db, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1327 | `0x5ea4b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1328 | `0x5ea4bc` | **CBRANCH** | `` | `(ram, 0x5ea4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x5ea4c0` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x5ea4c0` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x5ea4c0` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0x100008e4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x5ea4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000141a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5ea4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100022dc, 8)` | Load value from memory address |
| 1334 | `0x5ea4c4` | **CAST** | `(unique, 0x100022dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1335 | `0x5ea4c8` | **INT_ADD** | `(unique, 0x100022e4, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 1336 | `0x5ea4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1337 | `0x5ea4c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100022e4, 8)` | Type cast without changing bit representation |
| 1338 | `0x5ea4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1339 | `0x5ea4cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5ea4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x5ea4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1342 | `0x5ea4d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5ea4d0` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5ea4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5ea4d4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100022ec, 8), (const, 0x1, 8)` | Bitwise OR |
| 1346 | `0x5ea4d4` | **CAST** | `(unique, 0x100022ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1347 | `0x5ea4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100022f4, 8)` | Store value to memory address |
| 1348 | `0x5ea4d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xadc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5ea4d8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x5ea4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x5ea4d8` | **CAST** | `(unique, 0x100022f4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1352 | `0x5ea4dc` | **BRANCH** | `` | `(ram, 0x5eaadc, 1)` | Unconditional jump to target address |
| 1353 | `0x5ea4e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002325, 8)` | Load value from memory address |
| 1354 | `0x5ea4e0` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x5ea4e0` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x5ea4e0` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x5ea4e0` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(unique, 0x10000934, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x5ea4e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000924, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5ea4e0` | **PTRSUB** | `(unique, 0x10001a63, 8)` | `(unique, 0x1000143a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x5ea4e0` | **CAST** | `(unique, 0x10002325, 8)` | `(unique, 0x10001a63, 8)` | Type cast without changing bit representation |
| 1361 | `0x5ea4e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1362 | `0x5ea4e4` | **CBRANCH** | `` | `(ram, 0x5ea8ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x5ea4ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1364 | `0x5ea4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x5ea4f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1366 | `0x5ea4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x5ea4f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1368 | `0x5ea500` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1369 | `0x5ea500` | **CBRANCH** | `` | `(ram, 0x5ea51c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x5ea504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1371 | `0x5ea504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5ea508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1373 | `0x5ea508` | **CBRANCH** | `` | `(ram, 0x5ea51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x5ea50c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1375 | `0x5ea50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x5ea510` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000233d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1377 | `0x5ea510` | **CAST** | `(unique, 0x1000233d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1378 | `0x5ea514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1379 | `0x5ea518` | **CBRANCH** | `` | `(ram, 0x5ea8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x5ea51c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1381 | `0x5ea51c` | **PTRADD** | `(unique, 0x1000095c, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x5ea51c` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x1000095c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x5ea51c` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x5ea51c` | **INT_ADD** | `(unique, 0x10002346, 8)` | `(unique, 0x1000233e, 8), (const, 0x4, 8)` | Integer addition |
| 1385 | `0x5ea51c` | **CAST** | `(unique, 0x1000233e, 8)` | `(unique, 0x1000144a, 8)` | Type cast without changing bit representation |
| 1386 | `0x5ea51c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002346, 8)` | Type cast without changing bit representation |
| 1387 | `0x5ea524` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1388 | `0x5ea524` | **CBRANCH** | `` | `(ram, 0x5ea540, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1389 | `0x5ea528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1390 | `0x5ea528` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5ea528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000974, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5ea534` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1393 | `0x5ea534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x5ea538` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1395 | `0x5ea53c` | **CBRANCH** | `` | `(ram, 0x5ea8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x5ea548` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1397 | `0x5ea548` | **CBRANCH** | `` | `(ram, 0x5ea564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x5ea54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1399 | `0x5ea54c` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5ea54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5ea558` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1402 | `0x5ea558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x5ea560` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f5eb852, 4)` | Floating-point less-than-or-equal |
| 1404 | `0x5ea560` | **CBRANCH** | `` | `(ram, 0x5ea8b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x5ea570` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point less-than-or-equal |
| 1406 | `0x5ea570` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x5ea574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1408 | `0x5ea574` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x5ea574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x5ea578` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1411 | `0x5ea578` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x5ea578` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x100009bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x5ea578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001472, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x5ea57c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000234e, 8)` | Load value from memory address |
| 1415 | `0x5ea57c` | **CAST** | `(unique, 0x1000234e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1416 | `0x5ea580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1417 | `0x5ea580` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1418 | `0x5ea580` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x5ea580` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x100009d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5ea580` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(unique, 0x10001482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x5ea580` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(unique, 0x10001a73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x5ea580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x5ea584` | **PTRSUB** | `(unique, 0x10001f95, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x5ea584` | **PTRSUB** | `(unique, 0x10001f9d, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x5ea584` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f95, 8)` | Load value from memory address |
| 1426 | `0x5ea584` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f9d, 8)` | Load value from memory address |
| 1427 | `0x5ea588` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1428 | `0x5ea588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x5ea594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000235e, 4)` | Floating-point multiplication |
| 1430 | `0x5ea594` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10002362, 4)` | Floating-point multiplication |
| 1431 | `0x5ea594` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1432 | `0x5ea594` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10001fa5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1433 | `0x5ea594` | **INT_RIGHT** | `(unique, 0x10001fa5, 8)` | `(unique, 0x10002356, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1434 | `0x5ea594` | **CAST** | `(unique, 0x10002356, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1435 | `0x5ea594` | **CAST** | `(unique, 0x1000235e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1436 | `0x5ea594` | **CAST** | `(unique, 0x10002362, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1437 | `0x5ea598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1438 | `0x5ea598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1439 | `0x5ea5a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1440 | `0x5ea5a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f333333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1441 | `0x5ea5a8` | **CBRANCH** | `` | `(ram, 0x5ea5d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x5ea5ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a83, 8)` | Load value from memory address |
| 1443 | `0x5ea5ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1444 | `0x5ea5ac` | **PTRADD** | `(unique, 0x100009f4, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x5ea5ac` | **PTRADD** | `(unique, 0x10000a14, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5ea5ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x100014a2, 8)` | `(unique, 0x10000a1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10001a83, 8)` | `(unique, 0x10001492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10001a8b, 8)` | `(unique, 0x100014a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(unique, 0x10001a8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x5ea5ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x5ea5b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1457 | `0x5ea5b0` | **PTRADD** | `(unique, 0x10000a2c, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x5ea5b0` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x5ea5b0` | **PTRSUB** | `(unique, 0x100014b2, 8)` | `(unique, 0x10000a34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x5ea5b0` | **PTRSUB** | `(unique, 0x10001a9b, 8)` | `(unique, 0x100014b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5ea5b0` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(unique, 0x10001a9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5ea5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d33, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x5ea5bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1464 | `0x5ea5c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1465 | `0x5ea5c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1466 | `0x5ea5c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1467 | `0x5ea5c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1468 | `0x5ea5c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3db851ec, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1469 | `0x5ea5cc` | **CBRANCH** | `` | `(ram, 0x5ea8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x5ea5d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002366, 8)` | Load value from memory address |
| 1471 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5ea5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5ea5d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5ea5d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5ea5d0` | **CAST** | `(unique, 0x10002366, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1493 | `0x5ea5d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1494 | `0x5ea5d4` | **CBRANCH** | `` | `(ram, 0x5ea65c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x5ea5d4` | **INT_RIGHT** | `(unique, 0x10000389, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1496 | `0x5ea5d4` | **INT_AND** | `(unique, 0x1000038a, 1)` | `(unique, 0x10000389, 1), (const, 0x1, 1)` | Bitwise AND |
| 1497 | `0x5ea5d8` | **LOAD** | `(unique, 0x100023a7, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1498 | `0x5ea5d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100023a7, 8)` | Type cast without changing bit representation |
| 1499 | `0x5ea5dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1500 | `0x5ea5dc` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x5ea5dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x5ea5e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023af, 1), (const, 0x7, 1)` | Bitwise AND |
| 1503 | `0x5ea5e0` | **CAST** | `(unique, 0x100023af, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1504 | `0x5ea5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1505 | `0x5ea5e8` | **CBRANCH** | `` | `(ram, 0x5ea5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1506 | `0x5ea5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1507 | `0x5ea5f0` | **CBRANCH** | `` | `(ram, 0x5eaadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x5ea5f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1509 | `0x5ea5f4` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x5ea5f4` | **PTRSUB** | `(unique, 0x100014ca, 8)` | `(unique, 0x10000a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5ea5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5ea5f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1513 | `0x5ea5f8` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5ea5f8` | **PTRSUB** | `(unique, 0x100014da, 8)` | `(unique, 0x10000a6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5ea5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x5ea5fc` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x5ea5fc` | **PTRSUB** | `(unique, 0x100014ea, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x5ea5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5ea600` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x5ea600` | **PTRSUB** | `(unique, 0x100014fa, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x5ea600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5ea604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1523 | `0x5ea608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x5ea60c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x5ea60c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000221d, 8), (unique, 0x10002225, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5ea60c` | **COPY** | `(unique, 0x1000221d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1527 | `0x5ea60c` | **COPY** | `(unique, 0x10002225, 8)` | `(unique, 0x100023b0, 8)` | Direct copy/assignment of a value |
| 1528 | `0x5ea60c` | **CAST** | `(unique, 0x100023b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1529 | `0x5ea610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x5ea614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1531 | `0x5ea618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1532 | `0x5ea618` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000220d, 8), (unique, 0x10002215, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5ea618` | **COPY** | `(unique, 0x1000220d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1534 | `0x5ea618` | **COPY** | `(unique, 0x10002215, 8)` | `(unique, 0x100023b8, 8)` | Direct copy/assignment of a value |
| 1535 | `0x5ea618` | **CAST** | `(unique, 0x100023b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1536 | `0x5ea61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001acb, 8)` | Load value from memory address |
| 1537 | `0x5ea61c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1538 | `0x5ea61c` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x5ea61c` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x5ea61c` | **PTRSUB** | `(unique, 0x1000150a, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x5ea61c` | **PTRSUB** | `(unique, 0x10001512, 8)` | `(unique, 0x10000ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5ea61c` | **PTRSUB** | `(unique, 0x10001acb, 8)` | `(unique, 0x1000150a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5ea61c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001512, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5ea620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1545 | `0x5ea620` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x5ea620` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(unique, 0x10000ac4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x5ea620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001522, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x5ea624` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ae3, 8)` | Load value from memory address |
| 1549 | `0x5ea624` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1550 | `0x5ea624` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5ea624` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5ea624` | **PTRSUB** | `(unique, 0x10001532, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x5ea624` | **PTRSUB** | `(unique, 0x1000153a, 8)` | `(unique, 0x10000adc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x5ea624` | **PTRSUB** | `(unique, 0x10001ae3, 8)` | `(unique, 0x10001532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5ea624` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000153a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5ea628` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1557 | `0x5ea628` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5ea628` | **PTRSUB** | `(unique, 0x1000154a, 8)` | `(unique, 0x10000aec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x5ea628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000154a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x5ea62c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1561 | `0x5ea630` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1562 | `0x5ea634` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1563 | `0x5ea638` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1564 | `0x5ea638` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1565 | `0x5ea638` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x5ea638` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1567 | `0x5ea638` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1568 | `0x5ea638` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1569 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5ea638` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5ea638` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5ea638` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5ea638` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5ea638` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5ea638` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5ea638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5ea63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1590 | `0x5ea63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x5ea640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000155a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1592 | `0x5ea640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1593 | `0x5ea640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5ea640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5ea640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x5ea640` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x5ea640` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x5ea640` | **PTRSUB** | `(unique, 0x1000155a, 8)` | `(unique, 0x10000b0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x5ea640` | **PTRSUB** | `(unique, 0x10001562, 8)` | `(unique, 0x10000b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x5ea640` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001562, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x5ea644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1602 | `0x5ea644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5ea644` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x5ea644` | **PTRSUB** | `(unique, 0x10001572, 8)` | `(unique, 0x10000b24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5ea644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5ea648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1607 | `0x5ea648` | **PTRADD** | `(unique, 0x10000b34, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x5ea648` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x5ea648` | **PTRSUB** | `(unique, 0x10001582, 8)` | `(unique, 0x10000b3c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x5ea648` | **INT_ADD** | `(unique, 0x100023c8, 8)` | `(unique, 0x100023c0, 8), (const, 0x4, 8)` | Integer addition |
| 1611 | `0x5ea648` | **CAST** | `(unique, 0x100023c0, 8)` | `(unique, 0x10001582, 8)` | Type cast without changing bit representation |
| 1612 | `0x5ea648` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100023c8, 8)` | Type cast without changing bit representation |
| 1613 | `0x5ea64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1614 | `0x5ea64c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5ea64c` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x5ea64c` | **PTRSUB** | `(unique, 0x10001592, 8)` | `(unique, 0x10000b4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5ea64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x5ea650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023d0, 8)` | Load value from memory address |
| 1619 | `0x5ea650` | **PTRADD** | `(unique, 0x10000b5c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x5ea650` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000b5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5ea650` | **PTRSUB** | `(unique, 0x100015a2, 8)` | `(unique, 0x10000b64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x5ea650` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100015a2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x5ea650` | **CAST** | `(unique, 0x100023d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1624 | `0x5ea654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fbd, 8), (unique, 0x100023e0, 4)` | Store value to memory address |
| 1625 | `0x5ea654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5ea654` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1627 | `0x5ea654` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x10001fdd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1628 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fad, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fb5, 8)` | `(unique, 0x10001fad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(unique, 0x10001fb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fc5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fcd, 8)` | `(unique, 0x10001fc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x5ea654` | **PTRSUB** | `(unique, 0x10001fd5, 8)` | `(unique, 0x10001fcd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x5ea654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd5, 8), (unique, 0x100023e4, 4)` | Store value to memory address |
| 1635 | `0x5ea654` | **INT_RIGHT** | `(unique, 0x10001fdd, 8)` | `(unique, 0x100023d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1636 | `0x5ea654` | **CAST** | `(unique, 0x100023d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1637 | `0x5ea654` | **CAST** | `(unique, 0x100023e0, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1638 | `0x5ea654` | **CAST** | `(unique, 0x100023e4, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 1639 | `0x5ea658` | **BRANCH** | `` | `(ram, 0x5eaadc, 1)` | Unconditional jump to target address |
| 1640 | `0x5ea65c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1641 | `0x5ea65c` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x5ea65c` | **PTRSUB** | `(unique, 0x100015b2, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x5ea65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x5ea660` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x5ea660` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(unique, 0x10000b94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x5ea660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x5ea664` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d2, 8)` | Load value from memory address |
| 1648 | `0x5ea664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x5ea664` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x5ea664` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(unique, 0x10000bac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x5ea668` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1652 | `0x5ea668` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x5ea668` | **PTRSUB** | `(unique, 0x100015da, 8)` | `(unique, 0x10000bb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x5ea668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x5ea66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x5ea670` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1657 | `0x5ea674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1658 | `0x5ea674` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000222d, 8), (unique, 0x10002235, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5ea674` | **COPY** | `(unique, 0x1000222d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1660 | `0x5ea674` | **COPY** | `(unique, 0x10002235, 8)` | `(unique, 0x1000236e, 8)` | Direct copy/assignment of a value |
| 1661 | `0x5ea674` | **CAST** | `(unique, 0x1000236e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1662 | `0x5ea678` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b33, 8)` | Load value from memory address |
| 1663 | `0x5ea678` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x5ea678` | **PTRSUB** | `(unique, 0x100015ea, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x5ea678` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(unique, 0x100015ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x5ea67c` | **PTRSUB** | `(unique, 0x10001fe5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x5ea67c` | **PTRSUB** | `(unique, 0x10001fed, 8)` | `(unique, 0x10001fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x5ea67c` | **PTRSUB** | `(unique, 0x10001ff5, 8)` | `(unique, 0x10001fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x5ea67c` | **PTRSUB** | `(unique, 0x10001ffd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x5ea67c` | **PTRSUB** | `(unique, 0x10002005, 8)` | `(unique, 0x10001ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x5ea67c` | **PTRSUB** | `(unique, 0x1000200d, 8)` | `(unique, 0x10002005, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x5ea67c` | **LOAD** | `(unique, 0x10002015, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ff5, 8)` | Load value from memory address |
| 1673 | `0x5ea67c` | **LOAD** | `(unique, 0x10002019, 4)` | `(const, 0x1b1, 4), (unique, 0x1000200d, 8)` | Load value from memory address |
| 1674 | `0x5ea680` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1675 | `0x5ea680` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x5ea680` | **PTRSUB** | `(unique, 0x100015fa, 8)` | `(unique, 0x10000bdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x5ea680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x5ea688` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1679 | `0x5ea68c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1680 | `0x5ea68c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1681 | `0x5ea68c` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x5ea68c` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x5ea68c` | **PTRSUB** | `(unique, 0x1000160a, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x5ea68c` | **PTRSUB** | `(unique, 0x1000161a, 8)` | `(unique, 0x10000c04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x5ea68c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000160a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x5ea68c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000161a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x5ea690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000202d, 8), (unique, 0x10002015, 4)` | Store value to memory address |
| 1688 | `0x5ea690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5ea690` | **PTRSUB** | `(unique, 0x1000201d, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x5ea690` | **PTRSUB** | `(unique, 0x10002025, 8)` | `(unique, 0x1000201d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x5ea690` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(unique, 0x10002025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x5ea690` | **PTRSUB** | `(unique, 0x10002035, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x5ea690` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0x10002035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x5ea690` | **PTRSUB** | `(unique, 0x10002045, 8)` | `(unique, 0x1000203d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x5ea690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002045, 8), (unique, 0x10002019, 4)` | Store value to memory address |
| 1696 | `0x5ea694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1697 | `0x5ea694` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5ea694` | **PTRSUB** | `(unique, 0x1000162a, 8)` | `(unique, 0x10000c1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x5ea694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000162a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x5ea698` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1701 | `0x5ea69c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1702 | `0x5ea6a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1703 | `0x5ea6a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1704 | `0x5ea6a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1705 | `0x5ea6a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1706 | `0x5ea6a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1707 | `0x5ea6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1708 | `0x5ea6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5ea6b4` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x5ea6b4` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x5ea6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000163a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x5ea6b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40800000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1713 | `0x5ea6b8` | **CBRANCH** | `` | `(ram, 0x5ea6d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1714 | `0x5ea6bc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1715 | `0x5ea6c4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x40000000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1716 | `0x5ea6c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1717 | `0x5ea6cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1718 | `0x5ea6d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1719 | `0x5ea6d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5ea6d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5ea6d4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5ea6e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000164a, 8)` | Load value from memory address |
| 1723 | `0x5ea6e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1724 | `0x5ea6e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5ea6e0` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x5ea6e0` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x5ea6e0` | **PTRSUB** | `(unique, 0x1000164a, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x5ea6e0` | **PTRSUB** | `(unique, 0x10001652, 8)` | `(unique, 0x10000c4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x5ea6e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x5ea6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x5ea6ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xcdc580, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1732 | `0x5ea6ec` | **CBRANCH** | `` | `(ram, 0x5ea6f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x5ea6ec` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1734 | `0x5ea6ec` | **COPY** | `(unique, 0x1000223d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1735 | `0x5ea6f0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1736 | `0x5ea6f0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000223d, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5ea6f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1738 | `0x5ea6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x5ea6f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1740 | `0x5ea6fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1741 | `0x5ea700` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1742 | `0x5ea704` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1743 | `0x5ea704` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x5ea704` | **PTRSUB** | `(unique, 0x10001662, 8)` | `(unique, 0x10000c6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x5ea704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001662, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x5ea708` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1747 | `0x5ea70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001672, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1748 | `0x5ea70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1749 | `0x5ea70c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5ea70c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5ea70c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x5ea70c` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x5ea70c` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x5ea70c` | **PTRSUB** | `(unique, 0x10001672, 8)` | `(unique, 0x10000c84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5ea70c` | **PTRSUB** | `(unique, 0x1000167a, 8)` | `(unique, 0x10000c8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x5ea70c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000167a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x5ea710` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 1758 | `0x5ea714` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1759 | `0x5ea718` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1760 | `0x5ea71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1761 | `0x5ea71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5ea71c` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x5ea71c` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x10000c9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x5ea71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x5ea720` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1766 | `0x5ea724` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1767 | `0x5ea728` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1768 | `0x5ea72c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1769 | `0x5ea72c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1770 | `0x5ea72c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1771 | `0x5ea72c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1772 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5ea72c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5ea72c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x5ea72c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5ea72c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5ea72c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5ea72c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5ea72c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5ea75c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1793 | `0x5ea75c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1794 | `0x5ea75c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1795 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5ea75c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5ea75c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5ea75c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5ea75c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5ea75c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5ea75c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5ea75c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5ea75c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1816 | `0x5ea75c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1817 | `0x5ea75c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1818 | `0x5ea760` | **LOAD** | `(unique, 0x10002376, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1819 | `0x5ea760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x5ea760` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002376, 8)` | Type cast without changing bit representation |
| 1821 | `0x5ea764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1822 | `0x5ea764` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5ea764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x5ea768` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000237e, 1), (const, 0x7, 1)` | Bitwise AND |
| 1825 | `0x5ea768` | **CAST** | `(unique, 0x1000237e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1826 | `0x5ea76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1827 | `0x5ea770` | **CBRANCH** | `` | `(ram, 0x5ea77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1828 | `0x5ea774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1829 | `0x5ea778` | **CBRANCH** | `` | `(ram, 0x5eaadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1830 | `0x5ea77c` | **LOAD** | `(unique, 0x1000204d, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1831 | `0x5ea77c` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5ea77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5ea780` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038b, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1834 | `0x5ea780` | **CBRANCH** | `` | `(ram, 0x5ea7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1835 | `0x5ea780` | **INT_AND** | `(unique, 0x1000038b, 1)` | `(unique, 0x1000237f, 8), (const, 0x1, 8)` | Bitwise AND |
| 1836 | `0x5ea780` | **CAST** | `(unique, 0x1000237f, 8)` | `(unique, 0x1000204d, 8)` | Type cast without changing bit representation |
| 1837 | `0x5ea784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002387, 8)` | Load value from memory address |
| 1838 | `0x5ea784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5ea784` | **CAST** | `(unique, 0x10002387, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1840 | `0x5ea788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1841 | `0x5ea788` | **CBRANCH** | `` | `(ram, 0x5ea7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1842 | `0x5ea788` | **INT_RIGHT** | `(unique, 0x1000038c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1843 | `0x5ea788` | **INT_AND** | `(unique, 0x1000038d, 1)` | `(unique, 0x1000038c, 1), (const, 0x1, 1)` | Bitwise AND |
| 1844 | `0x5ea78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1845 | `0x5ea78c` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5ea78c` | **PTRSUB** | `(unique, 0x100016aa, 8)` | `(unique, 0x10000cdc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5ea78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x5ea790` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1849 | `0x5ea790` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5ea790` | **PTRSUB** | `(unique, 0x100016ba, 8)` | `(unique, 0x10000cec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x5ea790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5ea794` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x5ea794` | **PTRSUB** | `(unique, 0x100016ca, 8)` | `(unique, 0x10000cfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x5ea794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100016ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x5ea79c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1856 | `0x5ea7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x5ea7a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1858 | `0x5ea7a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100021fd, 8), (unique, 0x10002205, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5ea7a4` | **COPY** | `(unique, 0x100021fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1860 | `0x5ea7a4` | **COPY** | `(unique, 0x10002205, 8)` | `(unique, 0x1000238f, 8)` | Direct copy/assignment of a value |
| 1861 | `0x5ea7a4` | **CAST** | `(unique, 0x1000238f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1862 | `0x5ea7a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1863 | `0x5ea7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x5ea7b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b9b, 8)` | Load value from memory address |
| 1865 | `0x5ea7b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1866 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x100016da, 8)` | `(unique, 0x10000d1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x100016e2, 8)` | `(unique, 0x10000d24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x10001b9b, 8)` | `(unique, 0x100016da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x5ea7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x5ea7b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1873 | `0x5ea7b4` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x5ea7b4` | **PTRSUB** | `(unique, 0x100016f2, 8)` | `(unique, 0x10000d34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x5ea7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x5ea7b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1877 | `0x5ea7b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100021ed, 8), (unique, 0x100021f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5ea7b8` | **COPY** | `(unique, 0x100021ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1879 | `0x5ea7b8` | **COPY** | `(unique, 0x100021f5, 8)` | `(unique, 0x10002397, 8)` | Direct copy/assignment of a value |
| 1880 | `0x5ea7b8` | **CAST** | `(unique, 0x10002397, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1881 | `0x5ea7bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb3, 8)` | Load value from memory address |
| 1882 | `0x5ea7bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1883 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(unique, 0x10000d44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x1000170a, 8)` | `(unique, 0x10000d4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10001702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5ea7bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000170a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x5ea7c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1890 | `0x5ea7c0` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x5ea7c0` | **PTRSUB** | `(unique, 0x1000171a, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x5ea7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000171a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x5ea7c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1894 | `0x5ea7c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1895 | `0x5ea7cc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1896 | `0x5ea7d0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1897 | `0x5ea7d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1898 | `0x5ea7d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 1899 | `0x5ea7dc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 1900 | `0x5ea7e0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 1901 | `0x5ea7e4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1902 | `0x5ea7e8` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 1903 | `0x5ea7e8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1904 | `0x5ea7e8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1905 | `0x5ea7e8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 1906 | `0x5ea7e8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1907 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5ea7e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5ea7e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5ea7ec` | **LOAD** | `(unique, 0x1000239f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1928 | `0x5ea7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x5ea7ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000239f, 8)` | Type cast without changing bit representation |
| 1930 | `0x5ea7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1931 | `0x5ea7f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x5ea7f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x5ea7f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x5ea7f0` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x5ea7f0` | **PTRSUB** | `(unique, 0x1000172a, 8)` | `(unique, 0x10000d74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x5ea7f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000172a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x5ea7f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1956 | `0x5ea7f4` | **CBRANCH** | `` | `(ram, 0x5ea820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1957 | `0x5ea7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1958 | `0x5ea7f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1959 | `0x5ea7f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x5ea7f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x5ea7fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1962 | `0x5ea800` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1963 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5ea800` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5ea800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5ea800` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5ea800` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5ea800` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5ea800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5ea800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5ea808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1984 | `0x5ea808` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5ea808` | **PTRSUB** | `(unique, 0x1000173a, 8)` | `(unique, 0x10000d94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x5ea808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000173a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x5ea80c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1988 | `0x5ea80c` | **CBRANCH** | `` | `(ram, 0x5ea82c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1989 | `0x5ea810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1990 | `0x5ea810` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1991 | `0x5ea810` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5ea810` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x5ea810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5ea810` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x5ea810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5ea810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x5ea814` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2016 | `0x5ea818` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2017 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5ea818` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5ea818` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5ea818` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5ea818` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5ea818` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5ea818` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5ea818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5ea81c` | **BRANCH** | `` | `(ram, 0x5ea830, 1)` | Unconditional jump to target address |
| 2038 | `0x5ea820` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2039 | `0x5ea820` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x5ea820` | **PTRSUB** | `(unique, 0x1000174a, 8)` | `(unique, 0x10000db4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5ea820` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x1000174a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5ea820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bdb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x5ea824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2044 | `0x5ea824` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x5ea824` | **PTRSUB** | `(unique, 0x1000175a, 8)` | `(unique, 0x10000dc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x5ea824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000175a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x5ea828` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2048 | `0x5ea828` | **CBRANCH** | `` | `(ram, 0x5ea810, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x5ea82c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2050 | `0x5ea82c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5ea82c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5ea82c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5ea82c` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x5ea82c` | **PTRSUB** | `(unique, 0x1000176a, 8)` | `(unique, 0x10000dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x5ea82c` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(unique, 0x1000176a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x5ea82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bf3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x5ea830` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x5ea830` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x5ea830` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x5ea830` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x5ea838` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2098 | `0x5ea840` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 2099 | `0x5ea840` | **CBRANCH** | `` | `(ram, 0x5ea850, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x5ea848` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 2101 | `0x5ea84c` | **BRANCH** | `` | `(ram, 0x5ea868, 1)` | Unconditional jump to target address |
| 2102 | `0x5ea858` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 2103 | `0x5ea85c` | **CBRANCH** | `` | `(ram, 0x5ea86c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x5ea864` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 2105 | `0x5ea868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2106 | `0x5ea868` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x5ea86c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2108 | `0x5ea86c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x5ea874` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 2110 | `0x5ea874` | **CBRANCH** | `` | `(ram, 0x5ea88c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x5ea874` | **COPY** | `(unique, 0x10002241, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2112 | `0x5ea87c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than |
| 2113 | `0x5ea884` | **CBRANCH** | `` | `(ram, 0x5ea88c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2114 | `0x5ea884` | **COPY** | `(unique, 0x10002245, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2115 | `0x5ea888` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 2116 | `0x5ea88c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2117 | `0x5ea88c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002241, 4), (unique, 0x10002245, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x5ea88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5ea894` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2120 | `0x5ea894` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x5ea894` | **PTRSUB** | `(unique, 0x1000177a, 8)` | `(unique, 0x10000dec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x5ea894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000177a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x5ea89c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2124 | `0x5ea8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3727c5ac, 4)` | Floating-point multiplication |
| 2125 | `0x5ea8a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2126 | `0x5ea8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2127 | `0x5ea8a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5ea8a4` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x5ea8a4` | **PTRSUB** | `(unique, 0x1000178a, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x5ea8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000178a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x5ea8a8` | **BRANCH** | `` | `(ram, 0x5eaadc, 1)` | Unconditional jump to target address |
| 2132 | `0x5ea8ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2133 | `0x5ea8ac` | **PTRADD** | `(unique, 0x10000e0c, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2134 | `0x5ea8ac` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x5ea8ac` | **PTRSUB** | `(unique, 0x1000179a, 8)` | `(unique, 0x10000e14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x5ea8ac` | **PTRSUB** | `(unique, 0x10001c13, 8)` | `(unique, 0x1000179a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x5ea8ac` | **PTRSUB** | `(unique, 0x10001d53, 8)` | `(unique, 0x10001c13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x5ea8ac` | **PTRSUB** | `(unique, 0x10001dbb, 8)` | `(unique, 0x10001d53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x5ea8ac` | **INT_ADD** | `(unique, 0x10002335, 8)` | `(unique, 0x1000232d, 8), (const, 0x2, 8)` | Integer addition |
| 2140 | `0x5ea8ac` | **CAST** | `(unique, 0x1000232d, 8)` | `(unique, 0x10001dbb, 8)` | Type cast without changing bit representation |
| 2141 | `0x5ea8ac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10002335, 8)` | Type cast without changing bit representation |
| 2142 | `0x5ea8b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2143 | `0x5ea8b0` | **CBRANCH** | `` | `(ram, 0x5ea4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2144 | `0x5ea8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c23, 8)` | Load value from memory address |
| 2145 | `0x5ea8b4` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x5ea8b4` | **PTRSUB** | `(unique, 0x100017aa, 8)` | `(unique, 0x10000e24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x5ea8b4` | **PTRSUB** | `(unique, 0x10001c23, 8)` | `(unique, 0x100017aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x5ea8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2149 | `0x5ea8c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x5ea8c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2151 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5ea8c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5ea8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5ea8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2172 | `0x5ea8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5ea8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2174 | `0x5ea8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5ea8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x5ea8d0` | **INT_AND** | `(unique, 0x100023ec, 4)` | `(unique, 0x100023e8, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 2177 | `0x5ea8d0` | **CAST** | `(unique, 0x100023e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2178 | `0x5ea8d0` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x100023ec, 4)` | Type cast without changing bit representation |
| 2179 | `0x5ea8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2180 | `0x5ea8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5ea8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5ea8d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100023f0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2183 | `0x5ea8d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2184 | `0x5ea8d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2185 | `0x5ea8d8` | **CBRANCH** | `` | `(ram, 0x5ea914, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x5ea8d8` | **CAST** | `(unique, 0x100023f0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2187 | `0x5ea8dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2188 | `0x5ea8e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2189 | `0x5ea8e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x5ea8e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100023fc, 1), (const, 0x7, 1)` | Bitwise AND |
| 2191 | `0x5ea8e4` | **CAST** | `(unique, 0x100023fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2192 | `0x5ea8e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2193 | `0x5ea8ec` | **CBRANCH** | `` | `(ram, 0x5ea930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2194 | `0x5ea8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2195 | `0x5ea8f0` | **PTRADD** | `(unique, 0x10000e4c, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2196 | `0x5ea8f0` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000e4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x5ea8f0` | **PTRSUB** | `(unique, 0x100017b2, 8)` | `(unique, 0x10000e54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x5ea8f0` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x100017b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x5ea8f0` | **PTRSUB** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10001c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x5ea8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x5ea8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2202 | `0x5ea8f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5ea8f4` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x5ea8f4` | **PTRSUB** | `(unique, 0x100017c2, 8)` | `(unique, 0x10000e64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x5ea8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x5ea8f8` | **PTRADD** | `(unique, 0x10000e74, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x10000e7c, 8)` | `(unique, 0x10000e74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2208 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x10002055, 8)` | `(unique, 0x10000e7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x1000205d, 8)` | `(unique, 0x10002055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x10002065, 8)` | `(unique, 0x1000205d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x1000206d, 8)` | `(unique, 0x10002065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x10002075, 8)` | `(unique, 0x10000e7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x1000207d, 8)` | `(unique, 0x10002075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x10002085, 8)` | `(unique, 0x1000207d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5ea8f8` | **PTRSUB** | `(unique, 0x1000208d, 8)` | `(unique, 0x10002085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x5ea8f8` | **LOAD** | `(unique, 0x10002095, 4)` | `(const, 0x1b1, 4), (unique, 0x1000206d, 8)` | Load value from memory address |
| 2217 | `0x5ea8f8` | **LOAD** | `(unique, 0x10002099, 4)` | `(const, 0x1b1, 4), (unique, 0x1000208d, 8)` | Load value from memory address |
| 2218 | `0x5ea8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020ad, 8), (unique, 0x10002095, 4)` | Store value to memory address |
| 2219 | `0x5ea8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x1000209d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x100020a5, 8)` | `(unique, 0x1000209d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x100020ad, 8)` | `(unique, 0x100020a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x100020bd, 8)` | `(unique, 0x100020b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x5ea8fc` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(unique, 0x100020bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x5ea8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020c5, 8), (unique, 0x10002099, 4)` | Store value to memory address |
| 2227 | `0x5ea900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2228 | `0x5ea900` | **PTRADD** | `(unique, 0x10000ea4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2229 | `0x5ea900` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000ea4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5ea900` | **PTRSUB** | `(unique, 0x100017e2, 8)` | `(unique, 0x10000eac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x5ea900` | **INT_ADD** | `(unique, 0x10002405, 8)` | `(unique, 0x100023fd, 8), (const, 0x4, 8)` | Integer addition |
| 2232 | `0x5ea900` | **CAST** | `(unique, 0x100023fd, 8)` | `(unique, 0x100017e2, 8)` | Type cast without changing bit representation |
| 2233 | `0x5ea900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002405, 8)` | Type cast without changing bit representation |
| 2234 | `0x5ea904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2235 | `0x5ea904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5ea904` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x5ea904` | **PTRSUB** | `(unique, 0x100017f2, 8)` | `(unique, 0x10000ebc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x5ea904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x5ea908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000240d, 8)` | Load value from memory address |
| 2240 | `0x5ea908` | **PTRADD** | `(unique, 0x10000ecc, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x5ea908` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5ea908` | **PTRSUB** | `(unique, 0x10001802, 8)` | `(unique, 0x10000ed4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x5ea908` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001802, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x5ea908` | **CAST** | `(unique, 0x1000240d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2245 | `0x5ea90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020dd, 8), (unique, 0x1000241d, 4)` | Store value to memory address |
| 2246 | `0x5ea90c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5ea90c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2248 | `0x5ea90c` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x100020fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2249 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020cd, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020d5, 8)` | `(unique, 0x100020cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020dd, 8)` | `(unique, 0x100020d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020e5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020ed, 8)` | `(unique, 0x100020e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5ea90c` | **PTRSUB** | `(unique, 0x100020f5, 8)` | `(unique, 0x100020ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x5ea90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020f5, 8), (unique, 0x10002421, 4)` | Store value to memory address |
| 2256 | `0x5ea90c` | **INT_RIGHT** | `(unique, 0x100020fd, 8)` | `(unique, 0x10002415, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2257 | `0x5ea90c` | **CAST** | `(unique, 0x10002415, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2258 | `0x5ea90c` | **CAST** | `(unique, 0x1000241d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 2259 | `0x5ea90c` | **CAST** | `(unique, 0x10002421, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 2260 | `0x5ea910` | **BRANCH** | `` | `(ram, 0x5ea930, 1)` | Unconditional jump to target address |
| 2261 | `0x5ea918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002115, 8), (const, 0x0, 4)` | Store value to memory address |
| 2262 | `0x5ea918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5ea918` | **PTRSUB** | `(unique, 0x10002105, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x5ea918` | **PTRSUB** | `(unique, 0x1000210d, 8)` | `(unique, 0x10002105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x5ea918` | **PTRSUB** | `(unique, 0x10002115, 8)` | `(unique, 0x1000210d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2266 | `0x5ea918` | **PTRSUB** | `(unique, 0x1000211d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5ea918` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0x1000211d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5ea918` | **PTRSUB** | `(unique, 0x1000212d, 8)` | `(unique, 0x10002125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5ea918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000212d, 8), (const, 0x0, 4)` | Store value to memory address |
| 2270 | `0x5ea91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 2271 | `0x5ea91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001822, 8), (const, 0x0, 4)` | Store value to memory address |
| 2272 | `0x5ea91c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5ea91c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5ea91c` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x5ea91c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x5ea91c` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x5ea91c` | **PTRSUB** | `(unique, 0x10001822, 8)` | `(unique, 0x10000f1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x5ea91c` | **PTRSUB** | `(unique, 0x1000182a, 8)` | `(unique, 0x10000f04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x5ea91c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000182a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x5ea920` | **PTRSUB** | `(unique, 0x10002135, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x5ea920` | **PTRSUB** | `(unique, 0x1000213d, 8)` | `(unique, 0x10002135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x5ea920` | **PTRSUB** | `(unique, 0x10002145, 8)` | `(unique, 0x1000213d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x5ea920` | **PTRSUB** | `(unique, 0x1000214d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x5ea920` | **PTRSUB** | `(unique, 0x10002155, 8)` | `(unique, 0x1000214d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x5ea920` | **PTRSUB** | `(unique, 0x1000215d, 8)` | `(unique, 0x10002155, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x5ea920` | **LOAD** | `(unique, 0x10002165, 4)` | `(const, 0x1b1, 4), (unique, 0x10002145, 8)` | Load value from memory address |
| 2287 | `0x5ea920` | **LOAD** | `(unique, 0x10002169, 4)` | `(const, 0x1b1, 4), (unique, 0x1000215d, 8)` | Load value from memory address |
| 2288 | `0x5ea924` | **INT_OR** | `(unique, 0x100023f8, 4)` | `(unique, 0x100023f4, 4), (const, 0x8, 4)` | Bitwise OR |
| 2289 | `0x5ea924` | **CAST** | `(unique, 0x100023f4, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2290 | `0x5ea924` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100023f8, 4)` | Type cast without changing bit representation |
| 2291 | `0x5ea928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 2292 | `0x5ea928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5ea928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x5ea92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000217d, 8), (unique, 0x10002165, 4)` | Store value to memory address |
| 2295 | `0x5ea92c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5ea92c` | **PTRSUB** | `(unique, 0x1000216d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2297 | `0x5ea92c` | **PTRSUB** | `(unique, 0x10002175, 8)` | `(unique, 0x1000216d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x5ea92c` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(unique, 0x10002175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x5ea92c` | **PTRSUB** | `(unique, 0x10002185, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x5ea92c` | **PTRSUB** | `(unique, 0x1000218d, 8)` | `(unique, 0x10002185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5ea92c` | **PTRSUB** | `(unique, 0x10002195, 8)` | `(unique, 0x1000218d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x5ea92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002195, 8), (unique, 0x10002169, 4)` | Store value to memory address |
| 2303 | `0x5ea930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2304 | `0x5ea930` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5ea930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5ea930` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5ea930` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x5ea930` | **PTRSUB** | `(unique, 0x1000183a, 8)` | `(unique, 0x10000f4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x5ea930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000183a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x5ea934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 2311 | `0x5ea934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 2312 | `0x5ea934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5ea934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5ea934` | **PTRSUB** | `(unique, 0x1000219d, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x5ea934` | **PTRSUB** | `(unique, 0x100021a5, 8)` | `(unique, 0x1000219d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5ea934` | **PTRSUB** | `(unique, 0x100021ad, 8)` | `(unique, 0x100021a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x5ea934` | **PTRSUB** | `(unique, 0x100021b5, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 2318 | `0x5ea934` | **PTRSUB** | `(unique, 0x100021bd, 8)` | `(unique, 0x100021b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x5ea934` | **PTRSUB** | `(unique, 0x100021c5, 8)` | `(unique, 0x100021bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x5ea934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 2321 | `0x5ea938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002425, 8), (const, 0x0, 8)` | Store value to memory address |
| 2322 | `0x5ea938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2323 | `0x5ea938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5ea938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5ea938` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x5ea938` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x5ea938` | **PTRSUB** | `(unique, 0x1000184a, 8)` | `(unique, 0x10000f6c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x5ea938` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000184a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x5ea938` | **CAST** | `(unique, 0x10002425, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2330 | `0x5ea93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 2331 | `0x5ea93c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5ea93c` | **PTRSUB** | `(unique, 0x100021cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x5ea93c` | **PTRSUB** | `(unique, 0x100021d5, 8)` | `(unique, 0x100021cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x5ea93c` | **PTRSUB** | `(unique, 0x100021dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x5ea93c` | **PTRSUB** | `(unique, 0x100021e5, 8)` | `(unique, 0x100021dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x5ea93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 2337 | `0x5ea940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2338 | `0x5ea940` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x5ea940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f8c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x5ea944` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000242d, 1), (const, 0x7, 1)` | Bitwise AND |
| 2341 | `0x5ea944` | **CAST** | `(unique, 0x1000242d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2342 | `0x5ea948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 2343 | `0x5ea94c` | **CBRANCH** | `` | `(ram, 0x5ea960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2344 | `0x5ea950` | **PTRADD** | `(unique, 0x10000f9c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 2345 | `0x5ea950` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000f9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x5ea950` | **PTRSUB** | `(unique, 0x10001862, 8)` | `(unique, 0x10000fa4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x5ea950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001862, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x5ea954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000242e, 8)` | Load value from memory address |
| 2349 | `0x5ea954` | **CAST** | `(unique, 0x1000242e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2350 | `0x5ea958` | **INT_ADD** | `(unique, 0x10002436, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 2351 | `0x5ea958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2352 | `0x5ea958` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002436, 8)` | Type cast without changing bit representation |
| 2353 | `0x5ea95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2354 | `0x5ea95c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5ea95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x5ea960` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000243e, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2357 | `0x5ea960` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2358 | `0x5ea960` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2359 | `0x5ea960` | **CBRANCH** | `` | `(ram, 0x5eaadc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x5ea960` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x5ea960` | **CAST** | `(unique, 0x1000243e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2362 | `0x5ea964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 2363 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5ea964` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5ea964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5ea964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5ea964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5ea964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5ea964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5ea964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5ea968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2384 | `0x5ea968` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x5ea968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fbc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x5ea96c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2387 | `0x5ea96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x5ea974` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2389 | `0x5ea974` | **CBRANCH** | `` | `(ram, 0x5ea990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2390 | `0x5ea97c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002442, 8)` | Direct function call |
| 2391 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5ea97c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5ea97c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5ea97c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5ea97c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5ea97c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5ea97c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5ea97c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5ea97c` | **PTRSUB** | `(unique, 0x10002442, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5ea980` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2413 | `0x5ea980` | **PTRSUB** | `(unique, 0x10000fd4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5ea980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5ea984` | **PTRSUB** | `(unique, 0x10000fe4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x5ea984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fe4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x5ea988` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2418 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5ea988` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5ea988` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5ea988` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5ea988` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5ea988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5ea988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5ea988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5ea98c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2439 | `0x5ea98c` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2440 | `0x5ea98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ff4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x5ea990` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2442 | `0x5ea990` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2443 | `0x5ea990` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5ea990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x5ea990` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5ea990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x5ea990` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2466 | `0x5ea994` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2467 | `0x5ea994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x5ea998` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2469 | `0x5ea998` | **CBRANCH** | `` | `(ram, 0x5ea9b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2470 | `0x5ea9a0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000244a, 8)` | Direct function call |
| 2471 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5ea9a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5ea9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5ea9a0` | **PTRSUB** | `(unique, 0x1000244a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2492 | `0x5ea9a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2493 | `0x5ea9a4` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x5ea9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000101c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2495 | `0x5ea9a8` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x5ea9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000102c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x5ea9ac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2498 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5ea9ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5ea9ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5ea9b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2519 | `0x5ea9b0` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x5ea9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000103c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x5ea9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2522 | `0x5ea9b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x5ea9b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x5ea9b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x5ea9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5ea9b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002452, 4), (const, 0x60, 4)` | Bitwise AND |
| 2545 | `0x5ea9b8` | **CAST** | `(unique, 0x10002452, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2546 | `0x5ea9bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2547 | `0x5ea9bc` | **CBRANCH** | `` | `(ram, 0x5eaa48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2548 | `0x5ea9c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 2549 | `0x5ea9d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 2550 | `0x5ea9dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 2551 | `0x5ea9dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2552 | `0x5ea9e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001054, 8)` | Load value from memory address |
| 2553 | `0x5ea9e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2554 | `0x5ea9e0` | **PTRSUB** | `(unique, 0x10001054, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2555 | `0x5ea9e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x5ea9e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2557 | `0x5ea9e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2558 | `0x5ea9ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2559 | `0x5ea9f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2560 | `0x5ea9f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2561 | `0x5ea9f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2562 | `0x5ea9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x5ea9f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2564 | `0x5ea9f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2565 | `0x5ea9fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2566 | `0x5ea9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x5eaa00` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10002456, 4), (const, 0x80, 4)` | Bitwise AND |
| 2568 | `0x5eaa00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2569 | `0x5eaa00` | **CAST** | `(unique, 0x10002456, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2570 | `0x5eaa04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2571 | `0x5eaa04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2572 | `0x5eaa10` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 2573 | `0x5eaa18` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 2574 | `0x5eaa1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2575 | `0x5eaa20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2576 | `0x5eaa24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2577 | `0x5eaa28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100018aa, 8)` | Load value from memory address |
| 2578 | `0x5eaa28` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2579 | `0x5eaa28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x5eaa28` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x5eaa28` | **PTRSUB** | `(unique, 0x10001084, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5eaa28` | **PTRSUB** | `(unique, 0x100018aa, 8)` | `(unique, 0x1000107c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x5eaa28` | **PTRSUB** | `(unique, 0x100018b2, 8)` | `(unique, 0x10001084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x5eaa28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x5eaa2c` | **CBRANCH** | `` | `(ram, 0x5eaa30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2586 | `0x5eaa2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2587 | `0x5eaa30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2588 | `0x5eaa30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x5eaa30` | **PTRSUB** | `(unique, 0x10001094, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x5eaa30` | **PTRSUB** | `(unique, 0x100018c2, 8)` | `(unique, 0x10001094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5eaa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x5eaa34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2593 | `0x5eaa34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2594 | `0x5eaa38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2595 | `0x5eaa38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2596 | `0x5eaa3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2597 | `0x5eaa3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2598 | `0x5eaa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d2, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2599 | `0x5eaa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2600 | `0x5eaa40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5eaa40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5eaa40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x5eaa40` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x5eaa40` | **PTRSUB** | `(unique, 0x100010b4, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x5eaa40` | **PTRSUB** | `(unique, 0x100018d2, 8)` | `(unique, 0x100010ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5eaa40` | **PTRSUB** | `(unique, 0x100018da, 8)` | `(unique, 0x100010b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x5eaa40` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100018da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x5eaa44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2609 | `0x5eaa44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5eaa44` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x5eaa44` | **PTRSUB** | `(unique, 0x100018ea, 8)` | `(unique, 0x100010c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x5eaa44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x5eaa48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000245a, 8)` | Load value from memory address |
| 2614 | `0x5eaa48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x5eaa48` | **PTRADD** | `(unique, 0x100010d4, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2616 | `0x5eaa48` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x100010d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x5eaa48` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x5eaa48` | **PTRSUB** | `(unique, 0x100018fa, 8)` | `(unique, 0x100010ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x5eaa48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x5eaa48` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(unique, 0x100018fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x5eaa48` | **CAST** | `(unique, 0x1000245a, 8)` | `(unique, 0x10001c9b, 8)` | Type cast without changing bit representation |
| 2622 | `0x5eaa4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2623 | `0x5eaa4c` | **PTRADD** | `(unique, 0x100010f4, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2624 | `0x5eaa4c` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x100010f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x5eaa4c` | **PTRSUB** | `(unique, 0x1000190a, 8)` | `(unique, 0x100010fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x5eaa4c` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(unique, 0x1000190a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2627 | `0x5eaa4c` | **PTRSUB** | `(unique, 0x10001d7b, 8)` | `(unique, 0x10001ca3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2628 | `0x5eaa4c` | **PTRSUB** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10001d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2629 | `0x5eaa4c` | **INT_ADD** | `(unique, 0x1000246a, 8)` | `(unique, 0x10002462, 8), (const, 0x2, 8)` | Integer addition |
| 2630 | `0x5eaa4c` | **CAST** | `(unique, 0x10002462, 8)` | `(unique, 0x10001dd3, 8)` | Type cast without changing bit representation |
| 2631 | `0x5eaa4c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000246a, 8)` | Type cast without changing bit representation |
| 2632 | `0x5eaa54` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 2633 | `0x5eaa54` | **CBRANCH** | `` | `(ram, 0x5eaadc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2634 | `0x5eaa58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2635 | `0x5eaa58` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5eaa58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000110c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2637 | `0x5eaa5c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2638 | `0x5eaa5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x5eaa60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2640 | `0x5eaa60` | **CBRANCH** | `` | `(ram, 0x5eaa80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2641 | `0x5eaa68` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002472, 8)` | Direct function call |
| 2642 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5eaa68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5eaa68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5eaa68` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5eaa68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5eaa68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5eaa68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5eaa68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5eaa68` | **PTRSUB** | `(unique, 0x10002472, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2663 | `0x5eaa6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2664 | `0x5eaa6c` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x5eaa6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001124, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5eaa70` | **PTRSUB** | `(unique, 0x10001134, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x5eaa70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x5eaa74` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2669 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5eaa74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5eaa74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5eaa74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5eaa74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5eaa74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5eaa74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5eaa74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5eaa78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2690 | `0x5eaa78` | **PTRSUB** | `(unique, 0x10001144, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x5eaa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001144, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x5eaa7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2693 | `0x5eaa7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x5eaa80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000247a, 4), (const, 0x60, 4)` | Bitwise AND |
| 2695 | `0x5eaa80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5eaa80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x5eaa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x5eaa80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x5eaa80` | **CAST** | `(unique, 0x1000247a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2718 | `0x5eaa84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2719 | `0x5eaa84` | **CBRANCH** | `` | `(ram, 0x5eaadc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2720 | `0x5eaa90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2721 | `0x5eaa90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2722 | `0x5eaa90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x5eaa90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2724 | `0x5eaa94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2725 | `0x5eaa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2726 | `0x5eaa98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2727 | `0x5eaa98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x5eaaa0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 2729 | `0x5eaaa4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000247e, 4), (const, 0x80, 4)` | Bitwise AND |
| 2730 | `0x5eaaa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2731 | `0x5eaaa4` | **CAST** | `(unique, 0x1000247e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2732 | `0x5eaaa8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 2733 | `0x5eaab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2734 | `0x5eaab4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2735 | `0x5eaab8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2736 | `0x5eaabc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000193a, 8)` | Load value from memory address |
| 2737 | `0x5eaabc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2738 | `0x5eaabc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x5eaabc` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x5eaabc` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x5eaabc` | **PTRSUB** | `(unique, 0x1000193a, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x5eaabc` | **PTRSUB** | `(unique, 0x10001942, 8)` | `(unique, 0x1000118c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x5eaabc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001942, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x5eaac0` | **CBRANCH** | `` | `(ram, 0x5eaac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2745 | `0x5eaac0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2746 | `0x5eaac4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2747 | `0x5eaac4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5eaac4` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5eaac4` | **PTRSUB** | `(unique, 0x10001952, 8)` | `(unique, 0x1000119c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5eaac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001952, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x5eaac8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2752 | `0x5eaac8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2753 | `0x5eaacc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2754 | `0x5eaacc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2755 | `0x5eaad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001962, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2756 | `0x5eaad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2757 | `0x5eaad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5eaad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5eaad0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x5eaad0` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x5eaad0` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x5eaad0` | **PTRSUB** | `(unique, 0x10001962, 8)` | `(unique, 0x100011b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x5eaad0` | **PTRSUB** | `(unique, 0x1000196a, 8)` | `(unique, 0x100011bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x5eaad0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000196a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x5eaad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2766 | `0x5eaad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2767 | `0x5eaad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2768 | `0x5eaad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5eaad8` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5eaad8` | **PTRSUB** | `(unique, 0x1000197a, 8)` | `(unique, 0x100011cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5eaad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000197a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5eaadc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5eaadc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5eaadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x5eaae0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2794 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5eaae0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5eaae0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5eaae0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5eaae0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5eaae0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5eaae0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5eaae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5eaae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x5eaae8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2816 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5eaae8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5eaae8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5eaae8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5eaae8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5eaae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5eaae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5eaae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5eaaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x5eaaf0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 2838 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 8)` | `(stack, 0xfffffffffffffe44, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5eaaf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5eaaf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5eaaf4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2859 | `0x5eab14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2860 | `0x5eab14` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2861 | `0x5eab14` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2862 | `0x5eab14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT2FLOAT | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar22 | (register, 0x5020, 4) | ? | — | 1383 | 11463 | 10080 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1251 | 11463 | 10212 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1312 | 11463 | 10151 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1235 | 1251 | 16 |
| fVar22 | (register, 0x5040, 4) | ? | — | 224 | 275 | 51 |
| fVar22 | (register, 0x5040, 4) | ? | — | 875 | 894 | 19 |
| fVar22 | (register, 0x5040, 4) | ? | — | 2391 | 11769 | 9378 |
| fVar22 | (register, 0x5040, 4) | ? | — | 2348 | 11769 | 9421 |
| fVar22 | (register, 0x5040, 4) | ? | — | 11769 | 11770 | 1 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1430 | 15287 | 13857 |
| fVar22 | (register, 0x5140, 4) | ? | — | 2026 | 2109 | 83 |
| uVar21 | (register, 0x4040, 8) | ? | — | 2718 | 15387 | 12669 |
| uVar21 | (register, 0x4040, 8) | ? | — | 1075 | 15428 | 14353 |
| uVar21 | (register, 0x4048, 8) | ? | — | 1927 | 15440 | 13513 |
| uVar21 | (register, 0x5020, 8) | ? | — | 803 | 15409 | 14606 |
| uVar24 | (register, 0x5044, 4) | ? | — | 15259 | 15411 | 152 |
| uVar23 | (register, 0x5040, 4) | ? | — | 15258 | 15410 | 152 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1394 | 1418 | 24 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 2193 | 2219 | 26 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1388 | 11467 | 10079 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1256 | 11467 | 10211 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1317 | 11467 | 10150 |
| fVar25 | (register, 0x5060, 4) | ? | — | 260 | 295 | 35 |
| fVar25 | (register, 0x5060, 4) | ? | — | 245 | 260 | 15 |
| fVar25 | (register, 0x5060, 4) | ? | — | 2327 | 2391 | 64 |
| fVar25 | (register, 0x5080, 4) | ? | — | 1241 | 1256 | 15 |
| fVar25 | (register, 0x5160, 4) | ? | — | 2020 | 2104 | 84 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2091 | 2142 | 51 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1217 | 1256 | 39 |
| fVar27 | (register, 0x5080, 4) | ? | — | 218 | 300 | 82 |
| fVar27 | (register, 0x5080, 4) | ? | — | 2360 | 2386 | 26 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1331 | 1399 | 68 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 1655 | 3144 | 1489 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 1522 | 14627 | 13105 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 951 | 14549 | 13598 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1894 | 14682 | 12788 |
| fVar19 | (unique, 0x1000223d, 4) | ? | — | 11500 | 15360 | 3860 |
| fVar19 | (register, 0x5000, 4) | ? | — | 149 | 11141 | 10992 |
| fVar19 | (register, 0x5000, 4) | ? | — | 670 | 791 | 121 |
| fVar19 | (register, 0x5000, 4) | ? | — | 863 | 892 | 29 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1767 | 15362 | 13595 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1743 | 11631 | 9888 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1715 | 11631 | 9916 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1680 | 11583 | 9903 |
| fVar19 | (register, 0x5040, 4) | ? | — | 1182 | 1251 | 69 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1269 | 1292 | 23 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1302 | 1317 | 15 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1367 | 1388 | 21 |
| fVar19 | (register, 0x5060, 4) | ? | — | 1367 | 11500 | 10133 |
| fVar19 | (register, 0x5060, 4) | ? | — | 11500 | 11501 | 1 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2166 | 2181 | 15 |
| fVar19 | (register, 0x5080, 4) | ? | — | 2315 | 2348 | 33 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1715 | 11584 | 9869 |
| fVar19 | (register, 0x5100, 4) | ? | — | 11583 | 11584 | 1 |
| fVar19 | (register, 0x5100, 4) | ? | — | 11582 | 11584 | 2 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1858 | 11583 | 9725 |
| fVar19 | (register, 0x5100, 4) | ? | — | 1995 | 2166 | 171 |
| fVar19 | (register, 0x5100, 4) | ? | — | 2249 | 2315 | 66 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12529 | 12593 | 64 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12529 | 12530 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12530 | 12593 | 63 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12531 | 12593 | 62 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12531 | 12592 | 61 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12534 | 12535 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12535 | 12592 | 57 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12532 | 12533 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12533 | 12592 | 59 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12536 | 12592 | 56 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12544 | 15191 | 2647 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12544 | 12545 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12545 | 12546 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12546 | 12547 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12547 | 12548 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12548 | 12549 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12549 | 12587 | 38 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12550 | 12587 | 37 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12550 | 12591 | 41 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12551 | 12590 | 39 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12590 | 12591 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12552 | 12591 | 39 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12552 | 12576 | 24 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12537 | 12538 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12538 | 12539 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12539 | 12540 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12540 | 12541 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12541 | 12542 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12542 | 12588 | 46 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12553 | 12554 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12554 | 12586 | 32 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12555 | 12586 | 31 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12555 | 12556 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12556 | 12582 | 26 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12582 | 12584 | 2 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12557 | 12584 | 27 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12557 | 12576 | 19 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12536 | 12588 | 52 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12543 | 12588 | 45 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12543 | 12587 | 44 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12566 | 12583 | 17 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12571 | 12576 | 5 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12566 | 12567 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12567 | 12577 | 10 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12568 | 12577 | 9 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12569 | 12580 | 11 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12569 | 12580 | 11 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12570 | 12580 | 10 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12570 | 12578 | 8 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12578 | 12579 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12576 | 12578 | 2 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12558 | 12576 | 18 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12559 | 12585 | 26 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12560 | 12561 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12561 | 12585 | 24 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12562 | 12585 | 23 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12562 | 12563 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12563 | 12581 | 18 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12564 | 12581 | 17 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12564 | 12565 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12565 | 12575 | 10 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12575 | 12576 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12572 | 12576 | 4 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12572 | 12573 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12573 | 12574 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | ? | — | 12574 | 12574 | 0 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2685 | 14426 | 11741 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1062 | 14572 | 13510 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 42 | 15363 | 15321 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 524 | 15455 | 14931 |
| pCVar18 | (register, 0x40a0, 8) | ? | — | 2553 | 15398 | 12845 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1472 | 3120 | 1648 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 458 | 3107 | 2649 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 2908 | 3111 | 203 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 1441 | 3119 | 1678 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 1060 | 3115 | 2055 |
| CVar31 | (VARIABLE, 0x0, 12) | ? | — | 1060 | 3132 | 2072 |
| fVar20 | (unique, 0x10002241, 4) | ? | — | 11603 | 15361 | 3758 |
| fVar20 | (unique, 0x10002245, 4) | ? | — | 11603 | 15362 | 3759 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1378 | 11454 | 10076 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1229 | 11454 | 10225 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1307 | 11454 | 10147 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1715 | 11593 | 9878 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1706 | 11593 | 9887 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1852 | 11593 | 9741 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2220 | 11729 | 9509 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2171 | 11729 | 9558 |
| fVar20 | (register, 0x5000, 4) | ? | — | 11729 | 11730 | 1 |
| fVar20 | (register, 0x5020, 4) | ? | — | 155 | 11145 | 10990 |
| fVar20 | (register, 0x5020, 4) | ? | — | 869 | 887 | 18 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1743 | 11620 | 9877 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1737 | 11620 | 9883 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1846 | 11620 | 9774 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1813 | 11603 | 9790 |
| fVar20 | (register, 0x5020, 4) | ? | — | 11603 | 11604 | 1 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2293 | 2343 | 50 |
| fVar20 | (register, 0x5100, 4) | ? | — | 1425 | 15288 | 13863 |
| fVar20 | (register, 0x5120, 4) | ? | — | 2032 | 2114 | 82 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 1655 | 3126 | 1471 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1991 | 2069 | 78 |
| RVar11 | (unique, 0x10001f11, 4) | ? | — | 15235 | 15242 | 7 |
| RVar11 | (unique, 0x10002169, 4) | ? | — | 15330 | 15337 | 7 |
| frame | (register, 0x4000, 8) | ? | — | 2993 | 2997 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 128 | 15364 | 15236 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 4515 | 14647 | 10132 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1655 | 15414 | 13759 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 4515 | 15420 | 10905 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1060 | 15421 | 14361 |
| pMatrix | (register, 0x4000, 8) | ? | — | 2997 | 3007 | 10 |
| CVar15 | (unique, 0x24300, 4) | ? | — | 2678 | 15381 | 12703 |
| CVar15 | (unique, 0x24300, 4) | ? | — | 1887 | 15434 | 13547 |
| CVar15 | (unique, 0x48f00, 4) | ? | — | 2056 | 15451 | 13395 |
| CVar15 | (unique, 0x48f00, 4) | ? | — | 2273 | 11679 | 9406 |
| CVar15 | (unique, 0x59b00, 4) | ? | — | 2412 | 15435 | 13023 |
| CVar15 | (register, 0x4040, 4) | ? | — | 11658 | 15447 | 3789 |
| CVar15 | (register, 0x4040, 4) | ? | — | 11679 | 15457 | 3778 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1167 | 14585 | 13418 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 92 | 4599 | 4507 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 58 | 4599 | 4541 |
| pCVar14 | (register, 0x4008, 8) | ? | — | 83 | 4599 | 4516 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 4756 | 14456 | 9700 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2499 | 4756 | 2257 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2517 | 4756 | 2239 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 4750 | 14465 | 9715 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2555 | 4750 | 2195 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2573 | 4750 | 2177 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 794 | 15256 | 14462 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1520 | 14626 | 13106 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1659 | 14642 | 12983 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 4749 | 14646 | 9897 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1685 | 4749 | 3064 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1864 | 4749 | 2885 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 949 | 14548 | 13599 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 4856 | 14733 | 9877 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2037 | 14723 | 12686 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2054 | 4856 | 2802 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 1993 | 4857 | 2864 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2018 | 4857 | 2839 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 4846 | 14766 | 9920 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2247 | 4846 | 2599 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 2271 | 4846 | 2575 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 559 | 14108 | 13549 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 542 | 14106 | 13564 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 1485 | 14171 | 12686 |
| bVar3 | (unique, 0x24300, 1) | ? | — | 930 | 14162 | 13232 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 3562 | 15274 | 11712 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 3556 | 14636 | 11080 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 3560 | 14558 | 10998 |
| pCVar6 | (unique, 0x100021ed, 8) | ? | — | 3556 | 15350 | 11794 |
| pCVar6 | (unique, 0x100021f5, 8) | ? | — | 3556 | 15351 | 11795 |
| pCVar6 | (unique, 0x1000220d, 8) | ? | — | 3560 | 15354 | 11794 |
| pCVar6 | (unique, 0x10002215, 8) | ? | — | 3560 | 15355 | 11795 |
| pCVar6 | (unique, 0x1000222d, 8) | ? | — | 3562 | 15358 | 11796 |
| pCVar6 | (unique, 0x10002235, 8) | ? | — | 3562 | 15359 | 11797 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 15090 | 15358 | 268 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 3558 | 14631 | 11073 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 3561 | 14553 | 10992 |
| pCVar5 | (unique, 0x100021fd, 8) | ? | — | 3558 | 15352 | 11794 |
| pCVar5 | (unique, 0x10002205, 8) | ? | — | 3558 | 15353 | 11795 |
| pCVar5 | (unique, 0x1000221d, 8) | ? | — | 3561 | 15356 | 11795 |
| pCVar5 | (unique, 0x10002225, 8) | ? | — | 3561 | 15357 | 11796 |
| CVar8 | (unique, 0x4a100, 1) | ? | — | 550 | 15396 | 14846 |
| CVar7 | (unique, 0x48f00, 4) | ? | — | 2669 | 15380 | 12711 |
| CVar7 | (unique, 0x48f00, 4) | ? | — | 1878 | 15433 | 13555 |
| RVar10 | (unique, 0x10001e41, 4) | ? | — | 15203 | 15210 | 7 |
| RVar10 | (unique, 0x10001f0d, 4) | ? | — | 2801 | 15234 | 12433 |
| RVar10 | (unique, 0x10002019, 4) | ? | — | 15278 | 15285 | 7 |
| RVar10 | (unique, 0x10002099, 4) | ? | — | 15298 | 15305 | 7 |
| RVar10 | (unique, 0x10002165, 4) | ? | — | 2414 | 15329 | 12915 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 627 | 638 | 11 |
| sVar9 | (unique, 0x4bb00, 2) | ? | — | 578 | 619 | 41 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 53 | 12853 | 12800 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12789 | 12790 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12790 | 12853 | 63 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12791 | 12853 | 62 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12791 | 12852 | 61 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12794 | 12795 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12795 | 12852 | 57 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12792 | 12793 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12793 | 12852 | 59 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12796 | 12852 | 56 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12804 | 12805 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12805 | 12806 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12806 | 12807 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12807 | 12808 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12808 | 12809 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12809 | 12847 | 38 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12810 | 12847 | 37 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12810 | 12851 | 41 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12811 | 12850 | 39 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12850 | 12851 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12812 | 12851 | 39 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12812 | 12836 | 24 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12797 | 12798 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12798 | 12799 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12799 | 12800 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12800 | 12801 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12801 | 12802 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12802 | 12848 | 46 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12813 | 12814 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12814 | 12846 | 32 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12815 | 12846 | 31 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12815 | 12816 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12816 | 12842 | 26 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12842 | 12844 | 2 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12817 | 12844 | 27 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12817 | 12836 | 19 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12796 | 12848 | 52 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12803 | 12848 | 45 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12803 | 12847 | 44 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12826 | 12843 | 17 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12831 | 12836 | 5 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12826 | 12827 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12827 | 12837 | 10 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12828 | 12837 | 9 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12829 | 12840 | 11 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12829 | 12840 | 11 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12830 | 12840 | 10 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12830 | 12838 | 8 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12838 | 12839 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12836 | 12838 | 2 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12818 | 12836 | 18 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12819 | 12845 | 26 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12820 | 12821 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12821 | 12845 | 24 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12822 | 12845 | 23 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12822 | 12823 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12823 | 12841 | 18 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12824 | 12841 | 17 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12824 | 12825 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12825 | 12835 | 10 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12835 | 12836 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12832 | 12836 | 4 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12832 | 12833 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12833 | 12834 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 12834 | 12834 | 0 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12594 | 12658 | 64 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12594 | 12595 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12595 | 12658 | 63 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12596 | 12658 | 62 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12596 | 12657 | 61 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12599 | 12600 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12600 | 12657 | 57 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12597 | 12598 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12598 | 12657 | 59 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12601 | 12657 | 56 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12602 | 12603 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12603 | 12604 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12604 | 12605 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12605 | 12606 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12606 | 12607 | 1 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12607 | 12653 | 46 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12601 | 12653 | 52 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 12608 | 12653 | 45 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | ? | — | 2927 | 12608 | 9681 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 47 | 13178 | 13131 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13114 | 13115 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13115 | 13178 | 63 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13116 | 13178 | 62 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13116 | 13177 | 61 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13119 | 13120 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13120 | 13177 | 57 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13117 | 13118 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13118 | 13177 | 59 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13121 | 13177 | 56 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13129 | 13130 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13130 | 13131 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13131 | 13132 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13132 | 13133 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13133 | 13134 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13134 | 13172 | 38 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13135 | 13172 | 37 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13135 | 13176 | 41 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13136 | 13175 | 39 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13175 | 13176 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13137 | 13176 | 39 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13137 | 13161 | 24 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13122 | 13123 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13123 | 13124 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13124 | 13125 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13125 | 13126 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13126 | 13127 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13127 | 13173 | 46 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13138 | 13139 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13139 | 13171 | 32 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13140 | 13171 | 31 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13140 | 13141 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13141 | 13167 | 26 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13167 | 13169 | 2 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13142 | 13169 | 27 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13142 | 13161 | 19 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13121 | 13173 | 52 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13128 | 13173 | 45 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13128 | 13172 | 44 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13151 | 13168 | 17 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13156 | 13161 | 5 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13151 | 13152 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13152 | 13162 | 10 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13153 | 13162 | 9 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13154 | 13165 | 11 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13154 | 13165 | 11 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13155 | 13165 | 10 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13155 | 13163 | 8 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13163 | 13164 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13161 | 13163 | 2 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13143 | 13161 | 18 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13144 | 13170 | 26 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13145 | 13146 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13146 | 13170 | 24 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13147 | 13170 | 23 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13147 | 13148 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13148 | 13166 | 18 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13149 | 13166 | 17 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13149 | 13150 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13150 | 13160 | 10 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13160 | 13161 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13157 | 13161 | 4 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13157 | 13158 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13158 | 13159 | 1 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | ? | — | 13159 | 13159 | 0 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 14389 | 15347 | 958 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 94 | 14338 | 14244 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 2211 | 2221 | 10 |
| fVar28 | (register, 0x5040, 4) | ? | — | 2099 | 2127 | 28 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 250 | 300 | 50 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 2378 | 2392 | 14 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1337 | 1413 | 76 |
| this | (register, 0x4000, 8) | ? | — | 511 | 15370 | 14859 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1408 | 1435 | 27 |
| fVar30 | (register, 0x5080, 4) | ? | — | 1373 | 1408 | 35 |
| fVar30 | (register, 0x5080, 4) | ? | — | 2155 | 2220 | 65 |
| fVar30 | (register, 0x50e0, 4) | ? | — | 255 | 305 | 50 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1435 | 15286 | 13851 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar22 | (register, 0x5020, 4) | 0x5ea6d4 | FLOAT_MULT@0x5ea6fc |
| fVar22 | (register, 0x5040, 4) | 0x5eaac4 | FLOAT_MULT@0x5eaad4 |
| fVar25 | (register, 0x5040, 4) | 0x5ea6d4 | FLOAT_MULT@0x5ea700 |
| fVar19 | (register, 0x5000, 4) | 0x5ea86c | FLOAT_LESSEQUAL@0x5ea874, FLOAT_LESS@0x5ea87c, COPY@0x5ea884 |
| fVar19 | (register, 0x5060, 4) | 0x5ea6f0 | FLOAT_DIV@0x5ea6f0 |
| fVar19 | (register, 0x5100, 4) | 0x5ea830 | FLOAT_SUB@0x5ea838 |
| fVar19 | (register, 0x5100, 4) | 0x5ea82c | MULTIEQUAL@0x5ea830 |
| fVar19 | (register, 0x5100, 4) | 0x5ea810 | MULTIEQUAL@0x5ea830 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea08c | INDIRECT@0x5ea090 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea100 | INDIRECT@0x5ea450, INDIRECT@0x5ea368 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea21c | INDIRECT@0x5ea224 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea258 | MULTIEQUAL@0x5ea268 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea268 | INDIRECT@0x5ea30c, INDIRECT@0x5ea3cc, MULTIEQUAL@0x5ea3e0, MULTIEQUAL@0x5ea5d0, MULTIEQ... |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea3e0 | INDIRECT@0x5ea408, MULTIEQUAL@0x5ea41c, MULTIEQUAL@0x5ea42c |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea41c | MULTIEQUAL@0x5ea42c, MULTIEQUAL@0x5ea5d0 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea42c | INDIRECT@0x5ea440 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea454 | INDIRECT@0x5ea45c |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea5d0 | INDIRECT@0x5ea72c, INDIRECT@0x5ea638, MULTIEQUAL@0x5eaadc |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea7f0 | INDIRECT@0x5ea800, MULTIEQUAL@0x5ea810, MULTIEQUAL@0x5ea82c |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea810 | INDIRECT@0x5ea818 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea82c | MULTIEQUAL@0x5ea830 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea830 | MULTIEQUAL@0x5eaadc |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea990 | INDIRECT@0x5ea9a0, MULTIEQUAL@0x5ea9b4 |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5ea9b4 | INDIRECT@0x5eaa68, MULTIEQUAL@0x5eaa80, MULTIEQUAL@0x5eaadc |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5eaa80 | MULTIEQUAL@0x5eaadc, MULTIEQUAL@0x5eaadc |
| local_1f0 | (stack, 0xfffffffffffffe44, 8) | 0x5eaadc | INDIRECT@0x5eaae0 |
| fVar20 | (register, 0x5000, 4) | 0x5ea6d4 | FLOAT_MULT@0x5ea6f8 |
| fVar20 | (register, 0x5000, 4) | 0x5ea830 | FLOAT_SUB@0x5ea838 |
| fVar20 | (register, 0x5000, 4) | 0x5eaa30 | FLOAT_MULT@0x5eaa3c |
| fVar20 | (register, 0x5020, 4) | 0x5ea868 | FLOAT_ADD@0x5ea868 |
| fVar20 | (register, 0x5020, 4) | 0x5ea88c | FLOAT_MULT@0x5ea89c |
| pCVar13 | (register, 0x4000, 8) | 0x5ea7f0 | PTRSUB@0x5ea7f0, PTRSUB@0x5ea820 |
| CVar15 | (register, 0x4040, 4) | 0x5ea930 | CAST@0x5ea960 |
| CVar15 | (register, 0x4040, 4) | 0x5eaa80 | CAST@0x5eaa80, CAST@0x5eaaa4 |
| pCVar14 | (register, 0x4008, 8) | 0x5ea08c | CALL@0x5ea090 |
| pCVar14 | (register, 0x4040, 8) | 0x5ea3e0 | PTRSUB@0x5ea3e0 |
| pCVar14 | (register, 0x4040, 8) | 0x5ea41c | PTRSUB@0x5ea41c |
| pCVar14 | (register, 0x4040, 8) | 0x5ea810 | PTRSUB@0x5ea810, PTRSUB@0x5ea810 |
| pCVar14 | (register, 0x4048, 8) | 0x5ea9b4 | PTRSUB@0x5ea9e0, PTRSUB@0x5ea9e0, PTRSUB@0x5ea9f4 |
| pCVar14 | (register, 0x4048, 8) | 0x5ea990 | PTRSUB@0x5ea990, PTRSUB@0x5ea990, PTRSUB@0x5ea994, INT_EQUAL@0x5ea998, MULTIEQUAL@0x5ea9b4 |
| pCVar14 | (register, 0x4048, 8) | 0x5eaa80 | PTRSUB@0x5eaa90, PTRSUB@0x5eaa90, PTRSUB@0x5eaa94 |
| pCVar6 | (unique, 0x3b500, 8) | 0x5ea674 | PTRSUB@0x5ea678, PTRSUB@0x5ea67c, PTRSUB@0x5ea67c, PTRSUB@0x5ea68c, PTRSUB@0x5ea68c, PT... |
| pCVar6 | (unique, 0x3b500, 8) | 0x5ea7b8 | PTRSUB@0x5ea7bc, PTRSUB@0x5ea7bc, PTRSUB@0x5ea7c0 |
| pCVar6 | (unique, 0x3b500, 8) | 0x5ea618 | PTRSUB@0x5ea624, PTRSUB@0x5ea624, PTRSUB@0x5ea628 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5ea7a4 | PTRSUB@0x5ea7b0, PTRSUB@0x5ea7b0, PTRSUB@0x5ea7b4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x5ea60c | PTRSUB@0x5ea61c, PTRSUB@0x5ea61c, PTRSUB@0x5ea620 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea08c | INDIRECT@0x5ea090 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea100 | INDIRECT@0x5ea1e0, INDIRECT@0x5ea450, INDIRECT@0x5ea368 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea21c | INDIRECT@0x5ea224 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea258 | MULTIEQUAL@0x5ea268 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea268 | INDIRECT@0x5ea30c, INDIRECT@0x5ea3cc, MULTIEQUAL@0x5ea3e0, MULTIEQUAL@0x5ea5d0, MULTIEQ... |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea3e0 | INDIRECT@0x5ea408, MULTIEQUAL@0x5ea41c, MULTIEQUAL@0x5ea42c |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea41c | MULTIEQUAL@0x5ea42c, MULTIEQUAL@0x5ea5d0 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea42c | INDIRECT@0x5ea440 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea454 | INDIRECT@0x5ea45c |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea5d0 | INDIRECT@0x5ea72c, INDIRECT@0x5ea638, MULTIEQUAL@0x5eaadc |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea7f0 | INDIRECT@0x5ea800, MULTIEQUAL@0x5ea810, MULTIEQUAL@0x5ea82c |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea810 | INDIRECT@0x5ea818 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea82c | MULTIEQUAL@0x5ea830 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea830 | MULTIEQUAL@0x5eaadc |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea990 | INDIRECT@0x5ea9a0, MULTIEQUAL@0x5ea9b4 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5ea9b4 | INDIRECT@0x5eaa68, MULTIEQUAL@0x5eaa80, MULTIEQUAL@0x5eaadc |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5eaa80 | MULTIEQUAL@0x5eaadc, MULTIEQUAL@0x5eaadc |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x5eaadc | INDIRECT@0x5eaae0 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | 0x5ea08c | INDIRECT@0x5ea090 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | 0x5ea100 | INDIRECT@0x5ea450, INDIRECT@0x5ea368 |
| CStack_1b0 | (stack, 0xfffffffffffffe80, 4) | 0x5ea454 | INDIRECT@0x5ea45c |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea08c | INDIRECT@0x5ea090 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea100 | INDIRECT@0x5ea1e0, INDIRECT@0x5ea450, INDIRECT@0x5ea368 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea21c | INDIRECT@0x5ea224 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea258 | MULTIEQUAL@0x5ea268 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea268 | INDIRECT@0x5ea30c, INDIRECT@0x5ea3cc, MULTIEQUAL@0x5ea3e0, MULTIEQUAL@0x5ea5d0, MULTIEQ... |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea3e0 | INDIRECT@0x5ea408, MULTIEQUAL@0x5ea41c, MULTIEQUAL@0x5ea42c |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea41c | MULTIEQUAL@0x5ea42c, MULTIEQUAL@0x5ea5d0 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea42c | INDIRECT@0x5ea440 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea454 | INDIRECT@0x5ea45c |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea5d0 | INDIRECT@0x5ea72c, INDIRECT@0x5ea638, MULTIEQUAL@0x5eaadc |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea7f0 | INDIRECT@0x5ea800, MULTIEQUAL@0x5ea810, MULTIEQUAL@0x5ea82c |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea810 | INDIRECT@0x5ea818 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea82c | MULTIEQUAL@0x5ea830 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea830 | MULTIEQUAL@0x5eaadc |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea990 | INDIRECT@0x5ea9a0, MULTIEQUAL@0x5ea9b4 |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5ea9b4 | INDIRECT@0x5eaa68, MULTIEQUAL@0x5eaa80, MULTIEQUAL@0x5eaadc |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5eaa80 | MULTIEQUAL@0x5eaadc, MULTIEQUAL@0x5eaadc |
| CStack_110 | (stack, 0xffffffffffffff30, 8) | 0x5eaadc | INDIRECT@0x5eaae0 |

### SSA Def-Use Graph

Nodes: 391 | Edges: 1254

## Decompiler AST

Nodes: 5849 | Edges: 5848

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ea028 | — |
| block_1 | BlockNode | B1 | 0x5eaaf4 | — |
| block_2 | BlockNode | B2 | 0x5ea058 | — |
| block_3 | BlockNode | B3 | 0x5ea074 | — |
| block_4 | BlockNode | B4 | 0x5ea08c | — |
| block_5 | BlockNode | B5 | 0x5ea0a8 | — |
| block_6 | BlockNode | B6 | 0x5ea0cc | — |
| block_7 | BlockNode | B7 | 0x5ea0dc | — |
| block_8 | BlockNode | B8 | 0x5ea0e8 | — |
| block_9 | BlockNode | B9 | 0x5ea0f0 | — |
| block_10 | BlockNode | B10 | 0x5ea0b4 | — |
| block_11 | BlockNode | B11 | 0x5ea100 | — |
| block_12 | BlockNode | B12 | 0x5ea120 | — |
| block_13 | BlockNode | B13 | 0x5ea12c | — |
| block_14 | BlockNode | B14 | 0x5ea35c | — |
| block_15 | BlockNode | B15 | 0x5ea448 | — |
| block_16 | BlockNode | B16 | 0x5ea364 | — |
| block_17 | BlockNode | B17 | 0x5ea454 | — |
| block_18 | BlockNode | B18 | 0x5ea21c | — |
| block_19 | BlockNode | B19 | 0x5ea238 | — |
| block_20 | BlockNode | B20 | 0x5ea244 | — |
| block_21 | BlockNode | B21 | 0x5ea258 | — |
| block_22 | BlockNode | B22 | 0x5ea268 | — |
| block_23 | BlockNode | B23 | 0x5ea280 | — |
| block_24 | BlockNode | B24 | 0x5ea290 | — |
| block_25 | BlockNode | B25 | 0x5ea2e0 | — |
| block_26 | BlockNode | B26 | 0x5ea2ec | — |
| block_27 | BlockNode | B27 | 0x5ea2f4 | — |
| block_28 | BlockNode | B28 | 0x5ea2fc | — |
| block_29 | BlockNode | B29 | 0x5ea484 | — |
| block_30 | BlockNode | B30 | 0x5ea324 | — |
| block_31 | BlockNode | B31 | 0x5ea338 | — |
| block_32 | BlockNode | B32 | 0x5ea4a0 | — |
| block_33 | BlockNode | B33 | 0x5ea4c0 | — |
| block_34 | BlockNode | B34 | 0x5ea4d0 | — |
| block_35 | BlockNode | B35 | 0x5ea298 | — |
| block_36 | BlockNode | B36 | 0x5ea2a4 | — |
| block_37 | BlockNode | B37 | 0x5ea3b4 | — |
| block_38 | BlockNode | B38 | 0x5ea3c0 | — |
| block_39 | BlockNode | B39 | 0x5ea3c8 | — |
| block_40 | BlockNode | B40 | 0x5ea3e0 | — |
| block_41 | BlockNode | B41 | 0x5ea3f8 | — |
| block_42 | BlockNode | B42 | 0x5ea404 | — |
| block_43 | BlockNode | B43 | 0x5ea41c | — |
| block_44 | BlockNode | B44 | 0x5ea42c | — |
| block_45 | BlockNode | B45 | 0x5ea2ac | — |
| block_46 | BlockNode | B46 | 0x5ea2b4 | — |
| block_47 | BlockNode | B47 | 0x5ea2bc | — |
| block_48 | BlockNode | B48 | 0x5ea2c4 | — |
| block_49 | BlockNode | B49 | 0x5ea2d0 | — |
| block_50 | BlockNode | B50 | 0x5ea4e0 | — |
| block_51 | BlockNode | B51 | 0x5ea8ac | — |
| block_52 | BlockNode | B52 | 0x5ea4e8 | — |
| block_53 | BlockNode | B53 | 0x5ea504 | — |
| block_54 | BlockNode | B54 | 0x5ea50c | — |
| block_55 | BlockNode | B55 | 0x5ea51c | — |
| block_56 | BlockNode | B56 | 0x5ea528 | — |
| block_57 | BlockNode | B57 | 0x5ea540 | — |
| block_58 | BlockNode | B58 | 0x5ea54c | — |
| block_59 | BlockNode | B59 | 0x5ea564 | — |
| block_60 | BlockNode | B60 | 0x5ea574 | — |
| block_61 | BlockNode | B61 | 0x5ea5ac | — |
| block_62 | BlockNode | B62 | 0x5ea5d0 | — |
| block_63 | BlockNode | B63 | 0x5ea65c | — |
| block_64 | BlockNode | B64 | 0x5ea674 | — |
| block_65 | BlockNode | B65 | 0x5ea674 | — |
| block_66 | BlockNode | B66 | 0x5ea6bc | — |
| block_67 | BlockNode | B67 | 0x5ea6d4 | — |
| block_68 | BlockNode | B68 | 0x5ea6ec | — |
| block_69 | BlockNode | B69 | 0x5ea6f0 | — |
| block_70 | BlockNode | B70 | 0x5ea774 | — |
| block_71 | BlockNode | B71 | 0x5ea77c | — |
| block_72 | BlockNode | B72 | 0x5ea784 | — |
| block_73 | BlockNode | B73 | 0x5ea78c | — |
| block_74 | BlockNode | B74 | 0x5ea7a4 | — |
| block_75 | BlockNode | B75 | 0x5ea7a4 | — |
| block_76 | BlockNode | B76 | 0x5ea7b8 | — |
| block_77 | BlockNode | B77 | 0x5ea7b8 | — |
| block_78 | BlockNode | B78 | 0x5ea7f0 | — |
| block_79 | BlockNode | B79 | 0x5ea820 | — |
| block_80 | BlockNode | B80 | 0x5ea7f8 | — |
| block_81 | BlockNode | B81 | 0x5ea810 | — |
| block_82 | BlockNode | B82 | 0x5ea82c | — |
| block_83 | BlockNode | B83 | 0x5ea830 | — |
| block_84 | BlockNode | B84 | 0x5ea850 | — |
| block_85 | BlockNode | B85 | 0x5ea860 | — |
| block_86 | BlockNode | B86 | 0x5ea844 | — |
| block_87 | BlockNode | B87 | 0x5ea868 | — |
| block_88 | BlockNode | B88 | 0x5ea86c | — |
| block_89 | BlockNode | B89 | 0x5ea878 | — |
| block_90 | BlockNode | B90 | 0x5ea888 | — |
| block_91 | BlockNode | B91 | 0x5ea88c | — |
| block_92 | BlockNode | B92 | 0x5ea5d8 | — |
| block_93 | BlockNode | B93 | 0x5ea5ec | — |
| block_94 | BlockNode | B94 | 0x5ea5f4 | — |
| block_95 | BlockNode | B95 | 0x5ea60c | — |
| block_96 | BlockNode | B96 | 0x5ea60c | — |
| block_97 | BlockNode | B97 | 0x5ea618 | — |
| block_98 | BlockNode | B98 | 0x5ea618 | — |
| block_99 | BlockNode | B99 | 0x5ea8b4 | — |
| block_100 | BlockNode | B100 | 0x5ea914 | — |
| block_101 | BlockNode | B101 | 0x5ea8dc | — |
| block_102 | BlockNode | B102 | 0x5ea8f0 | — |
| block_103 | BlockNode | B103 | 0x5ea930 | — |
| block_104 | BlockNode | B104 | 0x5ea950 | — |
| block_105 | BlockNode | B105 | 0x5ea960 | — |
| block_106 | BlockNode | B106 | 0x5ea964 | — |
| block_107 | BlockNode | B107 | 0x5ea978 | — |
| block_108 | BlockNode | B108 | 0x5ea990 | — |
| block_109 | BlockNode | B109 | 0x5ea99c | — |
| block_110 | BlockNode | B110 | 0x5ea9b4 | — |
| block_111 | BlockNode | B111 | 0x5ea9c0 | — |
| block_112 | BlockNode | B112 | 0x5eaa2c | — |
| block_113 | BlockNode | B113 | 0x5eaa30 | — |
| block_114 | BlockNode | B114 | 0x5eaa48 | — |
| block_115 | BlockNode | B115 | 0x5eaa58 | — |
| block_116 | BlockNode | B116 | 0x5eaa64 | — |
| block_117 | BlockNode | B117 | 0x5eaa80 | — |
| block_118 | BlockNode | B118 | 0x5eaa88 | — |
| block_119 | BlockNode | B119 | 0x5eaac0 | — |
| block_120 | BlockNode | B120 | 0x5eaac4 | — |
| block_121 | BlockNode | B121 | 0x5eaadc | — |
| stmt_0 | StmtNode | assignment | 0x5ea028 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5ea050 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ea050 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ea054 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ea054 | 4 |
| expr_9 | ExprNode | None (ram, 0x5eaaf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ea058 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff30, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ea05c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ea060 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ea064 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x5ea068 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ea068 | 10 |
| expr_21 | ExprNode | (unique, 0x100003fc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ea068 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fc, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ea06c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ea070 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5ea070 | 14 |
| expr_29 | ExprNode | None (ram, 0x5ea08c, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5ea078 | 15 |
| expr_31 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10002249, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ea078 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ea078 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ea078 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ea078 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ea078 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ea078 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ea078 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ea078 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ea078 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ea078 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ea078 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ea078 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ea078 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ea078 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ea078 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x46, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ea078 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ea078 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ea078 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ea078 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ea078 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ea078 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ea078 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ea078 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ea078 | 39 |
| expr_79 | ExprNode | (unique, 0x10002249, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x5ea07c | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ea07c | 41 |
| expr_83 | ExprNode | (unique, 0x10000414, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ea07c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000414, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ea080 | 43 |
| expr_87 | ExprNode | (unique, 0x10000424, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ea080 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000424, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5ea084 | 45 |
| expr_91 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ea084 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ea084 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ea084 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ea084 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ea084 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ea084 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ea084 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ea084 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ea084 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ea084 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x51, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ea084 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5ea084 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (const, 0x51, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ea084 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ea084 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ea084 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ea084 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ea084 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ea084 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ea084 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ea084 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ea084 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ea084 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ea084 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | load | 0x5ea088 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ea088 | 70 |
| expr_141 | ExprNode | (unique, 0x10000434, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ea088 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000434, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5ea08c | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5ea08c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5ea08c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5ea08c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x5ea08c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x5ea08c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x5ea08c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5ea08c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5ea08c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5ea08c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5ea08c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5ea08c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5ea08c | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5ea08c | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5ea08c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x5ea08c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5ea08c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5ea08c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5ea08c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5ea08c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x5ea08c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x5ea08c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x5ea08c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5ea08c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5ea08c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5ea090 | 97 |
| expr_195 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5ea090 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x5c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5ea090 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x5c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5ea090 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x5c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ea090 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x5c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ea090 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ea090 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x5c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5ea090 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x5c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ea090 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ea090 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ea090 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x5c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5ea090 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x5c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5ea090 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ea090 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ea090 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ea090 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x5c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ea090 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ea090 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ea090 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ea090 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ea090 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ea090 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x5c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5ea090 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ea090 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_242 | StmtNode | load | 0x5ea094 | 121 |
| expr_243 | ExprNode | (unique, 0x10002251, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ea094 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (unique, 0x10002251, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5ea098 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5ea098 | 124 |
| expr_249 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ea098 | 125 |
| expr_251 | ExprNode | (unique, 0x1000121a, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ea098 | 126 |
| expr_253 | ExprNode | (unique, 0x10001993, 8) (unique, 0x1000121a, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ea098 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001993, 8), (const, 0x5a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ea09c | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 1) (unique, 0x10002259, 1), (const, 0x7, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ea09c | 129 |
| expr_259 | ExprNode | (unique, 0x10002259, 1) (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ea0a0 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x5ea0a4 | 131 |
| expr_263 | ExprNode | None (ram, 0x5ea0cc, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5ea0a8 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5ea0a8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ea0a8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000045c, 8), (const, 0x734, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ea0ac | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5ea0b0 | 136 |
| expr_273 | ExprNode | None (ram, 0x5ea0cc, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | call | 0x5ea0b4 | 137 |
| expr_275 | ExprNode | None (ram, 0x32bb80, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ea0b4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x80, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5ea0b4 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x80, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5ea0b4 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x80, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5ea0b4 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x80, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5ea0b4 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x80, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5ea0b4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x80, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5ea0b4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x80, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5ea0b4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x80, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ea0b4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x80, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ea0b4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x80, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ea0b4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x80, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5ea0b4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (const, 0x80, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ea0b4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x80, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ea0b4 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x80, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ea0b4 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x80, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5ea0b4 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x80, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5ea0b4 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x80, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ea0b4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x80, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ea0b4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x80, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ea0b4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x80, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ea0b4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x80, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ea0b4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ea0b4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x80, 4) | — | — |
| stmt_322 | StmtNode | load | 0x5ea0b8 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ea0bc | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ea0c0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000474, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x60... | — | — |
| stmt_328 | StmtNode | assignment | 0x5ea0c0 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000474, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5ea0c4 | 165 |
| expr_331 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10002263, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ea0c4 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x92, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ea0c4 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x92, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ea0c4 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe18, 4) (stack, 0xfffffffffffffe18, 4), (const, 0x92, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5ea0c4 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe1c, 4) (stack, 0xfffffffffffffe1c, 4), (const, 0x92, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ea0c4 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe20, 4) (stack, 0xfffffffffffffe20, 4), (const, 0x92, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ea0c4 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe24, 4) (stack, 0xfffffffffffffe24, 4), (const, 0x92, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ea0c4 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe28, 4) (stack, 0xfffffffffffffe28, 4), (const, 0x92, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ea0c4 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffe30, 4) (stack, 0xfffffffffffffe30, 4), (const, 0x92, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ea0c4 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffe34, 4) (stack, 0xfffffffffffffe34, 4), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ea0c4 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffe38, 4) (stack, 0xfffffffffffffe38, 4), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ea0c4 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ea0c4 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffe44, 8) (stack, 0xfffffffffffffe44, 8), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5ea0c4 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ea0c4 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x92, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ea0c4 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x92, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5ea0c4 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ea0c4 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x92, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ea0c4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x92, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5ea0c4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x92, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5ea0c4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x92, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5ea0c4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x92, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5ea0c4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x92, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5ea0c4 | 188 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ea028 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 1 | 0x5ea050 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5ea050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 3 | 0x5ea054 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ea054 | if ((unique, 0x31600, 1)) goto (ram, 0x5eaaf4, 1) |  | (ram, 0x5eaaf4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ea058 | (stack, 0xffffffffffffff30, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff30, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5ea05c | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x5ea060 | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5ea064 | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5ea068 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5ea068 | (unique, 0x100003fc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ea068 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fc, 8), (const, 0x18, 8) | inferred |
| 12 | 0x5ea06c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 13 | 0x5ea070 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5ea070 | if ((unique, 0x31400, 1)) goto (ram, 0x5ea08c, 1) |  | (ram, 0x5ea08c, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x5ea078 | (ram, 0x325610, 8)((unique, 0x10002249, 8)) |  | (ram, 0x325610, 8), (unique, 0x10002249, 8) | inferred |
| 16 | 0x5ea078 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x46, 4) | inferred |
| 17 | 0x5ea078 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x46, 4) | inferred |
| 18 | 0x5ea078 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x46, 4) | inferred |
| 19 | 0x5ea078 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x46, 4) | inferred |
| 20 | 0x5ea078 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x46, 4) | inferred |
| 21 | 0x5ea078 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x46, 4) | inferred |
| 22 | 0x5ea078 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x46, 4) | inferred |
| 23 | 0x5ea078 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x46, 4) | inferred |
| 24 | 0x5ea078 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x46, 4) | inferred |
| 25 | 0x5ea078 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x46, 4) | inferred |
| 26 | 0x5ea078 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x46, 4) | inferred |
| 27 | 0x5ea078 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x46, 4) | inferred |
| 28 | 0x5ea078 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x46, 4) | inferred |
| 29 | 0x5ea078 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x46, 4) | inferred |
| 30 | 0x5ea078 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x46, 4) | inferred |
| 31 | 0x5ea078 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x46, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x46, 4) | inferred |
| 32 | 0x5ea078 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x46, 4) | inferred |
| 33 | 0x5ea078 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x46, 4) | inferred |
| 34 | 0x5ea078 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x46, 4) | inferred |
| 35 | 0x5ea078 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x46, 4) | inferred |
| 36 | 0x5ea078 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x46, 4) | inferred |
| 37 | 0x5ea078 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x46, 4) | inferred |
| 38 | 0x5ea078 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 39 | 0x5ea078 | (unique, 0x10002249, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10002249, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x5ea07c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5ea07c | (unique, 0x10000414, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5ea07c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000414, 8), (const, 0x18, 8) | inferred |
| 43 | 0x5ea080 | (unique, 0x10000424, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5ea080 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000424, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5ea084 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x5ea084 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x51, 4) | inferred |
| 47 | 0x5ea084 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x51, 4) | inferred |
| 48 | 0x5ea084 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x51, 4) | inferred |
| 49 | 0x5ea084 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x51, 4) | inferred |
| 50 | 0x5ea084 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x51, 4) | inferred |
| 51 | 0x5ea084 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x51, 4) | inferred |
| 52 | 0x5ea084 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x51, 4) | inferred |
| 53 | 0x5ea084 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x51, 4) | inferred |
| 54 | 0x5ea084 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x51, 4) | inferred |
| 55 | 0x5ea084 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x51, 4) | inferred |
| 56 | 0x5ea084 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x51, 4) | inferred |
| 57 | 0x5ea084 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x51, 4) | inferred |
| 58 | 0x5ea084 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x51, 4) | inferred |
| 59 | 0x5ea084 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x51, 4) | inferred |
| 60 | 0x5ea084 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x51, 4) | inferred |
| 61 | 0x5ea084 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x51, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x51, 4) | inferred |
| 62 | 0x5ea084 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x51, 4) | inferred |
| 63 | 0x5ea084 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x51, 4) | inferred |
| 64 | 0x5ea084 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x51, 4) | inferred |
| 65 | 0x5ea084 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x51, 4) | inferred |
| 66 | 0x5ea084 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x51, 4) | inferred |
| 67 | 0x5ea084 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x51, 4) | inferred |
| 68 | 0x5ea084 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 69 | 0x5ea088 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5ea088 | (unique, 0x10000434, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5ea088 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000434, 8), (const, 0x18, 8) | inferred |
| 72 | 0x5ea08c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x5ea08c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 74 | 0x5ea08c | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 75 | 0x5ea08c | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 76 | 0x5ea08c | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 77 | 0x5ea08c | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 78 | 0x5ea08c | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 79 | 0x5ea08c | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 80 | 0x5ea08c | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 81 | 0x5ea08c | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 82 | 0x5ea08c | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 83 | 0x5ea08c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 84 | 0x5ea08c | (stack, 0xfffffffffffffe44, 8) = phi((stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8) | inferred |
| 85 | 0x5ea08c | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 86 | 0x5ea08c | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 87 | 0x5ea08c | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 88 | 0x5ea08c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 89 | 0x5ea08c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 90 | 0x5ea08c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 91 | 0x5ea08c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 92 | 0x5ea08c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 93 | 0x5ea08c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 94 | 0x5ea08c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 95 | 0x5ea08c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 96 | 0x5ea08c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 97 | 0x5ea090 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 98 | 0x5ea090 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x5c, 4) | inferred |
| 99 | 0x5ea090 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x5c, 4) | inferred |
| 100 | 0x5ea090 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x5c, 4) | inferred |
| 101 | 0x5ea090 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x5c, 4) | inferred |
| 102 | 0x5ea090 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x5c, 4) | inferred |
| 103 | 0x5ea090 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x5c, 4) | inferred |
| 104 | 0x5ea090 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x5c, 4) | inferred |
| 105 | 0x5ea090 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x5c, 4) | inferred |
| 106 | 0x5ea090 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x5c, 4) | inferred |
| 107 | 0x5ea090 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x5c, 4) | inferred |
| 108 | 0x5ea090 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x5c, 4) | inferred |
| 109 | 0x5ea090 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x5c, 4) | inferred |
| 110 | 0x5ea090 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x5c, 4) | inferred |
| 111 | 0x5ea090 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x5c, 4) | inferred |
| 112 | 0x5ea090 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x5c, 4) | inferred |
| 113 | 0x5ea090 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x5c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x5c, 4) | inferred |
| 114 | 0x5ea090 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x5c, 4) | inferred |
| 115 | 0x5ea090 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5c, 4) | inferred |
| 116 | 0x5ea090 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5c, 4) | inferred |
| 117 | 0x5ea090 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5c, 4) | inferred |
| 118 | 0x5ea090 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x5c, 4) | inferred |
| 119 | 0x5ea090 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5c, 4) | inferred |
| 120 | 0x5ea090 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 121 | 0x5ea094 | (unique, 0x10002251, 8) = *((const, 0x1b1, 4)) | (unique, 0x10002251, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 122 | 0x5ea094 | (register, 0x4000, 8) = cast((unique, 0x10002251, 8)) | (register, 0x4000, 8) | (unique, 0x10002251, 8) | inferred |
| 123 | 0x5ea098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x5ea098 | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5ea098 | (unique, 0x1000121a, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000121a, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5ea098 | (unique, 0x10001993, 8) = ptrsub((unique, 0x1000121a, 8), (const, 0x0, 8)) | (unique, 0x10001993, 8) | (unique, 0x1000121a, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5ea098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001993, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001993, 8), (const, 0x5a, 8) | inferred |
| 128 | 0x5ea09c | (unique, 0x24300, 1) = int_and((unique, 0x10002259, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10002259, 1), (const, 0x7, 1) | inferred |
| 129 | 0x5ea09c | (unique, 0x10002259, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002259, 1) | (unique, 0x4a100, 1) | inferred |
| 130 | 0x5ea0a0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 131 | 0x5ea0a4 | if ((register, 0x108, 1)) goto (ram, 0x5ea0cc, 1) |  | (ram, 0x5ea0cc, 1), (register, 0x108, 1) | inferred |
| 132 | 0x5ea0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x5ea0a8 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5ea0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045c, 8), (const, 0x734, 8) | inferred |
| 135 | 0x5ea0ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 136 | 0x5ea0b0 | if ((register, 0x108, 1)) goto (ram, 0x5ea0cc, 1) |  | (ram, 0x5ea0cc, 1), (register, 0x108, 1) | inferred |
| 137 | 0x5ea0b4 | (ram, 0x32bb80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bb80, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x5ea0b4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x80, 4) | inferred |
| 139 | 0x5ea0b4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x80, 4) | inferred |
| 140 | 0x5ea0b4 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x80, 4) | inferred |
| 141 | 0x5ea0b4 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x80, 4) | inferred |
| 142 | 0x5ea0b4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x80, 4) | inferred |
| 143 | 0x5ea0b4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x80, 4) | inferred |
| 144 | 0x5ea0b4 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x80, 4) | inferred |
| 145 | 0x5ea0b4 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x80, 4) | inferred |
| 146 | 0x5ea0b4 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x80, 4) | inferred |
| 147 | 0x5ea0b4 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x80, 4) | inferred |
| 148 | 0x5ea0b4 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x80, 4) | inferred |
| 149 | 0x5ea0b4 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x80, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x80, 4) | inferred |
| 150 | 0x5ea0b4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x80, 4) | inferred |
| 151 | 0x5ea0b4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x80, 4) | inferred |
| 152 | 0x5ea0b4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x80, 4) | inferred |
| 153 | 0x5ea0b4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x80, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x80, 4) | inferred |
| 154 | 0x5ea0b4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x80, 4) | inferred |
| 155 | 0x5ea0b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x80, 4) | inferred |
| 156 | 0x5ea0b4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x80, 4) | inferred |
| 157 | 0x5ea0b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x80, 4) | inferred |
| 158 | 0x5ea0b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x80, 4) | inferred |
| 159 | 0x5ea0b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | inferred |
| 160 | 0x5ea0b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x80, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x80, 4) | inferred |
| 161 | 0x5ea0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x5ea0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 163 | 0x5ea0c0 | (unique, 0x10000474, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x60, 8)) | (unique, 0x10000474, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x60, 8) | inferred |
| 164 | 0x5ea0c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000474, 8), (const, 0x30, 8) | inferred |
| 165 | 0x5ea0c4 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x10002263, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10002263, 8) | inferred |
| 166 | 0x5ea0c4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x92, 4) | inferred |
| 167 | 0x5ea0c4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x92, 4) | inferred |
| 168 | 0x5ea0c4 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x92, 4) | inferred |
| 169 | 0x5ea0c4 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x92, 4) | inferred |
| 170 | 0x5ea0c4 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x92, 4) | inferred |
| 171 | 0x5ea0c4 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x92, 4) | inferred |
| 172 | 0x5ea0c4 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x92, 4) | inferred |
| 173 | 0x5ea0c4 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x92, 4) | inferred |
| 174 | 0x5ea0c4 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x92, 4) | inferred |
| 175 | 0x5ea0c4 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x92, 4) | inferred |
| 176 | 0x5ea0c4 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x92, 4) | inferred |
| 177 | 0x5ea0c4 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x92, 4) | inferred |
| 178 | 0x5ea0c4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x92, 4) | inferred |
| 179 | 0x5ea0c4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x92, 4) | inferred |
| 180 | 0x5ea0c4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x92, 4) | inferred |
| 181 | 0x5ea0c4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x92, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x92, 4) | inferred |
| 182 | 0x5ea0c4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x92, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x92, 4) | inferred |
| 183 | 0x5ea0c4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x92, 4) | inferred |
| 184 | 0x5ea0c4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x92, 4) | inferred |
| 185 | 0x5ea0c4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x92, 4) | inferred |
| 186 | 0x5ea0c4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x92, 4) | inferred |
| 187 | 0x5ea0c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x92, 4) | inferred |
| 188 | 0x5ea0c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 189 | 0x5ea0c4 | (unique, 0x10002263, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002263, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x5ea0c8 | branch((ram, 0x5ea100, 1)) |  | (ram, 0x5ea100, 1) | inferred |
| 191 | 0x5ea0cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x5ea0cc | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5ea0cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000484, 8), (const, 0x5a, 8) | inferred |
| 194 | 0x5ea0d0 | (unique, 0x24300, 1) = int_and((unique, 0x1000225a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000225a, 1), (const, 0x7, 1) | inferred |
| 195 | 0x5ea0d0 | (unique, 0x1000225a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000225a, 1) | (unique, 0x4a100, 1) | inferred |
| 196 | 0x5ea0d4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 197 | 0x5ea0d8 | if ((register, 0x108, 1)) goto (ram, 0x5ea100, 1) |  | (ram, 0x5ea100, 1), (register, 0x108, 1) | inferred |
| 198 | 0x5ea0dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 199 | 0x5ea0dc | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5ea0dc | (unique, 0x1000123a, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000123a, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5ea0dc | (unique, 0x100019a3, 8) = ptrsub((unique, 0x1000123a, 8), (const, 0x0, 8)) | (unique, 0x100019a3, 8) | (unique, 0x1000123a, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5ea0dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100019a3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100019a3, 8), (const, 0x32, 8) | inferred |
| 203 | 0x5ea0e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 204 | 0x5ea0e4 | if ((register, 0x108, 1)) goto (ram, 0x5ea100, 1) |  | (ram, 0x5ea100, 1), (register, 0x108, 1) | inferred |
| 205 | 0x5ea0e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000225b, 8) | exact |
| 206 | 0x5ea0e8 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 207 | 0x5ea0e8 | (unique, 0x1000124a, 8) = ptradd((unique, 0x100004a4, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x1000124a, 8) | (unique, 0x100004a4, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 208 | 0x5ea0e8 | (unique, 0x10001252, 8) = ptrsub((unique, 0x1000124a, 8), (const, 0x23, 8)) | (unique, 0x10001252, 8) | (unique, 0x1000124a, 8), (const, 0x23, 8) | inferred |
| 209 | 0x5ea0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001252, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10001252, 8), (const, 0x1, 8) | inferred |
| 210 | 0x5ea0e8 | (unique, 0x1000225b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000225b, 8) | (unique, 0xc200, 8) | inferred |
| 211 | 0x5ea0ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5ea0ec | if ((unique, 0x31600, 1)) goto (ram, 0x5ea100, 1) |  | (ram, 0x5ea100, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x5ea0f0 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x5ea0f0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xbb5, 4) | inferred |
| 215 | 0x5ea0f0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xbb5, 4) | inferred |
| 216 | 0x5ea0f0 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xbb5, 4) | inferred |
| 217 | 0x5ea0f0 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0xbb5, 4) | inferred |
| 218 | 0x5ea0f0 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xbb5, 4) | inferred |
| 219 | 0x5ea0f0 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xbb5, 4) | inferred |
| 220 | 0x5ea0f0 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xbb5, 4) | inferred |
| 221 | 0x5ea0f0 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xbb5, 4) | inferred |
| 222 | 0x5ea0f0 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xbb5, 4) | inferred |
| 223 | 0x5ea0f0 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xbb5, 4) | inferred |
| 224 | 0x5ea0f0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xbb5, 4) | inferred |
| 225 | 0x5ea0f0 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0xbb5, 4) | inferred |
| 226 | 0x5ea0f0 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xbb5, 4) | inferred |
| 227 | 0x5ea0f0 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xbb5, 4) | inferred |
| 228 | 0x5ea0f0 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xbb5, 4) | inferred |
| 229 | 0x5ea0f0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xbb5, 4) | inferred |
| 230 | 0x5ea0f0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xbb5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xbb5, 4) | inferred |
| 231 | 0x5ea0f0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xbb5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xbb5, 4) | inferred |
| 232 | 0x5ea0f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xbb5, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xbb5, 4) | inferred |
| 233 | 0x5ea0f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbb5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbb5, 4) | inferred |
| 234 | 0x5ea0f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbb5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbb5, 4) | inferred |
| 235 | 0x5ea0f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbb5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbb5, 4) | inferred |
| 236 | 0x5ea0f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb5, 4) | inferred |
| 237 | 0x5ea0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 238 | 0x5ea0fc | (ram, 0x31eca0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x5ea0fc | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xbbf, 4) | inferred |
| 240 | 0x5ea0fc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xbbf, 4) | inferred |
| 241 | 0x5ea0fc | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0xbbf, 4) | inferred |
| 242 | 0x5ea0fc | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0xbbf, 4) | inferred |
| 243 | 0x5ea0fc | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0xbbf, 4) | inferred |
| 244 | 0x5ea0fc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0xbbf, 4) | inferred |
| 245 | 0x5ea0fc | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0xbbf, 4) | inferred |
| 246 | 0x5ea0fc | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0xbbf, 4) | inferred |
| 247 | 0x5ea0fc | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0xbbf, 4) | inferred |
| 248 | 0x5ea0fc | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0xbbf, 4) | inferred |
| 249 | 0x5ea0fc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xbbf, 4) | inferred |
| 250 | 0x5ea0fc | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0xbbf, 4) | inferred |
| 251 | 0x5ea0fc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0xbbf, 4) | inferred |
| 252 | 0x5ea0fc | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0xbbf, 4) | inferred |
| 253 | 0x5ea0fc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0xbbf, 4) | inferred |
| 254 | 0x5ea0fc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xbbf, 4) | inferred |
| 255 | 0x5ea0fc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xbbf, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xbbf, 4) | inferred |
| 256 | 0x5ea0fc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xbbf, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xbbf, 4) | inferred |
| 257 | 0x5ea0fc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xbbf, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xbbf, 4) | inferred |
| 258 | 0x5ea0fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xbbf, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xbbf, 4) | inferred |
| 259 | 0x5ea0fc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xbbf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xbbf, 4) | inferred |
| 260 | 0x5ea0fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbbf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbbf, 4) | inferred |
| 261 | 0x5ea0fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbbf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbbf, 4) | inferred |
| 262 | 0x5ea100 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001262, 8) | exact |
| 263 | 0x5ea100 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4), (st... | inferred |
| 264 | 0x5ea100 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4), (st... | inferred |
| 265 | 0x5ea100 | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4), (st... | inferred |
| 266 | 0x5ea100 | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4), (st... | inferred |
| 267 | 0x5ea100 | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4), (st... | inferred |
| 268 | 0x5ea100 | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4), (st... | inferred |
| 269 | 0x5ea100 | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4), (st... | inferred |
| 270 | 0x5ea100 | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4), (st... | inferred |
| 271 | 0x5ea100 | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4), (st... | inferred |
| 272 | 0x5ea100 | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4), (st... | inferred |
| 273 | 0x5ea100 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 274 | 0x5ea100 | (stack, 0xfffffffffffffe44, 8) = phi((stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8), (st... | inferred |
| 275 | 0x5ea100 | (stack, 0xfffffffffffffe80, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (st... | inferred |
| 276 | 0x5ea100 | (stack, 0xfffffffffffffe84, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (st... | inferred |
| 277 | 0x5ea100 | (stack, 0xfffffffffffffe88, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (st... | inferred |
| 278 | 0x5ea100 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 279 | 0x5ea100 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 280 | 0x5ea100 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 281 | 0x5ea100 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 282 | 0x5ea100 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 283 | 0x5ea100 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 284 | 0x5ea100 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 285 | 0x5ea100 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 286 | 0x5ea100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 287 | 0x5ea100 | (unique, 0x100004c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5ea100 | (unique, 0x10001262, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10001262, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5ea104 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x5ea104 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 291 | 0x5ea104 | (unique, 0x1000126a, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x1000126a, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 292 | 0x5ea104 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000126a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000126a, 8), (const, 0x4, 8) | inferred |
| 293 | 0x5ea108 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 294 | 0x5ea110 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 295 | 0x5ea118 | (unique, 0x10000378, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x10000378, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 296 | 0x5ea11c | if ((unique, 0x10000378, 1)) goto (ram, 0x5ea12c, 1) |  | (ram, 0x5ea12c, 1), (unique, 0x10000378, 1) | inferred |
| 297 | 0x5ea120 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x5ea120 | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 299 | 0x5ea120 | (unique, 0x1000127a, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x1000127a, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5ea120 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000127a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000127a, 8), (const, 0x8, 8) | inferred |
| 301 | 0x5ea124 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 302 | 0x5ea128 | if ((register, 0x101, 1)) goto (ram, 0x5ea35c, 1) |  | (ram, 0x5ea35c, 1), (register, 0x101, 1) | inferred |
| 303 | 0x5ea12c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x5ea12c | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 305 | 0x5ea12c | (unique, 0x1000128a, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x1000128a, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5ea12c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000128a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000128a, 8), (const, 0x8, 8) | inferred |
| 307 | 0x5ea130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x5ea130 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 309 | 0x5ea130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fc, 8), (const, 0xc, 8) | inferred |
| 310 | 0x5ea134 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x5ea138 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x5ea138 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x5ea13c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x5ea13c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x5ea144 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x5ea144 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x5ea148 | (register, 0x5060, 4) = float_div((const, 0x40000000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x40000000, 4), (register, 0x5060, 4) | inferred |
| 318 | 0x5ea14c | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 319 | 0x5ea150 | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 320 | 0x5ea154 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 321 | 0x5ea158 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 322 | 0x5ea15c | (register, 0x5220, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 323 | 0x5ea160 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 324 | 0x5ea164 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 325 | 0x5ea168 | (register, 0x5260, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 326 | 0x5ea16c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x5ea170 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 328 | 0x5ea174 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 329 | 0x5ea178 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 330 | 0x5ea180 | (register, 0x50a0, 4) = float_add((register, 0x5260, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 331 | 0x5ea184 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x5ea188 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 333 | 0x5ea18c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 334 | 0x5ea190 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5240, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 335 | 0x5ea194 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 336 | 0x5ea198 | (register, 0x5220, 4) = float_add((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 337 | 0x5ea19c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 338 | 0x5ea1a0 | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 339 | 0x5ea1a8 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 340 | 0x5ea1ac | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 341 | 0x5ea1b0 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 342 | 0x5ea1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 343 | 0x5ea1d4 | (stack, 0xfffffffffffffe40, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe40, 4) | (const, 0x0, 4) | inferred |
| 344 | 0x5ea1d8 | (stack, 0xfffffffffffffe44, 8) = piece((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 345 | 0x5ea1d8 | (stack, 0xfffffffffffffe44, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe44, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x5ea1d8 | (stack, 0xfffffffffffffe48, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe48, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x5ea1dc | (stack, 0xfffffffffffffe1c, 4) = copy((const, 0x2, 4)) | (stack, 0xfffffffffffffe1c, 4) | (const, 0x2, 4) | inferred |
| 348 | 0x5ea1e0 | (ram, 0x31eca0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31eca0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 349 | 0x5ea1e0 | (stack, 0xfffffffffffffe10, 4) = indirect((register, 0x50a0, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe10, 4) | (register, 0x50a0, 4), (const, 0x19c, 4) | inferred |
| 350 | 0x5ea1e0 | (stack, 0xfffffffffffffe14, 4) = indirect((register, 0x50e0, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe14, 4) | (register, 0x50e0, 4), (const, 0x19c, 4) | inferred |
| 351 | 0x5ea1e0 | (stack, 0xfffffffffffffe18, 4) = indirect((register, 0x5040, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe18, 4) | (register, 0x5040, 4), (const, 0x19c, 4) | inferred |
| 352 | 0x5ea1e0 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x19c, 4) | inferred |
| 353 | 0x5ea1e0 | (stack, 0xfffffffffffffe20, 4) = indirect((register, 0x5000, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe20, 4) | (register, 0x5000, 4), (const, 0x19c, 4) | inferred |
| 354 | 0x5ea1e0 | (stack, 0xfffffffffffffe24, 4) = indirect((register, 0x5060, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe24, 4) | (register, 0x5060, 4), (const, 0x19c, 4) | inferred |
| 355 | 0x5ea1e0 | (stack, 0xfffffffffffffe28, 4) = indirect((register, 0x5220, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe28, 4) | (register, 0x5220, 4), (const, 0x19c, 4) | inferred |
| 356 | 0x5ea1e0 | (stack, 0xfffffffffffffe30, 4) = indirect((register, 0x5080, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe30, 4) | (register, 0x5080, 4), (const, 0x19c, 4) | inferred |
| 357 | 0x5ea1e0 | (stack, 0xfffffffffffffe34, 4) = indirect((register, 0x5020, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe34, 4) | (register, 0x5020, 4), (const, 0x19c, 4) | inferred |
| 358 | 0x5ea1e0 | (stack, 0xfffffffffffffe38, 4) = indirect((register, 0x50c0, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe38, 4) | (register, 0x50c0, 4), (const, 0x19c, 4) | inferred |
| 359 | 0x5ea1e0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x19c, 4) | inferred |
| 360 | 0x5ea1e0 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x19c, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x19c, 4) | inferred |
| 361 | 0x5ea1e0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x19c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x19c, 4) | inferred |
| 362 | 0x5ea1e0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x19c, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x19c, 4) | inferred |
| 363 | 0x5ea1e0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x19c, 4) | inferred |
| 364 | 0x5ea1e0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x19c, 4) | inferred |
| 365 | 0x5ea1e0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x19c, 4) | inferred |
| 366 | 0x5ea1e0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x19c, 4) | inferred |
| 367 | 0x5ea1e0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x19c, 4) | inferred |
| 368 | 0x5ea1e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19c, 4) | inferred |
| 369 | 0x5ea1e4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 370 | 0x5ea1e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 371 | 0x5ea1ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 372 | 0x5ea1f0 | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 373 | 0x5ea1f0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1ad, 4) | inferred |
| 374 | 0x5ea1f0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1ad, 4) | inferred |
| 375 | 0x5ea1f0 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1ad, 4) | inferred |
| 376 | 0x5ea1f0 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1ad, 4) | inferred |
| 377 | 0x5ea1f0 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1ad, 4) | inferred |
| 378 | 0x5ea1f0 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x1ad, 4) | inferred |
| 379 | 0x5ea1f0 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x1ad, 4) | inferred |
| 380 | 0x5ea1f0 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x1ad, 4) | inferred |
| 381 | 0x5ea1f0 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x1ad, 4) | inferred |
| 382 | 0x5ea1f0 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x1ad, 4) | inferred |
| 383 | 0x5ea1f0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1ad, 4) | inferred |
| 384 | 0x5ea1f0 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x1ad, 4) | inferred |
| 385 | 0x5ea1f0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1ad, 4) | inferred |
| 386 | 0x5ea1f0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1ad, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1ad, 4) | inferred |
| 387 | 0x5ea1f0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4) | inferred |
| 388 | 0x5ea1f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4) | inferred |
| 389 | 0x5ea1f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4) | inferred |
| 390 | 0x5ea1f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ad, 4) | inferred |
| 391 | 0x5ea1f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ad, 4) | inferred |
| 392 | 0x5ea1f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ad, 4) | inferred |
| 393 | 0x5ea1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 394 | 0x5ea1f8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 395 | 0x5ea1fc | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 396 | 0x5ea1fc | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1b7, 4) | inferred |
| 397 | 0x5ea1fc | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1b7, 4) | inferred |
| 398 | 0x5ea1fc | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1b7, 4) | inferred |
| 399 | 0x5ea1fc | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1b7, 4) | inferred |
| 400 | 0x5ea1fc | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1b7, 4) | inferred |
| 401 | 0x5ea1fc | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x1b7, 4) | inferred |
| 402 | 0x5ea1fc | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x1b7, 4) | inferred |
| 403 | 0x5ea1fc | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x1b7, 4) | inferred |
| 404 | 0x5ea1fc | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x1b7, 4) | inferred |
| 405 | 0x5ea1fc | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x1b7, 4) | inferred |
| 406 | 0x5ea1fc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1b7, 4) | inferred |
| 407 | 0x5ea1fc | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x1b7, 4) | inferred |
| 408 | 0x5ea1fc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1b7, 4) | inferred |
| 409 | 0x5ea1fc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1b7, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1b7, 4) | inferred |
| 410 | 0x5ea1fc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4) | inferred |
| 411 | 0x5ea1fc | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4) | inferred |
| 412 | 0x5ea1fc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4) | inferred |
| 413 | 0x5ea1fc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1b7, 4) | inferred |
| 414 | 0x5ea1fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4) | inferred |
| 415 | 0x5ea1fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 416 | 0x5ea200 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 417 | 0x5ea204 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 418 | 0x5ea204 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1ba, 4) | inferred |
| 419 | 0x5ea204 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1ba, 4) | inferred |
| 420 | 0x5ea204 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1ba, 4) | inferred |
| 421 | 0x5ea204 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1ba, 4) | inferred |
| 422 | 0x5ea204 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1ba, 4) | inferred |
| 423 | 0x5ea204 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x1ba, 4) | inferred |
| 424 | 0x5ea204 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x1ba, 4) | inferred |
| 425 | 0x5ea204 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x1ba, 4) | inferred |
| 426 | 0x5ea204 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x1ba, 4) | inferred |
| 427 | 0x5ea204 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x1ba, 4) | inferred |
| 428 | 0x5ea204 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1ba, 4) | inferred |
| 429 | 0x5ea204 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x1ba, 4) | inferred |
| 430 | 0x5ea204 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1ba, 4) | inferred |
| 431 | 0x5ea204 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1ba, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1ba, 4) | inferred |
| 432 | 0x5ea204 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ba, 4) | inferred |
| 433 | 0x5ea204 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ba, 4) | inferred |
| 434 | 0x5ea204 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4) | inferred |
| 435 | 0x5ea204 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4) | inferred |
| 436 | 0x5ea204 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 437 | 0x5ea204 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ba, 4) | inferred |
| 438 | 0x5ea208 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 439 | 0x5ea20c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 440 | 0x5ea210 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 441 | 0x5ea210 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 442 | 0x5ea210 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 443 | 0x5ea210 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 444 | 0x5ea210 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1ca, 4) | inferred |
| 445 | 0x5ea210 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1ca, 4) | inferred |
| 446 | 0x5ea210 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1ca, 4) | inferred |
| 447 | 0x5ea210 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1ca, 4) | inferred |
| 448 | 0x5ea210 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1ca, 4) | inferred |
| 449 | 0x5ea210 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x1ca, 4) | inferred |
| 450 | 0x5ea210 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x1ca, 4) | inferred |
| 451 | 0x5ea210 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x1ca, 4) | inferred |
| 452 | 0x5ea210 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x1ca, 4) | inferred |
| 453 | 0x5ea210 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x1ca, 4) | inferred |
| 454 | 0x5ea210 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1ca, 4) | inferred |
| 455 | 0x5ea210 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x1ca, 4) | inferred |
| 456 | 0x5ea210 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1ca, 4) | inferred |
| 457 | 0x5ea210 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1ca, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1ca, 4) | inferred |
| 458 | 0x5ea210 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ca, 4) | inferred |
| 459 | 0x5ea210 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ca, 4) | inferred |
| 460 | 0x5ea210 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ca, 4) | inferred |
| 461 | 0x5ea210 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ca, 4) | inferred |
| 462 | 0x5ea210 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ca, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ca, 4) | inferred |
| 463 | 0x5ea210 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ca, 4) | inferred |
| 464 | 0x5ea214 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 465 | 0x5ea218 | (ram, 0x32a3b0, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x32a3b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 466 | 0x5ea218 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1d3, 4) | inferred |
| 467 | 0x5ea218 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1d3, 4) | inferred |
| 468 | 0x5ea218 | (stack, 0xfffffffffffffe18, 4) = indirect((stack, 0xfffffffffffffe18, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (const, 0x1d3, 4) | inferred |
| 469 | 0x5ea218 | (stack, 0xfffffffffffffe1c, 4) = indirect((stack, 0xfffffffffffffe1c, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (const, 0x1d3, 4) | inferred |
| 470 | 0x5ea218 | (stack, 0xfffffffffffffe20, 4) = indirect((stack, 0xfffffffffffffe20, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (const, 0x1d3, 4) | inferred |
| 471 | 0x5ea218 | (stack, 0xfffffffffffffe24, 4) = indirect((stack, 0xfffffffffffffe24, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (const, 0x1d3, 4) | inferred |
| 472 | 0x5ea218 | (stack, 0xfffffffffffffe28, 4) = indirect((stack, 0xfffffffffffffe28, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (const, 0x1d3, 4) | inferred |
| 473 | 0x5ea218 | (stack, 0xfffffffffffffe30, 4) = indirect((stack, 0xfffffffffffffe30, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (const, 0x1d3, 4) | inferred |
| 474 | 0x5ea218 | (stack, 0xfffffffffffffe34, 4) = indirect((stack, 0xfffffffffffffe34, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (const, 0x1d3, 4) | inferred |
| 475 | 0x5ea218 | (stack, 0xfffffffffffffe38, 4) = indirect((stack, 0xfffffffffffffe38, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (const, 0x1d3, 4) | inferred |
| 476 | 0x5ea218 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1d3, 4) | inferred |
| 477 | 0x5ea218 | (stack, 0xfffffffffffffe44, 8) = indirect((stack, 0xfffffffffffffe44, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (const, 0x1d3, 4) | inferred |
| 478 | 0x5ea218 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1d3, 4) | inferred |
| 479 | 0x5ea218 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1d3, 4) | inferred |
| 480 | 0x5ea218 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4) | inferred |
| 481 | 0x5ea218 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4) | inferred |
| 482 | 0x5ea218 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4) | inferred |
| 483 | 0x5ea218 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1d3, 4) | inferred |
| 484 | 0x5ea218 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4) | inferred |
| 485 | 0x5ea218 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d3, 4) | inferred |
| 486 | 0x5ea21c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 487 | 0x5ea21c | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 488 | 0x5ea21c | (stack, 0xfffffffffffffe18, 4) = phi((stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4)) | (stack, 0xfffffffffffffe18, 4) | (stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe18, 4) | inferred |
| 489 | 0x5ea21c | (stack, 0xfffffffffffffe1c, 4) = phi((stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4)) | (stack, 0xfffffffffffffe1c, 4) | (stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1c, 4) | inferred |
| 490 | 0x5ea21c | (stack, 0xfffffffffffffe20, 4) = phi((stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4)) | (stack, 0xfffffffffffffe20, 4) | (stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe20, 4) | inferred |
| 491 | 0x5ea21c | (stack, 0xfffffffffffffe24, 4) = phi((stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4)) | (stack, 0xfffffffffffffe24, 4) | (stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe24, 4) | inferred |
| 492 | 0x5ea21c | (stack, 0xfffffffffffffe28, 4) = phi((stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4)) | (stack, 0xfffffffffffffe28, 4) | (stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe28, 4) | inferred |
| 493 | 0x5ea21c | (stack, 0xfffffffffffffe30, 4) = phi((stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4)) | (stack, 0xfffffffffffffe30, 4) | (stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe30, 4) | inferred |
| 494 | 0x5ea21c | (stack, 0xfffffffffffffe34, 4) = phi((stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4)) | (stack, 0xfffffffffffffe34, 4) | (stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe34, 4) | inferred |
| 495 | 0x5ea21c | (stack, 0xfffffffffffffe38, 4) = phi((stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 4) | (stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 496 | 0x5ea21c | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 497 | 0x5ea21c | (stack, 0xfffffffffffffe44, 8) = phi((stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8)) | (stack, 0xfffffffffffffe44, 8) | (stack, 0xfffffffffffffe44, 8), (stack, 0xfffffffffffffe44, 8) | inferred |
| 498 | 0x5ea21c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 499 | 0x5ea21c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -484 | local_1e4 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined4 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 122 | **Edges:** 198

```mermaid
flowchart TD
    BB0["Block 0\n0x5ea028\n0x5ea054"]
    BB1["Block 1\n0x5eaaf4\n0x5eab14"]
    BB2["Block 2\n0x5ea058\n0x5ea070"]
    BB3["Block 3\n0x5ea074\n0x5ea088"]
    BB4["Block 4\n0x5ea08c\n0x5ea0a4"]
    BB5["Block 5\n0x5ea0a8\n0x5ea0b0"]
    BB6["Block 6\n0x5ea0cc\n0x5ea0d8"]
    BB7["Block 7\n0x5ea0dc\n0x5ea0e4"]
    BB8["Block 8\n0x5ea0e8\n0x5ea0ec"]
    BB9["Block 9\n0x5ea0f0\n0x5ea0fc"]
    BB10["Block 10\n0x5ea0b4\n0x5ea0c8"]
    BB11["Block 11\n0x5ea100\n0x5ea11c"]
    BB12["Block 12\n0x5ea120\n0x5ea128"]
    BB13["Block 13\n0x5ea12c\n0x5ea218"]
    BB14["Block 14\n0x5ea35c\n0x5ea360"]
    BB15["Block 15\n0x5ea448\n0x5ea450"]
    BB16["Block 16\n0x5ea364\n0x5ea3b0"]
    BB17["Block 17\n0x5ea454\n0x5ea480"]
    BB18["Block 18\n0x5ea21c\n0x5ea234"]
    BB19["Block 19\n0x5ea238\n0x5ea240"]
    BB20["Block 20\n0x5ea244\n0x5ea254"]
    BB21["Block 21\n0x5ea258\n0x5ea264"]
    BB22["Block 22\n0x5ea268\n0x5ea27c"]
    BB23["Block 23\n0x5ea280\n0x5ea28c"]
    BB24["Block 24\n0x5ea290\n0x5ea294"]
    BB25["Block 25\n0x5ea2e0\n0x5ea2e8"]
    BB26["Block 26\n0x5ea2ec\n0x5ea2f0"]
    BB27["Block 27\n0x5ea2f4\n0x5ea2f8"]
    BB28["Block 28\n0x5ea2fc\n0x5ea320"]
    BB29["Block 29\n0x5ea484\n0x5ea49c"]
    BB30["Block 30\n0x5ea324\n0x5ea334"]
    BB31["Block 31\n0x5ea338\n0x5ea358"]
    BB32["Block 32\n0x5ea4a0\n0x5ea4bc"]
    BB33["Block 33\n0x5ea4c0\n0x5ea4cc"]
    BB34["Block 34\n0x5ea4d0\n0x5ea4dc"]
    BB35["Block 35\n0x5ea298\n0x5ea2a0"]
    BB36["Block 36\n0x5ea2a4\n0x5ea2a8"]
    BB37["Block 37\n0x5ea3b4\n0x5ea3bc"]
    BB38["Block 38\n0x5ea3c0\n0x5ea3c4"]
    BB39["Block 39\n0x5ea3c8\n0x5ea3dc"]
    BB40["Block 40\n0x5ea3e0\n0x5ea3f4"]
    BB41["Block 41\n0x5ea3f8\n0x5ea400"]
    BB42["Block 42\n0x5ea404\n0x5ea418"]
    BB43["Block 43\n0x5ea41c\n0x5ea428"]
    BB44["Block 44\n0x5ea42c\n0x5ea444"]
    BB45["Block 45\n0x5ea2ac\n0x5ea2b0"]
    BB46["Block 46\n0x5ea2b4\n0x5ea2b8"]
    BB47["Block 47\n0x5ea2bc\n0x5ea2c0"]
    BB48["Block 48\n0x5ea2c4\n0x5ea2cc"]
    BB49["Block 49\n0x5ea2d0\n0x5ea2d8"]
    BB50["Block 50\n0x5ea4e0\n0x5ea4e4"]
    BB51["Block 51\n0x5ea8ac\n0x5ea8b0"]
    BB52["Block 52\n0x5ea4e8\n0x5ea500"]
    BB53["Block 53\n0x5ea504\n0x5ea508"]
    BB54["Block 54\n0x5ea50c\n0x5ea518"]
    BB55["Block 55\n0x5ea51c\n0x5ea524"]
    BB56["Block 56\n0x5ea528\n0x5ea53c"]
    BB57["Block 57\n0x5ea540\n0x5ea548"]
    BB58["Block 58\n0x5ea54c\n0x5ea560"]
    BB59["Block 59\n0x5ea564\n0x5ea570"]
    BB60["Block 60\n0x5ea574\n0x5ea5a8"]
    BB61["Block 61\n0x5ea5ac\n0x5ea5cc"]
    BB62["Block 62\n0x5ea5d0\n0x5ea5d4"]
    BB63["Block 63\n0x5ea65c\n0x5ea674"]
    BB64["Block 64\n0x5ea674\n0x5ea674"]
    BB65["Block 65\n0x5ea674\n0x5ea6b8"]
    BB66["Block 66\n0x5ea6bc\n0x5ea6d0"]
    BB67["Block 67\n0x5ea6d4\n0x5ea6ec"]
    BB68["Block 68\n0x5ea6ec\n0x5ea6ec"]
    BB69["Block 69\n0x5ea6f0\n0x5ea770"]
    BB70["Block 70\n0x5ea774\n0x5ea778"]
    BB71["Block 71\n0x5ea77c\n0x5ea780"]
    BB72["Block 72\n0x5ea784\n0x5ea788"]
    BB73["Block 73\n0x5ea78c\n0x5ea7a4"]
    BB74["Block 74\n0x5ea7a4\n0x5ea7a4"]
    BB75["Block 75\n0x5ea7a4\n0x5ea7b8"]
    BB76["Block 76\n0x5ea7b8\n0x5ea7b8"]
    BB77["Block 77\n0x5ea7b8\n0x5ea7ec"]
    BB78["Block 78\n0x5ea7f0\n0x5ea7f4"]
    BB79["Block 79\n0x5ea820\n0x5ea828"]
    BB80["Block 80\n0x5ea7f8\n0x5ea80c"]
    BB81["Block 81\n0x5ea810\n0x5ea81c"]
    BB82["Block 82\n0x5ea82c\n0x5ea82c"]
    BB83["Block 83\n0x5ea830\n0x5ea840"]
    BB84["Block 84\n0x5ea850\n0x5ea85c"]
    BB85["Block 85\n0x5ea860\n0x5ea864"]
    BB86["Block 86\n0x5ea844\n0x5ea84c"]
    BB87["Block 87\n0x5ea868\n0x5ea868"]
    BB88["Block 88\n0x5ea86c\n0x5ea874"]
    BB89["Block 89\n0x5ea878\n0x5ea884"]
    BB90["Block 90\n0x5ea888\n0x5ea888"]
    BB91["Block 91\n0x5ea88c\n0x5ea8a8"]
    BB92["Block 92\n0x5ea5d8\n0x5ea5e8"]
    BB93["Block 93\n0x5ea5ec\n0x5ea5f0"]
    BB94["Block 94\n0x5ea5f4\n0x5ea60c"]
    BB95["Block 95\n0x5ea60c\n0x5ea60c"]
    BB96["Block 96\n0x5ea60c\n0x5ea618"]
    BB97["Block 97\n0x5ea618\n0x5ea618"]
    BB98["Block 98\n0x5ea618\n0x5ea658"]
    BB99["Block 99\n0x5ea8b4\n0x5ea8d8"]
    BB100["Block 100\n0x5ea914\n0x5ea92c"]
    BB101["Block 101\n0x5ea8dc\n0x5ea8ec"]
    BB102["Block 102\n0x5ea8f0\n0x5ea910"]
    BB103["Block 103\n0x5ea930\n0x5ea94c"]
    BB104["Block 104\n0x5ea950\n0x5ea95c"]
    BB105["Block 105\n0x5ea960\n0x5ea960"]
    BB106["Block 106\n0x5ea964\n0x5ea974"]
    BB107["Block 107\n0x5ea978\n0x5ea98c"]
    BB108["Block 108\n0x5ea990\n0x5ea998"]
    BB109["Block 109\n0x5ea99c\n0x5ea9b0"]
    BB110["Block 110\n0x5ea9b4\n0x5ea9bc"]
    BB111["Block 111\n0x5ea9c0\n0x5eaa2c"]
    BB112["Block 112\n0x5eaa2c\n0x5eaa2c"]
    BB113["Block 113\n0x5eaa30\n0x5eaa44"]
    BB114["Block 114\n0x5eaa48\n0x5eaa54"]
    BB115["Block 115\n0x5eaa58\n0x5eaa60"]
    BB116["Block 116\n0x5eaa64\n0x5eaa7c"]
    BB117["Block 117\n0x5eaa80\n0x5eaa84"]
    BB118["Block 118\n0x5eaa88\n0x5eaac0"]
    BB119["Block 119\n0x5eaac0\n0x5eaac0"]
    BB120["Block 120\n0x5eaac4\n0x5eaad8"]
    BB121["Block 121\n0x5eaadc\n0x5eab14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB62
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB62
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB62
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB121
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB45
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB62
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB62
    BB44 -->|"fallthrough"| BB121
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB50
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB99
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB53
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB99
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB99
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB99
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB99
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB62
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB99
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB92
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB121
    BB71 -->|"branch false"| BB78
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB78
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB81
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB121
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB121
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB121
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB103
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB121
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB114
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB121
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB121
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ea028 | 0x5ea054 | 0 | 2 |
| 1 | 0x5eaaf4 | 0x5eab14 | 1 | 0 |
| 2 | 0x5ea058 | 0x5ea070 | 1 | 2 |
| 3 | 0x5ea074 | 0x5ea088 | 1 | 1 |
| 4 | 0x5ea08c | 0x5ea0a4 | 2 | 2 |
| 5 | 0x5ea0a8 | 0x5ea0b0 | 1 | 2 |
| 6 | 0x5ea0cc | 0x5ea0d8 | 2 | 2 |
| 7 | 0x5ea0dc | 0x5ea0e4 | 1 | 2 |
| 8 | 0x5ea0e8 | 0x5ea0ec | 1 | 2 |
| 9 | 0x5ea0f0 | 0x5ea0fc | 1 | 1 |
| 10 | 0x5ea0b4 | 0x5ea0c8 | 1 | 1 |
| 11 | 0x5ea100 | 0x5ea11c | 5 | 2 |
| 12 | 0x5ea120 | 0x5ea128 | 1 | 2 |
| 13 | 0x5ea12c | 0x5ea218 | 2 | 1 |
| 14 | 0x5ea35c | 0x5ea360 | 1 | 2 |
| 15 | 0x5ea448 | 0x5ea450 | 1 | 1 |
| 16 | 0x5ea364 | 0x5ea3b0 | 1 | 1 |
| 17 | 0x5ea454 | 0x5ea480 | 2 | 1 |
| 18 | 0x5ea21c | 0x5ea234 | 2 | 2 |
| 19 | 0x5ea238 | 0x5ea240 | 1 | 2 |
| 20 | 0x5ea244 | 0x5ea254 | 1 | 1 |
| 21 | 0x5ea258 | 0x5ea264 | 2 | 1 |
| 22 | 0x5ea268 | 0x5ea27c | 2 | 2 |
| 23 | 0x5ea280 | 0x5ea28c | 1 | 2 |
| 24 | 0x5ea290 | 0x5ea294 | 1 | 2 |
| 25 | 0x5ea2e0 | 0x5ea2e8 | 2 | 2 |
| 26 | 0x5ea2ec | 0x5ea2f0 | 1 | 2 |
| 27 | 0x5ea2f4 | 0x5ea2f8 | 1 | 2 |
| 28 | 0x5ea2fc | 0x5ea320 | 1 | 2 |
| 29 | 0x5ea484 | 0x5ea49c | 1 | 1 |
| 30 | 0x5ea324 | 0x5ea334 | 1 | 2 |
| 31 | 0x5ea338 | 0x5ea358 | 1 | 1 |
| 32 | 0x5ea4a0 | 0x5ea4bc | 3 | 2 |
| 33 | 0x5ea4c0 | 0x5ea4cc | 1 | 1 |
| 34 | 0x5ea4d0 | 0x5ea4dc | 2 | 1 |
| 35 | 0x5ea298 | 0x5ea2a0 | 2 | 2 |
| 36 | 0x5ea2a4 | 0x5ea2a8 | 1 | 2 |
| 37 | 0x5ea3b4 | 0x5ea3bc | 1 | 2 |
| 38 | 0x5ea3c0 | 0x5ea3c4 | 1 | 2 |
| 39 | 0x5ea3c8 | 0x5ea3dc | 1 | 1 |
| 40 | 0x5ea3e0 | 0x5ea3f4 | 2 | 2 |
| 41 | 0x5ea3f8 | 0x5ea400 | 1 | 2 |
| 42 | 0x5ea404 | 0x5ea418 | 1 | 1 |
| 43 | 0x5ea41c | 0x5ea428 | 2 | 2 |
| 44 | 0x5ea42c | 0x5ea444 | 2 | 1 |
| 45 | 0x5ea2ac | 0x5ea2b0 | 2 | 2 |
| 46 | 0x5ea2b4 | 0x5ea2b8 | 1 | 2 |
| 47 | 0x5ea2bc | 0x5ea2c0 | 1 | 2 |
| 48 | 0x5ea2c4 | 0x5ea2cc | 1 | 2 |
| 49 | 0x5ea2d0 | 0x5ea2d8 | 2 | 2 |
| 50 | 0x5ea4e0 | 0x5ea4e4 | 1 | 2 |
| 51 | 0x5ea8ac | 0x5ea8b0 | 1 | 2 |
| 52 | 0x5ea4e8 | 0x5ea500 | 2 | 2 |
| 53 | 0x5ea504 | 0x5ea508 | 2 | 2 |
| 54 | 0x5ea50c | 0x5ea518 | 1 | 2 |
| 55 | 0x5ea51c | 0x5ea524 | 5 | 2 |
| 56 | 0x5ea528 | 0x5ea53c | 1 | 2 |
| 57 | 0x5ea540 | 0x5ea548 | 2 | 2 |
| 58 | 0x5ea54c | 0x5ea560 | 1 | 2 |
| 59 | 0x5ea564 | 0x5ea570 | 2 | 2 |
| 60 | 0x5ea574 | 0x5ea5a8 | 1 | 2 |
| 61 | 0x5ea5ac | 0x5ea5cc | 1 | 2 |
| 62 | 0x5ea5d0 | 0x5ea5d4 | 8 | 2 |
| 63 | 0x5ea65c | 0x5ea674 | 1 | 2 |
| 64 | 0x5ea674 | 0x5ea674 | 1 | 1 |
| 65 | 0x5ea674 | 0x5ea6b8 | 2 | 2 |
| 66 | 0x5ea6bc | 0x5ea6d0 | 1 | 1 |
| 67 | 0x5ea6d4 | 0x5ea6ec | 2 | 2 |
| 68 | 0x5ea6ec | 0x5ea6ec | 1 | 1 |
| 69 | 0x5ea6f0 | 0x5ea770 | 2 | 2 |
| 70 | 0x5ea774 | 0x5ea778 | 1 | 2 |
| 71 | 0x5ea77c | 0x5ea780 | 2 | 2 |
| 72 | 0x5ea784 | 0x5ea788 | 1 | 2 |
| 73 | 0x5ea78c | 0x5ea7a4 | 1 | 2 |
| 74 | 0x5ea7a4 | 0x5ea7a4 | 1 | 1 |
| 75 | 0x5ea7a4 | 0x5ea7b8 | 2 | 2 |
| 76 | 0x5ea7b8 | 0x5ea7b8 | 1 | 1 |
| 77 | 0x5ea7b8 | 0x5ea7ec | 2 | 1 |
| 78 | 0x5ea7f0 | 0x5ea7f4 | 3 | 2 |
| 79 | 0x5ea820 | 0x5ea828 | 1 | 2 |
| 80 | 0x5ea7f8 | 0x5ea80c | 1 | 2 |
| 81 | 0x5ea810 | 0x5ea81c | 2 | 1 |
| 82 | 0x5ea82c | 0x5ea82c | 2 | 1 |
| 83 | 0x5ea830 | 0x5ea840 | 2 | 2 |
| 84 | 0x5ea850 | 0x5ea85c | 1 | 2 |
| 85 | 0x5ea860 | 0x5ea864 | 1 | 1 |
| 86 | 0x5ea844 | 0x5ea84c | 1 | 1 |
| 87 | 0x5ea868 | 0x5ea868 | 2 | 1 |
| 88 | 0x5ea86c | 0x5ea874 | 2 | 2 |
| 89 | 0x5ea878 | 0x5ea884 | 1 | 2 |
| 90 | 0x5ea888 | 0x5ea888 | 1 | 1 |
| 91 | 0x5ea88c | 0x5ea8a8 | 3 | 1 |
| 92 | 0x5ea5d8 | 0x5ea5e8 | 1 | 2 |
| 93 | 0x5ea5ec | 0x5ea5f0 | 1 | 2 |
| 94 | 0x5ea5f4 | 0x5ea60c | 2 | 2 |
| 95 | 0x5ea60c | 0x5ea60c | 1 | 1 |
| 96 | 0x5ea60c | 0x5ea618 | 2 | 2 |
| 97 | 0x5ea618 | 0x5ea618 | 1 | 1 |
| 98 | 0x5ea618 | 0x5ea658 | 2 | 1 |
| 99 | 0x5ea8b4 | 0x5ea8d8 | 6 | 2 |
| 100 | 0x5ea914 | 0x5ea92c | 1 | 1 |
| 101 | 0x5ea8dc | 0x5ea8ec | 1 | 2 |
| 102 | 0x5ea8f0 | 0x5ea910 | 1 | 1 |
| 103 | 0x5ea930 | 0x5ea94c | 3 | 2 |
| 104 | 0x5ea950 | 0x5ea95c | 1 | 1 |
| 105 | 0x5ea960 | 0x5ea960 | 2 | 2 |
| 106 | 0x5ea964 | 0x5ea974 | 1 | 2 |
| 107 | 0x5ea978 | 0x5ea98c | 1 | 1 |
| 108 | 0x5ea990 | 0x5ea998 | 2 | 2 |
| 109 | 0x5ea99c | 0x5ea9b0 | 1 | 1 |
| 110 | 0x5ea9b4 | 0x5ea9bc | 2 | 2 |
| 111 | 0x5ea9c0 | 0x5eaa2c | 1 | 2 |
| 112 | 0x5eaa2c | 0x5eaa2c | 1 | 1 |
| 113 | 0x5eaa30 | 0x5eaa44 | 2 | 1 |
| 114 | 0x5eaa48 | 0x5eaa54 | 2 | 2 |
| 115 | 0x5eaa58 | 0x5eaa60 | 1 | 2 |
| 116 | 0x5eaa64 | 0x5eaa7c | 1 | 1 |
| 117 | 0x5eaa80 | 0x5eaa84 | 2 | 2 |
| 118 | 0x5eaa88 | 0x5eaac0 | 1 | 2 |
| 119 | 0x5eaac0 | 0x5eaac0 | 1 | 1 |
| 120 | 0x5eaac4 | 0x5eaad8 | 2 | 1 |
| 121 | 0x5eaadc | 0x5eab14 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 107 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x5ea028\n0x5ea057"]
    BB1["Block 1\n0x5ea058\n0x5ea073"]
    BB2["Block 2\n0x5ea074\n0x5ea08b"]
    BB3["Block 3\n0x5ea08c\n0x5ea0a7"]
    BB4["Block 4\n0x5ea0a8\n0x5ea0b3"]
    BB5["Block 5\n0x5ea0b4\n0x5ea0cb"]
    BB6["Block 6\n0x5ea0cc\n0x5ea0db"]
    BB7["Block 7\n0x5ea0dc\n0x5ea0e7"]
    BB8["Block 8\n0x5ea0e8\n0x5ea0ef"]
    BB9["Block 9\n0x5ea0f0\n0x5ea0ff"]
    BB10["Block 10\n0x5ea100\n0x5ea11f"]
    BB11["Block 11\n0x5ea120\n0x5ea12b"]
    BB12["Block 12\n0x5ea12c\n0x5ea21b"]
    BB13["Block 13\n0x5ea21c\n0x5ea237"]
    BB14["Block 14\n0x5ea238\n0x5ea243"]
    BB15["Block 15\n0x5ea244\n0x5ea257"]
    BB16["Block 16\n0x5ea258\n0x5ea267"]
    BB17["Block 17\n0x5ea268\n0x5ea27f"]
    BB18["Block 18\n0x5ea280\n0x5ea28f"]
    BB19["Block 19\n0x5ea290\n0x5ea297"]
    BB20["Block 20\n0x5ea298\n0x5ea2a3"]
    BB21["Block 21\n0x5ea2a4\n0x5ea2ab"]
    BB22["Block 22\n0x5ea2ac\n0x5ea2b3"]
    BB23["Block 23\n0x5ea2b4\n0x5ea2bb"]
    BB24["Block 24\n0x5ea2bc\n0x5ea2c3"]
    BB25["Block 25\n0x5ea2c4\n0x5ea2cf"]
    BB26["Block 26\n0x5ea2d0\n0x5ea2db"]
    BB27["Block 27\n0x5ea2dc\n0x5ea2df"]
    BB28["Block 28\n0x5ea2e0\n0x5ea2eb"]
    BB29["Block 29\n0x5ea2ec\n0x5ea2f3"]
    BB30["Block 30\n0x5ea2f4\n0x5ea2fb"]
    BB31["Block 31\n0x5ea2fc\n0x5ea323"]
    BB32["Block 32\n0x5ea324\n0x5ea337"]
    BB33["Block 33\n0x5ea338\n0x5ea35b"]
    BB34["Block 34\n0x5ea35c\n0x5ea363"]
    BB35["Block 35\n0x5ea364\n0x5ea3b3"]
    BB36["Block 36\n0x5ea3b4\n0x5ea3bf"]
    BB37["Block 37\n0x5ea3c0\n0x5ea3c7"]
    BB38["Block 38\n0x5ea3c8\n0x5ea3df"]
    BB39["Block 39\n0x5ea3e0\n0x5ea3f7"]
    BB40["Block 40\n0x5ea3f8\n0x5ea403"]
    BB41["Block 41\n0x5ea404\n0x5ea41b"]
    BB42["Block 42\n0x5ea41c\n0x5ea42b"]
    BB43["Block 43\n0x5ea42c\n0x5ea447"]
    BB44["Block 44\n0x5ea448\n0x5ea453"]
    BB45["Block 45\n0x5ea454\n0x5ea483"]
    BB46["Block 46\n0x5ea484\n0x5ea49f"]
    BB47["Block 47\n0x5ea4a0\n0x5ea4bf"]
    BB48["Block 48\n0x5ea4c0\n0x5ea4cf"]
    BB49["Block 49\n0x5ea4d0\n0x5ea4df"]
    BB50["Block 50\n0x5ea4e0\n0x5ea4e7"]
    BB51["Block 51\n0x5ea4e8\n0x5ea503"]
    BB52["Block 52\n0x5ea504\n0x5ea50b"]
    BB53["Block 53\n0x5ea50c\n0x5ea51b"]
    BB54["Block 54\n0x5ea51c\n0x5ea527"]
    BB55["Block 55\n0x5ea528\n0x5ea53f"]
    BB56["Block 56\n0x5ea540\n0x5ea54b"]
    BB57["Block 57\n0x5ea54c\n0x5ea563"]
    BB58["Block 58\n0x5ea564\n0x5ea573"]
    BB59["Block 59\n0x5ea574\n0x5ea5ab"]
    BB60["Block 60\n0x5ea5ac\n0x5ea5cf"]
    BB61["Block 61\n0x5ea5d0\n0x5ea5d7"]
    BB62["Block 62\n0x5ea5d8\n0x5ea5eb"]
    BB63["Block 63\n0x5ea5ec\n0x5ea5f3"]
    BB64["Block 64\n0x5ea5f4\n0x5ea65b"]
    BB65["Block 65\n0x5ea65c\n0x5ea6bb"]
    BB66["Block 66\n0x5ea6bc\n0x5ea6d3"]
    BB67["Block 67\n0x5ea6d4\n0x5ea773"]
    BB68["Block 68\n0x5ea774\n0x5ea77b"]
    BB69["Block 69\n0x5ea77c\n0x5ea783"]
    BB70["Block 70\n0x5ea784\n0x5ea78b"]
    BB71["Block 71\n0x5ea78c\n0x5ea7ef"]
    BB72["Block 72\n0x5ea7f0\n0x5ea7f7"]
    BB73["Block 73\n0x5ea7f8\n0x5ea80f"]
    BB74["Block 74\n0x5ea810\n0x5ea81f"]
    BB75["Block 75\n0x5ea820\n0x5ea82b"]
    BB76["Block 76\n0x5ea82c\n0x5ea82f"]
    BB77["Block 77\n0x5ea830\n0x5ea843"]
    BB78["Block 78\n0x5ea844\n0x5ea84f"]
    BB79["Block 79\n0x5ea850\n0x5ea85f"]
    BB80["Block 80\n0x5ea860\n0x5ea867"]
    BB81["Block 81\n0x5ea868\n0x5ea86b"]
    BB82["Block 82\n0x5ea86c\n0x5ea877"]
    BB83["Block 83\n0x5ea878\n0x5ea887"]
    BB84["Block 84\n0x5ea888\n0x5ea88b"]
    BB85["Block 85\n0x5ea88c\n0x5ea8ab"]
    BB86["Block 86\n0x5ea8ac\n0x5ea8b3"]
    BB87["Block 87\n0x5ea8b4\n0x5ea8db"]
    BB88["Block 88\n0x5ea8dc\n0x5ea8ef"]
    BB89["Block 89\n0x5ea8f0\n0x5ea913"]
    BB90["Block 90\n0x5ea914\n0x5ea92f"]
    BB91["Block 91\n0x5ea930\n0x5ea94f"]
    BB92["Block 92\n0x5ea950\n0x5ea95f"]
    BB93["Block 93\n0x5ea960\n0x5ea963"]
    BB94["Block 94\n0x5ea964\n0x5ea977"]
    BB95["Block 95\n0x5ea978\n0x5ea98f"]
    BB96["Block 96\n0x5ea990\n0x5ea99b"]
    BB97["Block 97\n0x5ea99c\n0x5ea9b3"]
    BB98["Block 98\n0x5ea9b4\n0x5ea9bf"]
    BB99["Block 99\n0x5ea9c0\n0x5eaa47"]
    BB100["Block 100\n0x5eaa48\n0x5eaa57"]
    BB101["Block 101\n0x5eaa58\n0x5eaa63"]
    BB102["Block 102\n0x5eaa64\n0x5eaa7f"]
    BB103["Block 103\n0x5eaa80\n0x5eaa87"]
    BB104["Block 104\n0x5eaa88\n0x5eaadb"]
    BB105["Block 105\n0x5eaadc\n0x5eaaf3"]
    BB106["Block 106\n0x5eaaf4\n0x5eab17"]
    BB0 -->|"CONDITIONAL JUMP"| BB106
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB34
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB50
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB54
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB87
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB52
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB54
    BB28 -->|"CONDITIONAL JUMP"| BB61
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB61
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB61
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB46
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB47
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB45
    BB36 -->|"CONDITIONAL JUMP"| BB61
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB61
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB105
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB13
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB105
    BB50 -->|"CONDITIONAL JUMP"| BB86
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB87
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB87
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB87
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB87
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB105
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB105
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB105
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB77
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB81
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB105
    BB86 -->|"CONDITIONAL JUMP"| BB51
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB105
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB105
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ea028 | 0x5ea057 | 12 |
| 1 | 0x5ea058 | 0x5ea073 | 7 |
| 2 | 0x5ea074 | 0x5ea08b | 6 |
| 3 | 0x5ea08c | 0x5ea0a7 | 7 |
| 4 | 0x5ea0a8 | 0x5ea0b3 | 3 |
| 5 | 0x5ea0b4 | 0x5ea0cb | 6 |
| 6 | 0x5ea0cc | 0x5ea0db | 4 |
| 7 | 0x5ea0dc | 0x5ea0e7 | 3 |
| 8 | 0x5ea0e8 | 0x5ea0ef | 2 |
| 9 | 0x5ea0f0 | 0x5ea0ff | 4 |
| 10 | 0x5ea100 | 0x5ea11f | 8 |

---

[Next part →](CPhysical_PositionAttachedEntity_0x5ea028_2.md)