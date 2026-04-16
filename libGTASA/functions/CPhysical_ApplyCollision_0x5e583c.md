_Part 1 of 2_ | [Next part](CPhysical_ApplyCollision_0x5e583c_2.md)

---

# Function: `ApplyCollision`

> **Qualified Name:** `CPhysical::ApplyCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e583c` |
| **Signature** | `bool ApplyCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1587 |
| **Body Range** | `0x5e583c` .. `0x5e7107` |

## Function Metadata

**Comment:**

Physical.cpp:1965
DWARF DIE: a1ad84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplyCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e583c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplyCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: WindowRespondsToCollision @ 0x32e380 | CGlass
 * CALLEE: ApplySpeed @ 0x5e1300 | CPhysical
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * CALLEE: ApplyFrictionForce @ 0x5e2358 | CPhysical
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: WindowRespondsToSoftCollision @ 0x32a740 | CGlass
 * CALLEE: ApplyCollision @ 0x5e5598 | CPhysical
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: TriggerWaterHydrant @ 0x3287b0 | Fx_c
 * CALLEE: CreateSomeMoney @ 0x331800 | CPickups
 * TYPE: CColPoint * | CColPoint
 * TYPE: CPhysical * | CPhysical
 * TYPE: float * | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: | /DWARF/PtrList.h/CPtrList
pack()
Structure CPtrList {
   0   CPtrNode *   8   m_pHead   ""
}
Length: 8 Alignment: 8
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: uint32 * | uint32
 * TYPE: bool | bool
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:1965
   DWARF DIE: a1ad84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplyCollision(CPhysical * this, CPhysical * pPhysical, CColPoint
   * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB) */

bool __thiscall
CPhysical::ApplyCollision
          (CPhysical *this,CPhysical *pPhysical,CColPoint *colPoint,float *fImpulseMagnitudeA,
          float *fImpulseMagnitudeB)

{
  uint32 *puVar1;
  byte bVar2;
  byte bVar3;
  CSimpleTransform *pos;
  RwV3d *pRVar4;
  CEntityInfo CVar5;
  short sVar6;
  RwV3d PickUpCoors;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecOffset_06;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  CVehicle *pCVar13;
  CPtrList CVar14;
  uint8 uVar15;
  uint8 uVar16;
  CPhysicalFlags CVar17;
  CFlags CVar18;
  long lVar19;
  CMatrix *pCVar20;
  CVector *pCVar21;
  float extraout_s0;
  float extraout_s0_00;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  float fVar49;
  undefined4 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  CVector CVar61;
  CVector CVar62;
  CVector vecOffset_07;
  CVector vecForce;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector local_d0;
  CVector local_c0;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_54;
  
                    /* Unresolved local var: float TEST_HIT_TREE_FORCE_MULT@[???]
                       Unresolved local var: float PED_PUSH_PED_MULT@[???]
                       Unresolved local var: bool bPhysicalMovingInfiniteMass@[???]
                       Unresolved local var: bool bPhysicalStandingOnThis@[???]
                       Unresolved local var: bool bThisStandingOnPhysical@[???]
                       Unresolved local var: float MassMultB@[???]
                       Unresolved local var: float MassMultA@[???]
                       Unresolved local var: CVector vecOffsetA@[???]
                       Unresolved local var: CVector vecOffsetB@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: float E@[???]
                       Unresolved local var: float Va2@[???]
                       Unresolved local var: float Vb2@[???]
                       Unresolved local var: CVector vecSpeedA@[???]
                       Unresolved local var: CVector vecSpeedB@[???]
                       Unresolved local var: CVector vecForceA@[???]
                       Unresolved local var: CVector vecForceB@[???]
                       Unresolved local var: float TurnMassA@[???]
                       Unresolved local var: float TurnMassB@[???]
                       Unresolved local var: CVector vecCOMa@[???]
                       Unresolved local var: CVector vecCOMb@[???] */
  CVar17 = this->m_nPhysicalFlags;
  if ((((uint)pPhysical->m_nPhysicalFlags >> 4 & 1) == 0) || (((uint)CVar17 >> 5 & 1) != 0)) {
    bVar8 = false;
    fVar31 = 1.0;
    if (((uint)CVar17 & 1) != 0) {
      fVar31 = 2.0;
    }
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(pPhysical->super_CEntity).m_info & 7) == 3) {
      bVar8 = *(CPhysical **)&pPhysical[4].m_vecTurnSpeed.super_RwV3d.y == this;
      fVar31 = 10.0;
    }
    else {
      bVar8 = false;
      fVar31 = 10.0;
    }
  }
  bVar2 = (byte)(this->super_CEntity).m_info & 7;
  if (((uint)CVar17 >> 4 & 1) == 0) {
    if ((bVar2 == 2) && (lVar19 = *(long *)&this[3].m_AttachQuat.imag.z, lVar19 != 0)) {
      bVar10 = false;
      fVar60 = (*(float *)(lVar19 + 0xb0) + this->m_fMass) / this->m_fMass;
    }
    else {
      bVar10 = false;
      fVar60 = 1.0;
      if (((uint)pPhysical->m_nPhysicalFlags & 1) != 0) {
        fVar60 = 2.0;
      }
    }
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((bVar2 == 3) && (bVar10 = CPed::IsPlayer((CPed *)this), bVar10)) &&
        (CVar5 = (pPhysical->super_CEntity).m_info, ((byte)CVar5 & 7) == 2)) &&
       ((((byte)CVar5 & 0xf0) == 0x20 ||
        (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) != 0)))) {
      fVar24 = pPhysical->m_fMass + -2000.0;
      if (fVar24 <= 0.0) {
        fVar24 = 0.0;
      }
      fVar24 = 1.0 / (fVar24 * 0.0002 + 1.0);
    }
    else {
      fVar24 = 10.0;
      if (((uint)pPhysical->m_nPhysicalFlags & 0x20) != 0) {
        fVar24 = 1.0;
      }
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(this->super_CEntity).m_info & 7) == 3) {
      bVar10 = *(CPhysical **)&this[4].m_vecTurnSpeed.super_RwV3d.y == pPhysical;
      fVar60 = 10.0;
      if (!bVar10) {
        fVar60 = fVar24;
      }
    }
    else {
      bVar10 = false;
      fVar60 = fVar24;
    }
  }
  if ((((uint)pPhysical->m_nPhysicalFlags & 0xc) == 4) ||
     ((bVar7 = false, ((uint)pPhysical->m_nPhysicalFlags >> 6 & 1) == 0 &&
      (pPhysical->m_pAttachToEntity != (CEntity *)0x0)))) {
    bVar10 = false;
    bVar7 = true;
  }
  CVar61 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
  CVar62 = Multiply3x3((pPhysical->super_CEntity).super_CPlaceable.m_pMat,&pPhysical->m_vecCOM);
  fVar51 = 0.0;
  bVar9 = ((uint)this->m_nPhysicalFlags & 0x40) != 0;
  fVar24 = CVar61.super_RwV3d.x;
  if (bVar9) {
    fVar24 = fVar51;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  fVar56 = CVar61.super_RwV3d.z;
  fVar25 = CVar61.super_RwV3d.y;
  if (bVar9) {
    fVar56 = fVar51;
    fVar25 = fVar51;
  }
  bVar2 = (byte)(this->super_CEntity).m_info & 7;
  fVar26 = CVar62.super_RwV3d.z;
  fVar54 = CVar62.super_RwV3d.y;
  fVar49 = CVar62.super_RwV3d.x;
  if (((uint)pPhysical->m_nPhysicalFlags & 0x40) != 0) {
    fVar26 = fVar51;
    fVar54 = fVar51;
    fVar49 = fVar51;
  }
  bVar3 = (byte)(pPhysical->super_CEntity).m_info & 7;
  if ((((bVar2 == 2) && (bVar3 == 4)) &&
      (((uint)pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y &
       0x100) != 0)) ||
     (((bVar3 == 2 && (bVar2 == 4)) &&
      (((uint)this[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y & 0x100)
       != 0)))) {
    (colPoint->m_vecNormal).super_RwV3d.z = 0.0;
  }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
  CVar14 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
  if (bVar7 || ((ulong)(pPhysical->super_CEntity).m_nFlags & 0x40004) == 0) goto LAB_005e5a68;
  if ((*(byte *)&this->m_nPhysicalFlags >> 4 & 1) == 0) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float fSpeedAlongNormal@[???] */
    pCVar20 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    CVar61.super_RwV3d.x = (colPoint->m_vecPosition).super_RwV3d.x - pCVar20->tx;
    CVar61.super_RwV3d.y = (colPoint->m_vecPosition).super_RwV3d.y - pCVar20->ty;
    CVar61.super_RwV3d.z = (colPoint->m_vecPosition).super_RwV3d.z - pCVar20->tz;
    local_b0 = CVar61.super_RwV3d.x;
    local_ac = CVar61.super_RwV3d.y;
    local_a8 = CVar61.super_RwV3d.z;
    CVar61 = GetSpeed(this,CVar61);
    fVar53 = CVar61.super_RwV3d.z;
    fVar52 = CVar61.super_RwV3d.y;
    fVar51 = CVar61.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((((byte)(this->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
        (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
       ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
      fVar57 = fVar52;
      fVar58 = fVar53;
      (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_b0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar51 = fVar51 + extraout_s0_01;
      fVar52 = fVar52 + fVar57;
      fVar53 = fVar53 + fVar58;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar21 = &colPoint->m_vecNormal;
    fVar51 = fVar52 * (colPoint->m_vecNormal).super_RwV3d.y + (pCVar21->super_RwV3d).x * fVar51 +
             (colPoint->m_vecNormal).super_RwV3d.z * fVar53;
    if (fVar51 < 0.0) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: lexical_block_8_7 - Disjoint
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: float fSmashMult@[???]
                       Unresolved local var: CObject * pObject@[???] */
        fVar52 = this->m_fMass;
        fVar53 = 1.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_c0.super_RwV3d.x = local_b0 - fVar24;
        local_c0.super_RwV3d.y = local_ac - fVar25;
        local_c0.super_RwV3d.z = local_a8 - fVar56;
        CVar61 = CrossProduct(&local_c0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar52 = 1.0 / (1.0 / fVar52 +
                       (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                        CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                       CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / this->m_fTurnMass);
        if (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
          fVar51 = fVar51 + fVar51 * this->m_fElasticity;
        }
        fVar51 = -(fVar52 * fVar51);
        *fImpulseMagnitudeA = fVar51;
        *fImpulseMagnitudeB = fVar51;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if ((((byte)(this->super_CEntity).m_info & 7) == 2) &&
           (fVar53 = 3.0, *(int *)&this[4].m_listEntryInfo.m_pHead != 9)) {
          fVar53 = 1.0;
        }
        if (((*(char *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                        super_RwV3d.z != '\0') && (20.0 < fVar53 * *fImpulseMagnitudeA)) &&
           (CObject::ObjectDamage
                      ((CObject *)pPhysical,fVar53 * *fImpulseMagnitudeA,&colPoint->m_vecPosition,
                       pCVar21,&this->super_CEntity,WEAPONTYPE_UNIDENTIFIED),
           ((ulong)(pPhysical->super_CEntity).m_nFlags & 1) == 0)) {
          if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
            fVar31 = *fImpulseMagnitudeA;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            fVar24 = *(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x18);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
            fVar24 = 1.0 / (fVar24 + fVar24);
            CVar62.super_RwV3d.y = local_ac;
            CVar62.super_RwV3d.x = local_b0;
            CVar62.super_RwV3d.z = local_a8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            vecForce.super_RwV3d.x = fVar31 * (colPoint->m_vecNormal).super_RwV3d.x * fVar24;
            vecForce.super_RwV3d.y = fVar31 * (colPoint->m_vecNormal).super_RwV3d.y * fVar24;
            vecForce.super_RwV3d.z = fVar31 * (colPoint->m_vecNormal).super_RwV3d.z * fVar24;
            ApplyForce(this,vecForce,CVar62,true);
          }
          fVar52 = *fImpulseMagnitudeA / fVar52;
          CAudioEngine::ReportCollision
                    (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
                     (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
                     &colPoint->m_vecPosition,pCVar21,
                     (fVar52 + fVar52) *
                     *(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x18),1.0,
                     '\0','\0');
          return false;
        }
        if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) {
          puVar1 = &pPhysical[1].super_CEntity.m_nFlags.bdummy;
                    /* Begin: inline bool GetIsStuck(CEntity * this) */
          if ((*(float *)(*(long *)puVar1 + 0x14) < 9999.0) &&
             ((*(float *)(*(long *)puVar1 + 0x14) < *fImpulseMagnitudeA ||
              ((~*(uint *)&(this->super_CEntity).m_nFlags & 0x1010) == 0)))) {
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
            if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
              uVar11 = (*CModelInfo::ms_modelInfoPtrs[(pPhysical->super_CEntity).m_nModelIndex]->
                         _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
              if (((ulong)uVar11 == 0) ||
                 ((*(ushort *)((ulong)uVar11 + 0x2c) & 0x7000 | 0x800) != 0x2800))
              goto LAB_005e6f3c;
              CGlass::WindowRespondsToCollision
                        (&pPhysical->super_CEntity,*fImpulseMagnitudeA,
                         (CVector)(this->m_vecMoveSpeed).super_RwV3d,
                         (CVector)(colPoint->m_vecPosition).super_RwV3d,false);
            }
            else {
LAB_005e6f3c:
              (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pPhysical,0);
            }
            sVar6 = (pPhysical->super_CEntity).m_nModelIndex;
            if (((int)sVar6 == (uint)MI_FIRE_HYDRANT) &&
               ((*(byte *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                           super_RwV3d.y >> 6 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar20 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
              pos = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
              if (pCVar20 != (CMatrix *)0x0) {
                pos = (CSimpleTransform *)&pCVar20->tx;
              }
              Fx_c::TriggerWaterHydrant(&g_fx,&pos->m_translate);
LAB_005e7098:
              pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
                   (RwReal)((uint)pPhysical[1].super_CEntity.super_CPlaceable.m_transform.
                                  m_translate.super_RwV3d.y | 0x40);
            }
            else {
              if ((((int)sVar6 == (uint)MI_PARKINGMETER) || ((int)sVar6 == (uint)MI_PARKINGMETER2))
                 && ((*(byte *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                                super_RwV3d.y >> 6 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar20 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                pRVar4 = (RwV3d *)&(pPhysical->super_CEntity).super_CPlaceable.m_transform;
                if (pCVar20 != (CMatrix *)0x0) {
                  pRVar4 = (RwV3d *)&pCVar20->tx;
                }
                PickUpCoors = *pRVar4;
                iVar12 = rand();
                CPickups::CreateSomeMoney((CVector)PickUpCoors,iVar12 % 100);
                goto LAB_005e7098;
              }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
              if ((((byte)(pPhysical->super_CEntity).m_info & 7) == 4) &&
                 (*(char *)(*(long *)puVar1 + 0x1f) == '\0')) goto LAB_005e7098;
            }
            if (((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) &&
               (200.0 < *(float *)(*(long *)puVar1 + 0x14))) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
              fVar51 = *fImpulseMagnitudeA;
              vecOffset_06.super_RwV3d.y = local_ac;
              vecOffset_06.super_RwV3d.x = local_b0;
              vecOffset_06.super_RwV3d.z = local_a8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              vecForce_06.super_RwV3d.x = (colPoint->m_vecNormal).super_RwV3d.x * 0.2 * fVar51;
              vecForce_06.super_RwV3d.y = (colPoint->m_vecNormal).super_RwV3d.y * 0.2 * fVar51;
              vecForce_06.super_RwV3d.z = (colPoint->m_vecNormal).super_RwV3d.z * 0.2 * fVar51;
              ApplyForce(this,vecForce_06,vecOffset_06,true);
            }
            goto LAB_005e6b24;
          }
        }
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
        if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          uVar11 = (*CModelInfo::ms_modelInfoPtrs[(pPhysical->super_CEntity).m_nModelIndex]->
                     _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
          if (((ulong)uVar11 != 0) &&
             ((*(ushort *)((ulong)uVar11 + 0x2c) & 0x7000 | 0x800) == 0x2800)) {
            CGlass::WindowRespondsToSoftCollision(&pPhysical->super_CEntity,*fImpulseMagnitudeA);
          }
        }
LAB_005e6cc8:
        bVar8 = ApplyCollision(this,&pPhysical->super_CEntity,colPoint,fImpulseMagnitudeA);
        return bVar8;
      }
      if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0) goto LAB_005e6cc8;
LAB_005e6a8c:
      (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pPhysical,0);
      CWorld::Players[CWorld::PlayerInFocus].HavocCaused =
           CWorld::Players[CWorld::PlayerInFocus].HavocCaused + 2;
                    /* Begin: inline int32 GetRandomNumber(void) */
      iVar12 = rand();
      CStats::IncrementStat(0x7d,(float)(iVar12 % 0x1e + 0x1e));
    }
  }
  else {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fSpeedAlongNormal@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar46 = (this->m_vecMoveSpeed).super_RwV3d.y;
    uVar47 = (this->m_vecMoveSpeed).super_RwV3d.z;
    uVar48 = (colPoint->m_vecNormal).super_RwV3d.y;
    uVar50 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar51 = (float)uVar46 * (float)uVar48 +
             (colPoint->m_vecNormal).super_RwV3d.x * (this->m_vecMoveSpeed).super_RwV3d.x +
             (float)uVar47 * (float)uVar50;
    if (fVar51 < 0.0) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: lexical_block_9_2 - Disjoint
                       Unresolved local var: CObject * pObject@[???] */
        fVar51 = -(fVar51 * this->m_fMass);
        *fImpulseMagnitudeA = fVar51;
        *fImpulseMagnitudeB = fVar51;
        if ((((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0) ||
            (fVar51 = *(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x14),
            9999.0 <= fVar51)) || (*fImpulseMagnitudeA <= fVar51)) goto LAB_005e6cc8;
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
        if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          uVar11 = (*CModelInfo::ms_modelInfoPtrs[(pPhysical->super_CEntity).m_nModelIndex]->
                     _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
          if (((ulong)uVar11 != 0) &&
             ((*(ushort *)((ulong)uVar11 + 0x2c) & 0x7000 | 0x800) == 0x2800)) {
            CGlass::WindowRespondsToCollision
                      (&pPhysical->super_CEntity,*fImpulseMagnitudeA,
                       (CVector)(this->m_vecMoveSpeed).super_RwV3d,
                       (CVector)(colPoint->m_vecPosition).super_RwV3d,false);
            goto LAB_005e6b24;
          }
        }
        if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) goto LAB_005e6a8c;
      }
      else {
        if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0) goto LAB_005e6cc8;
        (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pPhysical,0);
      }
    }
  }
LAB_005e6b24:
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
  CVar18 = (pPhysical->super_CEntity).m_nFlags;
  if (((ulong)CVar18 & 0x40004) != 0) {
    return false;
  }
  CVar14 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
                    /* Begin: inline void AddToMovingList(CPhysical * this) */
  if ((((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) &&
      (pPhysical->m_pMovingListNode == (CPtrNodeDoubleLink *)0x0)) &&
     ((CVar18._0_4_ >> 0x12 & 1) == 0)) {
    CVar14.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
    (CVar14.m_pHead)->m_pVoid = pPhysical;
    pPhysical->m_pMovingListNode = (CPtrNodeDoubleLink *)CVar14.m_pHead;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
    CVar14.m_pHead[1].m_pVoid = (void *)0x0;
    (CVar14.m_pHead)->m_pNext = (CPtrNode *)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
    if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      *(CPtrNode **)((long)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead + 0x10) =
           CVar14.m_pHead;
    }
  }
LAB_005e5a68:
  CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar14.m_pHead;
  CVar17 = pPhysical->m_nPhysicalFlags;
  if (((uint)this->m_nPhysicalFlags >> 4 & 1) == 0) {
    pCVar20 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar51 = (colPoint->m_vecPosition).super_RwV3d.x;
    fVar52 = (colPoint->m_vecPosition).super_RwV3d.y;
    fVar53 = (colPoint->m_vecPosition).super_RwV3d.z;
    vecOffset_07.super_RwV3d.x = fVar51 - pCVar20->tx;
    vecOffset_07.super_RwV3d.y = fVar52 - pCVar20->ty;
    vecOffset_07.super_RwV3d.z = fVar53 - pCVar20->tz;
    local_b0 = vecOffset_07.super_RwV3d.x;
    local_ac = vecOffset_07.super_RwV3d.y;
    local_a8 = vecOffset_07.super_RwV3d.z;
    if (((uint)CVar17 >> 4 & 1) == 0) {
      pCVar20 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_c0.super_RwV3d.x = fVar51 - pCVar20->tx;
      local_c0.super_RwV3d.y = fVar52 - pCVar20->ty;
      local_c0.super_RwV3d.z = fVar53 - pCVar20->tz;
      CVar61 = GetSpeed(this,vecOffset_07);
      fVar53 = CVar61.super_RwV3d.z;
      fVar52 = CVar61.super_RwV3d.y;
      fVar51 = CVar61.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((((byte)(this->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
          (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
         ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
        fVar57 = fVar52;
        fVar58 = fVar53;
        (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_b0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar51 = fVar51 + extraout_s0;
        fVar52 = fVar52 + fVar57;
        fVar53 = fVar53 + fVar58;
      }
      vecOffset.super_RwV3d.y = local_c0.super_RwV3d.y;
      vecOffset.super_RwV3d.x = local_c0.super_RwV3d.x;
      vecOffset.super_RwV3d.z = local_c0.super_RwV3d.z;
      CVar61 = GetSpeed(pPhysical,vecOffset);
      fVar55 = CVar61.super_RwV3d.z;
      fVar58 = CVar61.super_RwV3d.y;
      fVar57 = CVar61.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((((byte)(pPhysical->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
          (((byte)(pPhysical->super_CEntity).m_info & 7) == 2)) &&
         ((colPoint->m_dataB).m_nSurfaceType == 'A')) {
        fVar22 = fVar58;
        fVar45 = fVar55;
        (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(pPhysical,&local_c0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar57 = fVar57 + extraout_s0_00;
        fVar58 = fVar58 + fVar22;
        fVar55 = fVar55 + fVar45;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pCVar21 = &colPoint->m_vecNormal;
      fVar22 = (pCVar21->super_RwV3d).x;
      fVar45 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar59 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((*(byte *)&this->m_nPhysicalFlags >> 5 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar23 = this->m_fMass;
        local_d0.super_RwV3d.x = local_b0 - fVar24;
        local_d0.super_RwV3d.y = local_ac - fVar25;
        local_d0.super_RwV3d.z = local_a8 - fVar56;
        CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar24 = 1.0 / (fVar31 * fVar23) +
                 (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar31 * this->m_fTurnMass);
      }
      else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_d0.super_RwV3d.x = local_b0 - fVar24;
        local_d0.super_RwV3d.y = local_ac - fVar25;
        local_d0.super_RwV3d.z = local_a8 - fVar56;
        CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar24 = (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar31 * this->m_fTurnMass);
      }
      fVar56 = fVar52 * fVar45 + fVar22 * fVar51 + fVar59 * fVar53;
      fVar51 = fVar58 * fVar45 + fVar22 * fVar57 + fVar59 * fVar55;
      fVar24 = 1.0 / fVar24;
      if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 5 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar25 = pPhysical->m_fMass;
        local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar54;
        local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar49;
        local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar26;
        CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar26 = 1.0 / (fVar60 * fVar25) +
                 (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar60 * pPhysical->m_fTurnMass);
      }
      else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar54;
        local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar49;
        local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar26;
        CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar26 = (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar60 * pPhysical->m_fTurnMass);
      }
      fVar26 = 1.0 / fVar26;
      fVar25 = (fVar51 * fVar26 + fVar24 * fVar56) / (fVar24 + fVar26);
      if (0.0 <= fVar56 - fVar25) {
        return false;
      }
      fVar49 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
      fVar54 = fVar25;
      if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
        fVar54 = fVar25 - fVar49 * (fVar56 - fVar25);
      }
      if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
        fVar25 = fVar25 - fVar49 * (fVar51 - fVar25);
      }
      *fImpulseMagnitudeA = fVar24 * (fVar54 - fVar56);
      *fImpulseMagnitudeB = -(fVar26 * (fVar25 - fVar51));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar49 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar54 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar52 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar5 = (this->super_CEntity).m_info;
      fVar31 = *fImpulseMagnitudeA / fVar31;
      fVar56 = fVar49 * fVar31;
      vecForce_04.super_RwV3d.y = fVar31 * fVar54;
      fVar31 = fVar31 * fVar52;
      fVar60 = (fVar26 * (fVar25 - fVar51)) / fVar60;
      if (((((byte)CVar5 & 7) == 2) &&
          (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0)) &&
         ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0)) {
        fVar51 = fVar31 * 0.3;
        if (0.7 <= fVar52) {
          fVar51 = fVar31;
        }
        fVar31 = fVar51;
        if ((byte)CVar5 < 8) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          local_b0 = local_b0 * 0.8;
          local_ac = local_ac * 0.8;
          local_a8 = local_a8 * 0.8;
        }
        if (CWorld::bNoMoreCollisionTorque != '\0') {
          vecOffset_04.super_RwV3d.y = local_ac;
          vecOffset_04.super_RwV3d.x = local_b0;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset_04.super_RwV3d.z = local_a8;
          vecForce_02.super_RwV3d.x = fVar56 * -0.3;
          vecForce_02.super_RwV3d.y = vecForce_04.super_RwV3d.y * -0.3;
          vecForce_02.super_RwV3d.z = fVar31 * -0.3;
          ApplyFrictionForce(this,vecForce_02,vecOffset_04);
        }
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar5 = (pPhysical->super_CEntity).m_info;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar49 = fVar60 * fVar49;
      fVar54 = fVar60 * fVar54;
      fVar60 = fVar60 * fVar52;
      if (((((byte)CVar5 & 7) == 2) &&
          (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0)) &&
         ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0)) {
        fVar51 = fVar60 * 0.3;
        if ((colPoint->m_vecNormal).super_RwV3d.z <= -0.7) {
          fVar51 = fVar60;
        }
        fVar60 = fVar51;
        if ((byte)CVar5 < 8) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          local_c0.super_RwV3d.x = local_c0.super_RwV3d.x * 0.8;
          local_c0.super_RwV3d.y = local_c0.super_RwV3d.y * 0.8;
          local_c0.super_RwV3d.z = local_c0.super_RwV3d.z * 0.8;
        }
        if (CWorld::bNoMoreCollisionTorque != '\0') {
          vecOffset_01.super_RwV3d.y = local_c0.super_RwV3d.y;
          vecOffset_01.super_RwV3d.x = local_c0.super_RwV3d.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset_01.super_RwV3d.z = local_c0.super_RwV3d.z;
          vecForce_03.super_RwV3d.x = fVar49 * -0.3;
          vecForce_03.super_RwV3d.y = fVar54 * -0.3;
          vecForce_03.super_RwV3d.z = fVar60 * -0.3;
          ApplyFrictionForce(pPhysical,vecForce_03,vecOffset_01);
        }
      }
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
      if (CCheat::m_aCheatsActive[0x3e] != '\0') {
        pCVar13 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((pCVar13 == (CVehicle *)this) && (((byte)(pPhysical->super_CEntity).m_info & 7) == 2))
           && ((char)pPhysical[3].m_nDamagedPieceType != '\x02')) {
          pPhysical->m_nPhysicalFlags =
               (CPhysicalFlags)((uint)pPhysical->m_nPhysicalFlags & 0xfffffffd);
        }
        pCVar13 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
        if (((pCVar13 == (CVehicle *)pPhysical) && (((byte)(this->super_CEntity).m_info & 7) == 2))
           && ((char)this[3].m_nDamagedPieceType != '\x02')) {
          this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xfffffffd);
        }
      }
      if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
        vecOffset_05.super_RwV3d.y = local_ac;
        vecOffset_05.super_RwV3d.x = local_b0;
        vecOffset_05.super_RwV3d.z = local_a8;
        vecForce_04.super_RwV3d.x = fVar56;
        vecForce_04.super_RwV3d.z = fVar31;
        ApplyForce(this,vecForce_04,vecOffset_05,true);
      }
      if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) {
        if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 5 & 1) != 0) {
                    /* Begin: inline void UnsetIsInSafePosition(CPhysical * this)
                       Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar32 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar40 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar31 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar51 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar32;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar40;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar31;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar51;
          ApplySpeed(pPhysical);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar33 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar41 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar31 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar51 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
          CVar18 = (pPhysical->super_CEntity).m_nFlags;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar33;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar41;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar31;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar51;
          (pPhysical->super_CEntity).m_nFlags = (CFlags)((ulong)CVar18 & 0xffffffffffffffdf);
        }
        vecOffset_02.super_RwV3d.y = local_c0.super_RwV3d.y;
        vecOffset_02.super_RwV3d.x = local_c0.super_RwV3d.x;
        vecOffset_02.super_RwV3d.z = local_c0.super_RwV3d.z;
        vecForce_05.super_RwV3d.y = fVar54;
        vecForce_05.super_RwV3d.x = fVar49;
        vecForce_05.super_RwV3d.z = fVar60;
        ApplyForce(pPhysical,vecForce_05,vecOffset_02,true);
      }
      uVar16 = (colPoint->m_dataB).m_nSurfaceType;
      uVar15 = (colPoint->m_dataA).m_nSurfaceType;
      fVar24 = *fImpulseMagnitudeA / fVar24;
    }
    else {
      vecOffset_09.super_RwV3d.y = vecOffset_07.super_RwV3d.y;
      vecOffset_09.super_RwV3d.x = vecOffset_07.super_RwV3d.x;
      vecOffset_09.super_RwV3d.z = vecOffset_07.super_RwV3d.z;
      CVar61 = GetSpeed(this,vecOffset_09);
      fVar54 = CVar61.super_RwV3d.z;
      fVar26 = CVar61.super_RwV3d.y;
      fVar51 = CVar61.super_RwV3d.x;
      CVar17 = this->m_nPhysicalFlags;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((((uint)CVar17 >> 0x1a & 1) != 0) && (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
         ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
        fVar49 = fVar26;
        fVar52 = fVar54;
        (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_b0);
        CVar17 = this->m_nPhysicalFlags;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar51 = fVar51 + extraout_s0_03;
        fVar26 = fVar26 + fVar49;
        fVar54 = fVar54 + fVar52;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pCVar21 = &colPoint->m_vecNormal;
      fVar49 = (pCVar21->super_RwV3d).x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar52 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar53 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar51 = fVar26 * fVar52 + fVar49 * fVar51 + fVar53 * fVar54;
      fVar54 = fVar52 * (pPhysical->m_vecMoveSpeed).super_RwV3d.y +
               (pPhysical->m_vecMoveSpeed).super_RwV3d.x * fVar49 +
               (pPhysical->m_vecMoveSpeed).super_RwV3d.z * fVar53;
      if (((uint)CVar17 >> 5 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar26 = this->m_fMass;
        local_c0.super_RwV3d.x = local_b0 - fVar24;
        local_c0.super_RwV3d.y = local_ac - fVar25;
        local_c0.super_RwV3d.z = local_a8 - fVar56;
        CVar61 = CrossProduct(&local_c0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar24 = 1.0 / (fVar31 * fVar26) +
                 (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar31 * this->m_fTurnMass);
      }
      else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_c0.super_RwV3d.x = local_b0 - fVar24;
        local_c0.super_RwV3d.y = local_ac - fVar25;
        local_c0.super_RwV3d.z = local_a8 - fVar56;
        CVar61 = CrossProduct(&local_c0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar24 = (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                  CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
                 CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar31 * this->m_fTurnMass);
      }
      fVar24 = 1.0 / fVar24;
      fVar26 = fVar60 * pPhysical->m_fMass;
      fVar56 = (fVar54 * fVar26 + fVar24 * fVar51) / (fVar24 + fVar26);
      if (0.0 <= fVar51 - fVar56) {
        return false;
      }
      fVar49 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
      fVar25 = fVar56;
      if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
        fVar25 = fVar56 - fVar49 * (fVar51 - fVar56);
      }
      if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
        fVar56 = fVar56 - fVar49 * (fVar54 - fVar56);
      }
      *fImpulseMagnitudeA = fVar24 * (fVar25 - fVar51);
      *fImpulseMagnitudeB = -(fVar26 * (fVar56 - fVar54));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar49 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar52 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar25 = (colPoint->m_vecNormal).super_RwV3d.z;
      if (!bVar8 && ((uint)this->m_nPhysicalFlags & 4) == 0) {
        vecOffset_03.super_RwV3d.y = local_ac;
        vecOffset_03.super_RwV3d.x = local_b0;
        vecOffset_03.super_RwV3d.z = local_a8;
        fVar31 = *fImpulseMagnitudeA / fVar31;
        fVar53 = fVar31 * fVar25;
        vecForce_00.super_RwV3d.x = fVar49 * fVar31;
        vecForce_00.super_RwV3d.y = fVar31 * fVar52;
        if (fVar53 <= 0.0) {
          fVar53 = 0.0;
        }
        vecForce_00.super_RwV3d.z = fVar53;
        ApplyForce(this,vecForce_00,vecOffset_03,true);
      }
      CVar17 = pPhysical->m_nPhysicalFlags;
      if (((uint)CVar17 >> 2 & 1) == 0) {
        fVar60 = (fVar26 * (fVar56 - fVar54)) / fVar60;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar25 = fVar60 * fVar25;
        fVar49 = fVar60 * fVar49;
        fVar60 = fVar60 * fVar52;
        if ((fVar25 < 0.0) && (fVar25 = 0.0, ABS(fVar51) < 0.01)) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar49 = fVar49 * 0.5;
          fVar60 = fVar60 * 0.5;
        }
        fVar51 = fVar60 + fVar60;
        fVar31 = fVar49 + fVar49;
        if (!bVar8) {
          fVar51 = fVar60;
          fVar31 = fVar49;
        }
        if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 5 & 1) != 0) {
                    /* Begin: inline void UnsetIsInSafePosition(CPhysical * this)
                       Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar27 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar36 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar60 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar56 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar27;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar36;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar60;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar56;
          ApplySpeed(pPhysical);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar28 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar37 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar60 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar56 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
          CVar18 = (pPhysical->super_CEntity).m_nFlags;
          CVar17 = pPhysical->m_nPhysicalFlags;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar28;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar37;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar60;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar56;
          (pPhysical->super_CEntity).m_nFlags = (CFlags)((ulong)CVar18 & 0xffffffffffffffdf);
        }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
        if (((uint)CVar17 & 0x60) == 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
          fVar60 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
          fVar56 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
          if (((uint)CVar17 & 0x80) != 0) {
            fVar25 = 0.0;
          }
          fVar54 = 1.0 / pPhysical->m_fMass;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x =
               (pPhysical->m_vecMoveSpeed).super_RwV3d.x + fVar54 * fVar31;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = fVar60 + fVar54 * fVar51;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.z = fVar56 + fVar54 * fVar25;
        }
      }
      uVar16 = (colPoint->m_dataB).m_nSurfaceType;
      uVar15 = (colPoint->m_dataA).m_nSurfaceType;
      fVar24 = *fImpulseMagnitudeA / fVar24;
    }
    CAudioEngine::ReportCollision
              (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,uVar15,uVar16,
               &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar24,1.0,'\0','\0');
    uVar16 = (colPoint->m_dataA).m_nSurfaceType;
    uVar15 = (colPoint->m_dataB).m_nSurfaceType;
    fVar26 = *fImpulseMagnitudeB / fVar26;
  }
  else if (((uint)CVar17 >> 4 & 1) == 0) {
    pCVar20 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    vecOffset_08.super_RwV3d.x = (colPoint->m_vecPosition).super_RwV3d.x - pCVar20->tx;
    vecOffset_08.super_RwV3d.y = (colPoint->m_vecPosition).super_RwV3d.y - pCVar20->ty;
    vecOffset_08.super_RwV3d.z = (colPoint->m_vecPosition).super_RwV3d.z - pCVar20->tz;
    local_c0.super_RwV3d.x = vecOffset_08.super_RwV3d.x;
    local_c0.super_RwV3d.y = vecOffset_08.super_RwV3d.y;
    local_c0.super_RwV3d.z = vecOffset_08.super_RwV3d.z;
    CVar61 = GetSpeed(pPhysical,vecOffset_08);
    local_54 = CVar61.super_RwV3d.z;
    fVar51 = CVar61.super_RwV3d.y;
    fVar24 = CVar61.super_RwV3d.x;
    CVar17 = pPhysical->m_nPhysicalFlags;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
    if (((((uint)CVar17 >> 0x1a & 1) != 0) && (((byte)(pPhysical->super_CEntity).m_info & 7) == 2))
       && ((colPoint->m_dataB).m_nSurfaceType == 'A')) {
      fVar56 = fVar51;
      fVar25 = local_54;
      (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(pPhysical,&local_c0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar24 = fVar24 + extraout_s0_02;
      CVar17 = pPhysical->m_nPhysicalFlags;
      fVar51 = fVar51 + fVar56;
      local_54 = local_54 + fVar25;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar21 = &colPoint->m_vecNormal;
    fVar56 = (pCVar21->super_RwV3d).x;
    fVar25 = (this->m_vecMoveSpeed).super_RwV3d.x;
    fVar52 = (this->m_vecMoveSpeed).super_RwV3d.y;
    fVar57 = (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar58 = this->m_fMass;
    fVar53 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar55 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (((uint)CVar17 >> 5 & 1) == 0) {
      fVar22 = pPhysical->m_fMass;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar49;
      local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar54;
      local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar26;
      CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar26 = 1.0 / (fVar60 * fVar22) +
               (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
               CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar60 * pPhysical->m_fTurnMass);
    }
    else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar49;
      local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar54;
      local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar26;
      CVar61 = CrossProduct(&local_d0,pCVar21);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar26 = (CVar61.super_RwV3d.y * CVar61.super_RwV3d.y +
                CVar61.super_RwV3d.x * CVar61.super_RwV3d.x +
               CVar61.super_RwV3d.z * CVar61.super_RwV3d.z) / (fVar60 * pPhysical->m_fTurnMass);
    }
    fVar25 = fVar52 * fVar53 + fVar56 * fVar25 + fVar55 * fVar57;
    fVar51 = fVar51 * fVar53 + fVar56 * fVar24 + fVar55 * local_54;
    fVar58 = fVar31 * fVar58;
    fVar26 = 1.0 / fVar26;
    fVar24 = fVar51;
    if (!bVar7) {
      fVar24 = (fVar51 * fVar26 + fVar25 * fVar58) / (fVar58 + fVar26);
    }
    if (0.0 <= fVar25 - fVar24) {
      return false;
    }
    fVar54 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
    fVar56 = fVar24;
    if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
      fVar56 = fVar24 - fVar54 * (fVar25 - fVar24);
    }
    if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
      fVar24 = fVar24 - fVar54 * (fVar51 - fVar24);
    }
    *fImpulseMagnitudeA = fVar58 * (fVar56 - fVar25);
    *fImpulseMagnitudeB = -(fVar26 * (fVar24 - fVar51));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar56 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar25 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar54 = (colPoint->m_vecNormal).super_RwV3d.z;
    if (((uint)this->m_nPhysicalFlags & 100) == 0) {
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
      fVar31 = *fImpulseMagnitudeA / fVar31;
                    /* Unresolved local var: float oof@[???] */
      fVar53 = 1.0 / this->m_fMass;
      fVar57 = fVar56 * fVar31;
      fVar55 = fVar31 * fVar25;
      fVar31 = fVar31 * fVar54;
      fVar52 = fVar55 + fVar55;
      fVar49 = fVar57 + fVar57;
      if (!bVar10) {
        fVar52 = fVar55;
        fVar49 = fVar57;
      }
      if (fVar31 <= 0.0) {
        fVar31 = 0.0;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar57 = (this->m_vecMoveSpeed).super_RwV3d.y;
      if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
        fVar31 = 0.0;
      }
      fVar55 = (this->m_vecMoveSpeed).super_RwV3d.z;
      (this->m_vecMoveSpeed).super_RwV3d.x = (this->m_vecMoveSpeed).super_RwV3d.x + fVar53 * fVar49;
      (this->m_vecMoveSpeed).super_RwV3d.y = fVar57 + fVar53 * fVar52;
      (this->m_vecMoveSpeed).super_RwV3d.z = fVar55 + fVar53 * fVar31;
    }
    if (!bVar10 && ((uint)pPhysical->m_nPhysicalFlags & 4) == 0) {
      fVar60 = (fVar26 * (fVar24 - fVar51)) / fVar60;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 5 & 1) != 0) {
                    /* Begin: inline void UnsetIsInSafePosition(CPhysical * this)
                       Begin: inline CVector * operator*=(CVector * this, float f) */
        uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
        uVar29 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
        uVar38 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar31 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
        fVar24 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
        *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
             CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
        (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar29;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar38;
        (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar31;
        (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar24;
        ApplySpeed(pPhysical);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
        uVar30 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
        uVar39 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar31 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
        fVar24 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
        CVar18 = (pPhysical->super_CEntity).m_nFlags;
        *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
             CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
        (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar30;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar39;
        (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar31;
        (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar24;
        (pPhysical->super_CEntity).m_nFlags = (CFlags)((ulong)CVar18 & 0xffffffffffffffdf);
      }
      vecOffset_00.super_RwV3d.y = local_c0.super_RwV3d.y;
      vecOffset_00.super_RwV3d.x = local_c0.super_RwV3d.x;
      vecOffset_00.super_RwV3d.z = local_c0.super_RwV3d.z;
      vecForce_01.super_RwV3d.y = fVar25 * fVar60;
      vecForce_01.super_RwV3d.x = fVar56 * fVar60;
      vecForce_01.super_RwV3d.z = fVar54 * fVar60;
      ApplyForce(pPhysical,vecForce_01,vecOffset_00,true);
    }
    CAudioEngine::ReportCollision
              (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
               (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
               &colPoint->m_vecPosition,pCVar21,*fImpulseMagnitudeA / fVar58,1.0,'\0','\0');
    uVar16 = (colPoint->m_dataA).m_nSurfaceType;
    uVar15 = (colPoint->m_dataB).m_nSurfaceType;
    fVar26 = *fImpulseMagnitudeB / fVar26;
  }
  else {
                    /* Begin: lexical_block_76 - Disjoint
                       Unresolved local var: bool bForceSecondPedResponse@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar31 = (colPoint->m_vecNormal).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar26 = pPhysical->m_fMass;
    fVar51 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar56 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar24 = this->m_fMass;
    fVar60 = (this->m_vecMoveSpeed).super_RwV3d.y * fVar51 +
             fVar31 * (this->m_vecMoveSpeed).super_RwV3d.x +
             fVar56 * (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar31 = fVar51 * (pPhysical->m_vecMoveSpeed).super_RwV3d.y +
             (pPhysical->m_vecMoveSpeed).super_RwV3d.x * fVar31 +
             (pPhysical->m_vecMoveSpeed).super_RwV3d.z * fVar56;
    if (((uint)this->m_nPhysicalFlags & 0x2004) == 0) {
      if (((uint)CVar17 & 0x2004) == 0) {
        if (*(char *)((long)&this[3].m_fBuoyancyConstant + 3) < '\0') {
          fVar51 = (fVar26 * fVar31 + fVar24 * 4.0 * fVar60) / (fVar24 * 4.0 + fVar26);
          bVar8 = true;
        }
        else {
          bVar8 = false;
          fVar51 = (float)NEON_fminnm(fVar31,0);
        }
      }
      else {
        bVar8 = false;
        fVar51 = fVar31;
      }
    }
    else {
      bVar8 = true;
      fVar51 = fVar60;
    }
    if (0.0 <= fVar60 - fVar51) {
      return false;
    }
    fVar25 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
    fVar56 = fVar51;
    if (((ulong)(this->super_CEntity).m_nFlags & 0x1000) == 0) {
      fVar56 = fVar51 - fVar25 * (fVar60 - fVar51);
    }
    fVar60 = fVar24 * (fVar56 - fVar60);
    *fImpulseMagnitudeA = fVar60;
    CVar17 = this->m_nPhysicalFlags;
    if (((uint)CVar17 & 0x2004) == 0) {
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
      if (((uint)CVar17 & 0x60) == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar54 = (colPoint->m_vecNormal).super_RwV3d.y;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar56 = (colPoint->m_vecNormal).super_RwV3d.z * fVar60;
        fVar49 = 1.0 / this->m_fMass;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar52 = (this->m_vecMoveSpeed).super_RwV3d.y;
        if (((uint)CVar17 & 0x80) != 0) {
          fVar56 = 0.0;
        }
        fVar53 = (this->m_vecMoveSpeed).super_RwV3d.z;
        (this->m_vecMoveSpeed).super_RwV3d.x =
             (this->m_vecMoveSpeed).super_RwV3d.x +
             fVar49 * (colPoint->m_vecNormal).super_RwV3d.x * fVar60;
        (this->m_vecMoveSpeed).super_RwV3d.y = fVar52 + fVar49 * fVar54 * fVar60;
        (this->m_vecMoveSpeed).super_RwV3d.z = fVar53 + fVar49 * fVar56;
        fVar60 = *fImpulseMagnitudeA;
      }
      CAudioEngine::ReportCollision
                (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
                 (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
                 &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar60 / fVar24,1.0,'\0','\0');
    }
    if (!bVar8) {
      return true;
    }
    if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
      fVar51 = fVar51 - fVar25 * (fVar31 - fVar51);
    }
    *fImpulseMagnitudeB = -(fVar26 * (fVar51 - fVar31));
    CVar17 = pPhysical->m_nPhysicalFlags;
    if (((uint)CVar17 & 0x2004) != 0) {
      return true;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar60 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar56 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar24 = (colPoint->m_vecNormal).super_RwV3d.z;
    if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 5 & 1) != 0) {
                    /* Begin: inline void UnsetIsInSafePosition(CPhysical * this)
                       Begin: inline CVector * operator*=(CVector * this, float f) */
      uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
      uVar34 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
      uVar42 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar25 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
      fVar54 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
      *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
           CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
      (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar34;
      (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar42;
      (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar25;
      (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar54;
      ApplySpeed(pPhysical);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      uVar44 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
      uVar35 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
      uVar43 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
      fVar25 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
      fVar54 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
      CVar18 = (pPhysical->super_CEntity).m_nFlags;
      CVar17 = pPhysical->m_nPhysicalFlags;
      *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
           CONCAT44(-(float)((ulong)uVar44 >> 0x20),-(float)uVar44);
      (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar35;
      (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar43;
      (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar25;
      (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar54;
      (pPhysical->super_CEntity).m_nFlags = (CFlags)((ulong)CVar18 & 0xffffffffffffffdf);
    }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
    if (((uint)CVar17 & 0x60) == 0) {
      fVar31 = fVar26 * (fVar51 - fVar31);
      fVar24 = fVar31 * fVar24;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar51 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
      if (((uint)CVar17 & 0x80) != 0) {
        fVar24 = 0.0;
      }
      fVar25 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar54 = 1.0 / pPhysical->m_fMass;
      (pPhysical->m_vecMoveSpeed).super_RwV3d.x =
           (pPhysical->m_vecMoveSpeed).super_RwV3d.x + fVar54 * fVar60 * fVar31;
      (pPhysical->m_vecMoveSpeed).super_RwV3d.y = fVar51 + fVar54 * fVar31 * fVar56;
      (pPhysical->m_vecMoveSpeed).super_RwV3d.z = fVar25 + fVar54 * fVar24;
    }
    uVar16 = (colPoint->m_dataA).m_nSurfaceType;
    uVar15 = (colPoint->m_dataB).m_nSurfaceType;
    fVar26 = *fImpulseMagnitudeB / fVar26;
  }
  CAudioEngine::ReportCollision
            (&AudioEngine,&pPhysical->super_CEntity,&this->super_CEntity,uVar15,uVar16,
             &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar26,1.0,'\0','\0');
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e5874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e5874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e5878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5e5878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e5888` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100036e0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5e5888` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x5e5888` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5e5888` | **CBRANCH** | `` | `(ram, 0x5e58b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e5888` | **CAST** | `(unique, 0x100036e0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x5e588c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100036e4, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x5e588c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x5e588c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5e588c` | **CBRANCH** | `` | `(ram, 0x5e58b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e588c` | **CAST** | `(unique, 0x100036e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x5e5890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5e5890` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e5890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e5894` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 18 | `0x5e5894` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 19 | `0x5e5898` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100036ec, 1), (const, 0x7, 1)` | Bitwise AND |
| 20 | `0x5e5898` | **CAST** | `(unique, 0x100036ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x5e589c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 22 | `0x5e58a0` | **CBRANCH** | `` | `(ram, 0x5e58cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5e58a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100036ed, 8)` | Load value from memory address |
| 24 | `0x5e58a4` | **PTRADD** | `(unique, 0x10000af1, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5e58a4` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000af1, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5e58a4` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(unique, 0x10000af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e58a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e58a4` | **CAST** | `(unique, 0x100036ed, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 29 | `0x5e58a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 30 | `0x5e58b0` | **BRANCH** | `` | `(ram, 0x5e58d0, 1)` | Unconditional jump to target address |
| 31 | `0x5e58b0` | **COPY** | `(unique, 0x10003584, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5e58b4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100036e8, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x5e58b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5e58b4` | **CAST** | `(unique, 0x100036e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x5e58b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 36 | `0x5e58bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x5e58c0` | **COPY** | `(unique, 0x100009dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x5e58c4` | **CBRANCH** | `` | `(ram, 0x5e58c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5e58c4` | **COPY** | `(unique, 0x1000358c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 40 | `0x5e58c4` | **COPY** | `(unique, 0x10003590, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x5e58cc` | **COPY** | `(unique, 0x100009dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x5e58cc` | **COPY** | `(unique, 0x10003588, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5e58d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x5e58d0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10003584, 4), (unique, 0x10003588, 4), (unique, 0x1000358c...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5e58d0` | **MULTIEQUAL** | `(unique, 0x100009db, 1)` | `(register, 0x108, 1), (unique, 0x100009dd, 1), (unique, 0x100009dc, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5e58d0` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e58d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b21, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e58d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100036f5, 1), (const, 0x7, 1)` | Bitwise AND |
| 49 | `0x5e58d4` | **CAST** | `(unique, 0x100036f5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x5e58d8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100036f6, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x5e58d8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x5e58d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x5e58d8` | **CBRANCH** | `` | `(ram, 0x5e5904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5e58d8` | **CAST** | `(unique, 0x100036f6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x5e58dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 56 | `0x5e58e0` | **CBRANCH** | `` | `(ram, 0x5e5978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5e58e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10003712, 8)` | Load value from memory address |
| 58 | `0x5e58e4` | **PTRADD** | `(unique, 0x10000b39, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5e58e4` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e58e4` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e58e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b51, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e58e4` | **CAST** | `(unique, 0x10003712, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 63 | `0x5e58e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5e58e8` | **CBRANCH** | `` | `(ram, 0x5e5978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5e58ec` | **INT_ADD** | `(unique, 0x1000371e, 8)` | `(register, 0x4048, 8), (const, 0xb0, 8)` | Integer addition |
| 66 | `0x5e58ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5e58ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000371e, 8)` | Type cast without changing bit representation |
| 68 | `0x5e58f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5e58f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e58f4` | **COPY** | `(unique, 0x10000a00, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x5e58f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 72 | `0x5e58fc` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 73 | `0x5e5900` | **BRANCH** | `` | `(ram, 0x5e5994, 1)` | Unconditional jump to target address |
| 74 | `0x5e5900` | **COPY** | `(unique, 0x10003594, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5e5904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 76 | `0x5e5908` | **CBRANCH** | `` | `(ram, 0x5e593c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5e5910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100036fa, 8)` | Direct function call |
| 78 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e5910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5e5910` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5e5910` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5e5910` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5e5910` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5e5910` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5e5910` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5e5910` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x19e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5e5910` | **CAST** | `(unique, 0x100036fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 95 | `0x5e5914` | **CBRANCH** | `` | `(ram, 0x5e593c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5e5918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x5e5918` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e5918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b71, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e591c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003702, 1), (const, 0x7, 1)` | Bitwise AND |
| 100 | `0x5e591c` | **CAST** | `(unique, 0x10003702, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 101 | `0x5e5920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 102 | `0x5e5924` | **CBRANCH** | `` | `(ram, 0x5e593c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5e5928` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003703, 1), (const, 0xf0, 1)` | Bitwise AND |
| 104 | `0x5e5928` | **CAST** | `(unique, 0x10003703, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 105 | `0x5e592c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 106 | `0x5e5930` | **CBRANCH** | `` | `(ram, 0x5e6c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5e5934` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x5e5934` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e5934` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000b89, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e5934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b99, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e5938` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000722, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x5e5938` | **CBRANCH** | `` | `(ram, 0x5e6c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5e5938` | **INT_RIGHT** | `(unique, 0x10000721, 1)` | `(unique, 0x10003704, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x5e5938` | **INT_AND** | `(unique, 0x10000722, 1)` | `(unique, 0x10000721, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0x5e5938` | **CAST** | `(unique, 0x10003704, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 116 | `0x5e593c` | **LOAD** | `(unique, 0x10003194, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5e593c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5e593c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5e593c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e5944` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 135 | `0x5e5948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000723, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x5e5948` | **INT_AND** | `(unique, 0x10000723, 1)` | `(unique, 0x10003705, 4), (const, 0x20, 4)` | Bitwise AND |
| 137 | `0x5e5948` | **CAST** | `(unique, 0x10003705, 4)` | `(unique, 0x10003194, 4)` | Type cast without changing bit representation |
| 138 | `0x5e594c` | **CBRANCH** | `` | `(ram, 0x5e5950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5e594c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 140 | `0x5e5950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x5e5950` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5e5950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5e5950` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5e5950` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5e5950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb9, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5e5954` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003709, 1), (const, 0x7, 1)` | Bitwise AND |
| 161 | `0x5e5954` | **CAST** | `(unique, 0x10003709, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 162 | `0x5e5958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 163 | `0x5e595c` | **CBRANCH** | `` | `(ram, 0x5e5990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5e5960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000370a, 8)` | Load value from memory address |
| 165 | `0x5e5960` | **PTRADD** | `(unique, 0x10000bd1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5e5960` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000bd1, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e5960` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e5960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000be9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e5960` | **CAST** | `(unique, 0x1000370a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 170 | `0x5e5964` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 171 | `0x5e5968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 172 | `0x5e5970` | **CBRANCH** | `` | `(ram, 0x5e5974, 1), (unique, 0x100009a2, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5e5970` | **BOOL_NEGATE** | `(unique, 0x100009a2, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 174 | `0x5e5970` | **COPY** | `(unique, 0x1000359c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 175 | `0x5e5970` | **COPY** | `(unique, 0x100035a0, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 176 | `0x5e5978` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000371a, 4), (const, 0x1, 4)` | Bitwise AND |
| 177 | `0x5e5978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x5e5978` | **CAST** | `(unique, 0x1000371a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 179 | `0x5e597c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 180 | `0x5e5980` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 181 | `0x5e5984` | **COPY** | `(unique, 0x100009ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x5e5988` | **CBRANCH** | `` | `(ram, 0x5e598c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5e5988` | **COPY** | `(unique, 0x100035a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 184 | `0x5e5988` | **COPY** | `(unique, 0x100035a8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 185 | `0x5e5990` | **COPY** | `(unique, 0x100009fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x5e5990` | **COPY** | `(unique, 0x10003598, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 187 | `0x5e5994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x5e5994` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x10003594, 4), (unique, 0x10003598, 4), (unique, 0x1000359c...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5e5994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5e5994` | **MULTIEQUAL** | `(unique, 0x100009fc, 1)` | `(unique, 0x10000a00, 1), (unique, 0x100009fd, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5e5994` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5e5994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5e5998` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10003726, 4), (const, 0xc, 4)` | Bitwise AND |
| 208 | `0x5e5998` | **CAST** | `(unique, 0x10003726, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 209 | `0x5e599c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 210 | `0x5e59a0` | **CBRANCH** | `` | `(ram, 0x5e59b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5e59a4` | **COPY** | `(unique, 0x100009b1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x5e59a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000372a, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x5e59a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 214 | `0x5e59a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x5e59a8` | **CBRANCH** | `` | `(ram, 0x5e59bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5e59a8` | **CAST** | `(unique, 0x1000372a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 217 | `0x5e59ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x5e59ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5e59b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x5e59b0` | **CBRANCH** | `` | `(ram, 0x5e59bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x5e59b4` | **COPY** | `(unique, 0x100009fb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 222 | `0x5e59b8` | **COPY** | `(unique, 0x100009b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 223 | `0x5e59bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x5e59bc` | **MULTIEQUAL** | `(unique, 0x100009ae, 1)` | `(unique, 0x100009b1, 1), (unique, 0x100009b1, 1), (unique, 0x100009b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5e59bc` | **MULTIEQUAL** | `(unique, 0x100009fa, 1)` | `(unique, 0x100009fc, 1), (unique, 0x100009fc, 1), (unique, 0x100009fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5e59bc` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5e59bc` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5e59bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c21, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5e59c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e59c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 231 | `0x5e59c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x5e59c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x5e59c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 234 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5e59c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5e59c4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5e59c4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5e59c4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5e59c4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5e59c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5e59c4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5e59c4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5e59c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5e59c8` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5e59c8` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000c41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5e59c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c51, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5e59cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5e59dc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 256 | `0x5e59dc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x5e59dc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x5e59dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5e59dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5e59dc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5e59dc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5e59dc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5e59dc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5e59dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5e59dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5e59dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5e59e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x5e59e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e59e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x5e59e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5e59e8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x5e59ec` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000372e, 4), (const, 0x40, 4)` | Bitwise AND |
| 281 | `0x5e59ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x5e59ec` | **CAST** | `(unique, 0x1000372e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 283 | `0x5e59f0` | **CBRANCH** | `` | `(ram, 0x5e59f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5e59f0` | **COPY** | `(unique, 0x100035ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 285 | `0x5e59f0` | **COPY** | `(unique, 0x100035b0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 286 | `0x5e59f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x5e59f4` | **MULTIEQUAL** | `(unique, 0x100004fe, 4)` | `(unique, 0x100035ac, 4), (unique, 0x100035b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5e59f4` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5e59f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c81, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5e59fc` | **CBRANCH** | `` | `(ram, 0x5e5a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5e59fc` | **COPY** | `(unique, 0x100035b4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 292 | `0x5e59fc` | **COPY** | `(unique, 0x10003618, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 293 | `0x5e5a00` | **COPY** | `(unique, 0x100035b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 294 | `0x5e5a00` | **COPY** | `(unique, 0x1000361c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 295 | `0x5e5a04` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10003732, 4), (const, 0x40, 4)` | Bitwise AND |
| 296 | `0x5e5a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x5e5a04` | **MULTIEQUAL** | `(unique, 0x10000506, 4)` | `(unique, 0x100035b4, 4), (unique, 0x100035b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5e5a04` | **MULTIEQUAL** | `(unique, 0x100008d2, 4)` | `(unique, 0x10003618, 4), (unique, 0x1000361c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5e5a04` | **CAST** | `(unique, 0x10003732, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 300 | `0x5e5a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 301 | `0x5e5a08` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5e5a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c99, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5e5a0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003736, 1), (const, 0x7, 1)` | Bitwise AND |
| 304 | `0x5e5a0c` | **CAST** | `(unique, 0x10003736, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 305 | `0x5e5a10` | **CBRANCH** | `` | `(ram, 0x5e5a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5e5a10` | **COPY** | `(unique, 0x100035bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 307 | `0x5e5a10` | **COPY** | `(unique, 0x10003620, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 308 | `0x5e5a10` | **COPY** | `(unique, 0x10003628, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 309 | `0x5e5a18` | **COPY** | `(unique, 0x100035c0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 310 | `0x5e5a18` | **COPY** | `(unique, 0x10003624, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 311 | `0x5e5a18` | **COPY** | `(unique, 0x1000362c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 312 | `0x5e5a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 313 | `0x5e5a1c` | **MULTIEQUAL** | `(unique, 0x10000516, 4)` | `(unique, 0x100035bc, 4), (unique, 0x100035c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5e5a1c` | **MULTIEQUAL** | `(unique, 0x100008da, 4)` | `(unique, 0x10003620, 4), (unique, 0x10003624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x5e5a1c` | **MULTIEQUAL** | `(unique, 0x100008de, 4)` | `(unique, 0x10003628, 4), (unique, 0x1000362c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5e5a20` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003737, 1), (const, 0x7, 1)` | Bitwise AND |
| 317 | `0x5e5a20` | **CAST** | `(unique, 0x10003737, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 318 | `0x5e5a24` | **CBRANCH** | `` | `(ram, 0x5e5a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x5e5a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 320 | `0x5e5a2c` | **CBRANCH** | `` | `(ram, 0x5e5a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5e5a30` | **LOAD** | `(unique, 0x10003198, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8)` | Load value from memory address |
| 322 | `0x5e5a30` | **PTRADD** | `(unique, 0x10000cb1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000cb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000cc9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000ce9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5e5a30` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x10000cf9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5e5a34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000724, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x5e5a34` | **CBRANCH** | `` | `(ram, 0x5e5a50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5e5a34` | **INT_AND** | `(unique, 0x10000724, 1)` | `(unique, 0x10003738, 4), (const, 0x100, 4)` | Bitwise AND |
| 332 | `0x5e5a34` | **CAST** | `(unique, 0x10003738, 4)` | `(unique, 0x10003198, 4)` | Type cast without changing bit representation |
| 333 | `0x5e5a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 334 | `0x5e5a3c` | **CBRANCH** | `` | `(ram, 0x5e5a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x5e5a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 336 | `0x5e5a44` | **CBRANCH** | `` | `(ram, 0x5e5a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5e5a48` | **LOAD** | `(unique, 0x1000319c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d71, 8)` | Load value from memory address |
| 338 | `0x5e5a48` | **PTRADD** | `(unique, 0x10000d19, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000d31, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000d51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5e5a48` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000d61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5e5a4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000725, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x5e5a4c` | **CBRANCH** | `` | `(ram, 0x5e5a54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x5e5a4c` | **INT_AND** | `(unique, 0x10000725, 1)` | `(unique, 0x1000373c, 4), (const, 0x100, 4)` | Bitwise AND |
| 348 | `0x5e5a4c` | **CAST** | `(unique, 0x1000373c, 4)` | `(unique, 0x1000319c, 4)` | Type cast without changing bit representation |
| 349 | `0x5e5a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 350 | `0x5e5a50` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5e5a50` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5e5a50` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5e5a50` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5e5a50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5e5a50` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5e5a50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5e5a50` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5e5a50` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5e5a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5e5a54` | **LOAD** | `(unique, 0x100031a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5e5a54` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5e5a54` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5e5a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000da9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5e5a58` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10003740, 8), (const, 0x40004, 8)` | Bitwise AND |
| 371 | `0x5e5a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 8)` | Integer equality comparison (==) |
| 372 | `0x5e5a58` | **CAST** | `(unique, 0x10003740, 8)` | `(unique, 0x100031a0, 8)` | Type cast without changing bit representation |
| 373 | `0x5e5a64` | **CBRANCH** | `` | `(ram, 0x5e5c18, 1), (unique, 0x10003191, 1)` | Conditional branch based on boolean condition |
| 374 | `0x5e5a64` | **BOOL_OR** | `(unique, 0x10003191, 1)` | `(unique, 0x100009ae, 1), (register, 0x108, 1)` | Boolean OR |
| 375 | `0x5e5a64` | **COPY** | `(unique, 0x10003698, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 376 | `0x5e5a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5e5a68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5e5a68` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5e5a68` | **MULTIEQUAL** | `(unique, 0x100036c8, 8)` | `(unique, 0x10003698, 8), (unique, 0x100036a0, 8), (unique, 0x100036a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5e5a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5e5a68` | **COPY** | `(unique, 0x10003936, 8)` | `(unique, 0x1000392e, 8)` | Direct copy/assignment of a value |
| 395 | `0x5e5a68` | **CAST** | `(unique, 0x1000392e, 8)` | `(unique, 0x100036c8, 8)` | Type cast without changing bit representation |
| 396 | `0x5e5a68` | **CAST** | `(ram, 0xd18340, 8)` | `(unique, 0x10003936, 8)` | Type cast without changing bit representation |
| 397 | `0x5e5a6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x5e5a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5e5a70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000393e, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x5e5a70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 401 | `0x5e5a70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 402 | `0x5e5a70` | **CBRANCH** | `` | `(ram, 0x5e5e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5e5a70` | **CAST** | `(unique, 0x1000393e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 404 | `0x5e5a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x5e5a7c` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5e5a7c` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5e5a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5e5a80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100030de, 8)` | Load value from memory address |
| 409 | `0x5e5a80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 410 | `0x5e5a80` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5e5a80` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5e5a80` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0x10000e01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5e5a80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e11, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5e5a80` | **PTRSUB** | `(unique, 0x10002f79, 8)` | `(unique, 0x10000df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5e5a80` | **PTRSUB** | `(unique, 0x100030de, 8)` | `(unique, 0x10002f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5e5a84` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x5e5a84` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5e5a84` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0x10000e29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5e5a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5e5a88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 421 | `0x5e5a88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 422 | `0x5e5a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5e5a88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5e5a8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 425 | `0x5e5a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5e5a90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 427 | `0x5e5a94` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 428 | `0x5e5a98` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 429 | `0x5e5aa4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003a79, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x5e5aa4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 431 | `0x5e5aa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x5e5aa4` | **CBRANCH** | `` | `(ram, 0x5e5fa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5e5aa4` | **COPY** | `(unique, 0x100036d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 434 | `0x5e5aa4` | **COPY** | `(unique, 0x100036d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 435 | `0x5e5aa4` | **COPY** | `(unique, 0x100036dc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 436 | `0x5e5aa4` | **CAST** | `(unique, 0x10003a79, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 437 | `0x5e5aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x5e5aac` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5e5aac` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000e69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5e5aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e79, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5e5ab4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 442 | `0x5e5ab4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 443 | `0x5e5ab4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5e5ab4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5e5ab8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x5e5ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5e5abc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 448 | `0x5e5ac0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 449 | `0x5e5ac4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 450 | `0x5e5ad0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 451 | `0x5e5ad0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x5e5ad0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x5e5ad0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x5e5ad0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 455 | `0x5e5ad0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 456 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5060, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x50a0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100036d4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100036d8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5e5ad0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100036dc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5e5ad0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5e5ad0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5e5ad0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5e5ad0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5e5ad0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5e5ad0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5e5ad0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5e5ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 470 | `0x5e5ad4` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5e5ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5e5ae8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000727, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 473 | `0x5e5ae8` | **CBRANCH** | `` | `(ram, 0x5e5b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5e5ae8` | **INT_RIGHT** | `(unique, 0x10000726, 1)` | `(unique, 0x10003aef, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 475 | `0x5e5ae8` | **INT_AND** | `(unique, 0x10000727, 1)` | `(unique, 0x10000726, 1), (const, 0x1, 1)` | Bitwise AND |
| 476 | `0x5e5ae8` | **CAST** | `(unique, 0x10003aef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 477 | `0x5e5aec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 478 | `0x5e5aec` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5e5aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5e5af0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003af0, 1), (const, 0x7, 1)` | Bitwise AND |
| 481 | `0x5e5af0` | **CAST** | `(unique, 0x10003af0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 482 | `0x5e5af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 483 | `0x5e5af8` | **CBRANCH** | `` | `(ram, 0x5e5b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x5e5afc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ee1, 8)` | Load value from memory address |
| 485 | `0x5e5afc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5e5afc` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5e5b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 488 | `0x5e5b04` | **CBRANCH** | `` | `(ram, 0x5e5b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x5e5b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100030e6, 8)` | Load value from memory address |
| 490 | `0x5e5b08` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5e5b08` | **PTRSUB** | `(unique, 0x10002f81, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5e5b08` | **PTRSUB** | `(unique, 0x100030e6, 8)` | `(unique, 0x10002f81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5e5b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5e5b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x5e5b14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x5e5b18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 497 | `0x5e5b18` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5e5b18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5e5b18` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10003670, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5e5b18` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10003674, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5e5b18` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5e5b18` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5e5b18` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5e5b18` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5e5b18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5e5b18` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5e5b18` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5e5b18` | **COPY** | `(unique, 0x10003670, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 514 | `0x5e5b18` | **COPY** | `(unique, 0x10003674, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 515 | `0x5e5b1c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 516 | `0x5e5b20` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 517 | `0x5e5b24` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 518 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5e5b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5e5b28` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5e5b28` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5e5b28` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5e5b28` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5e5b2c` | **PIECE** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008ee, 4), (unique, 0x100008ea, 4)` | Concatenate two values into a larger one |
| 535 | `0x5e5b2c` | **PIECE** | `(unique, 0x100008ea, 12)` | `(unique, 0x100008f2, 4), (unique, 0x100008ea, 8)` | Concatenate two values into a larger one |
| 536 | `0x5e5b2c` | **COPY** | `(unique, 0x100008f2, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 537 | `0x5e5b2c` | **COPY** | `(unique, 0x100008ee, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 538 | `0x5e5b2c` | **COPY** | `(unique, 0x100008ea, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 539 | `0x5e5b34` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (unique, 0x100008ea, 12)` | Direct function call |
| 540 | `0x5e5b34` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x5e5b34` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 542 | `0x5e5b34` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5e5b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5e5b34` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5e5b34` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5e5b34` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5e5b34` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5e5b34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5e5b34` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5e5b34` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5e5b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x5e5b38` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5e5b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ef9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5e5b50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000729, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 560 | `0x5e5b50` | **CBRANCH** | `` | `(ram, 0x5e5b90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x5e5b50` | **INT_RIGHT** | `(unique, 0x10000728, 1)` | `(unique, 0x10003af1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 562 | `0x5e5b50` | **INT_AND** | `(unique, 0x10000729, 1)` | `(unique, 0x10000728, 1), (const, 0x1, 1)` | Bitwise AND |
| 563 | `0x5e5b50` | **CAST** | `(unique, 0x10003af1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 564 | `0x5e5b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x5e5b54` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5e5b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f11, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x5e5b58` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003af2, 1), (const, 0x7, 1)` | Bitwise AND |
| 568 | `0x5e5b58` | **CAST** | `(unique, 0x10003af2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 569 | `0x5e5b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 570 | `0x5e5b60` | **CBRANCH** | `` | `(ram, 0x5e5b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x5e5b64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f31, 8)` | Load value from memory address |
| 572 | `0x5e5b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5e5b64` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5e5b68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 575 | `0x5e5b6c` | **CBRANCH** | `` | `(ram, 0x5e5b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 576 | `0x5e5b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100030ee, 8)` | Load value from memory address |
| 577 | `0x5e5b70` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5e5b70` | **PTRSUB** | `(unique, 0x10002f89, 8)` | `(unique, 0x10000f39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5e5b70` | **PTRSUB** | `(unique, 0x100030ee, 8)` | `(unique, 0x10002f89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5e5b74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5e5b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x5e5b7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x5e5b80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 584 | `0x5e5b80` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5e5b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5e5b80` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10003678, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5e5b80` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000367c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5e5b80` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5e5b80` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5e5b80` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5e5b80` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5e5b80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5e5b80` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5e5b80` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5e5b80` | **COPY** | `(unique, 0x10003678, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 601 | `0x5e5b80` | **COPY** | `(unique, 0x1000367c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 602 | `0x5e5b84` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 603 | `0x5e5b88` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 604 | `0x5e5b8c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 605 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5e5b90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5e5b90` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5e5b90` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5e5b90` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5e5b90` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5e5b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f91, 8)` | Load value from memory address |
| 622 | `0x5e5b94` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5e5b94` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5e5b94` | **PTRSUB** | `(unique, 0x10002f91, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5e5b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003af3, 8)` | Load value from memory address |
| 626 | `0x5e5b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5e5b98` | **CAST** | `(unique, 0x10003af3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 628 | `0x5e5b9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 629 | `0x5e5b9c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 630 | `0x5e5b9c` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5e5b9c` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5e5b9c` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(unique, 0x10000f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5e5b9c` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x10000f71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5e5b9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5e5b9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f91, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5e5ba0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 637 | `0x5e5ba4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 638 | `0x5e5ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 639 | `0x5e5ba8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 640 | `0x5e5bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 641 | `0x5e5bac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 642 | `0x5e5bb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000072b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x5e5bb0` | **CBRANCH** | `` | `(ram, 0x5e617c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 644 | `0x5e5bb0` | **INT_RIGHT** | `(unique, 0x1000072a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 645 | `0x5e5bb0` | **INT_AND** | `(unique, 0x1000072b, 1)` | `(unique, 0x1000072a, 1), (const, 0x1, 1)` | Bitwise AND |
| 646 | `0x5e5bbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x5e5bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5e5bc8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| 649 | `0x5e5bd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 650 | `0x5e5bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5e5bdc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100008d2, 4)` | Floating-point subtraction |
| 652 | `0x5e5be4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 653 | `0x5e5bec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 654 | `0x5e5bf4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 655 | `0x5e5bf4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 656 | `0x5e5bf4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x5e5bf4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 658 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5060, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5080, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5e5bf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5e5bf4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5e5bf4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5e5bf4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5e5bf4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5e5bf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5e5bf4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5e5bf4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5e5bf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 675 | `0x5e5bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5e5bfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 677 | `0x5e5c00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 678 | `0x5e5c00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 679 | `0x5e5c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 680 | `0x5e5c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x5e5c08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 682 | `0x5e5c0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 683 | `0x5e5c10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 684 | `0x5e5c14` | **BRANCH** | `` | `(ram, 0x5e61cc, 1)` | Unconditional jump to target address |
| 685 | `0x5e5c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003748, 8)` | Load value from memory address |
| 686 | `0x5e5c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x5e5c1c` | **CAST** | `(unique, 0x10003748, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 688 | `0x5e5c20` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000072d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 689 | `0x5e5c20` | **CBRANCH** | `` | `(ram, 0x5e5ebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 690 | `0x5e5c20` | **INT_RIGHT** | `(unique, 0x1000072c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 691 | `0x5e5c20` | **INT_AND** | `(unique, 0x1000072d, 1)` | `(unique, 0x1000072c, 1), (const, 0x1, 1)` | Bitwise AND |
| 692 | `0x5e5c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x5e5c28` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5e5c28` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(unique, 0x10000fd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x5e5c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5e5c2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100030f6, 8)` | Load value from memory address |
| 697 | `0x5e5c2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 698 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(unique, 0x10001001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x10002f99, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5e5c2c` | **PTRSUB** | `(unique, 0x100030f6, 8)` | `(unique, 0x10002f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5e5c30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x5e5c30` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5e5c30` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0x10001029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x5e5c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5e5c38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 709 | `0x5e5c38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 710 | `0x5e5c38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5e5c38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x5e5c3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x5e5c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5e5c44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 715 | `0x5e5c48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 716 | `0x5e5c4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 717 | `0x5e5c58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 718 | `0x5e5c58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x5e5c58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 720 | `0x5e5c58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 721 | `0x5e5c58` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 722 | `0x5e5c58` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 723 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000364c, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10003658, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5e5c58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10003664, 4), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5e5c58` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5e5c58` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5e5c58` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5e5c58` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5e5c58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5e5c58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5e5c58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5e5c58` | **COPY** | `(unique, 0x1000364c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 740 | `0x5e5c58` | **COPY** | `(unique, 0x10003658, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 741 | `0x5e5c58` | **COPY** | `(unique, 0x10003664, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 742 | `0x5e5c5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 743 | `0x5e5c5c` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x5e5c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001069, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x5e5c6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000072f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 746 | `0x5e5c6c` | **CBRANCH** | `` | `(ram, 0x5e5cac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 747 | `0x5e5c6c` | **INT_RIGHT** | `(unique, 0x1000072e, 1)` | `(unique, 0x100037b2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 748 | `0x5e5c6c` | **INT_AND** | `(unique, 0x1000072f, 1)` | `(unique, 0x1000072e, 1), (const, 0x1, 1)` | Bitwise AND |
| 749 | `0x5e5c6c` | **CAST** | `(unique, 0x100037b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 750 | `0x5e5c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 751 | `0x5e5c70` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5e5c70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001081, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5e5c74` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100037b3, 1), (const, 0x7, 1)` | Bitwise AND |
| 754 | `0x5e5c74` | **CAST** | `(unique, 0x100037b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 755 | `0x5e5c78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 756 | `0x5e5c7c` | **CBRANCH** | `` | `(ram, 0x5e5cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 757 | `0x5e5c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100010a1, 8)` | Load value from memory address |
| 758 | `0x5e5c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5e5c80` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5e5c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 761 | `0x5e5c88` | **CBRANCH** | `` | `(ram, 0x5e5cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 762 | `0x5e5c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100030fe, 8)` | Load value from memory address |
| 763 | `0x5e5c8c` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5e5c8c` | **PTRSUB** | `(unique, 0x10002fa1, 8)` | `(unique, 0x100010a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5e5c8c` | **PTRSUB** | `(unique, 0x100030fe, 8)` | `(unique, 0x10002fa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x5e5c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5e5c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 768 | `0x5e5c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x5e5c9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 770 | `0x5e5c9c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5e5c9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5e5c9c` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10003680, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5e5c9c` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10003684, 4), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5e5c9c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5e5c9c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5e5c9c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5e5c9c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5e5c9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5e5c9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5e5c9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x13a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5e5c9c` | **COPY** | `(unique, 0x10003680, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 790 | `0x5e5c9c` | **COPY** | `(unique, 0x10003684, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 791 | `0x5e5ca0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 792 | `0x5e5ca4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 793 | `0x5e5ca8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 794 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5e5cac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5e5cac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5e5cac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5e5cac` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5e5cac` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5e5cb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fa9, 8)` | Load value from memory address |
| 814 | `0x5e5cb0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5e5cb0` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5e5cb0` | **PTRSUB** | `(unique, 0x10002fa9, 8)` | `(unique, 0x100010c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5e5cb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 818 | `0x5e5cb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 819 | `0x5e5cb4` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x5e5cb4` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5e5cb4` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0x100010c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5e5cb4` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(unique, 0x100010d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5e5cb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5e5cb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100010f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5e5cb8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 826 | `0x5e5cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 827 | `0x5e5cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 828 | `0x5e5cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 829 | `0x5e5cc4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 830 | `0x5e5cc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 831 | `0x5e5cd0` | **CBRANCH** | `` | `(ram, 0x5e6b24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 832 | `0x5e5cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 833 | `0x5e5cd4` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5e5cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001119, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x5e5cd8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100037b4, 1), (const, 0x7, 1)` | Bitwise AND |
| 836 | `0x5e5cd8` | **CAST** | `(unique, 0x100037b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 837 | `0x5e5cdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 838 | `0x5e5ce0` | **CBRANCH** | `` | `(ram, 0x5e6a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 839 | `0x5e5ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 840 | `0x5e5ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5e5cec` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 842 | `0x5e5cfc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 843 | `0x5e5d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x5e5d0c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| 845 | `0x5e5d10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100008d2, 4)` | Floating-point subtraction |
| 846 | `0x5e5d14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 847 | `0x5e5d20` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 848 | `0x5e5d20` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 849 | `0x5e5d20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 850 | `0x5e5d20` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 851 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5e5d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5e5d20` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5e5d20` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5e5d20` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5e5d20` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5e5d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5e5d20` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5e5d20` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5e5d24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 868 | `0x5e5d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5e5d28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 870 | `0x5e5d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 871 | `0x5e5d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 872 | `0x5e5d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 873 | `0x5e5d30` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x5e5d30` | **PTRSUB** | `(unique, 0x10001159, 8)` | `(unique, 0x10001149, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5e5d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001159, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5e5d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 877 | `0x5e5d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 878 | `0x5e5d38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 879 | `0x5e5d3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 880 | `0x5e5d40` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 881 | `0x5e5d44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000731, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 882 | `0x5e5d44` | **CBRANCH** | `` | `(ram, 0x5e5d50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 883 | `0x5e5d44` | **INT_RIGHT** | `(unique, 0x10000730, 1)` | `(unique, 0x100037b5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 884 | `0x5e5d44` | **INT_AND** | `(unique, 0x10000731, 1)` | `(unique, 0x10000730, 1), (const, 0x1, 1)` | Bitwise AND |
| 885 | `0x5e5d44` | **CAST** | `(unique, 0x100037b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 886 | `0x5e5d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 887 | `0x5e5d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x5e5d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 889 | `0x5e5d4c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 890 | `0x5e5d50` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 891 | `0x5e5d50` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 892 | `0x5e5d50` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5e5d54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 894 | `0x5e5d54` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5e5d54` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5e5d54` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5e5d54` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5e5d54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5e5d54` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5e5d54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x147e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5e5d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 902 | `0x5e5d58` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5e5d58` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5e5d58` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5e5d58` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5e5d58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5e5d58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5e5d58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5e5d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 910 | `0x5e5d5c` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5e5d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001179, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x5e5d60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100037b6, 1), (const, 0x7, 1)` | Bitwise AND |
| 913 | `0x5e5d60` | **CAST** | `(unique, 0x100037b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 914 | `0x5e5d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 915 | `0x5e5d68` | **CBRANCH** | `` | `(ram, 0x5e5d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 916 | `0x5e5d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100037b7, 8)` | Load value from memory address |
| 917 | `0x5e5d6c` | **PTRADD** | `(unique, 0x10001191, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x5e5d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001191, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x5e5d6c` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5e5d6c` | **CAST** | `(unique, 0x100037b7, 8)` | `(unique, 0x100011a1, 8)` | Type cast without changing bit representation |
| 921 | `0x5e5d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 922 | `0x5e5d7c` | **CBRANCH** | `` | `(ram, 0x5e5d80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 923 | `0x5e5d7c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 924 | `0x5e5d7c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 925 | `0x5e5d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100037bf, 8)` | Load value from memory address |
| 926 | `0x5e5d80` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5e5d80` | **PTRADD** | `(unique, 0x100011a9, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x5e5d80` | **PTRSUB** | `(unique, 0x100011b1, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5e5d80` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(unique, 0x100011b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5e5d80` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0x100011c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x5e5d80` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(unique, 0x100011d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x5e5d80` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x5e5d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x5e5d80` | **CAST** | `(unique, 0x100037bf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 935 | `0x5e5d84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 936 | `0x5e5d84` | **CBRANCH** | `` | `(ram, 0x5e6b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 937 | `0x5e5d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 938 | `0x5e5d90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 939 | `0x5e5d98` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 940 | `0x5e5d98` | **CBRANCH** | `` | `(ram, 0x5e6b94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 941 | `0x5e5db0` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100037c7, 8), (register, 0x5000, 4), (...` | Direct function call |
| 942 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5e5db0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5e5db0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5e5db0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5e5db0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5e5db0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5e5db0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5e5db0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5e5db0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5e5db0` | **CAST** | `(unique, 0x100037c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 959 | `0x5e5db0` | **PTRSUB** | `(unique, 0x100037cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 960 | `0x5e5db0` | **PTRSUB** | `(unique, 0x100037d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 961 | `0x5e5db4` | **LOAD** | `(unique, 0x100031a8, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 962 | `0x5e5db4` | **PTRSUB** | `(unique, 0x10001209, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x5e5db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001209, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x5e5db8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000732, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 965 | `0x5e5db8` | **CBRANCH** | `` | `(ram, 0x5e6b94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 966 | `0x5e5db8` | **INT_AND** | `(unique, 0x10000732, 1)` | `(unique, 0x100037df, 8), (const, 0x1, 8)` | Bitwise AND |
| 967 | `0x5e5db8` | **CAST** | `(unique, 0x100037df, 8)` | `(unique, 0x100031a8, 8)` | Type cast without changing bit representation |
| 968 | `0x5e5dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100037e7, 8)` | Load value from memory address |
| 969 | `0x5e5dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x5e5dbc` | **CAST** | `(unique, 0x100037e7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 971 | `0x5e5dc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000734, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 972 | `0x5e5dc0` | **CBRANCH** | `` | `(ram, 0x5e7028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 973 | `0x5e5dc0` | **INT_RIGHT** | `(unique, 0x10000733, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 974 | `0x5e5dc0` | **INT_AND** | `(unique, 0x10000734, 1)` | `(unique, 0x10000733, 1), (const, 0x1, 1)` | Bitwise AND |
| 975 | `0x5e5dc4` | **PTRADD** | `(unique, 0x10001229, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x5e5dc4` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(unique, 0x10001229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5e5dc4` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0x10001231, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5e5dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001241, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5e5dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100037ef, 8)` | Load value from memory address |
| 980 | `0x5e5dc8` | **CAST** | `(unique, 0x100037ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 981 | `0x5e5dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 982 | `0x5e5dd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fb1, 8)` | Load value from memory address |
| 983 | `0x5e5dd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 984 | `0x5e5dd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5e5dd0` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5e5dd0` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5e5dd0` | **PTRSUB** | `(unique, 0x10001279, 8)` | `(unique, 0x10001269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5e5dd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5e5dd0` | **PTRSUB** | `(unique, 0x10002fb1, 8)` | `(unique, 0x10001261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5e5dd4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 991 | `0x5e5dd4` | **PTRSUB** | `(unique, 0x10001291, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5e5dd4` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10001291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5e5dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5e5dd8` | **INT_ADD** | `(unique, 0x100037f7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 995 | `0x5e5dd8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 996 | `0x5e5dd8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100037f7, 8)` | Type cast without changing bit representation |
| 997 | `0x5e5de0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 998 | `0x5e5de4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 999 | `0x5e5de8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1000 | `0x5e5dec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 1001 | `0x5e5df4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1002 | `0x5e5df8` | **PIECE** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000093e, 4), (unique, 0x1000093a, 4)` | Concatenate two values into a larger one |
| 1003 | `0x5e5df8` | **PIECE** | `(unique, 0x1000093a, 12)` | `(unique, 0x10000942, 4), (unique, 0x1000093a, 8)` | Concatenate two values into a larger one |
| 1004 | `0x5e5df8` | **COPY** | `(unique, 0x10000942, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1005 | `0x5e5df8` | **COPY** | `(unique, 0x1000093e, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1006 | `0x5e5df8` | **COPY** | `(unique, 0x1000093a, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1007 | `0x5e5dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1008 | `0x5e5e00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1009 | `0x5e5e04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1010 | `0x5e5e10` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1011 | `0x5e5e10` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1012 | `0x5e5e10` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1013 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5e5e10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5e5e10` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5e5e10` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5e5e10` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5e5e10` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5e5e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5e5e10` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5e5e10` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5e5e14` | **BRANCH** | `` | `(ram, 0x5e702c, 1)` | Unconditional jump to target address |
| 1027 | `0x5e5e18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003942, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1028 | `0x5e5e18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1029 | `0x5e5e18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1030 | `0x5e5e18` | **CBRANCH** | `` | `(ram, 0x5e6090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x5e5e18` | **CAST** | `(unique, 0x10003942, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1032 | `0x5e5e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1033 | `0x5e5e1c` | **PTRSUB** | `(unique, 0x100012b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5e5e1c` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(unique, 0x100012b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5e5e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5e5e20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003106, 8)` | Load value from memory address |
| 1037 | `0x5e5e20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1038 | `0x5e5e20` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5e5e20` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5e5e20` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(unique, 0x100012e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5e5e20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x5e5e20` | **PTRSUB** | `(unique, 0x10002fb9, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5e5e20` | **PTRSUB** | `(unique, 0x10003106, 8)` | `(unique, 0x10002fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x5e5e24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1045 | `0x5e5e24` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x5e5e24` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0x10001311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5e5e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5e5e2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1049 | `0x5e5e2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1050 | `0x5e5e2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5e5e2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5e5e30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1053 | `0x5e5e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5e5e34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1055 | `0x5e5e38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1056 | `0x5e5e3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1057 | `0x5e5e48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1058 | `0x5e5e48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1059 | `0x5e5e48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1060 | `0x5e5e48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1061 | `0x5e5e48` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1062 | `0x5e5e48` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1063 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10003640, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10003644, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10003648, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5e5e48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5e5e48` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5e5e48` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5e5e48` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5e5e48` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5e5e48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5e5e48` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5e5e48` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xcdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5e5e48` | **COPY** | `(unique, 0x10003640, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1077 | `0x5e5e48` | **COPY** | `(unique, 0x10003644, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1078 | `0x5e5e48` | **COPY** | `(unique, 0x10003648, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1079 | `0x5e5e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x5e5e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5e5e60` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003946, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 1082 | `0x5e5e60` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1083 | `0x5e5e60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1084 | `0x5e5e60` | **CBRANCH** | `` | `(ram, 0x5e60e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x5e5e60` | **CAST** | `(unique, 0x10003946, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1086 | `0x5e5e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1087 | `0x5e5e64` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5e5e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001359, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x5e5e68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000394a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1090 | `0x5e5e68` | **CAST** | `(unique, 0x1000394a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1091 | `0x5e5e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1092 | `0x5e5e70` | **CBRANCH** | `` | `(ram, 0x5e60e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x5e5e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001379, 8)` | Load value from memory address |
| 1094 | `0x5e5e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5e5e74` | **PTRSUB** | `(unique, 0x10001379, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5e5e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1097 | `0x5e5e88` | **CBRANCH** | `` | `(ram, 0x5e60f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x5e5e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000310e, 8)` | Load value from memory address |
| 1099 | `0x5e5e8c` | **PTRSUB** | `(unique, 0x10001381, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5e5e8c` | **PTRSUB** | `(unique, 0x10002fc1, 8)` | `(unique, 0x10001381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5e5e8c` | **PTRSUB** | `(unique, 0x1000310e, 8)` | `(unique, 0x10002fc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5e5e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5e5e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1104 | `0x5e5e98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x5e5e9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 1106 | `0x5e5e9c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5e5e9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5e5e9c` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10003688, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5e5e9c` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000368c, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5e5e9c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5e5e9c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5e5e9c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5e5e9c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5e5e9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5e5e9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5e5e9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5e5e9c` | **COPY** | `(unique, 0x10003688, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1123 | `0x5e5e9c` | **COPY** | `(unique, 0x1000368c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1124 | `0x5e5ea0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1125 | `0x5e5ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1126 | `0x5e5ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x5e5eac` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1128 | `0x5e5eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1129 | `0x5e5eb8` | **BRANCH** | `` | `(ram, 0x5e60f0, 1)` | Unconditional jump to target address |
| 1130 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031b0, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031b8, 8)` | `(unique, 0x100031b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031c0, 8)` | `(unique, 0x100031b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031c8, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031d0, 8)` | `(unique, 0x100031c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x5e5ebc` | **PTRSUB** | `(unique, 0x100031d8, 8)` | `(unique, 0x100031d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5e5ebc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100031c0, 8)` | Load value from memory address |
| 1137 | `0x5e5ebc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100031d8, 8)` | Load value from memory address |
| 1138 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x100031e0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x100031e8, 8)` | `(unique, 0x100031e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x100031f0, 8)` | `(unique, 0x100031e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x100031f8, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x10003200, 8)` | `(unique, 0x100031f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x5e5ec0` | **PTRSUB** | `(unique, 0x10003208, 8)` | `(unique, 0x10003200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5e5ec0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100031f0, 8)` | Load value from memory address |
| 1145 | `0x5e5ec0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10003208, 8)` | Load value from memory address |
| 1146 | `0x5e5ec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fc9, 8)` | Load value from memory address |
| 1147 | `0x5e5ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5e5ec4` | **PTRSUB** | `(unique, 0x100013f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5e5ec4` | **PTRSUB** | `(unique, 0x10002fc9, 8)` | `(unique, 0x100013f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5e5ec8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002fd1, 8)` | Load value from memory address |
| 1151 | `0x5e5ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5e5ec8` | **PTRSUB** | `(unique, 0x10001401, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x5e5ec8` | **PTRSUB** | `(unique, 0x10002fd1, 8)` | `(unique, 0x10001401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x5e5ecc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10003750, 4), (unique, 0x10003754, 4)` | Floating-point multiplication |
| 1155 | `0x5e5ecc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10003758, 4), (unique, 0x1000375c, 4)` | Floating-point multiplication |
| 1156 | `0x5e5ecc` | **CAST** | `(unique, 0x10003750, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1157 | `0x5e5ecc` | **CAST** | `(unique, 0x10003754, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1158 | `0x5e5ecc` | **CAST** | `(unique, 0x10003758, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1159 | `0x5e5ecc` | **CAST** | `(unique, 0x1000375c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1160 | `0x5e5ed0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1161 | `0x5e5ed0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1162 | `0x5e5ed8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1163 | `0x5e5edc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1164 | `0x5e5ee0` | **CBRANCH** | `` | `(ram, 0x5e6b24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x5e5ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1166 | `0x5e5ee4` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5e5ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001409, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x5e5ee8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003760, 1), (const, 0x7, 1)` | Bitwise AND |
| 1169 | `0x5e5ee8` | **CAST** | `(unique, 0x10003760, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1170 | `0x5e5eec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1171 | `0x5e5ef0` | **CBRANCH** | `` | `(ram, 0x5e6b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x5e5ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1173 | `0x5e5ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x5e5ef8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1175 | `0x5e5ef8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1176 | `0x5e5efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1177 | `0x5e5efc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5e5efc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5e5efc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5e5efc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5e5efc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5e5efc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5e5efc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x18ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5e5f00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1185 | `0x5e5f00` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5e5f00` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5e5f00` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5e5f00` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5e5f00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5e5f00` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5e5f00` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x18f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5e5f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003769, 8)` | Load value from memory address |
| 1193 | `0x5e5f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5e5f04` | **CAST** | `(unique, 0x10003769, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1195 | `0x5e5f08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000736, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1196 | `0x5e5f08` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x5e5f08` | **INT_RIGHT** | `(unique, 0x10000735, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x5e5f08` | **INT_AND** | `(unique, 0x10000736, 1)` | `(unique, 0x10000735, 1), (const, 0x1, 1)` | Bitwise AND |
| 1199 | `0x5e5f0c` | **PTRADD** | `(unique, 0x10001431, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x5e5f0c` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(unique, 0x10001431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5e5f0c` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(unique, 0x10001439, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x5e5f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001449, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5e5f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003771, 8)` | Load value from memory address |
| 1204 | `0x5e5f10` | **CAST** | `(unique, 0x10003771, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1205 | `0x5e5f1c` | **INT_ADD** | `(unique, 0x10003779, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 1206 | `0x5e5f1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1207 | `0x5e5f1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003779, 8)` | Type cast without changing bit representation |
| 1208 | `0x5e5f20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x461c3c00, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1209 | `0x5e5f24` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x5e5f28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1211 | `0x5e5f30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1212 | `0x5e5f30` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x5e5f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1214 | `0x5e5f34` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5e5f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001461, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5e5f38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003781, 1), (const, 0x7, 1)` | Bitwise AND |
| 1217 | `0x5e5f38` | **CAST** | `(unique, 0x10003781, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1218 | `0x5e5f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 1219 | `0x5e5f40` | **CBRANCH** | `` | `(ram, 0x5e6cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x5e5f48` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1221 | `0x5e5f48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1222 | `0x5e5f48` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x5e5f48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001479, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x5e5f50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1225 | `0x5e5f50` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5e5f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a69, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x5e5f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002fd9, 8)` | Load value from memory address |
| 1228 | `0x5e5f54` | **PTRSUB** | `(unique, 0x10002fd9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x5e5f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1230 | `0x5e5f58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x5e5f5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1232 | `0x5e5f5c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5e5f5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5e5f5c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5e5f5c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5e5f5c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5e5f5c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5e5f5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5e5f5c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5e5f5c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5e5f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1250 | `0x5e5f60` | **CBRANCH** | `` | `(ram, 0x5e6cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x5e5f64` | **INT_ADD** | `(unique, 0x10003782, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 1252 | `0x5e5f64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1253 | `0x5e5f64` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10003782, 8)` | Type cast without changing bit representation |
| 1254 | `0x5e5f6c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 1255 | `0x5e5f70` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 1256 | `0x5e5f74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 1257 | `0x5e5f78` | **CBRANCH** | `` | `(ram, 0x5e6cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x5e5f7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1259 | `0x5e5f80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5e5f84` | **LOAD** | `(unique, 0x10000804, 12)` | `(const, 0x1b1, 4), (unique, 0x10002fe1, 8)` | Load value from memory address |
| 1261 | `0x5e5f84` | **PTRSUB** | `(unique, 0x10002fe1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5e5f8c` | **LOAD** | `(unique, 0x10000810, 12)` | `(const, 0x1b1, 4), (unique, 0x10002fe9, 8)` | Load value from memory address |
| 1263 | `0x5e5f8c` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5e5f8c` | **PTRSUB** | `(unique, 0x10002fe9, 8)` | `(unique, 0x100014a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5e5f98` | **CALL** | `` | `(ram, 0x32e380, 8), (unique, 0x1000378a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1266 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5e5f98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5e5f98` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5e5f98` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5e5f98` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5e5f98` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5e5f98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5e5f98` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5e5f98` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1999, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5e5f98` | **PTRSUB** | `(unique, 0x1000378a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5e5f98` | **CAST** | `(unique, 0x10003792, 12)` | `(unique, 0x10000804, 12)` | Type cast without changing bit representation |
| 1284 | `0x5e5f98` | **CAST** | `(unique, 0x1000379e, 12)` | `(unique, 0x10000810, 12)` | Type cast without changing bit representation |
| 1285 | `0x5e5f9c` | **BRANCH** | `` | `(ram, 0x5e6b24, 1)` | Unconditional jump to target address |
| 1286 | `0x5e5fa4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1287 | `0x5e5fa4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1288 | `0x5e5fa4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x5e5fa4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1290 | `0x5e5fa4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1291 | `0x5e5fa4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1292 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100036d4, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100036d8, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5e5fa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100036dc, 4), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5e5fa4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5e5fa4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5e5fa4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5e5fa4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5e5fa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5e5fa4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5e5fa4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5e5fa4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1309 | `0x5e5fa4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1310 | `0x5e5fa4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1311 | `0x5e5fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1312 | `0x5e5fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x5e5fb8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003a7d, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 1314 | `0x5e5fb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1315 | `0x5e5fb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1316 | `0x5e5fb8` | **CBRANCH** | `` | `(ram, 0x5e5ffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x5e5fb8` | **CAST** | `(unique, 0x10003a7d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1318 | `0x5e5fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1319 | `0x5e5fbc` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5e5fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014b1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5e5fc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003a81, 1), (const, 0x7, 1)` | Bitwise AND |
| 1322 | `0x5e5fc0` | **CAST** | `(unique, 0x10003a81, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1323 | `0x5e5fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1324 | `0x5e5fc8` | **CBRANCH** | `` | `(ram, 0x5e5ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x5e5fcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100014d1, 8)` | Load value from memory address |
| 1326 | `0x5e5fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x5e5fcc` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x5e5fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1329 | `0x5e5fd4` | **CBRANCH** | `` | `(ram, 0x5e5ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x5e5fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000311e, 8)` | Load value from memory address |
| 1331 | `0x5e5fd8` | **PTRSUB** | `(unique, 0x100014d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x5e5fd8` | **PTRSUB** | `(unique, 0x10002ff1, 8)` | `(unique, 0x100014d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5e5fd8` | **PTRSUB** | `(unique, 0x1000311e, 8)` | `(unique, 0x10002ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5e5fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5e5fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1336 | `0x5e5fe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x5e5fe8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 1338 | `0x5e5fe8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5e5fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5e5fe8` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10003690, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5e5fe8` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10003694, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5e5fe8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5e5fe8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5e5fe8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5e5fe8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5e5fe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5e5fe8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5e5fe8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5e5fe8` | **COPY** | `(unique, 0x10003690, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1358 | `0x5e5fe8` | **COPY** | `(unique, 0x10003694, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1359 | `0x5e5fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1360 | `0x5e5fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5e5ff0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1362 | `0x5e5ff4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1363 | `0x5e5ff8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1364 | `0x5e5ffc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5e5ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5e5ffc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x5e5ffc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5e5ffc` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5e5ffc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5e6000` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ff9, 8)` | Load value from memory address |
| 1382 | `0x5e6000` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x5e6000` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x5e6000` | **PTRSUB** | `(unique, 0x10002ff9, 8)` | `(unique, 0x100014f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x5e6004` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003001, 8)` | Load value from memory address |
| 1386 | `0x5e6004` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1387 | `0x5e6004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x5e6004` | **PTRSUB** | `(unique, 0x10001509, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x5e6004` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5e6004` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(unique, 0x10001511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5e6004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001521, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5e6004` | **PTRSUB** | `(unique, 0x10003001, 8)` | `(unique, 0x10001509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x5e6008` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x5e6008` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x5e6008` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(unique, 0x10001539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x5e6008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x5e600c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1398 | `0x5e600c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1399 | `0x5e600c` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x5e600c` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5e600c` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(unique, 0x10001561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x5e600c` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(unique, 0x10001571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x5e600c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001581, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x5e600c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001591, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x5e6010` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1406 | `0x5e6014` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1407 | `0x5e6018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1408 | `0x5e6018` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1409 | `0x5e601c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1410 | `0x5e601c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1411 | `0x5e6020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1412 | `0x5e6020` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1413 | `0x5e6024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1414 | `0x5e6024` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1415 | `0x5e6028` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003a82, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1416 | `0x5e6028` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1417 | `0x5e6028` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1418 | `0x5e6028` | **CBRANCH** | `` | `(ram, 0x5e6248, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x5e6028` | **CAST** | `(unique, 0x10003a82, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1420 | `0x5e6034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1421 | `0x5e6034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x5e6040` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| 1423 | `0x5e6048` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1424 | `0x5e604c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x5e6054` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100008d2, 4)` | Floating-point subtraction |
| 1426 | `0x5e605c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1427 | `0x5e6064` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 1428 | `0x5e606c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1429 | `0x5e606c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1430 | `0x5e606c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1431 | `0x5e606c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1432 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5060, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5080, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5e606c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5e606c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5e606c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5e606c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5e606c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5e606c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5e606c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5e606c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5e6070` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1449 | `0x5e6070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5e6074` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1451 | `0x5e6078` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1452 | `0x5e6078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1453 | `0x5e607c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1454 | `0x5e607c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1455 | `0x5e6080` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1456 | `0x5e6084` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1457 | `0x5e6088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1458 | `0x5e608c` | **BRANCH** | `` | `(ram, 0x5e6294, 1)` | Unconditional jump to target address |
| 1459 | `0x5e6094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003009, 8)` | Load value from memory address |
| 1460 | `0x5e6094` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5e6094` | **PTRSUB** | `(unique, 0x100015d1, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5e6094` | **PTRSUB** | `(unique, 0x10003009, 8)` | `(unique, 0x100015d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x5e6098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003011, 8)` | Load value from memory address |
| 1464 | `0x5e6098` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1465 | `0x5e6098` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x5e6098` | **PTRSUB** | `(unique, 0x100015e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x5e6098` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x5e6098` | **PTRSUB** | `(unique, 0x100015f9, 8)` | `(unique, 0x100015e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x5e6098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x5e6098` | **PTRSUB** | `(unique, 0x10003011, 8)` | `(unique, 0x100015e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x5e609c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003019, 8)` | Load value from memory address |
| 1472 | `0x5e609c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1473 | `0x5e609c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x5e609c` | **PTRSUB** | `(unique, 0x10001619, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5e609c` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x5e609c` | **PTRSUB** | `(unique, 0x10001631, 8)` | `(unique, 0x10001621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x5e609c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x5e609c` | **PTRSUB** | `(unique, 0x10003019, 8)` | `(unique, 0x10001619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x5e60a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1480 | `0x5e60a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x5e60a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1482 | `0x5e60a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1483 | `0x5e60a4` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x5e60a4` | **PTRSUB** | `(unique, 0x10001661, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x5e60a4` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(unique, 0x10001651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x5e60a4` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(unique, 0x10001661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5e60a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5e60a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001681, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x5e60ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100039cc, 4), (const, 0x2004, 4)` | Bitwise AND |
| 1490 | `0x5e60ac` | **CAST** | `(unique, 0x100039cc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1491 | `0x5e60b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1492 | `0x5e60b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1493 | `0x5e60b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1494 | `0x5e60b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1495 | `0x5e60bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1496 | `0x5e60bc` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x5e60bc` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(unique, 0x100016a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x5e60bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x5e60c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1500 | `0x5e60c0` | **PTRSUB** | `(unique, 0x100016c9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x5e60c0` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0x100016c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x5e60c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x5e60c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1504 | `0x5e60c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1505 | `0x5e60c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1506 | `0x5e60c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5e60cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1508 | `0x5e60cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1509 | `0x5e60d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1510 | `0x5e60d0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1511 | `0x5e60d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1512 | `0x5e60d4` | **CBRANCH** | `` | `(ram, 0x5e6b80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x5e60d8` | **COPY** | `(unique, 0x10000a40, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1514 | `0x5e60e0` | **BRANCH** | `` | `(ram, 0x5e6d20, 1)` | Unconditional jump to target address |
| 1515 | `0x5e60e0` | **COPY** | `(unique, 0x100035c4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1516 | `0x5e60f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x5e60f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x5e60f0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x5e60f0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x5e60f0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x5e60f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003021, 8)` | Load value from memory address |
| 1534 | `0x5e60f4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5e60f4` | **PTRSUB** | `(unique, 0x10001701, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5e60f4` | **PTRSUB** | `(unique, 0x10003021, 8)` | `(unique, 0x10001701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5e60f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10003029, 8)` | Load value from memory address |
| 1538 | `0x5e60f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1539 | `0x5e60f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x5e60f8` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x5e60f8` | **PTRSUB** | `(unique, 0x10001719, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5e60f8` | **PTRSUB** | `(unique, 0x10001729, 8)` | `(unique, 0x10001719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5e60f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001729, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5e60f8` | **PTRSUB** | `(unique, 0x10003029, 8)` | `(unique, 0x10001711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5e60fc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x5e60fc` | **PTRSUB** | `(unique, 0x10001741, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x5e60fc` | **PTRSUB** | `(unique, 0x10001751, 8)` | `(unique, 0x10001741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x5e60fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001751, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x5e6100` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1550 | `0x5e6100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5e6104` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1552 | `0x5e6104` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1553 | `0x5e6104` | **PTRSUB** | `(unique, 0x10001771, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x5e6104` | **PTRSUB** | `(unique, 0x10001781, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5e6104` | **PTRSUB** | `(unique, 0x10001791, 8)` | `(unique, 0x10001771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5e6104` | **PTRSUB** | `(unique, 0x100017a1, 8)` | `(unique, 0x10001781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x5e6104` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001791, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5e6104` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100017a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x5e6108` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1560 | `0x5e610c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1561 | `0x5e6110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1562 | `0x5e6110` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1563 | `0x5e6114` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1564 | `0x5e6114` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1565 | `0x5e6118` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000394b, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1566 | `0x5e6118` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1567 | `0x5e6118` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1568 | `0x5e6118` | **CBRANCH** | `` | `(ram, 0x5e6460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1569 | `0x5e6118` | **CAST** | `(unique, 0x1000394b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1570 | `0x5e611c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1571 | `0x5e611c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x5e6130` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100008de, 4)` | Floating-point subtraction |
| 1573 | `0x5e6134` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100008da, 4)` | Floating-point subtraction |
| 1574 | `0x5e6138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1575 | `0x5e613c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000516, 4)` | Floating-point subtraction |
| 1576 | `0x5e6140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x5e614c` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1578 | `0x5e6158` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1579 | `0x5e6158` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1580 | `0x5e6158` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1581 | `0x5e6158` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1582 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5060, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5080, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5e6158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5e6158` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5e6158` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5e6158` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5e6158` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5e6158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5e6158` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5e6158` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5e615c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1599 | `0x5e615c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x5e6160` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1601 | `0x5e6164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1602 | `0x5e6164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1603 | `0x5e6168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1604 | `0x5e6168` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1605 | `0x5e616c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1606 | `0x5e6170` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1607 | `0x5e6174` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1608 | `0x5e6178` | **BRANCH** | `` | `(ram, 0x5e64a4, 1)` | Unconditional jump to target address |
| 1609 | `0x5e6188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x5e6190` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| 1611 | `0x5e6198` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100008d2, 4)` | Floating-point subtraction |
| 1612 | `0x5e61a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 1613 | `0x5e61ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1614 | `0x5e61ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1615 | `0x5e61ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1616 | `0x5e61ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1617 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5e61ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5e61ac` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5e61ac` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5e61ac` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5e61ac` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5e61ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5e61ac` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5e61ac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5e61b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1634 | `0x5e61b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1635 | `0x5e61b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x5e61b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1637 | `0x5e61b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1638 | `0x5e61c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1639 | `0x5e61c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1640 | `0x5e61c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1641 | `0x5e61c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1642 | `0x5e61cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5e61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5e61cc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5e61d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003afb, 8)` | Load value from memory address |
| 1657 | `0x5e61d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x5e61d0` | **CAST** | `(unique, 0x10003afb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1659 | `0x5e61d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1660 | `0x5e61d4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1661 | `0x5e61dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1662 | `0x5e61dc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1663 | `0x5e61e0` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1664 | `0x5e61e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000738, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1665 | `0x5e61e4` | **CBRANCH** | `` | `(ram, 0x5e668c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x5e61e4` | **INT_RIGHT** | `(unique, 0x10000737, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1667 | `0x5e61e4` | **INT_AND** | `(unique, 0x10000738, 1)` | `(unique, 0x10000737, 1), (const, 0x1, 1)` | Bitwise AND |
| 1668 | `0x5e61ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1669 | `0x5e61ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x5e61fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100008da, 4)` | Floating-point subtraction |
| 1671 | `0x5e6204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1672 | `0x5e6208` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100008de, 4)` | Floating-point subtraction |
| 1673 | `0x5e620c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x5e6210` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000516, 4)` | Floating-point subtraction |
| 1675 | `0x5e6218` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1676 | `0x5e6224` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1677 | `0x5e6224` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1678 | `0x5e6224` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1679 | `0x5e6224` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1680 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5060, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5e6224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5e6224` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5e6224` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5e6224` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5e6224` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5e6224` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5e6224` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5e6224` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5e6228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1697 | `0x5e6228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5e622c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1699 | `0x5e6230` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1700 | `0x5e6230` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1701 | `0x5e6234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1702 | `0x5e6234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1703 | `0x5e6238` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1704 | `0x5e623c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1705 | `0x5e6240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1706 | `0x5e6244` | **BRANCH** | `` | `(ram, 0x5e66d8, 1)` | Unconditional jump to target address |
| 1707 | `0x5e6254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x5e625c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100004fe, 4)` | Floating-point subtraction |
| 1709 | `0x5e6264` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100008d2, 4)` | Floating-point subtraction |
| 1710 | `0x5e6270` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000506, 4)` | Floating-point subtraction |
| 1711 | `0x5e6278` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1712 | `0x5e6278` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1713 | `0x5e6278` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1714 | `0x5e6278` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1715 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5e6278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5e6278` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5e6278` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5e6278` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5e6278` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5e6278` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5e6278` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5e6278` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5e627c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1732 | `0x5e627c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x5e6280` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1734 | `0x5e6284` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1735 | `0x5e6284` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1736 | `0x5e6288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1737 | `0x5e6288` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1738 | `0x5e628c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1739 | `0x5e6290` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1740 | `0x5e6294` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1741 | `0x5e6294` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x5e6294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5e6294` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5e6294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5e629c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1760 | `0x5e62a0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1761 | `0x5e62a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1762 | `0x5e62a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1763 | `0x5e62a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1764 | `0x5e62ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1765 | `0x5e62b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1766 | `0x5e62b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1767 | `0x5e62b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1768 | `0x5e62bc` | **CBRANCH** | `` | `(ram, 0x5e6f04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x5e62c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1770 | `0x5e62c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x5e62c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1772 | `0x5e62c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x5e62c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1774 | `0x5e62c8` | **PTRSUB** | `(unique, 0x10001831, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x5e62c8` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(unique, 0x10001831, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5e62c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001841, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5e62d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1778 | `0x5e62d0` | **PTRSUB** | `(unique, 0x10001859, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5e62d0` | **PTRSUB** | `(unique, 0x10001869, 8)` | `(unique, 0x10001859, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5e62d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001869, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x5e62d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1782 | `0x5e62d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1783 | `0x5e62dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1784 | `0x5e62dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1785 | `0x5e62e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000739, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1786 | `0x5e62e0` | **INT_AND** | `(unique, 0x10000739, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 1787 | `0x5e62e4` | **CBRANCH** | `` | `(ram, 0x5e62e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x5e62e4` | **COPY** | `(unique, 0x100035cc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1789 | `0x5e62e4` | **COPY** | `(unique, 0x100035d0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1790 | `0x5e62e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100035cc, 4), (unique, 0x100035d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5e62ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1792 | `0x5e62ec` | **CBRANCH** | `` | `(ram, 0x5e62f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x5e62ec` | **INT_RIGHT** | `(unique, 0x1000073a, 1)` | `(unique, 0x10003a86, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1794 | `0x5e62ec` | **INT_AND** | `(unique, 0x1000073b, 1)` | `(unique, 0x1000073a, 1), (const, 0x1, 1)` | Bitwise AND |
| 1795 | `0x5e62ec` | **CAST** | `(unique, 0x10003a86, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1796 | `0x5e62f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1797 | `0x5e62f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1798 | `0x5e62f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1799 | `0x5e62f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 1800 | `0x5e62f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5e62fc` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 1802 | `0x5e6300` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1803 | `0x5e6304` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1804 | `0x5e6304` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1805 | `0x5e6308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1806 | `0x5e6308` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5e6308` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5e6308` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5e6308` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5e6308` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5e6308` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5e6308` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5e630c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1814 | `0x5e630c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5e630c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5e630c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5e630c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5e630c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5e630c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5e630c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5e6310` | **LOAD** | `(unique, 0x10003210, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1822 | `0x5e6310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5e6314` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10003031, 8)` | Load value from memory address |
| 1824 | `0x5e6314` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1825 | `0x5e6314` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x5e6314` | **PTRSUB** | `(unique, 0x10001891, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x5e6314` | **PTRSUB** | `(unique, 0x10001899, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x5e6314` | **PTRSUB** | `(unique, 0x100018a9, 8)` | `(unique, 0x10001899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x5e6314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100018a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5e6314` | **PTRSUB** | `(unique, 0x10003031, 8)` | `(unique, 0x10001891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x5e6318` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1832 | `0x5e6318` | **PTRSUB** | `(unique, 0x100018c1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5e6318` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(unique, 0x100018c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5e6318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x5e631c` | **INT_AND** | `(unique, 0x100008c8, 1)` | `(unique, 0x10003a87, 4), (const, 0x4, 4)` | Bitwise AND |
| 1836 | `0x5e631c` | **CAST** | `(unique, 0x10003a87, 4)` | `(unique, 0x10003210, 4)` | Type cast without changing bit representation |
| 1837 | `0x5e6324` | **CBRANCH** | `` | `(ram, 0x5e635c, 1), (unique, 0x100009da, 1)` | Conditional branch based on boolean condition |
| 1838 | `0x5e6324` | **INT_EQUAL** | `(unique, 0x10000821, 1)` | `(unique, 0x100008c8, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1839 | `0x5e6324` | **BOOL_AND** | `(unique, 0x100009da, 1)` | `(unique, 0x100009df, 1), (unique, 0x10000821, 1)` | Boolean AND |
| 1840 | `0x5e6324` | **BOOL_NEGATE** | `(unique, 0x100009df, 1)` | `(unique, 0x100009db, 1)` | Boolean NOT (logical negation) |
| 1841 | `0x5e6328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1842 | `0x5e6330` | **PIECE** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000952, 4), (unique, 0x1000094e, 4)` | Concatenate two values into a larger one |
| 1843 | `0x5e6330` | **PIECE** | `(unique, 0x1000094e, 12)` | `(unique, 0x10000956, 4), (unique, 0x1000094e, 8)` | Concatenate two values into a larger one |
| 1844 | `0x5e6330` | **COPY** | `(unique, 0x10000956, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1845 | `0x5e6330` | **COPY** | `(unique, 0x10000952, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1846 | `0x5e6330` | **COPY** | `(unique, 0x1000094e, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1847 | `0x5e6338` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 1848 | `0x5e633c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1849 | `0x5e6344` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1850 | `0x5e6348` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1851 | `0x5e634c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1852 | `0x5e634c` | **CBRANCH** | `` | `(ram, 0x5e6350, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1853 | `0x5e634c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1854 | `0x5e6350` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x5e6354` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1856 | `0x5e6354` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1857 | `0x5e6354` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1858 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5e6354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5e6354` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5e6354` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5e6354` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5e6354` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5e6354` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5e6354` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5e6354` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5e6354` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1875 | `0x5e635c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1876 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5e635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x5e635c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5e635c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x5e6360` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10003a8b, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1894 | `0x5e6360` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1895 | `0x5e6360` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1896 | `0x5e6360` | **CBRANCH** | `` | `(ram, 0x5e644c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1897 | `0x5e6360` | **CAST** | `(unique, 0x10003a8b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1898 | `0x5e6364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 1899 | `0x5e6368` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 1900 | `0x5e636c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1901 | `0x5e6370` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1902 | `0x5e6374` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1903 | `0x5e6378` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1904 | `0x5e637c` | **CBRANCH** | `` | `(ram, 0x5e63a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1905 | `0x5e6388` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 1906 | `0x5e6390` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1907 | `0x5e6394` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 1908 | `0x5e6398` | **CBRANCH** | `` | `(ram, 0x5e63a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1909 | `0x5e639c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1910 | `0x5e63a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1911 | `0x5e63a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003a8f, 8)` | Load value from memory address |
| 1912 | `0x5e63a4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x5e63a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x5e63a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x5e63a4` | **PTRSUB** | `(unique, 0x100018f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5e63a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018f1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x5e63a4` | **CAST** | `(unique, 0x10003a8f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1918 | `0x5e63a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1919 | `0x5e63ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1920 | `0x5e63b4` | **CBRANCH** | `` | `(ram, 0x5e63b8, 1), (unique, 0x100009f1, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x5e63b4` | **BOOL_NEGATE** | `(unique, 0x100009f1, 1)` | `(unique, 0x100009db, 1)` | Boolean NOT (logical negation) |
| 1922 | `0x5e63b4` | **COPY** | `(unique, 0x100035d4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1923 | `0x5e63b4` | **COPY** | `(unique, 0x10003638, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1924 | `0x5e63b8` | **COPY** | `(unique, 0x100035d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1925 | `0x5e63b8` | **COPY** | `(unique, 0x1000363c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1926 | `0x5e63bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000073d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1927 | `0x5e63bc` | **CBRANCH** | `` | `(ram, 0x5e6410, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x5e63bc` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100035d4, 4), (unique, 0x100035d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x5e63bc` | **INT_RIGHT** | `(unique, 0x1000073c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1930 | `0x5e63bc` | **INT_AND** | `(unique, 0x1000073d, 1)` | `(unique, 0x1000073c, 1), (const, 0x1, 1)` | Bitwise AND |
| 1931 | `0x5e63bc` | **MULTIEQUAL** | `(unique, 0x100008e6, 4)` | `(unique, 0x10003638, 4), (unique, 0x1000363c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x5e63c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003a97, 8)` | Load value from memory address |
| 1933 | `0x5e63c0` | **PTRSUB** | `(unique, 0x10001919, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x5e63c0` | **PTRSUB** | `(unique, 0x10001929, 8)` | `(unique, 0x10001919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x5e63c0` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10001929, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x5e63c0` | **PTRSUB** | `(unique, 0x10003214, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x5e63c0` | **PTRSUB** | `(unique, 0x1000321c, 8)` | `(unique, 0x10003214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x5e63c0` | **PTRSUB** | `(unique, 0x10003224, 8)` | `(unique, 0x1000321c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x5e63c0` | **PTRSUB** | `(unique, 0x1000322c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x5e63c0` | **PTRSUB** | `(unique, 0x10003234, 8)` | `(unique, 0x1000322c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x5e63c0` | **PTRSUB** | `(unique, 0x1000323c, 8)` | `(unique, 0x10003234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x5e63c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003224, 8)` | Load value from memory address |
| 1943 | `0x5e63c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000323c, 8)` | Load value from memory address |
| 1944 | `0x5e63c0` | **CAST** | `(unique, 0x10003a97, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 1945 | `0x5e63c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1946 | `0x5e63c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1947 | `0x5e63c4` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x5e63c4` | **PTRSUB** | `(unique, 0x10001951, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x5e63c4` | **PTRSUB** | `(unique, 0x10001961, 8)` | `(unique, 0x10001941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x5e63c4` | **PTRSUB** | `(unique, 0x10001971, 8)` | `(unique, 0x10001951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x5e63c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001961, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x5e63c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001971, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x5e63cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003a9f, 4)` | Floating-point negation (unary minus) |
| 1954 | `0x5e63cc` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003aa3, 4)` | Floating-point negation (unary minus) |
| 1955 | `0x5e63cc` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 1956 | `0x5e63cc` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 1957 | `0x5e63cc` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1958 | `0x5e63cc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003244, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1959 | `0x5e63cc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 1960 | `0x5e63cc` | **INT_RIGHT** | `(unique, 0x10003244, 8)` | `(unique, 0x10003aa7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1961 | `0x5e63cc` | **CAST** | `(unique, 0x10003a9f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1962 | `0x5e63cc` | **CAST** | `(unique, 0x10003aa3, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 1963 | `0x5e63cc` | **CAST** | `(unique, 0x10003aa7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 1964 | `0x5e63d0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1965 | `0x5e63d4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 1966 | `0x5e63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003aaf, 8), (register, 0x5008, 8)` | Store value to memory address |
| 1967 | `0x5e63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000325c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1968 | `0x5e63d8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5e63d8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5e63d8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5e63d8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5e63d8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5e63d8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5e63d8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5e63d8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5e63d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5e63d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5e63d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5e63d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5e63d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5e63d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5e63d8` | **PTRSUB** | `(unique, 0x100019a1, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x5e63d8` | **PTRSUB** | `(unique, 0x100019b1, 8)` | `(unique, 0x100019a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x5e63d8` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100019b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5e63d8` | **PTRSUB** | `(unique, 0x1000324c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x5e63d8` | **PTRSUB** | `(unique, 0x10003254, 8)` | `(unique, 0x1000324c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x5e63d8` | **PTRSUB** | `(unique, 0x1000325c, 8)` | `(unique, 0x10003254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x5e63d8` | **PTRSUB** | `(unique, 0x10003264, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x5e63d8` | **PTRSUB** | `(unique, 0x1000326c, 8)` | `(unique, 0x10003264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x5e63d8` | **PTRSUB** | `(unique, 0x10003274, 8)` | `(unique, 0x1000326c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x5e63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003274, 8), (register, 0x5004, 4)` | Store value to memory address |
| 1992 | `0x5e63d8` | **CAST** | `(unique, 0x10003aaf, 8)` | `(unique, 0x1000047a, 8)` | Type cast without changing bit representation |
| 1993 | `0x5e63dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1994 | `0x5e63dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1995 | `0x5e63dc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5e63dc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5e63dc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5e63dc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5e63dc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5e63dc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5e63dc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5e63dc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5e63dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5e63dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5e63dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5e63dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5e63dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5e63dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5e63dc` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x5e63dc` | **PTRSUB** | `(unique, 0x100019d9, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x5e63dc` | **PTRSUB** | `(unique, 0x100019e9, 8)` | `(unique, 0x100019c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x5e63dc` | **PTRSUB** | `(unique, 0x100019f9, 8)` | `(unique, 0x100019d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x5e63dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100019e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5e63dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100019f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x5e63e0` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4008, 8)` | Direct function call |
| 2016 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5e63e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5e63e0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5e63e0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5e63e0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5e63e0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5e63e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5e63e0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5e63e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5e63e4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003ab7, 8)` | Load value from memory address |
| 2033 | `0x5e63e4` | **PTRSUB** | `(unique, 0x10001a29, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x5e63e4` | **PTRSUB** | `(unique, 0x10001a39, 8)` | `(unique, 0x10001a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x5e63e4` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10001a39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x5e63e4` | **PTRSUB** | `(unique, 0x1000327c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x5e63e4` | **PTRSUB** | `(unique, 0x10003284, 8)` | `(unique, 0x1000327c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x5e63e4` | **PTRSUB** | `(unique, 0x1000328c, 8)` | `(unique, 0x10003284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x5e63e4` | **PTRSUB** | `(unique, 0x10003294, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x5e63e4` | **PTRSUB** | `(unique, 0x1000329c, 8)` | `(unique, 0x10003294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5e63e4` | **PTRSUB** | `(unique, 0x100032a4, 8)` | `(unique, 0x1000329c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5e63e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000328c, 8)` | Load value from memory address |
| 2043 | `0x5e63e4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100032a4, 8)` | Load value from memory address |
| 2044 | `0x5e63e4` | **CAST** | `(unique, 0x10003ab7, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 2045 | `0x5e63e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2046 | `0x5e63e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2047 | `0x5e63e8` | **PTRSUB** | `(unique, 0x10001a51, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x5e63e8` | **PTRSUB** | `(unique, 0x10001a61, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x5e63e8` | **PTRSUB** | `(unique, 0x10001a71, 8)` | `(unique, 0x10001a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x5e63e8` | **PTRSUB** | `(unique, 0x10001a81, 8)` | `(unique, 0x10001a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5e63e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001a71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5e63e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x5e63ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2054 | `0x5e63ec` | **PTRSUB** | `(unique, 0x10001aa1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x5e63ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001aa1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5e63f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2057 | `0x5e63f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x5e63f4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003abf, 4)` | Floating-point negation (unary minus) |
| 2059 | `0x5e63f4` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003ac3, 4)` | Floating-point negation (unary minus) |
| 2060 | `0x5e63f4` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 2061 | `0x5e63f4` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 2062 | `0x5e63f4` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2063 | `0x5e63f4` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100032ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2064 | `0x5e63f4` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 2065 | `0x5e63f4` | **INT_RIGHT** | `(unique, 0x100032ac, 8)` | `(unique, 0x10003ac7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2066 | `0x5e63f4` | **CAST** | `(unique, 0x10003abf, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2067 | `0x5e63f4` | **CAST** | `(unique, 0x10003ac3, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2068 | `0x5e63f4` | **CAST** | `(unique, 0x10003ac7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2069 | `0x5e63f8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2070 | `0x5e63fc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2071 | `0x5e6400` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10003acf, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 2072 | `0x5e6400` | **CAST** | `(unique, 0x10003acf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2073 | `0x5e6404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003ad7, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2074 | `0x5e6404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032c4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2075 | `0x5e6404` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5e6404` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5e6404` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5e6404` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5e6404` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5e6404` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5e6404` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5e6404` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5e6404` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5e6404` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5e6404` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5e6404` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5e6404` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5e6404` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5e6404` | **PTRSUB** | `(unique, 0x10001ad1, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x5e6404` | **PTRSUB** | `(unique, 0x10001ae1, 8)` | `(unique, 0x10001ad1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x5e6404` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10001ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032b4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032bc, 8)` | `(unique, 0x100032b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032c4, 8)` | `(unique, 0x100032bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032cc, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032d4, 8)` | `(unique, 0x100032cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x5e6404` | **PTRSUB** | `(unique, 0x100032dc, 8)` | `(unique, 0x100032d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x5e6404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100032dc, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2099 | `0x5e6404` | **CAST** | `(unique, 0x10003ad7, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 2100 | `0x5e6408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2101 | `0x5e6408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2102 | `0x5e6408` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5e6408` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5e6408` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5e6408` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5e6408` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5e6408` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5e6408` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5e6408` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5e6408` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5e6408` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5e6408` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5e6408` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5e6408` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5e6408` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5e6408` | **PTRSUB** | `(unique, 0x10001af9, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x5e6408` | **PTRSUB** | `(unique, 0x10001b09, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x5e6408` | **PTRSUB** | `(unique, 0x10001b19, 8)` | `(unique, 0x10001af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5e6408` | **PTRSUB** | `(unique, 0x10001b29, 8)` | `(unique, 0x10001b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x5e6408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x5e6408` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001b29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x5e640c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003adf, 8)` | Store value to memory address |
| 2123 | `0x5e640c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5e640c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5e640c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5e640c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5e640c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5e640c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5e640c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5e640c` | **PTRSUB** | `(unique, 0x10001b49, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x5e640c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b49, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x5e640c` | **CAST** | `(unique, 0x10003adf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2133 | `0x5e6410` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10003ae7, 4), (const, 0x60, 4)` | Bitwise AND |
| 2134 | `0x5e6410` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5e6410` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5e6410` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5e6410` | **CAST** | `(unique, 0x10003ae7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2152 | `0x5e6414` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2153 | `0x5e6414` | **CBRANCH** | `` | `(ram, 0x5e644c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x5e6418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2155 | `0x5e6418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x5e641c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003039, 8)` | Load value from memory address |
| 2157 | `0x5e641c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2158 | `0x5e641c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x5e641c` | **PTRSUB** | `(unique, 0x10001b71, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x5e641c` | **PTRSUB** | `(unique, 0x10001b79, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x5e641c` | **PTRSUB** | `(unique, 0x10001b89, 8)` | `(unique, 0x10001b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x5e641c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x5e641c` | **PTRSUB** | `(unique, 0x10003039, 8)` | `(unique, 0x10001b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x5e6420` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2165 | `0x5e6420` | **PTRSUB** | `(unique, 0x10001ba1, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5e6420` | **PTRSUB** | `(unique, 0x10001bb1, 8)` | `(unique, 0x10001ba1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x5e6420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x5e6424` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10003aeb, 4), (const, 0x80, 4)` | Bitwise AND |
| 2169 | `0x5e6424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2170 | `0x5e6424` | **CAST** | `(unique, 0x10003aeb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 2171 | `0x5e6428` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2172 | `0x5e6430` | **CBRANCH** | `` | `(ram, 0x5e6434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x5e6430` | **COPY** | `(unique, 0x100035dc, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2174 | `0x5e6430` | **COPY** | `(unique, 0x100035e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2175 | `0x5e6434` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2176 | `0x5e6434` | **MULTIEQUAL** | `(unique, 0x1000061c, 4)` | `(unique, 0x100035dc, 4), (unique, 0x100035e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x5e6438` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x100008e6, 4)` | Floating-point multiplication |
| 2178 | `0x5e6438` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2179 | `0x5e643c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2180 | `0x5e643c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2181 | `0x5e6440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x1000061c, 4)` | Floating-point multiplication |
| 2182 | `0x5e6440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2183 | `0x5e6444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003041, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2184 | `0x5e6444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2185 | `0x5e6444` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5e6444` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5e6444` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5e6444` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5e6444` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5e6444` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5e6444` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5e6444` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5e6444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5e6444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5e6444` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5e6444` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5e6444` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5e6444` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5e6444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x5e6444` | **PTRSUB** | `(unique, 0x10001bd1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x5e6444` | **PTRSUB** | `(unique, 0x10001bd9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x5e6444` | **PTRSUB** | `(unique, 0x10001be9, 8)` | `(unique, 0x10001bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x5e6444` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001be9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x5e6444` | **PTRSUB** | `(unique, 0x10003041, 8)` | `(unique, 0x10001bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x5e6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2206 | `0x5e6448` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5e6448` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5e6448` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5e6448` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5e6448` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5e6448` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5e6448` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5e6448` | **PTRSUB** | `(unique, 0x10001c01, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5e6448` | **PTRSUB** | `(unique, 0x10001c11, 8)` | `(unique, 0x10001c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5e6448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c11, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x5e644c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2217 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5e644c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5e644c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5e6450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c31, 8)` | Load value from memory address |
| 2234 | `0x5e6450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x5e6450` | **PTRSUB** | `(unique, 0x10001c31, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5e6454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c41, 8)` | Load value from memory address |
| 2237 | `0x5e6454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x5e6454` | **PTRSUB** | `(unique, 0x10001c41, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x5e6458` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 2240 | `0x5e645c` | **BRANCH** | `` | `(ram, 0x5e6a18, 1)` | Unconditional jump to target address |
| 2241 | `0x5e6468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5e6470` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100008de, 4)` | Floating-point subtraction |
| 2243 | `0x5e6474` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100008da, 4)` | Floating-point subtraction |
| 2244 | `0x5e6478` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000516, 4)` | Floating-point subtraction |
| 2245 | `0x5e6484` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 2246 | `0x5e6484` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2247 | `0x5e6484` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2248 | `0x5e6484` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2249 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5e6484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5e6484` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5e6484` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5e6484` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5e6484` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5e6484` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5e6484` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5e6484` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1057, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5e6488` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2266 | `0x5e6488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5e6490` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2268 | `0x5e6494` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2269 | `0x5e6494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2270 | `0x5e6498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2271 | `0x5e6498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2272 | `0x5e649c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2273 | `0x5e64a0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2274 | `0x5e64a4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x5e64a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5e64a4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5e64a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2292 | `0x5e64a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2293 | `0x5e64ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| 2294 | `0x5e64ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2295 | `0x5e64b4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2296 | `0x5e64b8` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 2297 | `0x5e64c0` | **CBRANCH** | `` | `(ram, 0x5e64d4, 1), (unique, 0x100009f5, 1)` | Conditional branch based on boolean condition |
| 2298 | `0x5e64c0` | **BOOL_NEGATE** | `(unique, 0x100009f5, 1)` | `(unique, 0x100009ae, 1)` | Boolean NOT (logical negation) |
| 2299 | `0x5e64c0` | **COPY** | `(unique, 0x100035e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2300 | `0x5e64c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2301 | `0x5e64c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2302 | `0x5e64c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2303 | `0x5e64cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5160, 4)` | Floating-point addition |
| 2304 | `0x5e64d0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 2305 | `0x5e64d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2306 | `0x5e64d4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100035e4, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5e64d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 2308 | `0x5e64dc` | **CBRANCH** | `` | `(ram, 0x5e6f04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2309 | `0x5e64e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2310 | `0x5e64e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x5e64e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2312 | `0x5e64e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5e64e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2314 | `0x5e64e8` | **PTRSUB** | `(unique, 0x10001c69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x5e64e8` | **PTRSUB** | `(unique, 0x10001c79, 8)` | `(unique, 0x10001c69, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5e64e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c79, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x5e64f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2318 | `0x5e64f0` | **PTRSUB** | `(unique, 0x10001c91, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x5e64f0` | **PTRSUB** | `(unique, 0x10001ca1, 8)` | `(unique, 0x10001c91, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x5e64f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ca1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x5e64f4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2322 | `0x5e64f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2323 | `0x5e64fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2324 | `0x5e64fc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2325 | `0x5e6500` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000073e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2326 | `0x5e6500` | **INT_AND** | `(unique, 0x1000073e, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 2327 | `0x5e6504` | **CBRANCH** | `` | `(ram, 0x5e6508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2328 | `0x5e6504` | **COPY** | `(unique, 0x100035e8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2329 | `0x5e6504` | **COPY** | `(unique, 0x100035ec, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2330 | `0x5e6508` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000740, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2331 | `0x5e6508` | **CBRANCH** | `` | `(ram, 0x5e6514, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2332 | `0x5e6508` | **MULTIEQUAL** | `(unique, 0x1000062b, 4)` | `(unique, 0x100035e8, 4), (unique, 0x100035ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x5e6508` | **INT_RIGHT** | `(unique, 0x1000073f, 1)` | `(unique, 0x1000394f, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2334 | `0x5e6508` | **INT_AND** | `(unique, 0x10000740, 1)` | `(unique, 0x1000073f, 1), (const, 0x1, 1)` | Bitwise AND |
| 2335 | `0x5e6508` | **CAST** | `(unique, 0x1000394f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2336 | `0x5e650c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2337 | `0x5e6510` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2338 | `0x5e6510` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2339 | `0x5e6514` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000062b, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2340 | `0x5e6514` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x5e6518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2342 | `0x5e651c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2343 | `0x5e6520` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2344 | `0x5e6520` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2345 | `0x5e6524` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2346 | `0x5e6524` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5e6524` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5e6524` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5e6524` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5e6524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5e6524` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5e6524` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5e6528` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2354 | `0x5e6528` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5e6528` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5e6528` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5e6528` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5e6528` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5e6528` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5e6528` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5e652c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2362 | `0x5e652c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5e6530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003049, 8)` | Load value from memory address |
| 2364 | `0x5e6530` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2365 | `0x5e6530` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x5e6530` | **PTRSUB** | `(unique, 0x10001cc9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x5e6530` | **PTRSUB** | `(unique, 0x10001cd1, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x5e6530` | **PTRSUB** | `(unique, 0x10001ce1, 8)` | `(unique, 0x10001cd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x5e6530` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001ce1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x5e6530` | **PTRSUB** | `(unique, 0x10003049, 8)` | `(unique, 0x10001cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x5e6534` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2372 | `0x5e6534` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x5e6534` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(unique, 0x10001cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5e6534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d09, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x5e653c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10003950, 4), (const, 0x64, 4)` | Bitwise AND |
| 2376 | `0x5e653c` | **CAST** | `(unique, 0x10003950, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2377 | `0x5e6540` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2378 | `0x5e6540` | **CBRANCH** | `` | `(ram, 0x5e65a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x5e6544` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2380 | `0x5e6548` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2381 | `0x5e6548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x5e6554` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x51c0, 4)` | Floating-point division |
| 2383 | `0x5e6558` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 2384 | `0x5e655c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2385 | `0x5e6560` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2386 | `0x5e6564` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2387 | `0x5e6568` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2388 | `0x5e656c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2389 | `0x5e6570` | **CBRANCH** | `` | `(ram, 0x5e6574, 1), (unique, 0x10000a01, 1)` | Conditional branch based on boolean condition |
| 2390 | `0x5e6570` | **BOOL_NEGATE** | `(unique, 0x10000a01, 1)` | `(unique, 0x100009fa, 1)` | Boolean NOT (logical negation) |
| 2391 | `0x5e6570` | **COPY** | `(unique, 0x1000357c, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 2392 | `0x5e6570` | **COPY** | `(unique, 0x10003630, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 2393 | `0x5e6574` | **COPY** | `(unique, 0x10003580, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2394 | `0x5e6574` | **COPY** | `(unique, 0x10003634, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2395 | `0x5e6578` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2396 | `0x5e6578` | **CBRANCH** | `` | `(ram, 0x5e657c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2397 | `0x5e6578` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x1000357c, 4), (unique, 0x10003580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x5e6578` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2399 | `0x5e6578` | **MULTIEQUAL** | `(unique, 0x100008e2, 4)` | `(unique, 0x10003630, 4), (unique, 0x10003634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x5e657c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10003954, 4), (const, 0x80, 4)` | Bitwise AND |
| 2401 | `0x5e657c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2402 | `0x5e657c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x5e657c` | **CAST** | `(unique, 0x10003954, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2404 | `0x5e6580` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10003051, 8)` | Load value from memory address |
| 2405 | `0x5e6580` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2406 | `0x5e6580` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x5e6580` | **PTRSUB** | `(unique, 0x10001d31, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x5e6580` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x5e6580` | **PTRSUB** | `(unique, 0x10001d49, 8)` | `(unique, 0x10001d39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x5e6580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x5e6580` | **PTRSUB** | `(unique, 0x10003051, 8)` | `(unique, 0x10001d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5e6584` | **CBRANCH** | `` | `(ram, 0x5e6588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2413 | `0x5e6584` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2414 | `0x5e6588` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2415 | `0x5e6588` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5e6588` | **PTRSUB** | `(unique, 0x10001d61, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2417 | `0x5e6588` | **PTRSUB** | `(unique, 0x10001d71, 8)` | `(unique, 0x10001d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5e6588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x5e658c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100008e2, 4)` | Floating-point multiplication |
| 2420 | `0x5e658c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2421 | `0x5e6590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2422 | `0x5e6590` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2423 | `0x5e6594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2424 | `0x5e6594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2425 | `0x5e6598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003059, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 2426 | `0x5e6598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 2427 | `0x5e6598` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5e6598` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5e6598` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5e6598` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5e6598` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5e6598` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5e6598` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5e6598` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5e6598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5e6598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5e6598` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5e6598` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5e6598` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5e6598` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5e6598` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2442 | `0x5e6598` | **PTRSUB** | `(unique, 0x10001d91, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x5e6598` | **PTRSUB** | `(unique, 0x10001d99, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x5e6598` | **PTRSUB** | `(unique, 0x10001da9, 8)` | `(unique, 0x10001d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x5e6598` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001da9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x5e6598` | **PTRSUB** | `(unique, 0x10003059, 8)` | `(unique, 0x10001d91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x5e659c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2448 | `0x5e659c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5e659c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5e659c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5e659c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5e659c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5e659c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5e659c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5e659c` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x5e659c` | **PTRSUB** | `(unique, 0x10001dd1, 8)` | `(unique, 0x10001dc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x5e659c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x5e65a0` | **LOAD** | `(unique, 0x100032e4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2459 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x5e65a0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x5e65a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x5e65a4` | **INT_AND** | `(unique, 0x100008c9, 1)` | `(unique, 0x10003958, 4), (const, 0x4, 4)` | Bitwise AND |
| 2468 | `0x5e65a4` | **CAST** | `(unique, 0x10003958, 4)` | `(unique, 0x100032e4, 4)` | Type cast without changing bit representation |
| 2469 | `0x5e65ac` | **CBRANCH** | `` | `(ram, 0x5e6638, 1), (unique, 0x10000a04, 1)` | Conditional branch based on boolean condition |
| 2470 | `0x5e65ac` | **INT_EQUAL** | `(unique, 0x10000837, 1)` | `(unique, 0x100008c9, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2471 | `0x5e65ac` | **BOOL_AND** | `(unique, 0x10000a04, 1)` | `(unique, 0x10000a05, 1), (unique, 0x10000837, 1)` | Boolean AND |
| 2472 | `0x5e65ac` | **BOOL_NEGATE** | `(unique, 0x10000a05, 1)` | `(unique, 0x100009fa, 1)` | Boolean NOT (logical negation) |
| 2473 | `0x5e65b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000395c, 8)` | Load value from memory address |
| 2474 | `0x5e65b0` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x5e65b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001df1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x5e65b0` | **CAST** | `(unique, 0x1000395c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2477 | `0x5e65b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2478 | `0x5e65b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 2479 | `0x5e65bc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2480 | `0x5e65c0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2481 | `0x5e65c4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2482 | `0x5e65c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000742, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2483 | `0x5e65c8` | **CBRANCH** | `` | `(ram, 0x5e6618, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x5e65c8` | **INT_RIGHT** | `(unique, 0x10000741, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2485 | `0x5e65c8` | **INT_AND** | `(unique, 0x10000742, 1)` | `(unique, 0x10000741, 1), (const, 0x1, 1)` | Bitwise AND |
| 2486 | `0x5e65cc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003964, 8)` | Load value from memory address |
| 2487 | `0x5e65cc` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5e65cc` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x10001e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x5e65cc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10001e29, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5e65cc` | **PTRSUB** | `(unique, 0x100032e8, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x5e65cc` | **PTRSUB** | `(unique, 0x100032f0, 8)` | `(unique, 0x100032e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x5e65cc` | **PTRSUB** | `(unique, 0x100032f8, 8)` | `(unique, 0x100032f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x5e65cc` | **PTRSUB** | `(unique, 0x10003300, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x5e65cc` | **PTRSUB** | `(unique, 0x10003308, 8)` | `(unique, 0x10003300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2495 | `0x5e65cc` | **PTRSUB** | `(unique, 0x10003310, 8)` | `(unique, 0x10003308, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x5e65cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100032f8, 8)` | Load value from memory address |
| 2497 | `0x5e65cc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10003310, 8)` | Load value from memory address |
| 2498 | `0x5e65cc` | **CAST** | `(unique, 0x10003964, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 2499 | `0x5e65d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2500 | `0x5e65d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2501 | `0x5e65d0` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x5e65d0` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2503 | `0x5e65d0` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(unique, 0x10001e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2504 | `0x5e65d0` | **PTRSUB** | `(unique, 0x10001e71, 8)` | `(unique, 0x10001e51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2505 | `0x5e65d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001e61, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2506 | `0x5e65d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2507 | `0x5e65d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x1000396c, 4)` | Floating-point negation (unary minus) |
| 2508 | `0x5e65d8` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003970, 4)` | Floating-point negation (unary minus) |
| 2509 | `0x5e65d8` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 2510 | `0x5e65d8` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 2511 | `0x5e65d8` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2512 | `0x5e65d8` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003318, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2513 | `0x5e65d8` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 2514 | `0x5e65d8` | **INT_RIGHT** | `(unique, 0x10003318, 8)` | `(unique, 0x10003974, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2515 | `0x5e65d8` | **CAST** | `(unique, 0x1000396c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2516 | `0x5e65d8` | **CAST** | `(unique, 0x10003970, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2517 | `0x5e65d8` | **CAST** | `(unique, 0x10003974, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2518 | `0x5e65dc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2519 | `0x5e65e0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2520 | `0x5e65e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000397c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2521 | `0x5e65e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003330, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2522 | `0x5e65e4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5e65e4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5e65e4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5e65e4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5e65e4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5e65e4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5e65e4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5e65e4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5e65e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5e65e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5e65e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5e65e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5e65e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5e65e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10001eb1, 8)` | `(unique, 0x10001ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5e65e4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10001eb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003320, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003328, 8)` | `(unique, 0x10003320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003330, 8)` | `(unique, 0x10003328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003338, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003340, 8)` | `(unique, 0x10003338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5e65e4` | **PTRSUB** | `(unique, 0x10003348, 8)` | `(unique, 0x10003340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x5e65e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003348, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2546 | `0x5e65e4` | **CAST** | `(unique, 0x1000397c, 8)` | `(unique, 0x1000048a, 8)` | Type cast without changing bit representation |
| 2547 | `0x5e65e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2548 | `0x5e65e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2549 | `0x5e65e8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5e65e8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5e65e8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5e65e8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5e65e8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5e65e8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5e65e8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5e65e8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5e65e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5e65e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5e65e8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5e65e8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5e65e8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5e65e8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5e65e8` | **PTRSUB** | `(unique, 0x10001ec9, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x5e65e8` | **PTRSUB** | `(unique, 0x10001ed9, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x5e65e8` | **PTRSUB** | `(unique, 0x10001ee9, 8)` | `(unique, 0x10001ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x5e65e8` | **PTRSUB** | `(unique, 0x10001ef9, 8)` | `(unique, 0x10001ed9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2567 | `0x5e65e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ee9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x5e65e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001ef9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2569 | `0x5e65ec` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4008, 8)` | Direct function call |
| 2570 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5e65ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5e65ec` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5e65ec` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5e65ec` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5e65ec` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5e65ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5e65ec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5e65ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5e65f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003984, 8)` | Load value from memory address |
| 2587 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10001f29, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2588 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10001f39, 8)` | `(unique, 0x10001f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10001f39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003350, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003358, 8)` | `(unique, 0x10003350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2592 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003360, 8)` | `(unique, 0x10003358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003368, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003370, 8)` | `(unique, 0x10003368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x5e65f0` | **PTRSUB** | `(unique, 0x10003378, 8)` | `(unique, 0x10003370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x5e65f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003360, 8)` | Load value from memory address |
| 2597 | `0x5e65f0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10003378, 8)` | Load value from memory address |
| 2598 | `0x5e65f0` | **CAST** | `(unique, 0x10003984, 8)` | `(unique, 0x10000442, 8)` | Type cast without changing bit representation |
| 2599 | `0x5e65f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2600 | `0x5e65f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2601 | `0x5e65f4` | **PTRSUB** | `(unique, 0x10001f51, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x5e65f4` | **PTRSUB** | `(unique, 0x10001f61, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x5e65f4` | **PTRSUB** | `(unique, 0x10001f71, 8)` | `(unique, 0x10001f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2604 | `0x5e65f4` | **PTRSUB** | `(unique, 0x10001f81, 8)` | `(unique, 0x10001f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x5e65f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f71, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5e65f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f81, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2607 | `0x5e65f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2608 | `0x5e65f8` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x5e65f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fa1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x5e65fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x1000398c, 4)` | Floating-point negation (unary minus) |
| 2611 | `0x5e65fc` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003990, 4)` | Floating-point negation (unary minus) |
| 2612 | `0x5e65fc` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 2613 | `0x5e65fc` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 2614 | `0x5e65fc` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2615 | `0x5e65fc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003380, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2616 | `0x5e65fc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 2617 | `0x5e65fc` | **INT_RIGHT** | `(unique, 0x10003380, 8)` | `(unique, 0x10003994, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2618 | `0x5e65fc` | **CAST** | `(unique, 0x1000398c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2619 | `0x5e65fc` | **CAST** | `(unique, 0x10003990, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2620 | `0x5e65fc` | **CAST** | `(unique, 0x10003994, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2621 | `0x5e6600` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2622 | `0x5e6604` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2623 | `0x5e6608` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000399c, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 2624 | `0x5e6608` | **CAST** | `(unique, 0x1000399c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2625 | `0x5e660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100039a4, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2626 | `0x5e660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003398, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2627 | `0x5e660c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5e660c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5e660c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5e660c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5e660c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5e660c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5e660c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5e660c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5e660c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5e660c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5e660c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5e660c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5e660c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5e660c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5e660c` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x5e660c` | **PTRSUB** | `(unique, 0x10001fd9, 8)` | `(unique, 0x10001fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5e660c` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10001fd9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5e660c` | **PTRSUB** | `(unique, 0x10003388, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5e660c` | **PTRSUB** | `(unique, 0x10003390, 8)` | `(unique, 0x10003388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5e660c` | **PTRSUB** | `(unique, 0x10003398, 8)` | `(unique, 0x10003390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5e660c` | **PTRSUB** | `(unique, 0x100033a0, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x5e660c` | **PTRSUB** | `(unique, 0x100033a8, 8)` | `(unique, 0x100033a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x5e660c` | **PTRSUB** | `(unique, 0x100033b0, 8)` | `(unique, 0x100033a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x5e660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100033b0, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2651 | `0x5e660c` | **CAST** | `(unique, 0x100039a4, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 2652 | `0x5e6610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2653 | `0x5e6610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2654 | `0x5e6610` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5e6610` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5e6610` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5e6610` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5e6610` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5e6610` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5e6610` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5e6610` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5e6610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5e6610` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5e6610` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5e6610` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5e6610` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5e6610` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5e6610` | **PTRSUB** | `(unique, 0x10001ff1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2669 | `0x5e6610` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x5e6610` | **PTRSUB** | `(unique, 0x10002011, 8)` | `(unique, 0x10001ff1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x5e6610` | **PTRSUB** | `(unique, 0x10002021, 8)` | `(unique, 0x10002001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x5e6610` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x5e6610` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2674 | `0x5e6614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100039ac, 8)` | Store value to memory address |
| 2675 | `0x5e6614` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5e6614` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5e6614` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5e6614` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5e6614` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5e6614` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5e6614` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5e6614` | **PTRSUB** | `(unique, 0x10002041, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x5e6614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002041, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x5e6614` | **CAST** | `(unique, 0x100039ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2685 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5e6618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5e6618` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x5e661c` | **PIECE** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000902, 4), (unique, 0x100008fe, 4)` | Concatenate two values into a larger one |
| 2702 | `0x5e661c` | **PIECE** | `(unique, 0x100008fe, 12)` | `(unique, 0x10000906, 4), (unique, 0x100008fe, 8)` | Concatenate two values into a larger one |
| 2703 | `0x5e661c` | **COPY** | `(unique, 0x10000906, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 2704 | `0x5e661c` | **COPY** | `(unique, 0x10000902, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 2705 | `0x5e661c` | **COPY** | `(unique, 0x100008fe, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 2706 | `0x5e6634` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2707 | `0x5e6634` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2708 | `0x5e6634` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2709 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5e6634` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5e6634` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5e6634` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5e6634` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5e6634` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5e6634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5e6634` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5e6634` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5e6634` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2726 | `0x5e6634` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2727 | `0x5e6634` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2728 | `0x5e6638` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2729 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x5e6638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5e6638` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5e6640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002061, 8)` | Load value from memory address |
| 2746 | `0x5e6640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x5e6640` | **PTRSUB** | `(unique, 0x10002061, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x5e6644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002071, 8)` | Load value from memory address |
| 2749 | `0x5e6644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5e6644` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x5e6650` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point division |
| 2752 | `0x5e6674` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000a81, 8), (unique, 0x100039b4, 8),...` | Direct function call |
| 2753 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5e6674` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5e6674` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5e6674` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5e6674` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5e6674` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5e6674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5e6674` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5e6674` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1014, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5e6674` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5e6674` | **PTRSUB** | `(unique, 0x100039b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5e6674` | **PTRSUB** | `(unique, 0x100039bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5e6674` | **PTRSUB** | `(unique, 0x100039c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2773 | `0x5e6678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 2774 | `0x5e667c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002081, 8)` | Load value from memory address |
| 2775 | `0x5e667c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5e667c` | **PTRSUB** | `(unique, 0x10002081, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x5e6680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002091, 8)` | Load value from memory address |
| 2778 | `0x5e6680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x5e6680` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x5e6684` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point division |
| 2781 | `0x5e6688` | **BRANCH** | `` | `(ram, 0x5e6a58, 1)` | Unconditional jump to target address |
| 2782 | `0x5e6698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x5e669c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x100008da, 4)` | Floating-point subtraction |
| 2784 | `0x5e66a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x100008de, 4)` | Floating-point subtraction |
| 2785 | `0x5e66b0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x10000516, 4)` | Floating-point subtraction |
| 2786 | `0x5e66b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 2787 | `0x5e66b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2788 | `0x5e66b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2789 | `0x5e66b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2790 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5e66b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x5e66b8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5e66b8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5e66b8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5e66b8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5e66b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5e66b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5e66b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x871, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5e66bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2807 | `0x5e66c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2808 | `0x5e66c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x5e66c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2810 | `0x5e66c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2811 | `0x5e66cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2812 | `0x5e66cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2813 | `0x5e66d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2814 | `0x5e66d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2815 | `0x5e66d8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2816 | `0x5e66d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x5e66d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5e66d8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5e66dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2834 | `0x5e66e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2835 | `0x5e66e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2836 | `0x5e66e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point addition |
| 2837 | `0x5e66e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2838 | `0x5e66ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2839 | `0x5e66f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2840 | `0x5e66f4` | **CBRANCH** | `` | `(ram, 0x5e6f04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2841 | `0x5e66f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2842 | `0x5e66f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2843 | `0x5e66fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2844 | `0x5e66fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x5e6700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2846 | `0x5e6700` | **PTRSUB** | `(unique, 0x100020b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x5e6700` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(unique, 0x100020b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x5e6700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100020c9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x5e6708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2850 | `0x5e6708` | **PTRSUB** | `(unique, 0x100020e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x5e6708` | **PTRSUB** | `(unique, 0x100020f1, 8)` | `(unique, 0x100020e1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x5e6708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100020f1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x5e670c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2854 | `0x5e6710` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2855 | `0x5e6714` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2856 | `0x5e6714` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2857 | `0x5e6718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000743, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2858 | `0x5e6718` | **INT_AND** | `(unique, 0x10000743, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 2859 | `0x5e671c` | **CBRANCH** | `` | `(ram, 0x5e6720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2860 | `0x5e671c` | **COPY** | `(unique, 0x100035f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2861 | `0x5e671c` | **COPY** | `(unique, 0x100035f4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2862 | `0x5e6720` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000745, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2863 | `0x5e6720` | **CBRANCH** | `` | `(ram, 0x5e672c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2864 | `0x5e6720` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100035f0, 4), (unique, 0x100035f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x5e6720` | **INT_RIGHT** | `(unique, 0x10000744, 1)` | `(unique, 0x10003b03, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2866 | `0x5e6720` | **INT_AND** | `(unique, 0x10000745, 1)` | `(unique, 0x10000744, 1), (const, 0x1, 1)` | Bitwise AND |
| 2867 | `0x5e6720` | **CAST** | `(unique, 0x10003b03, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2868 | `0x5e6724` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2869 | `0x5e6728` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2870 | `0x5e6728` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2871 | `0x5e672c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 2872 | `0x5e672c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x5e6730` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2874 | `0x5e6734` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2875 | `0x5e6738` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2876 | `0x5e673c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2877 | `0x5e673c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2878 | `0x5e6740` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2879 | `0x5e6740` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5e6740` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5e6740` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5e6740` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5e6740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5e6740` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5e6740` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5e6744` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2887 | `0x5e6744` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5e6744` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5e6744` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5e6744` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5e6744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5e6744` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5e6744` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5e6748` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2895 | `0x5e6750` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10003061, 8)` | Load value from memory address |
| 2896 | `0x5e6750` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2897 | `0x5e6750` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x5e6750` | **PTRSUB** | `(unique, 0x10002111, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x5e6750` | **PTRSUB** | `(unique, 0x10002119, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x5e6750` | **PTRSUB** | `(unique, 0x10002129, 8)` | `(unique, 0x10002119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x5e6750` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x5e6750` | **PTRSUB** | `(unique, 0x10003061, 8)` | `(unique, 0x10002111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x5e6754` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2904 | `0x5e6754` | **PTRSUB** | `(unique, 0x10002141, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2905 | `0x5e6754` | **PTRSUB** | `(unique, 0x10002151, 8)` | `(unique, 0x10002141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x5e6754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x5e6758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2908 | `0x5e6758` | **PTRSUB** | `(unique, 0x10002169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2909 | `0x5e6758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002169, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x5e675c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 2911 | `0x5e6760` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2912 | `0x5e6764` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2913 | `0x5e6768` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2914 | `0x5e6770` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003b04, 1), (const, 0x7, 1)` | Bitwise AND |
| 2915 | `0x5e6770` | **CAST** | `(unique, 0x10003b04, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2916 | `0x5e6774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2917 | `0x5e677c` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (register, 0x51e0, 4)` | Floating-point division |
| 2918 | `0x5e6780` | **CBRANCH** | `` | `(ram, 0x5e6824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x5e6784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2920 | `0x5e6784` | **PTRSUB** | `(unique, 0x10002181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x5e6784` | **PTRSUB** | `(unique, 0x10002191, 8)` | `(unique, 0x10002181, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x5e6784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002191, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x5e6788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000747, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2924 | `0x5e6788` | **CBRANCH** | `` | `(ram, 0x5e6824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x5e6788` | **INT_RIGHT** | `(unique, 0x10000746, 1)` | `(unique, 0x10003b05, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2926 | `0x5e6788` | **INT_AND** | `(unique, 0x10000747, 1)` | `(unique, 0x10000746, 1), (const, 0x1, 1)` | Bitwise AND |
| 2927 | `0x5e6788` | **CAST** | `(unique, 0x10003b05, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2928 | `0x5e678c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b06, 8)` | Load value from memory address |
| 2929 | `0x5e678c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x5e678c` | **CAST** | `(unique, 0x10003b06, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2931 | `0x5e6790` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000749, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2932 | `0x5e6790` | **CBRANCH** | `` | `(ram, 0x5e6824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2933 | `0x5e6790` | **INT_RIGHT** | `(unique, 0x10000748, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2934 | `0x5e6790` | **INT_AND** | `(unique, 0x10000749, 1)` | `(unique, 0x10000748, 1), (const, 0x1, 1)` | Bitwise AND |
| 2935 | `0x5e67a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 2936 | `0x5e67a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f333333, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 2937 | `0x5e67ac` | **CBRANCH** | `` | `(ram, 0x5e67b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x5e67ac` | **COPY** | `(unique, 0x100035f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2939 | `0x5e67ac` | **COPY** | `(unique, 0x100035fc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2940 | `0x5e67b0` | **MULTIEQUAL** | `(unique, 0x10003600, 4)` | `(unique, 0x100035f8, 4), (unique, 0x100035fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5e67b0` | **COPY** | `(unique, 0x10000661, 4)` | `(unique, 0x10003600, 4)` | Direct copy/assignment of a value |
| 2942 | `0x5e67b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003b0e, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 2943 | `0x5e67b4` | **CBRANCH** | `` | `(ram, 0x5e67e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2944 | `0x5e67b4` | **CAST** | `(unique, 0x10003b0e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2945 | `0x5e67c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 2946 | `0x5e67d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 2947 | `0x5e67dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 2948 | `0x5e67e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5e67e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5e67e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5e67f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2952 | `0x5e67f0` | **CBRANCH** | `` | `(ram, 0x5e6824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2953 | `0x5e6804` | **PIECE** | `(unique, 0x10000962, 8)` | `(unique, 0x10000966, 4), (unique, 0x10000962, 4)` | Concatenate two values into a larger one |
| 2954 | `0x5e6804` | **PIECE** | `(unique, 0x10000962, 12)` | `(unique, 0x1000096a, 4), (unique, 0x10000962, 8)` | Concatenate two values into a larger one |
| 2955 | `0x5e6804` | **COPY** | `(unique, 0x1000096a, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2956 | `0x5e6804` | **COPY** | `(unique, 0x10000966, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2957 | `0x5e6804` | **COPY** | `(unique, 0x10000962, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2958 | `0x5e6808` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2959 | `0x5e680c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2960 | `0x5e6810` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000661, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 2961 | `0x5e681c` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2962 | `0x5e681c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2963 | `0x5e681c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2964 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5e681c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5e681c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5e681c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5e681c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5e681c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5e681c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5e681c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5e681c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5e6820` | **BRANCH** | `` | `(ram, 0x5e6828, 1)` | Unconditional jump to target address |
| 2981 | `0x5e6828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2982 | `0x5e6828` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000661, 4), (register, 0x5140, 4), (register, 0x5140, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x5e6828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x5e6828` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x5e6828` | **PTRSUB** | `(unique, 0x100021b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x5e6828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021b1, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x5e682c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 3002 | `0x5e6830` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51e0, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 3003 | `0x5e6834` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3004 | `0x5e6838` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003b0f, 1), (const, 0x7, 1)` | Bitwise AND |
| 3005 | `0x5e6838` | **CAST** | `(unique, 0x10003b0f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3006 | `0x5e683c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3007 | `0x5e6840` | **CBRANCH** | `` | `(ram, 0x5e68dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3008 | `0x5e6844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3009 | `0x5e6844` | **PTRSUB** | `(unique, 0x100021c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x5e6844` | **PTRSUB** | `(unique, 0x100021d9, 8)` | `(unique, 0x100021c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x5e6844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021d9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3012 | `0x5e6848` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000074b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3013 | `0x5e6848` | **CBRANCH** | `` | `(ram, 0x5e68dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3014 | `0x5e6848` | **INT_RIGHT** | `(unique, 0x1000074a, 1)` | `(unique, 0x10003b10, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3015 | `0x5e6848` | **INT_AND** | `(unique, 0x1000074b, 1)` | `(unique, 0x1000074a, 1), (const, 0x1, 1)` | Bitwise AND |
| 3016 | `0x5e6848` | **CAST** | `(unique, 0x10003b10, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3017 | `0x5e684c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b11, 8)` | Load value from memory address |
| 3018 | `0x5e684c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x5e684c` | **CAST** | `(unique, 0x10003b11, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3020 | `0x5e6850` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000074d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3021 | `0x5e6850` | **CBRANCH** | `` | `(ram, 0x5e68dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3022 | `0x5e6850` | **INT_RIGHT** | `(unique, 0x1000074c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3023 | `0x5e6850` | **INT_AND** | `(unique, 0x1000074d, 1)` | `(unique, 0x1000074c, 1), (const, 0x1, 1)` | Bitwise AND |
| 3024 | `0x5e685c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3025 | `0x5e685c` | **PTRSUB** | `(unique, 0x100021f9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x5e685c` | **PTRSUB** | `(unique, 0x10002209, 8)` | `(unique, 0x100021f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x5e685c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x5e6868` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 3029 | `0x5e6870` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point less-than-or-equal |
| 3030 | `0x5e6870` | **CBRANCH** | `` | `(ram, 0x5e6874, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3031 | `0x5e6870` | **COPY** | `(unique, 0x10003604, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3032 | `0x5e6870` | **COPY** | `(unique, 0x10003608, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 3033 | `0x5e6874` | **MULTIEQUAL** | `(unique, 0x1000360c, 4)` | `(unique, 0x10003604, 4), (unique, 0x10003608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5e6874` | **COPY** | `(unique, 0x10000673, 4)` | `(unique, 0x1000360c, 4)` | Direct copy/assignment of a value |
| 3035 | `0x5e6878` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10003b19, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 3036 | `0x5e6878` | **CBRANCH** | `` | `(ram, 0x5e68a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3037 | `0x5e6878` | **CAST** | `(unique, 0x10003b19, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3038 | `0x5e6888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 3039 | `0x5e6894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 3040 | `0x5e68a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 3041 | `0x5e68a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5e68a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5e68a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5e68b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3045 | `0x5e68b4` | **CBRANCH** | `` | `(ram, 0x5e68dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x5e68c4` | **PIECE** | `(unique, 0x10000912, 8)` | `(unique, 0x10000916, 4), (unique, 0x10000912, 4)` | Concatenate two values into a larger one |
| 3047 | `0x5e68c4` | **PIECE** | `(unique, 0x10000912, 12)` | `(unique, 0x1000091a, 4), (unique, 0x10000912, 8)` | Concatenate two values into a larger one |
| 3048 | `0x5e68c4` | **COPY** | `(unique, 0x1000091a, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 3049 | `0x5e68c4` | **COPY** | `(unique, 0x10000916, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 3050 | `0x5e68c4` | **COPY** | `(unique, 0x10000912, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3051 | `0x5e68cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 3052 | `0x5e68d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 3053 | `0x5e68d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000673, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 3054 | `0x5e68d8` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 3055 | `0x5e68d8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3056 | `0x5e68d8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3057 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5e68d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5e68d8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5e68d8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5e68d8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5e68d8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5e68d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5e68d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5e68d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5e68dc` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x5e68dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x5e68dc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x5e68e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7691e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3091 | `0x5e68e8` | **CBRANCH** | `` | `(ram, 0x5e6964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3092 | `0x5e68f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3093 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5e68f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5e68f4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5e68f4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5e68f4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5e68f4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5e68f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5e68f4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5e68f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5e68f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10003b1a, 8)` | Integer equality comparison (==) |
| 3110 | `0x5e68f8` | **CAST** | `(unique, 0x10003b1a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3111 | `0x5e68fc` | **CBRANCH** | `` | `(ram, 0x5e6928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3112 | `0x5e6900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3113 | `0x5e6900` | **PTRSUB** | `(unique, 0x10002221, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x5e6900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002221, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5e6904` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003b22, 1), (const, 0x7, 1)` | Bitwise AND |
| 3116 | `0x5e6904` | **CAST** | `(unique, 0x10003b22, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3117 | `0x5e6908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3118 | `0x5e690c` | **CBRANCH** | `` | `(ram, 0x5e6928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3119 | `0x5e6910` | **LOAD** | `(unique, 0x100033b8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3120 | `0x5e6910` | **PTRADD** | `(unique, 0x10002239, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3121 | `0x5e6910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002239, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x5e6910` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100033b8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3123 | `0x5e6914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3124 | `0x5e6918` | **CBRANCH** | `` | `(ram, 0x5e6928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3125 | `0x5e691c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3126 | `0x5e691c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5e6920` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10003b23, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 3128 | `0x5e6920` | **CAST** | `(unique, 0x10003b23, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3129 | `0x5e6924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003b27, 4)` | Store value to memory address |
| 3130 | `0x5e6924` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5e6924` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5e6924` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5e6924` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5e6924` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5e6924` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5e6924` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5e6924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x5e6924` | **CAST** | `(unique, 0x10003b27, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 3139 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3142 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3143 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3145 | `0x5e6928` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x5e6930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 3147 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5e6930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5e6930` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5e6930` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5e6930` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5e6930` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5e6930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5e6930` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5e6930` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5e6934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10003b2b, 8)` | Integer equality comparison (==) |
| 3164 | `0x5e6934` | **CAST** | `(unique, 0x10003b2b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3165 | `0x5e6938` | **CBRANCH** | `` | `(ram, 0x5e6964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3166 | `0x5e693c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3167 | `0x5e693c` | **PTRSUB** | `(unique, 0x10002259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5e693c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002259, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5e6940` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003b33, 1), (const, 0x7, 1)` | Bitwise AND |
| 3170 | `0x5e6940` | **CAST** | `(unique, 0x10003b33, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3171 | `0x5e6944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3172 | `0x5e6948` | **CBRANCH** | `` | `(ram, 0x5e6964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3173 | `0x5e694c` | **LOAD** | `(unique, 0x100033ba, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3174 | `0x5e694c` | **PTRADD** | `(unique, 0x10002271, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3175 | `0x5e694c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002271, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x5e694c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100033ba, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3177 | `0x5e6950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3178 | `0x5e6954` | **CBRANCH** | `` | `(ram, 0x5e6964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3179 | `0x5e6958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3180 | `0x5e6958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x5e695c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10003b34, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 3182 | `0x5e695c` | **CAST** | `(unique, 0x10003b34, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3183 | `0x5e6960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10003b38, 4)` | Store value to memory address |
| 3184 | `0x5e6960` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5e6960` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5e6960` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5e6960` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5e6960` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5e6960` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5e6960` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5e6960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3192 | `0x5e6960` | **CAST** | `(unique, 0x10003b38, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 3193 | `0x5e6964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b3c, 8)` | Load value from memory address |
| 3194 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x5e6964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x5e6964` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x5e6964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x5e6964` | **CAST** | `(unique, 0x10003b3c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3212 | `0x5e6968` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000753, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3213 | `0x5e6968` | **CBRANCH** | `` | `(ram, 0x5e698c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x5e6968` | **INT_RIGHT** | `(unique, 0x10000752, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3215 | `0x5e6968` | **INT_AND** | `(unique, 0x10000753, 1)` | `(unique, 0x10000752, 1), (const, 0x1, 1)` | Bitwise AND |
| 3216 | `0x5e6970` | **PIECE** | `(unique, 0x10000976, 8)` | `(unique, 0x1000097a, 4), (unique, 0x10000976, 4)` | Concatenate two values into a larger one |
| 3217 | `0x5e6970` | **PIECE** | `(unique, 0x10000976, 12)` | `(unique, 0x1000097e, 4), (unique, 0x10000976, 8)` | Concatenate two values into a larger one |
| 3218 | `0x5e6970` | **COPY** | `(unique, 0x1000097e, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3219 | `0x5e6970` | **COPY** | `(unique, 0x1000097a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 3220 | `0x5e6970` | **COPY** | `(unique, 0x10000976, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3221 | `0x5e6988` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 3222 | `0x5e6988` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3223 | `0x5e6988` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3224 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5e6988` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5e6988` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5e6988` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5e6988` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5e6988` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5e6988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5e6988` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5e6988` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5e6988` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3241 | `0x5e6988` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 3242 | `0x5e698c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b44, 8)` | Load value from memory address |
| 3243 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x5e698c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x5e698c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x5e698c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3260 | `0x5e698c` | **CAST** | `(unique, 0x10003b44, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3261 | `0x5e6990` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000755, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3262 | `0x5e6990` | **CBRANCH** | `` | `(ram, 0x5e6a08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3263 | `0x5e6990` | **INT_RIGHT** | `(unique, 0x10000754, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3264 | `0x5e6990` | **INT_AND** | `(unique, 0x10000755, 1)` | `(unique, 0x10000754, 1), (const, 0x1, 1)` | Bitwise AND |
| 3265 | `0x5e6994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003b4c, 8)` | Load value from memory address |
| 3266 | `0x5e6994` | **PTRSUB** | `(unique, 0x100022a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x5e6994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100022a1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x5e6994` | **CAST** | `(unique, 0x10003b4c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3269 | `0x5e6998` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000757, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3270 | `0x5e6998` | **CBRANCH** | `` | `(ram, 0x5e69e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3271 | `0x5e6998` | **INT_RIGHT** | `(unique, 0x10000756, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3272 | `0x5e6998` | **INT_AND** | `(unique, 0x10000757, 1)` | `(unique, 0x10000756, 1), (const, 0x1, 1)` | Bitwise AND |
| 3273 | `0x5e699c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b54, 8)` | Load value from memory address |
| 3274 | `0x5e699c` | **PTRSUB** | `(unique, 0x100022c9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x5e699c` | **PTRSUB** | `(unique, 0x100022d9, 8)` | `(unique, 0x100022c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x5e699c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100022d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033bc, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033c4, 8)` | `(unique, 0x100033bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033cc, 8)` | `(unique, 0x100033c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033d4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033dc, 8)` | `(unique, 0x100033d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x5e699c` | **PTRSUB** | `(unique, 0x100033e4, 8)` | `(unique, 0x100033dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x5e699c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100033cc, 8)` | Load value from memory address |
| 3284 | `0x5e699c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100033e4, 8)` | Load value from memory address |
| 3285 | `0x5e699c` | **CAST** | `(unique, 0x10003b54, 8)` | `(unique, 0x1000044a, 8)` | Type cast without changing bit representation |
| 3286 | `0x5e69a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3287 | `0x5e69a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3288 | `0x5e69a0` | **PTRSUB** | `(unique, 0x100022f1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x5e69a0` | **PTRSUB** | `(unique, 0x10002301, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x5e69a0` | **PTRSUB** | `(unique, 0x10002311, 8)` | `(unique, 0x100022f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x5e69a0` | **PTRSUB** | `(unique, 0x10002321, 8)` | `(unique, 0x10002301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3292 | `0x5e69a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002311, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x5e69a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x5e69a8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003b5c, 4)` | Floating-point negation (unary minus) |
| 3295 | `0x5e69a8` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003b60, 4)` | Floating-point negation (unary minus) |
| 3296 | `0x5e69a8` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 3297 | `0x5e69a8` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 3298 | `0x5e69a8` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3299 | `0x5e69a8` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100033ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3300 | `0x5e69a8` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 3301 | `0x5e69a8` | **INT_RIGHT** | `(unique, 0x100033ec, 8)` | `(unique, 0x10003b64, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3302 | `0x5e69a8` | **CAST** | `(unique, 0x10003b5c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3303 | `0x5e69a8` | **CAST** | `(unique, 0x10003b60, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 3304 | `0x5e69a8` | **CAST** | `(unique, 0x10003b64, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 3305 | `0x5e69ac` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3306 | `0x5e69b0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 3307 | `0x5e69b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b6c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 3308 | `0x5e69b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003404, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3309 | `0x5e69b4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5e69b4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5e69b4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5e69b4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5e69b4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5e69b4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5e69b4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5e69b4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5e69b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5e69b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5e69b4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5e69b4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5e69b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5e69b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5e69b4` | **PTRSUB** | `(unique, 0x10002351, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3324 | `0x5e69b4` | **PTRSUB** | `(unique, 0x10002361, 8)` | `(unique, 0x10002351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3325 | `0x5e69b4` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10002361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3326 | `0x5e69b4` | **PTRSUB** | `(unique, 0x100033f4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3327 | `0x5e69b4` | **PTRSUB** | `(unique, 0x100033fc, 8)` | `(unique, 0x100033f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3328 | `0x5e69b4` | **PTRSUB** | `(unique, 0x10003404, 8)` | `(unique, 0x100033fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3329 | `0x5e69b4` | **PTRSUB** | `(unique, 0x1000340c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3330 | `0x5e69b4` | **PTRSUB** | `(unique, 0x10003414, 8)` | `(unique, 0x1000340c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3331 | `0x5e69b4` | **PTRSUB** | `(unique, 0x1000341c, 8)` | `(unique, 0x10003414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3332 | `0x5e69b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000341c, 8), (register, 0x5004, 4)` | Store value to memory address |
| 3333 | `0x5e69b4` | **CAST** | `(unique, 0x10003b6c, 8)` | `(unique, 0x1000046a, 8)` | Type cast without changing bit representation |
| 3334 | `0x5e69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3335 | `0x5e69b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3336 | `0x5e69b8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5e69b8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5e69b8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5e69b8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5e69b8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5e69b8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5e69b8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5e69b8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5e69b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5e69b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5e69b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5e69b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5e69b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5e69b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5e69b8` | **PTRSUB** | `(unique, 0x10002379, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5e69b8` | **PTRSUB** | `(unique, 0x10002389, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5e69b8` | **PTRSUB** | `(unique, 0x10002399, 8)` | `(unique, 0x10002379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x5e69b8` | **PTRSUB** | `(unique, 0x100023a9, 8)` | `(unique, 0x10002389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x5e69b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x5e69b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100023a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x5e69bc` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4008, 8)` | Direct function call |
| 3357 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5e69bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5e69bc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5e69bc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5e69bc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5e69bc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5e69bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5e69bc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5e69bc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5e69c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003b74, 8)` | Load value from memory address |
| 3374 | `0x5e69c0` | **PTRSUB** | `(unique, 0x100023d9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x5e69c0` | **PTRSUB** | `(unique, 0x100023e9, 8)` | `(unique, 0x100023d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x5e69c0` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x100023e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x5e69c0` | **PTRSUB** | `(unique, 0x10003424, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x5e69c0` | **PTRSUB** | `(unique, 0x1000342c, 8)` | `(unique, 0x10003424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x5e69c0` | **PTRSUB** | `(unique, 0x10003434, 8)` | `(unique, 0x1000342c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x5e69c0` | **PTRSUB** | `(unique, 0x1000343c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x5e69c0` | **PTRSUB** | `(unique, 0x10003444, 8)` | `(unique, 0x1000343c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x5e69c0` | **PTRSUB** | `(unique, 0x1000344c, 8)` | `(unique, 0x10003444, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x5e69c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003434, 8)` | Load value from memory address |
| 3384 | `0x5e69c0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000344c, 8)` | Load value from memory address |
| 3385 | `0x5e69c0` | **CAST** | `(unique, 0x10003b74, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 3386 | `0x5e69c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3387 | `0x5e69c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3388 | `0x5e69c4` | **PTRSUB** | `(unique, 0x10002401, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3389 | `0x5e69c4` | **PTRSUB** | `(unique, 0x10002411, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3390 | `0x5e69c4` | **PTRSUB** | `(unique, 0x10002421, 8)` | `(unique, 0x10002401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x5e69c4` | **PTRSUB** | `(unique, 0x10002431, 8)` | `(unique, 0x10002411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x5e69c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x5e69c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x5e69c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3395 | `0x5e69c8` | **PTRSUB** | `(unique, 0x10002451, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x5e69c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002451, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x5e69cc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003b7c, 4)` | Floating-point negation (unary minus) |
| 3398 | `0x5e69cc` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003b80, 4)` | Floating-point negation (unary minus) |
| 3399 | `0x5e69cc` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 3400 | `0x5e69cc` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 3401 | `0x5e69cc` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3402 | `0x5e69cc` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003454, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3403 | `0x5e69cc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 3404 | `0x5e69cc` | **INT_RIGHT** | `(unique, 0x10003454, 8)` | `(unique, 0x10003b84, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 3405 | `0x5e69cc` | **CAST** | `(unique, 0x10003b7c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3406 | `0x5e69cc` | **CAST** | `(unique, 0x10003b80, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 3407 | `0x5e69cc` | **CAST** | `(unique, 0x10003b84, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 3408 | `0x5e69d0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 3409 | `0x5e69d4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 3410 | `0x5e69d8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10003b8c, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 3411 | `0x5e69d8` | **CAST** | `(unique, 0x10003b8c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3412 | `0x5e69dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003b94, 8), (register, 0x5008, 8)` | Store value to memory address |
| 3413 | `0x5e69dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000346c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3414 | `0x5e69dc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5e69dc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5e69dc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5e69dc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5e69dc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5e69dc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5e69dc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5e69dc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5e69dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5e69dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5e69dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5e69dc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5e69dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5e69dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10002479, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10002489, 8)` | `(unique, 0x10002479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x10002489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3431 | `0x5e69dc` | **PTRSUB** | `(unique, 0x1000345c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10003464, 8)` | `(unique, 0x1000345c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3433 | `0x5e69dc` | **PTRSUB** | `(unique, 0x1000346c, 8)` | `(unique, 0x10003464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3434 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10003474, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3435 | `0x5e69dc` | **PTRSUB** | `(unique, 0x1000347c, 8)` | `(unique, 0x10003474, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3436 | `0x5e69dc` | **PTRSUB** | `(unique, 0x10003484, 8)` | `(unique, 0x1000347c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3437 | `0x5e69dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003484, 8), (register, 0x5004, 4)` | Store value to memory address |
| 3438 | `0x5e69dc` | **CAST** | `(unique, 0x10003b94, 8)` | `(unique, 0x10000472, 8)` | Type cast without changing bit representation |
| 3439 | `0x5e69e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3440 | `0x5e69e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3441 | `0x5e69e0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5e69e0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5e69e0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5e69e0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5e69e0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5e69e0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5e69e0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5e69e0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5e69e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5e69e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5e69e0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5e69e0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5e69e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5e69e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5e69e0` | **PTRSUB** | `(unique, 0x100024a1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x5e69e0` | **PTRSUB** | `(unique, 0x100024b1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3457 | `0x5e69e0` | **PTRSUB** | `(unique, 0x100024c1, 8)` | `(unique, 0x100024a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x5e69e0` | **PTRSUB** | `(unique, 0x100024d1, 8)` | `(unique, 0x100024b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x5e69e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100024c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3460 | `0x5e69e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100024d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x5e69e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003b9c, 8)` | Store value to memory address |
| 3462 | `0x5e69e4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5e69e4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5e69e4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5e69e4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5e69e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5e69e4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5e69e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5e69e4` | **PTRSUB** | `(unique, 0x100024f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3470 | `0x5e69e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024f1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3471 | `0x5e69e4` | **CAST** | `(unique, 0x10003b9c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3472 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x5e69e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x5e69e8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x5e69ec` | **PIECE** | `(unique, 0x10000926, 8)` | `(unique, 0x1000092a, 4), (unique, 0x10000926, 4)` | Concatenate two values into a larger one |
| 3489 | `0x5e69ec` | **PIECE** | `(unique, 0x10000926, 12)` | `(unique, 0x1000092e, 4), (unique, 0x10000926, 8)` | Concatenate two values into a larger one |
| 3490 | `0x5e69ec` | **COPY** | `(unique, 0x1000092e, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 3491 | `0x5e69ec` | **COPY** | `(unique, 0x1000092a, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 3492 | `0x5e69ec` | **COPY** | `(unique, 0x10000926, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 3493 | `0x5e6a04` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 3494 | `0x5e6a04` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3495 | `0x5e6a04` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3496 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5e6a04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5e6a04` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5e6a04` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5e6a04` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5e6a04` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5e6a04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5e6a04` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5e6a04` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5e6a04` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 3513 | `0x5e6a04` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3514 | `0x5e6a04` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3515 | `0x5e6a08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3516 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x5e6a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x5e6a08` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x5e6a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002511, 8)` | Load value from memory address |
| 3533 | `0x5e6a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x5e6a0c` | **PTRSUB** | `(unique, 0x10002511, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x5e6a10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002521, 8)` | Load value from memory address |
| 3536 | `0x5e6a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x5e6a10` | **PTRSUB** | `(unique, 0x10002521, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3538 | `0x5e6a14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 3539 | `0x5e6a18` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x5e6a18` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x5e6a18` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x5e6a18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3544 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3545 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3546 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3548 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3549 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3550 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3551 | `0x5e6a18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3552 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3553 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3554 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3555 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3556 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3557 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3558 | `0x5e6a18` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3559 | `0x5e6a18` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x5e6a44` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000a89, 8), (unique, 0x10003ba4, 8),...` | Direct function call |
| 3561 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5e6a44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5e6a44` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5e6a44` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5e6a44` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5e6a44` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5e6a44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5e6a44` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5e6a44` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5e6a44` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3578 | `0x5e6a44` | **PTRSUB** | `(unique, 0x10003ba4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3579 | `0x5e6a44` | **PTRSUB** | `(unique, 0x10003bac, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3580 | `0x5e6a44` | **PTRSUB** | `(unique, 0x10003bb4, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3581 | `0x5e6a48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 3582 | `0x5e6a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002539, 8)` | Load value from memory address |
| 3583 | `0x5e6a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x5e6a4c` | **PTRSUB** | `(unique, 0x10002539, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3585 | `0x5e6a50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002549, 8)` | Load value from memory address |
| 3586 | `0x5e6a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x5e6a50` | **PTRSUB** | `(unique, 0x10002549, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x5e6a54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 3589 | `0x5e6a74` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x5e6a74` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x5e6a74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x5e6a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x5e6a74` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x5e6a74` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x5e6a78` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000a91, 8), (unique, 0x10003bbc, 8),...` | Direct function call |
| 3610 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5e6a78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5e6a78` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5e6a78` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5e6a78` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5e6a78` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5e6a78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5e6a78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5e6a78` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5e6a78` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x5e6a78` | **PTRSUB** | `(unique, 0x10003bbc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3628 | `0x5e6a78` | **PTRSUB** | `(unique, 0x10003bc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3629 | `0x5e6a78` | **PTRSUB** | `(unique, 0x10003bcc, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3630 | `0x5e6a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100038ee, 8)` | Load value from memory address |
| 3631 | `0x5e6a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x5e6a84` | **CAST** | `(unique, 0x100038ee, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3633 | `0x5e6a88` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000759, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3634 | `0x5e6a88` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3635 | `0x5e6a88` | **INT_RIGHT** | `(unique, 0x10000758, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3636 | `0x5e6a88` | **INT_AND** | `(unique, 0x10000759, 1)` | `(unique, 0x10000758, 1), (const, 0x1, 1)` | Bitwise AND |
| 3637 | `0x5e6a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003126, 8)` | Load value from memory address |
| 3638 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x5e6a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x5e6a8c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x5e6a8c` | **PTRSUB** | `(unique, 0x10002561, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x5e6a8c` | **PTRSUB** | `(unique, 0x10003069, 8)` | `(unique, 0x10002561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3656 | `0x5e6a8c` | **PTRSUB** | `(unique, 0x10003126, 8)` | `(unique, 0x10003069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x5e6a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3658 | `0x5e6a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3659 | `0x5e6a9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 3660 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5e6a9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5e6a9c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5e6a9c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5e6a9c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5e6a9c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5e6a9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5e6a9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5e6a9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5e6ab0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 3677 | `0x5e6ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3678 | `0x5e6ac0` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3679 | `0x5e6ac0` | **PTRADD** | `(unique, 0x10002f51, 8)` | `(unique, 0x10000aa9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3680 | `0x5e6ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f51, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 3681 | `0x5e6ac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 3682 | `0x5e6ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3683 | `0x5e6ac8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5e6ac8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5e6ac8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5e6ac8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5e6ac8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5e6ac8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5e6ac8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1869, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5e6ac8` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x5e6ac8` | **PTRADD** | `(unique, 0x10002f61, 8)` | `(unique, 0x10000ab9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 3692 | `0x5e6ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002f61, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x5e6acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3694 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5e6acc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5e6acc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5e6acc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5e6acc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5e6acc` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5e6acc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5e6acc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5e6acc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x186b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5e6af0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1e, 4)` | Signed integer remainder / modulo |
| 3711 | `0x5e6af4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Integer addition |
| 3712 | `0x5e6af8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 3713 | `0x5e6b00` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 3714 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5e6b00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5e6b00` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5e6b00` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5e6b00` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5e6b00` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5e6b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5e6b00` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5e6b00` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5e6b04` | **BRANCH** | `` | `(ram, 0x5e6b24, 1)` | Unconditional jump to target address |
| 3731 | `0x5e6b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003761, 8)` | Load value from memory address |
| 3732 | `0x5e6b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3733 | `0x5e6b08` | **CAST** | `(unique, 0x10003761, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3734 | `0x5e6b0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000075b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3735 | `0x5e6b0c` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3736 | `0x5e6b0c` | **INT_RIGHT** | `(unique, 0x1000075a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3737 | `0x5e6b0c` | **INT_AND** | `(unique, 0x1000075b, 1)` | `(unique, 0x1000075a, 1), (const, 0x1, 1)` | Bitwise AND |
| 3738 | `0x5e6b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000312e, 8)` | Load value from memory address |
| 3739 | `0x5e6b10` | **PTRSUB** | `(unique, 0x10002581, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3740 | `0x5e6b10` | **PTRSUB** | `(unique, 0x10003071, 8)` | `(unique, 0x10002581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3741 | `0x5e6b10` | **PTRSUB** | `(unique, 0x1000312e, 8)` | `(unique, 0x10003071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3742 | `0x5e6b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3743 | `0x5e6b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3744 | `0x5e6b20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 3745 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5e6b20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5e6b20` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5e6b20` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5e6b20` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5e6b20` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5e6b20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5e6b20` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5e6b20` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x19b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5e6b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3762 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x5e6b24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x5e6b24` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x5e6b24` | **PTRSUB** | `(unique, 0x10002589, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3779 | `0x5e6b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002589, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x5e6b2c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100038fe, 8), (const, 0x40004, 8)` | Bitwise AND |
| 3781 | `0x5e6b2c` | **CAST** | `(unique, 0x100038fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3782 | `0x5e6b30` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3783 | `0x5e6b30` | **CBRANCH** | `` | `(ram, 0x5e6f04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3784 | `0x5e6b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003906, 8)` | Load value from memory address |
| 3785 | `0x5e6b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x5e6b34` | **CAST** | `(unique, 0x10003906, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3787 | `0x5e6b3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000075d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3788 | `0x5e6b3c` | **CBRANCH** | `` | `(ram, 0x5e5a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3789 | `0x5e6b3c` | **INT_RIGHT** | `(unique, 0x1000075c, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3790 | `0x5e6b3c` | **INT_AND** | `(unique, 0x1000075d, 1)` | `(unique, 0x1000075c, 1), (const, 0x1, 1)` | Bitwise AND |
| 3791 | `0x5e6b3c` | **COPY** | `(unique, 0x100036a0, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3792 | `0x5e6b40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3793 | `0x5e6b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x5e6b44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3795 | `0x5e6b44` | **CBRANCH** | `` | `(ram, 0x5e5a68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3796 | `0x5e6b48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 3797 | `0x5e6b48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3798 | `0x5e6b48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3799 | `0x5e6b48` | **CBRANCH** | `` | `(ram, 0x5e5a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3800 | `0x5e6b48` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3801 | `0x5e6b50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 3802 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5e6b50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5e6b50` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5e6b50` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5e6b50` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5e6b50` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5e6b50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5e6b50` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5e6b50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x173c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5e6b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025b1, 8), (register, 0x4008, 8)` | Store value to memory address |
| 3819 | `0x5e6b54` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5e6b54` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5e6b54` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5e6b54` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5e6b54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5e6b54` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5e6b54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x173e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5e6b54` | **PTRSUB** | `(unique, 0x100025b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3827 | `0x5e6b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000390e, 8)` | Store value to memory address |
| 3828 | `0x5e6b58` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5e6b58` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5e6b58` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5e6b58` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5e6b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5e6b58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5e6b58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5e6b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x5e6b58` | **CAST** | `(unique, 0x1000390e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3837 | `0x5e6b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025c9, 8), (const, 0x0, 8)` | Store value to memory address |
| 3838 | `0x5e6b5c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5e6b5c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5e6b5c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5e6b5c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5e6b5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5e6b5c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5e6b5c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5e6b5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3846 | `0x5e6b5c` | **PTRSUB** | `(unique, 0x100025c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x5e6b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10003916, 8)` | Store value to memory address |
| 3848 | `0x5e6b6c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5e6b6c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5e6b6c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5e6b6c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5e6b6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5e6b6c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5e6b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3855 | `0x5e6b6c` | **CAST** | `(unique, 0x10003916, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 3856 | `0x5e6b70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3857 | `0x5e6b70` | **CBRANCH** | `` | `(ram, 0x5e6b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3858 | `0x5e6b70` | **COPY** | `(unique, 0x100036b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3859 | `0x5e6b74` | **INT_ADD** | `(unique, 0x10003926, 8)` | `(unique, 0x1000391e, 8), (const, 0x10, 8)` | Integer addition |
| 3860 | `0x5e6b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3861 | `0x5e6b74` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5e6b74` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5e6b74` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5e6b74` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5e6b74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5e6b74` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5e6b74` | **COPY** | `(unique, 0x100036c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3868 | `0x5e6b74` | **CAST** | `(unique, 0x1000391e, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 3869 | `0x5e6b74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10003926, 8)` | Type cast without changing bit representation |
| 3870 | `0x5e6b80` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100039d0, 4), (const, 0x2004, 4)` | Bitwise AND |
| 3871 | `0x5e6b80` | **CAST** | `(unique, 0x100039d0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3872 | `0x5e6b84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3873 | `0x5e6b84` | **CBRANCH** | `` | `(ram, 0x5e6ce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3874 | `0x5e6b88` | **COPY** | `(unique, 0x10000a3f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3875 | `0x5e6b90` | **BRANCH** | `` | `(ram, 0x5e6d20, 1)` | Unconditional jump to target address |
| 3876 | `0x5e6b90` | **COPY** | `(unique, 0x100035c8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3877 | `0x5e6b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003827, 8)` | Load value from memory address |
| 3878 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x5e6b94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x5e6b94` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x5e6b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3895 | `0x5e6b94` | **CAST** | `(unique, 0x10003827, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3896 | `0x5e6b98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000075f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3897 | `0x5e6b98` | **CBRANCH** | `` | `(ram, 0x5e6c74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3898 | `0x5e6b98` | **INT_RIGHT** | `(unique, 0x1000075e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3899 | `0x5e6b98` | **INT_AND** | `(unique, 0x1000075f, 1)` | `(unique, 0x1000075e, 1), (const, 0x1, 1)` | Bitwise AND |
| 3900 | `0x5e6b9c` | **PTRADD** | `(unique, 0x100025e1, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 3901 | `0x5e6b9c` | **PTRSUB** | `(unique, 0x100025e9, 8)` | `(unique, 0x100025e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3902 | `0x5e6b9c` | **PTRSUB** | `(unique, 0x100025f9, 8)` | `(unique, 0x100025e9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3903 | `0x5e6b9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100025f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3904 | `0x5e6ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000382f, 8)` | Load value from memory address |
| 3905 | `0x5e6ba0` | **CAST** | `(unique, 0x1000382f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3906 | `0x5e6bac` | **INT_ADD** | `(unique, 0x10003837, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 3907 | `0x5e6bac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3908 | `0x5e6bac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10003837, 8)` | Type cast without changing bit representation |
| 3909 | `0x5e6bb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x461c3c00, 4)` | Floating-point less-than |
| 3910 | `0x5e6bb4` | **CBRANCH** | `` | `(ram, 0x5e6c74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3911 | `0x5e6bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3912 | `0x5e6bc0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3913 | `0x5e6bc0` | **CBRANCH** | `` | `(ram, 0x5e6bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3914 | `0x5e6bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000383f, 8)` | Load value from memory address |
| 3915 | `0x5e6bc4` | **PTRSUB** | `(unique, 0x10002611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x5e6bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002611, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3917 | `0x5e6bc4` | **CAST** | `(unique, 0x1000383f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3918 | `0x5e6bcc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 3919 | `0x5e6bd0` | **INT_AND** | `(unique, 0x100006a4, 4)` | `(unique, 0x56300, 4), (const, 0x1010, 4)` | Bitwise AND |
| 3920 | `0x5e6bd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x100006a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3921 | `0x5e6bd4` | **CBRANCH** | `` | `(ram, 0x5e6c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3922 | `0x5e6bd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3923 | `0x5e6bd8` | **PTRSUB** | `(unique, 0x10002629, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3924 | `0x5e6bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002629, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3925 | `0x5e6bdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10003847, 1), (const, 0x7, 1)` | Bitwise AND |
| 3926 | `0x5e6bdc` | **CAST** | `(unique, 0x10003847, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3927 | `0x5e6be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3928 | `0x5e6be4` | **CBRANCH** | `` | `(ram, 0x5e6f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3929 | `0x5e6bec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3930 | `0x5e6bec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3931 | `0x5e6bec` | **PTRSUB** | `(unique, 0x10002641, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3932 | `0x5e6bec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002641, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3933 | `0x5e6bf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3934 | `0x5e6bf4` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3935 | `0x5e6bf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a71, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3936 | `0x5e6bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003079, 8)` | Load value from memory address |
| 3937 | `0x5e6bf8` | **PTRSUB** | `(unique, 0x10003079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3938 | `0x5e6bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3939 | `0x5e6bfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3940 | `0x5e6c00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3941 | `0x5e6c00` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 3942 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5e6c00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5e6c00` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5e6c00` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5e6c00` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5e6c00` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5e6c00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5e6c00` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5e6c00` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5e6c04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3959 | `0x5e6c04` | **CBRANCH** | `` | `(ram, 0x5e6f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3960 | `0x5e6c08` | **INT_ADD** | `(unique, 0x10003848, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 3961 | `0x5e6c08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3962 | `0x5e6c08` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10003848, 8)` | Type cast without changing bit representation |
| 3963 | `0x5e6c10` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 3964 | `0x5e6c14` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 3965 | `0x5e6c18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 3966 | `0x5e6c1c` | **CBRANCH** | `` | `(ram, 0x5e6f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3967 | `0x5e6c20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3968 | `0x5e6c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3969 | `0x5e6c28` | **LOAD** | `(unique, 0x1000087c, 12)` | `(const, 0x1b1, 4), (unique, 0x10003081, 8)` | Load value from memory address |
| 3970 | `0x5e6c28` | **PTRSUB** | `(unique, 0x10003081, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x5e6c30` | **LOAD** | `(unique, 0x10000888, 12)` | `(const, 0x1b1, 4), (unique, 0x10003089, 8)` | Load value from memory address |
| 3972 | `0x5e6c30` | **PTRSUB** | `(unique, 0x10002669, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3973 | `0x5e6c30` | **PTRSUB** | `(unique, 0x10003089, 8)` | `(unique, 0x10002669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3974 | `0x5e6c3c` | **CALL** | `` | `(ram, 0x32e380, 8), (unique, 0x10003850, 8), (register, 0x5000, 4), (...` | Direct function call |
| 3975 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x5e6c3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x5e6c3c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5e6c3c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5e6c3c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5e6c3c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5e6c3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5e6c3c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5e6c3c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x164d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5e6c3c` | **PTRSUB** | `(unique, 0x10003850, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3992 | `0x5e6c3c` | **CAST** | `(unique, 0x10003858, 12)` | `(unique, 0x1000087c, 12)` | Type cast without changing bit representation |
| 3993 | `0x5e6c3c` | **CAST** | `(unique, 0x10003864, 12)` | `(unique, 0x10000888, 12)` | Type cast without changing bit representation |
| 3994 | `0x5e6c40` | **BRANCH** | `` | `(ram, 0x5e6f50, 1)` | Unconditional jump to target address |
| 3995 | `0x5e6c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3996 | `0x5e6c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x5e6c5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4fa0000, 4)` | Floating-point addition |
| 3998 | `0x5e6c60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 3999 | `0x5e6c60` | **CBRANCH** | `` | `(ram, 0x5e6c64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4000 | `0x5e6c60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4001 | `0x5e6c64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5e6c68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 4003 | `0x5e6c68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 4004 | `0x5e6c6c` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 4005 | `0x5e6c70` | **BRANCH** | `` | `(ram, 0x5e5950, 1)` | Unconditional jump to target address |
| 4006 | `0x5e6c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4007 | `0x5e6c74` | **PTRSUB** | `(unique, 0x10002679, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4008 | `0x5e6c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002679, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x5e6c78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100038dd, 1), (const, 0x7, 1)` | Bitwise AND |
| 4010 | `0x5e6c78` | **CAST** | `(unique, 0x100038dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4011 | `0x5e6c7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 4012 | `0x5e6c80` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4013 | `0x5e6c88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4014 | `0x5e6c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4015 | `0x5e6c88` | **PTRSUB** | `(unique, 0x10002691, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4016 | `0x5e6c88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002691, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x5e6c90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4018 | `0x5e6c90` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x5e6c90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a79, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4020 | `0x5e6c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10003091, 8)` | Load value from memory address |
| 4021 | `0x5e6c94` | **PTRSUB** | `(unique, 0x10003091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4022 | `0x5e6c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4023 | `0x5e6c98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4024 | `0x5e6c9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 4025 | `0x5e6c9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 4026 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5e6c9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5e6c9c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5e6c9c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5e6c9c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5e6c9c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5e6c9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5e6c9c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5e6c9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x181a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5e6ca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4040 | `0x5e6ca0` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4041 | `0x5e6ca4` | **INT_ADD** | `(unique, 0x100038de, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 4042 | `0x5e6ca4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4043 | `0x5e6ca4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100038de, 8)` | Type cast without changing bit representation |
| 4044 | `0x5e6cac` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 4045 | `0x5e6cb0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 4046 | `0x5e6cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 4047 | `0x5e6cb8` | **CBRANCH** | `` | `(ram, 0x5e6cc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4048 | `0x5e6cbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 4049 | `0x5e6cc4` | **CALL** | `` | `(ram, 0x32a740, 8), (unique, 0x100038e6, 8), (register, 0x5000, 4)` | Direct function call |
| 4050 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5e6cc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5e6cc4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5e6cc4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5e6cc4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5e6cc4` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5e6cc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5e6cc4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5e6cc4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5e6cc4` | **PTRSUB** | `(unique, 0x100038e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4064 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x5e6cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x5e6cc8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x5e6cd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e5598, 8), (register, 0x4000, 8), (unique, 0x100038f6, 8), (...` | Direct function call |
| 4078 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5e6cd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5e6cd8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5e6cd8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5e6cd8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5e6cd8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5e6cd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5e6cd8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5e6cd8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x183e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5e6cd8` | **PTRSUB** | `(unique, 0x100038f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4092 | `0x5e6ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4093 | `0x5e6ce0` | **PTRADD** | `(unique, 0x100026b1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 4094 | `0x5e6ce0` | **PTRSUB** | `(unique, 0x100026b9, 8)` | `(unique, 0x100026b1, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 4095 | `0x5e6ce0` | **INT_ADD** | `(unique, 0x100039dc, 8)` | `(unique, 0x100039d4, 8), (const, 0x3, 8)` | Integer addition |
| 4096 | `0x5e6ce0` | **CAST** | `(unique, 0x100039d4, 8)` | `(unique, 0x100026b9, 8)` | Type cast without changing bit representation |
| 4097 | `0x5e6ce0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100039dc, 8)` | Type cast without changing bit representation |
| 4098 | `0x5e6ce4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4099 | `0x5e6ce4` | **CBRANCH** | `` | `(ram, 0x5e6d04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4100 | `0x5e6cec` | **COPY** | `(unique, 0x10000a3e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4101 | `0x5e6cf0` | **CALLOTHER** | `(unique, 0x100039e4, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4102 | `0x5e6cf0` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100039e4, 4)` | Type cast without changing bit representation |
| 4103 | `0x5e6cf4` | **BRANCH** | `` | `(ram, 0x5e6d20, 1)` | Unconditional jump to target address |
| 4104 | `0x5e6cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100037aa, 8)` | Load value from memory address |
| 4105 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4109 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4110 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4111 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4112 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4113 | `0x5e6cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4114 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4115 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x5e6cf8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x5e6cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x5e6cf8` | **CAST** | `(unique, 0x100037aa, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4123 | `0x5e6cfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000767, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4124 | `0x5e6cfc` | **CBRANCH** | `` | `(ram, 0x5e6a8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4125 | `0x5e6cfc` | **INT_RIGHT** | `(unique, 0x10000766, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4126 | `0x5e6cfc` | **INT_AND** | `(unique, 0x10000767, 1)` | `(unique, 0x10000766, 1), (const, 0x1, 1)` | Bitwise AND |
| 4127 | `0x5e6d08` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 4128 | `0x5e6d0c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 4129 | `0x5e6d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4130 | `0x5e6d10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4131 | `0x5e6d14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point addition |
| 4132 | `0x5e6d18` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 4133 | `0x5e6d1c` | **COPY** | `(unique, 0x10000a3d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4134 | `0x5e6d20` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4135 | `0x5e6d20` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100035c4, 4), (unique, 0x100035c8, 4), (register, 0x5140, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x5e6d20` | **MULTIEQUAL** | `(unique, 0x10000a3b, 1)` | `(unique, 0x10000a40, 1), (unique, 0x10000a3f, 1), (unique, 0x10000a3e...` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x5e6d24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 4138 | `0x5e6d28` | **CBRANCH** | `` | `(ram, 0x5e6f04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4139 | `0x5e6d2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4140 | `0x5e6d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4141 | `0x5e6d30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4142 | `0x5e6d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 4143 | `0x5e6d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4144 | `0x5e6d34` | **PTRSUB** | `(unique, 0x100026e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4145 | `0x5e6d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100026e1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4146 | `0x5e6d40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 4147 | `0x5e6d44` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4148 | `0x5e6d48` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4149 | `0x5e6d48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4150 | `0x5e6d4c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100039e8, 8), (const, 0x1000, 8)` | Bitwise AND |
| 4151 | `0x5e6d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4152 | `0x5e6d4c` | **CAST** | `(unique, 0x100039e8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4153 | `0x5e6d50` | **CBRANCH** | `` | `(ram, 0x5e6d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4154 | `0x5e6d50` | **COPY** | `(unique, 0x10003610, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 4155 | `0x5e6d50` | **COPY** | `(unique, 0x10003614, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4156 | `0x5e6d54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4157 | `0x5e6d54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10003610, 4), (unique, 0x10003614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x5e6d58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4159 | `0x5e6d5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4160 | `0x5e6d5c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5e6d5c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5e6d5c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x5e6d5c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x5e6d5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x5e6d5c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x5e6d5c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x5e6d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4168 | `0x5e6d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4169 | `0x5e6d64` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100039f0, 4), (const, 0x2004, 4)` | Bitwise AND |
| 4170 | `0x5e6d64` | **CAST** | `(unique, 0x100039f0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4171 | `0x5e6d68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4172 | `0x5e6d68` | **CBRANCH** | `` | `(ram, 0x5e6df4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4173 | `0x5e6d6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100039f4, 4), (const, 0x60, 4)` | Bitwise AND |
| 4174 | `0x5e6d6c` | **CAST** | `(unique, 0x100039f4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4175 | `0x5e6d70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4176 | `0x5e6d70` | **CBRANCH** | `` | `(ram, 0x5e6dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x5e6d74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10003099, 8)` | Load value from memory address |
| 4178 | `0x5e6d74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4179 | `0x5e6d74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4180 | `0x5e6d74` | **PTRSUB** | `(unique, 0x10002709, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4181 | `0x5e6d74` | **PTRSUB** | `(unique, 0x10002711, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4182 | `0x5e6d74` | **PTRSUB** | `(unique, 0x10002721, 8)` | `(unique, 0x10002711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4183 | `0x5e6d74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002721, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4184 | `0x5e6d74` | **PTRSUB** | `(unique, 0x10003099, 8)` | `(unique, 0x10002709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4185 | `0x5e6d78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4186 | `0x5e6d78` | **PTRSUB** | `(unique, 0x10002739, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4187 | `0x5e6d78` | **PTRSUB** | `(unique, 0x10002749, 8)` | `(unique, 0x10002739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x5e6d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002749, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x5e6d7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4190 | `0x5e6d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x5e6d84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4192 | `0x5e6d88` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4193 | `0x5e6d8c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4194 | `0x5e6d90` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 4195 | `0x5e6d94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100030a1, 8)` | Load value from memory address |
| 4196 | `0x5e6d94` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4197 | `0x5e6d94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4198 | `0x5e6d94` | **PTRSUB** | `(unique, 0x10002771, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4199 | `0x5e6d94` | **PTRSUB** | `(unique, 0x10002779, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4200 | `0x5e6d94` | **PTRSUB** | `(unique, 0x10002789, 8)` | `(unique, 0x10002779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4201 | `0x5e6d94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002789, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4202 | `0x5e6d94` | **PTRSUB** | `(unique, 0x100030a1, 8)` | `(unique, 0x10002771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4203 | `0x5e6d98` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100039f8, 4), (const, 0x80, 4)` | Bitwise AND |
| 4204 | `0x5e6d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4205 | `0x5e6d98` | **CAST** | `(unique, 0x100039f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4206 | `0x5e6da0` | **CBRANCH** | `` | `(ram, 0x5e6da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4207 | `0x5e6da0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4208 | `0x5e6da4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4209 | `0x5e6da4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4210 | `0x5e6da4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x5e6da8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4212 | `0x5e6da8` | **PTRSUB** | `(unique, 0x100027a1, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4213 | `0x5e6da8` | **PTRSUB** | `(unique, 0x100027b1, 8)` | `(unique, 0x100027a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4214 | `0x5e6da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100027b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4215 | `0x5e6dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4216 | `0x5e6dac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4217 | `0x5e6db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100030a9, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4218 | `0x5e6db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4219 | `0x5e6db0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5e6db0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5e6db0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5e6db0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5e6db0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5e6db0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5e6db0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5e6db0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5e6db0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5e6db0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5e6db0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5e6db0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5e6db0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x119f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5e6db0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5e6db0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4234 | `0x5e6db0` | **PTRSUB** | `(unique, 0x100027d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4235 | `0x5e6db0` | **PTRSUB** | `(unique, 0x100027d9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4236 | `0x5e6db0` | **PTRSUB** | `(unique, 0x100027e9, 8)` | `(unique, 0x100027d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4237 | `0x5e6db0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100027e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4238 | `0x5e6db0` | **PTRSUB** | `(unique, 0x100030a9, 8)` | `(unique, 0x100027d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4239 | `0x5e6db4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4240 | `0x5e6db4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4241 | `0x5e6db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4242 | `0x5e6db8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5e6db8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5e6db8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5e6db8` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5e6db8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5e6db8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5e6db8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5e6db8` | **PTRSUB** | `(unique, 0x10002801, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x5e6db8` | **PTRSUB** | `(unique, 0x10002811, 8)` | `(unique, 0x10002801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4251 | `0x5e6db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002811, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4252 | `0x5e6dbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 4253 | `0x5e6dc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x5e6dc0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x5e6dc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002831, 8)` | Load value from memory address |
| 4262 | `0x5e6dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 4263 | `0x5e6dc4` | **PTRSUB** | `(unique, 0x10002831, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4264 | `0x5e6dc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002841, 8)` | Load value from memory address |
| 4265 | `0x5e6dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4266 | `0x5e6dc8` | **PTRSUB** | `(unique, 0x10002841, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4267 | `0x5e6dd0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 4268 | `0x5e6df0` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000a99, 8), (unique, 0x100039fc, 8),...` | Direct function call |
| 4269 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5e6df0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5e6df0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5e6df0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5e6df0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5e6df0` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5e6df0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5e6df0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5e6df0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5e6df0` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 4286 | `0x5e6df0` | **PTRSUB** | `(unique, 0x100039fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4287 | `0x5e6df0` | **PTRSUB** | `(unique, 0x10003a04, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4288 | `0x5e6df0` | **PTRSUB** | `(unique, 0x10003a0c, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4289 | `0x5e6df4` | **CBRANCH** | `` | `(ram, 0x5e6a7c, 1), (unique, 0x1000318f, 1)` | Conditional branch based on boolean condition |
| 4290 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4293 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4294 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4295 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4296 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4297 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x5e6df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (ram, 0xa7691e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x5e6df4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x5e6df4` | **BOOL_NEGATE** | `(unique, 0x1000318f, 1)` | `(unique, 0x10000a3b, 1)` | Boolean NOT (logical negation) |
| 4307 | `0x5e6df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4308 | `0x5e6df8` | **PTRSUB** | `(unique, 0x10002849, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4309 | `0x5e6df8` | **PTRSUB** | `(unique, 0x10002859, 8)` | `(unique, 0x10002849, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4310 | `0x5e6df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002859, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4311 | `0x5e6dfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000769, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4312 | `0x5e6dfc` | **CBRANCH** | `` | `(ram, 0x5e6e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4313 | `0x5e6dfc` | **INT_RIGHT** | `(unique, 0x10000768, 1)` | `(unique, 0x10003a14, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4314 | `0x5e6dfc` | **INT_AND** | `(unique, 0x10000769, 1)` | `(unique, 0x10000768, 1), (const, 0x1, 1)` | Bitwise AND |
| 4315 | `0x5e6dfc` | **CAST** | `(unique, 0x10003a14, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4316 | `0x5e6e00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4317 | `0x5e6e04` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4318 | `0x5e6e04` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4319 | `0x5e6e08` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 4320 | `0x5e6e08` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5e6e0c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 4322 | `0x5e6e0c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4323 | `0x5e6e10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4324 | `0x5e6e10` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5e6e10` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5e6e10` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5e6e10` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5e6e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5e6e10` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5e6e10` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5e6e14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4332 | `0x5e6e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4333 | `0x5e6e1c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10003a15, 4), (const, 0x2004, 4)` | Bitwise AND |
| 4334 | `0x5e6e1c` | **CAST** | `(unique, 0x10003a15, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4335 | `0x5e6e20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4336 | `0x5e6e20` | **CBRANCH** | `` | `(ram, 0x5e6a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4337 | `0x5e6e24` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100030b1, 8)` | Load value from memory address |
| 4338 | `0x5e6e24` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4339 | `0x5e6e24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4340 | `0x5e6e24` | **PTRSUB** | `(unique, 0x10002881, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4341 | `0x5e6e24` | **PTRSUB** | `(unique, 0x10002889, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4342 | `0x5e6e24` | **PTRSUB** | `(unique, 0x10002899, 8)` | `(unique, 0x10002889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4343 | `0x5e6e24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002899, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4344 | `0x5e6e24` | **PTRSUB** | `(unique, 0x100030b1, 8)` | `(unique, 0x10002881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4345 | `0x5e6e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10003a19, 8)` | Load value from memory address |
| 4346 | `0x5e6e28` | **PTRSUB** | `(unique, 0x100028b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4347 | `0x5e6e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100028b1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4348 | `0x5e6e28` | **CAST** | `(unique, 0x10003a19, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4349 | `0x5e6e2c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4350 | `0x5e6e2c` | **PTRSUB** | `(unique, 0x100028c9, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4351 | `0x5e6e2c` | **PTRSUB** | `(unique, 0x100028d9, 8)` | `(unique, 0x100028c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4352 | `0x5e6e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4353 | `0x5e6e30` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000076b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4354 | `0x5e6e30` | **CBRANCH** | `` | `(ram, 0x5e6e84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4355 | `0x5e6e30` | **INT_RIGHT** | `(unique, 0x1000076a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 4356 | `0x5e6e30` | **INT_AND** | `(unique, 0x1000076b, 1)` | `(unique, 0x1000076a, 1), (const, 0x1, 1)` | Bitwise AND |
| 4357 | `0x5e6e34` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003a21, 8)` | Load value from memory address |
| 4358 | `0x5e6e34` | **PTRSUB** | `(unique, 0x10002901, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4359 | `0x5e6e34` | **PTRSUB** | `(unique, 0x10002911, 8)` | `(unique, 0x10002901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4360 | `0x5e6e34` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10002911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4361 | `0x5e6e34` | **PTRSUB** | `(unique, 0x1000348c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4362 | `0x5e6e34` | **PTRSUB** | `(unique, 0x10003494, 8)` | `(unique, 0x1000348c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4363 | `0x5e6e34` | **PTRSUB** | `(unique, 0x1000349c, 8)` | `(unique, 0x10003494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x5e6e34` | **PTRSUB** | `(unique, 0x100034a4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x5e6e34` | **PTRSUB** | `(unique, 0x100034ac, 8)` | `(unique, 0x100034a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x5e6e34` | **PTRSUB** | `(unique, 0x100034b4, 8)` | `(unique, 0x100034ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4367 | `0x5e6e34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000349c, 8)` | Load value from memory address |
| 4368 | `0x5e6e34` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100034b4, 8)` | Load value from memory address |
| 4369 | `0x5e6e34` | **CAST** | `(unique, 0x10003a21, 8)` | `(unique, 0x1000045a, 8)` | Type cast without changing bit representation |
| 4370 | `0x5e6e38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4371 | `0x5e6e38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4372 | `0x5e6e38` | **PTRSUB** | `(unique, 0x10002929, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4373 | `0x5e6e38` | **PTRSUB** | `(unique, 0x10002939, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4374 | `0x5e6e38` | **PTRSUB** | `(unique, 0x10002949, 8)` | `(unique, 0x10002929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4375 | `0x5e6e38` | **PTRSUB** | `(unique, 0x10002959, 8)` | `(unique, 0x10002939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4376 | `0x5e6e38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002949, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4377 | `0x5e6e38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002959, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4378 | `0x5e6e40` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003a29, 4)` | Floating-point negation (unary minus) |
| 4379 | `0x5e6e40` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003a2d, 4)` | Floating-point negation (unary minus) |
| 4380 | `0x5e6e40` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 4381 | `0x5e6e40` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 4382 | `0x5e6e40` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4383 | `0x5e6e40` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100034bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4384 | `0x5e6e40` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 4385 | `0x5e6e40` | **INT_RIGHT** | `(unique, 0x100034bc, 8)` | `(unique, 0x10003a31, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4386 | `0x5e6e40` | **CAST** | `(unique, 0x10003a29, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4387 | `0x5e6e40` | **CAST** | `(unique, 0x10003a2d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 4388 | `0x5e6e40` | **CAST** | `(unique, 0x10003a31, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 4389 | `0x5e6e44` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 4390 | `0x5e6e48` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 4391 | `0x5e6e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a39, 8), (register, 0x5008, 8)` | Store value to memory address |
| 4392 | `0x5e6e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034d4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4393 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5e6e4c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5e6e4c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x10002989, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x10002999, 8)` | `(unique, 0x10002989, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4409 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10002999, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4410 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034c4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4411 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034cc, 8)` | `(unique, 0x100034c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4412 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034d4, 8)` | `(unique, 0x100034cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4413 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034dc, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4414 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034e4, 8)` | `(unique, 0x100034dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4415 | `0x5e6e4c` | **PTRSUB** | `(unique, 0x100034ec, 8)` | `(unique, 0x100034e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4416 | `0x5e6e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100034ec, 8), (register, 0x5004, 4)` | Store value to memory address |
| 4417 | `0x5e6e4c` | **CAST** | `(unique, 0x10003a39, 8)` | `(unique, 0x1000049a, 8)` | Type cast without changing bit representation |
| 4418 | `0x5e6e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4419 | `0x5e6e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4420 | `0x5e6e50` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5e6e50` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5e6e50` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5e6e50` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5e6e50` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5e6e50` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5e6e50` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5e6e50` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5e6e50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5e6e50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5e6e50` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5e6e50` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5e6e50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x122f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5e6e50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5e6e50` | **PTRSUB** | `(unique, 0x100029b1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x5e6e50` | **PTRSUB** | `(unique, 0x100029c1, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x5e6e50` | **PTRSUB** | `(unique, 0x100029d1, 8)` | `(unique, 0x100029b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4437 | `0x5e6e50` | **PTRSUB** | `(unique, 0x100029e1, 8)` | `(unique, 0x100029c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4438 | `0x5e6e50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100029d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4439 | `0x5e6e50` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100029e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4440 | `0x5e6e54` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4008, 8)` | Direct function call |
| 4441 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5e6e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5e6e54` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5e6e54` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5e6e54` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5e6e54` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5e6e54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5e6e54` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5e6e54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5e6e58` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10003a41, 8)` | Load value from memory address |
| 4458 | `0x5e6e58` | **PTRSUB** | `(unique, 0x10002a11, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4459 | `0x5e6e58` | **PTRSUB** | `(unique, 0x10002a21, 8)` | `(unique, 0x10002a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x5e6e58` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10002a21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x5e6e58` | **PTRSUB** | `(unique, 0x100034f4, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x5e6e58` | **PTRSUB** | `(unique, 0x100034fc, 8)` | `(unique, 0x100034f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x5e6e58` | **PTRSUB** | `(unique, 0x10003504, 8)` | `(unique, 0x100034fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x5e6e58` | **PTRSUB** | `(unique, 0x1000350c, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x5e6e58` | **PTRSUB** | `(unique, 0x10003514, 8)` | `(unique, 0x1000350c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x5e6e58` | **PTRSUB** | `(unique, 0x1000351c, 8)` | `(unique, 0x10003514, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4467 | `0x5e6e58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10003504, 8)` | Load value from memory address |
| 4468 | `0x5e6e58` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000351c, 8)` | Load value from memory address |
| 4469 | `0x5e6e58` | **CAST** | `(unique, 0x10003a41, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 4470 | `0x5e6e5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4471 | `0x5e6e5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4472 | `0x5e6e5c` | **PTRSUB** | `(unique, 0x10002a39, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4473 | `0x5e6e5c` | **PTRSUB** | `(unique, 0x10002a49, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4474 | `0x5e6e5c` | **PTRSUB** | `(unique, 0x10002a59, 8)` | `(unique, 0x10002a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4475 | `0x5e6e5c` | **PTRSUB** | `(unique, 0x10002a69, 8)` | `(unique, 0x10002a49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x5e6e5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10002a59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4477 | `0x5e6e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002a69, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x5e6e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4479 | `0x5e6e60` | **PTRSUB** | `(unique, 0x10002a89, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4480 | `0x5e6e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002a89, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4481 | `0x5e6e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4482 | `0x5e6e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x5e6e68` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10003a49, 4)` | Floating-point negation (unary minus) |
| 4484 | `0x5e6e68` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10003a4d, 4)` | Floating-point negation (unary minus) |
| 4485 | `0x5e6e68` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 4486 | `0x5e6e68` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 4487 | `0x5e6e68` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4488 | `0x5e6e68` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10003524, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4489 | `0x5e6e68` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 4490 | `0x5e6e68` | **INT_RIGHT** | `(unique, 0x10003524, 8)` | `(unique, 0x10003a51, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4491 | `0x5e6e68` | **CAST** | `(unique, 0x10003a49, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4492 | `0x5e6e68` | **CAST** | `(unique, 0x10003a4d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 4493 | `0x5e6e68` | **CAST** | `(unique, 0x10003a51, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 4494 | `0x5e6e6c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 4495 | `0x5e6e70` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 4496 | `0x5e6e74` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10003a59, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 4497 | `0x5e6e74` | **CAST** | `(unique, 0x10003a59, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4498 | `0x5e6e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a61, 8), (register, 0x5008, 8)` | Store value to memory address |
| 4499 | `0x5e6e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000353c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4500 | `0x5e6e78` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5e6e78` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5e6e78` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5e6e78` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5e6e78` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5e6e78` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5e6e78` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5e6e78` | **INDIRECT** | `(ram, 0xa7691e, 1)` | `(ram, 0xa7691e, 1), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5e6e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5e6e78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5e6e78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5e6e78` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5e6e78` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5e6e78` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1c5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5e6e78` | **PTRSUB** | `(unique, 0x10002ab9, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |

---

[Next part →](CPhysical_ApplyCollision_0x5e583c_2.md)