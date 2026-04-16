_Part 1 of 2_ | [Next part](CPhysical_ApplySoftCollision_0x5e7a5c_2.md)

---

# Function: `ApplySoftCollision`

> **Qualified Name:** `CPhysical::ApplySoftCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7a5c` |
| **Signature** | `bool ApplySoftCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1254 |
| **Body Range** | `0x5e7a5c` .. `0x5e8df3` |

## Function Metadata

**Comment:**

Physical.cpp:2958
DWARF DIE: a2f81f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ApplySoftCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e7a5c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool ApplySoftCollision(CPhysical * this, CPhysical * pPhysical, CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetSpeed @ 0x5e1038 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ObjectDamage @ 0x32fd70 | CObject
 * CALLEE: ApplyForce @ 0x5e0f00 | CPhysical
 * CALLEE: ReportCollision @ 0x3234a0 | CAudioEngine
 * CALLEE: ApplySoftCollision @ 0x5e76fc | CPhysical
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: WindowRespondsToCollision @ 0x32e380 | CGlass
 * CALLEE: WindowRespondsToSoftCollision @ 0x32a740 | CGlass
 * CALLEE: TriggerWaterHydrant @ 0x3287b0 | Fx_c
 * CALLEE: CreateSomeMoney @ 0x331800 | CPickups
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: ApplyFrictionForce @ 0x5e2358 | CPhysical
 * CALLEE: ApplySpeed @ 0x5e1300 | CPhysical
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
 * TYPE: CVector * | CVector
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPhysical * | CPhysical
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
 * TYPE: CColPoint * | CColPoint
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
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
 * TYPE: short | short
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
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:2958
   DWARF DIE: a2f81f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ApplySoftCollision(CPhysical * this, CPhysical * pPhysical,
   CColPoint * colPoint, float * fImpulseMagnitudeA, float * fImpulseMagnitudeB) */

bool __thiscall
CPhysical::ApplySoftCollision
          (CPhysical *this,CPhysical *pPhysical,CColPoint *colPoint,float *fImpulseMagnitudeA,
          float *fImpulseMagnitudeB)

{
  CSimpleTransform *pos;
  RwV3d *pRVar1;
  CPhysicalFlags CVar2;
  CPhysicalFlags CVar3;
  CEntityInfo CVar4;
  short sVar5;
  RwV3d PickUpCoors;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecOffset_06;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  CPtrList CVar12;
  CPhysical *pCVar13;
  uint8 uVar14;
  uint8 uVar15;
  CMatrix *pCVar16;
  CFlags CVar17;
  CVector *pCVar18;
  float fVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  CVector CVar41;
  CVector CVar42;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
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
  RwReal local_a8;
  
                    /* Unresolved local var: bool bPhysicalMovingInfiniteMass@[???]
                       Unresolved local var: bool bPhysicalStandingOnThis@[???]
                       Unresolved local var: bool bThisStandingOnPhysical@[???]
                       Unresolved local var: float MassMultA@[???]
                       Unresolved local var: float MassMultB@[???]
                       Unresolved local var: CVector vecOffsetA@[???]
                       Unresolved local var: float Mb@[???]
                       Unresolved local var: float Ma@[???]
                       Unresolved local var: float Va@[???]
                       Unresolved local var: float Vb@[???]
                       Unresolved local var: float Vcog@[???]
                       Unresolved local var: CVector vecOffsetB@[???]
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
  CVar2 = pPhysical->m_nPhysicalFlags;
  CVar3 = this->m_nPhysicalFlags;
  if ((((uint)CVar2 >> 4 & 1) == 0) || (((uint)CVar3 & 0x60) != 0)) {
    bVar6 = false;
    fVar30 = 1.0;
    if (((uint)CVar3 & 1) != 0) {
      fVar30 = 2.0;
    }
    if (((uint)CVar3 >> 4 & 1) != 0) goto LAB_005e7ac8;
LAB_005e7b7c:
    bVar8 = false;
    fVar19 = 1.0;
    if (((uint)CVar2 & 1) != 0) {
      fVar19 = 2.0;
    }
  }
  else {
    fVar30 = 10.0;
    bVar6 = *(CPhysical **)&pPhysical[4].m_vecTurnSpeed.super_RwV3d.y == this;
    if (((uint)CVar3 >> 4 & 1) == 0) goto LAB_005e7b7c;
LAB_005e7ac8:
    if (((uint)CVar2 & 0x60) != 0) goto LAB_005e7b7c;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    fVar29 = 10.0;
    fVar19 = 10.0;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((((byte)(this->super_CEntity).m_info & 7) == 3) &&
         (bVar8 = CPed::IsPlayer((CPed *)this), fVar19 = fVar29, bVar8)) &&
        (CVar4 = (pPhysical->super_CEntity).m_info, ((byte)CVar4 & 7) == 2)) &&
       ((((byte)CVar4 & 0xf0) == 0x20 ||
        (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) != 0)))) {
      fVar19 = pPhysical->m_fMass + -2000.0;
      if (fVar19 <= 0.0) {
        fVar19 = 0.0;
      }
      fVar19 = 1.0 / (fVar19 * 0.0002 + 1.0);
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(this->super_CEntity).m_info & 7) == 3) {
      bVar8 = *(CPhysical **)&this[4].m_vecTurnSpeed.super_RwV3d.y == pPhysical;
    }
    else {
      bVar8 = false;
    }
  }
  uVar10 = (uint)pPhysical->m_nPhysicalFlags & 0xc;
  CVar41 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
  fVar34 = CVar41.super_RwV3d.y;
  fVar39 = CVar41.super_RwV3d.x;
  CVar42 = Multiply3x3((pPhysical->super_CEntity).super_CPlaceable.m_pMat,&pPhysical->m_vecCOM);
  fVar33 = 0.0;
  fVar29 = CVar41.super_RwV3d.z;
  if (((uint)this->m_nPhysicalFlags & 0x40) != 0) {
    fVar39 = 0.0;
    fVar34 = 0.0;
    fVar29 = fVar33;
  }
  fVar40 = CVar42.super_RwV3d.z;
  fVar32 = CVar42.super_RwV3d.y;
  fVar27 = CVar42.super_RwV3d.x;
  if (((uint)pPhysical->m_nPhysicalFlags & 0x40) != 0) {
    fVar40 = fVar33;
    fVar32 = fVar33;
    fVar27 = fVar33;
  }
  CVar12 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
  if ((uVar10 != 4) && (((ulong)(pPhysical->super_CEntity).m_nFlags & 0x40004) != 0)) {
    if (((uint)this->m_nPhysicalFlags >> 4 & 1) != 0) {
      bVar6 = ApplySoftCollision(this,&pPhysical->super_CEntity,colPoint,fImpulseMagnitudeA);
      return bVar6;
    }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fSpeedAlongNormal@[???] */
    pCVar16 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar36 = (colPoint->m_vecPosition).super_RwV3d.x - pCVar16->tx;
    fVar35 = (colPoint->m_vecPosition).super_RwV3d.y - pCVar16->ty;
    fVar33 = (colPoint->m_vecPosition).super_RwV3d.z - pCVar16->tz;
    CVar41.super_RwV3d.y = fVar35;
    CVar41.super_RwV3d.x = fVar36;
    CVar41.super_RwV3d.z = fVar33;
    local_b0 = fVar36;
    local_ac = fVar35;
    local_a8 = fVar33;
    CVar41 = GetSpeed(this,CVar41);
    pCVar18 = &colPoint->m_vecNormal;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar37 = CVar41.super_RwV3d.y * (colPoint->m_vecNormal).super_RwV3d.y +
             CVar41.super_RwV3d.x * (pCVar18->super_RwV3d).x +
             (colPoint->m_vecNormal).super_RwV3d.z * CVar41.super_RwV3d.z;
    if (fVar37 < 0.0) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: lexical_block_6_4 - Disjoint
                       Unresolved local var: float fMass@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar20 = this->m_fMass;
        local_c0.super_RwV3d.x = fVar36 - fVar39;
        local_c0.super_RwV3d.y = fVar35 - fVar34;
        local_c0.super_RwV3d.z = fVar33 - fVar29;
        CVar41 = CrossProduct(&local_c0,pCVar18);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar33 = 1.0 / (1.0 / fVar20 +
                       (CVar41.super_RwV3d.y * CVar41.super_RwV3d.y +
                        CVar41.super_RwV3d.x * CVar41.super_RwV3d.x +
                       CVar41.super_RwV3d.z * CVar41.super_RwV3d.z) / this->m_fTurnMass);
        if (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
          fVar37 = fVar37 + fVar37 * this->m_fElasticity;
        }
        *fImpulseMagnitudeA = -(fVar33 * fVar37);
        *fImpulseMagnitudeB = -(fVar33 * fVar37);
        if (((*(char *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                        super_RwV3d.z != '\0') && (20.0 < *fImpulseMagnitudeA)) &&
           (CObject::ObjectDamage
                      ((CObject *)pPhysical,*fImpulseMagnitudeA,&colPoint->m_vecPosition,pCVar18,
                       &this->super_CEntity,WEAPONTYPE_UNIDENTIFIED),
           ((ulong)(pPhysical->super_CEntity).m_nFlags & 1) == 0)) {
          if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
            fVar30 = *fImpulseMagnitudeA;
            CVar42.super_RwV3d.y = local_ac;
            CVar42.super_RwV3d.x = local_b0;
            CVar42.super_RwV3d.z = local_a8;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            vecForce.super_RwV3d.x = (colPoint->m_vecNormal).super_RwV3d.x * 0.2 * fVar30;
            vecForce.super_RwV3d.y = (colPoint->m_vecNormal).super_RwV3d.y * 0.2 * fVar30;
            vecForce.super_RwV3d.z = (colPoint->m_vecNormal).super_RwV3d.z * 0.2 * fVar30;
            ApplyForce(this,vecForce,CVar42,true);
          }
          CAudioEngine::ReportCollision
                    (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
                     (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
                     &colPoint->m_vecPosition,pCVar18,(*fImpulseMagnitudeA * 0.2) / fVar33,1.0,'\0',
                     '\0');
          return false;
        }
        if (((*fImpulseMagnitudeA <=
              *(float *)(*(long *)&pPhysical[1].super_CEntity.m_nFlags.bdummy + 0x14)) &&
            ((*(byte *)&(this->super_CEntity).m_nFlags >> 4 & 1) == 0)) ||
           ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) != 0)) {
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
          if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
            uVar10 = (*CModelInfo::ms_modelInfoPtrs[(pPhysical->super_CEntity).m_nModelIndex]->
                       _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
            if (((ulong)uVar10 != 0) &&
               ((*(ushort *)((ulong)uVar10 + 0x2c) & 0x7000 | 0x800) == 0x2800)) {
              CGlass::WindowRespondsToSoftCollision(&pPhysical->super_CEntity,*fImpulseMagnitudeA);
            }
          }
          fVar39 = *fImpulseMagnitudeA;
          if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            fVar30 = (colPoint->m_vecNormal).super_RwV3d.z;
            bVar7 = ((byte)(this->super_CEntity).m_info & 7) != 2;
            bVar6 = false;
            bVar8 = false;
            if (!bVar7) {
              bVar6 = false;
              bVar8 = true;
              if (!NAN(fVar30)) {
                bVar6 = fVar30 < 0.7;
                bVar8 = false;
              }
            }
            vecForce_00.super_RwV3d.x = fVar39 * (colPoint->m_vecNormal).super_RwV3d.x;
            vecOffset_03.super_RwV3d.y = local_ac;
            vecOffset_03.super_RwV3d.x = local_b0;
            vecOffset_03.super_RwV3d.z = local_a8;
            fVar19 = fVar39 * fVar30 * 0.3;
            if (bVar6 == bVar8) {
              fVar19 = fVar39 * fVar30;
            }
            vecForce_00.super_RwV3d.y = fVar39 * (colPoint->m_vecNormal).super_RwV3d.y;
            vecForce_00.super_RwV3d.z = fVar19;
            ApplyForce(this,vecForce_00,vecOffset_03,CWorld::bNoMoreCollisionTorque == '\0' || bVar7
                      );
            fVar39 = *fImpulseMagnitudeA;
          }
          uVar15 = (colPoint->m_dataB).m_nSurfaceType;
          uVar14 = (colPoint->m_dataA).m_nSurfaceType;
          fVar39 = fVar39 / fVar33;
          pCVar13 = this;
          this = pPhysical;
          goto LAB_005e8c18;
        }
                    /* Begin: inline bool IsObjectGlass(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline bool GetIsTypeObject(CEntity * this) */
        if (((byte)(pPhysical->super_CEntity).m_info & 7) == 4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          uVar9 = (*CModelInfo::ms_modelInfoPtrs[(pPhysical->super_CEntity).m_nModelIndex]->
                    _vptr_CBaseModelInfo[2])();
                    /* Begin: inline uint32 GetIsCodeGlass(CAtomicModelInfo * this) */
          if (((ulong)uVar9 == 0) || ((*(ushort *)((ulong)uVar9 + 0x2c) & 0x7000 | 0x800) != 0x2800)
             ) goto LAB_005e7ff8;
          CGlass::WindowRespondsToCollision
                    (&pPhysical->super_CEntity,*fImpulseMagnitudeA,
                     (CVector)(this->m_vecMoveSpeed).super_RwV3d,
                     (CVector)(colPoint->m_vecPosition).super_RwV3d,false);
        }
        else {
LAB_005e7ff8:
          if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) {
            (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pPhysical,0);
          }
        }
        sVar5 = (pPhysical->super_CEntity).m_nModelIndex;
        if (((int)sVar5 == (uint)MI_FIRE_HYDRANT) &&
           ((*(byte *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                       super_RwV3d.y >> 6 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar16 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
          pos = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
          if (pCVar16 != (CMatrix *)0x0) {
            pos = (CSimpleTransform *)&pCVar16->tx;
          }
          Fx_c::TriggerWaterHydrant(&g_fx,&pos->m_translate);
        }
        else if ((((int)sVar5 == (uint)MI_PARKINGMETER) || ((int)sVar5 == (uint)MI_PARKINGMETER2))
                && ((*(byte *)&pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                               super_RwV3d.y >> 6 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar16 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
          pRVar1 = (RwV3d *)&(pPhysical->super_CEntity).super_CPlaceable.m_transform;
          if (pCVar16 != (CMatrix *)0x0) {
            pRVar1 = (RwV3d *)&pCVar16->tx;
          }
          PickUpCoors = *pRVar1;
          iVar11 = rand();
          CPickups::CreateSomeMoney((CVector)PickUpCoors,iVar11 % 100);
        }
        else {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if ((((byte)(pPhysical->super_CEntity).m_info & 7) != 4) ||
             (iVar11 = (*CModelInfo::ms_modelInfoPtrs[(int)sVar5]->_vptr_CBaseModelInfo[2])(),
             iVar11 != 0)) goto LAB_005e8118;
        }
        pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
             (RwReal)((uint)pPhysical[1].super_CEntity.super_CPlaceable.m_transform.m_translate.
                            super_RwV3d.y | 0x40);
      }
      else if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) {
        (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(pPhysical,0);
        CWorld::Players[CWorld::PlayerInFocus].HavocCaused =
             CWorld::Players[CWorld::PlayerInFocus].HavocCaused + 2;
        iVar11 = rand();
        CStats::IncrementStat(0x7d,(float)(iVar11 % 0x1e + 0x1e));
      }
    }
LAB_005e8118:
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
    CVar17 = (pPhysical->super_CEntity).m_nFlags;
    if (((ulong)CVar17 & 0x40004) != 0) {
      return false;
    }
    CVar12 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
                    /* Begin: inline void AddToMovingList(CPhysical * this) */
    if ((((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) &&
        (pPhysical->m_pMovingListNode == (CPtrNodeDoubleLink *)0x0)) &&
       ((CVar17._0_4_ >> 0x12 & 1) == 0)) {
      CVar12.m_pHead = CPtrNodeDoubleLink::operator_new(0x18);
      (CVar12.m_pHead)->m_pVoid = pPhysical;
      pPhysical->m_pMovingListNode = (CPtrNodeDoubleLink *)CVar12.m_pHead;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
      CVar12.m_pHead[1].m_pVoid = (void *)0x0;
      (CVar12.m_pHead)->m_pNext = (CPtrNode *)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead
      ;
      if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
        *(CPtrNode **)((long)CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead + 0x10) =
             CVar12.m_pHead;
      }
    }
  }
  CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrList)CVar12.m_pHead;
  pCVar13 = pPhysical;
  if ((*(byte *)&this->m_nPhysicalFlags >> 4 & 1) == 0) {
    pCVar16 = (this->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar33 = (colPoint->m_vecPosition).super_RwV3d.x;
    fVar35 = (colPoint->m_vecPosition).super_RwV3d.y;
    fVar36 = (colPoint->m_vecPosition).super_RwV3d.z;
    vecOffset_07.super_RwV3d.x = fVar33 - pCVar16->tx;
    vecOffset_07.super_RwV3d.y = fVar35 - pCVar16->ty;
    vecOffset_07.super_RwV3d.z = fVar36 - pCVar16->tz;
    local_b0 = vecOffset_07.super_RwV3d.x;
    local_ac = vecOffset_07.super_RwV3d.y;
    local_a8 = vecOffset_07.super_RwV3d.z;
    if (((uint)pPhysical->m_nPhysicalFlags >> 4 & 1) == 0) {
      pCVar16 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_c0.super_RwV3d.x = fVar33 - pCVar16->tx;
      local_c0.super_RwV3d.y = fVar35 - pCVar16->ty;
      local_c0.super_RwV3d.z = fVar36 - pCVar16->tz;
      CVar41 = GetSpeed(this,vecOffset_07);
      fVar36 = CVar41.super_RwV3d.z;
      fVar35 = CVar41.super_RwV3d.y;
      fVar33 = CVar41.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline uint8 GetSurfaceTypeA(CColPoint * this) */
      if (((((byte)(this->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
          (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
         ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
        fVar37 = fVar35;
        fVar20 = fVar36;
        (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_b0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar33 = fVar33 + extraout_s0;
        fVar35 = fVar35 + fVar37;
        fVar36 = fVar36 + fVar20;
      }
      vecOffset.super_RwV3d.y = local_c0.super_RwV3d.y;
      vecOffset.super_RwV3d.x = local_c0.super_RwV3d.x;
      vecOffset.super_RwV3d.z = local_c0.super_RwV3d.z;
      CVar41 = GetSpeed(pPhysical,vecOffset);
      fVar38 = CVar41.super_RwV3d.z;
      fVar20 = CVar41.super_RwV3d.y;
      fVar37 = CVar41.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((((byte)(pPhysical->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
          (((byte)(pPhysical->super_CEntity).m_info & 7) == 2)) &&
         ((colPoint->m_dataB).m_nSurfaceType == 'A')) {
        fVar21 = fVar20;
        fVar28 = fVar38;
        (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(pPhysical,&local_c0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar37 = fVar37 + extraout_s0_00;
        fVar20 = fVar20 + fVar21;
        fVar38 = fVar38 + fVar28;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pCVar18 = &colPoint->m_vecNormal;
      fVar21 = (pCVar18->super_RwV3d).x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar28 = this->m_fMass;
      local_d0.super_RwV3d.z = local_a8 - fVar29;
      fVar29 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar31 = (colPoint->m_vecNormal).super_RwV3d.z;
      local_d0.super_RwV3d.x = local_b0 - fVar39;
      local_d0.super_RwV3d.y = local_ac - fVar34;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar33 = fVar35 * fVar29 + fVar21 * fVar33 + fVar31 * fVar36;
      fVar34 = fVar20 * fVar29 + fVar21 * fVar37 + fVar31 * fVar38;
      CVar41 = CrossProduct(&local_d0,pCVar18);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar27;
      fVar29 = pPhysical->m_fMass;
      local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar32;
      local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar40;
      fVar40 = 1.0 / (1.0 / (fVar30 * fVar28) +
                     (CVar41.super_RwV3d.y * CVar41.super_RwV3d.y +
                      CVar41.super_RwV3d.x * CVar41.super_RwV3d.x +
                     CVar41.super_RwV3d.z * CVar41.super_RwV3d.z) / (fVar30 * this->m_fTurnMass));
      CVar41 = CrossProduct(&local_d0,pCVar18);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar39 = 1.0 / (1.0 / (fVar19 * fVar29) +
                     (CVar41.super_RwV3d.y * CVar41.super_RwV3d.y +
                      CVar41.super_RwV3d.x * CVar41.super_RwV3d.x +
                     CVar41.super_RwV3d.z * CVar41.super_RwV3d.z) /
                     (fVar19 * pPhysical->m_fTurnMass));
      fVar29 = (fVar34 * fVar39 + fVar40 * fVar33) / (fVar40 + fVar39);
      if (0.0 <= fVar33 - fVar29) {
        return false;
      }
      fVar27 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
      fVar32 = fVar29;
      if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
        fVar32 = fVar29 - fVar27 * (fVar33 - fVar29);
      }
      if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
        fVar29 = fVar29 - fVar27 * (fVar34 - fVar29);
      }
      *fImpulseMagnitudeA = fVar40 * (fVar32 - fVar33);
      *fImpulseMagnitudeB = -(fVar39 * (fVar29 - fVar34));
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar4 = (this->super_CEntity).m_info;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar35 = (colPoint->m_vecNormal).super_RwV3d.x;
      fVar27 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar36 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar30 = *fImpulseMagnitudeA / fVar30;
      fVar33 = fVar35 * fVar30;
      fVar32 = fVar30 * fVar27;
      fVar30 = fVar30 * fVar36;
      fVar19 = (fVar39 * (fVar29 - fVar34)) / fVar19;
      if ((((byte)CVar4 & 7) == 2) &&
         (((byte)(this->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0)) {
        fVar29 = fVar30 * 0.3;
        if (0.7 <= fVar36) {
          fVar29 = fVar30;
        }
        fVar30 = fVar29;
        if ((byte)CVar4 < 8) {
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
          vecForce_01.super_RwV3d.x = fVar33 * -0.3;
          vecForce_01.super_RwV3d.y = fVar32 * -0.3;
          vecForce_01.super_RwV3d.z = fVar30 * -0.3;
          ApplyFrictionForce(this,vecForce_01,vecOffset_04);
        }
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      CVar4 = (pPhysical->super_CEntity).m_info;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar35 = fVar19 * fVar35;
      fVar27 = fVar19 * fVar27;
      fVar19 = fVar19 * fVar36;
      if ((((byte)CVar4 & 7) == 2) &&
         (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0)) {
        fVar29 = fVar19 * 0.3;
        if ((colPoint->m_vecNormal).super_RwV3d.z <= -0.7) {
          fVar29 = fVar19;
        }
        fVar19 = fVar29;
        if ((byte)CVar4 < 8) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          local_c0.super_RwV3d.x = local_c0.super_RwV3d.x * 0.8;
          local_c0.super_RwV3d.y = local_c0.super_RwV3d.y * 0.8;
          local_c0.super_RwV3d.z = local_c0.super_RwV3d.z * 0.8;
        }
        if (CWorld::bNoMoreCollisionTorque != '\0') {
          vecOffset_00.super_RwV3d.y = local_c0.super_RwV3d.y;
          vecOffset_00.super_RwV3d.x = local_c0.super_RwV3d.x;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecOffset_00.super_RwV3d.z = local_c0.super_RwV3d.z;
          vecForce_02.super_RwV3d.x = fVar35 * -0.3;
          vecForce_02.super_RwV3d.y = fVar27 * -0.3;
          vecForce_02.super_RwV3d.z = fVar19 * -0.3;
          ApplyFrictionForce(pPhysical,vecForce_02,vecOffset_00);
        }
      }
      if ((*(byte *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
        vecOffset_05.super_RwV3d.y = local_ac;
        vecOffset_05.super_RwV3d.x = local_b0;
        vecOffset_05.super_RwV3d.z = local_a8;
        vecForce_03.super_RwV3d.y = fVar32;
        vecForce_03.super_RwV3d.x = fVar33;
        vecForce_03.super_RwV3d.z = fVar30;
        ApplyForce(this,vecForce_03,vecOffset_05,true);
      }
      if ((*(byte *)&pPhysical->m_nPhysicalFlags >> 2 & 1) == 0) {
        if ((*(byte *)&(pPhysical->super_CEntity).m_nFlags >> 5 & 1) != 0) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar26 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar22 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar24 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar30 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar29 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar26 >> 0x20),-(float)uVar26);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar22;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar24;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar30;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar29;
          ApplySpeed(pPhysical);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          uVar26 = *(undefined8 *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z;
          uVar23 = (pPhysical->m_vecMoveSpeed).super_RwV3d.x;
          uVar25 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          fVar30 = (pPhysical->m_vecTurnSpeed).super_RwV3d.y;
          fVar29 = (pPhysical->m_vecTurnSpeed).super_RwV3d.z;
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
          CVar17 = (pPhysical->super_CEntity).m_nFlags;
          *(ulong *)&(pPhysical->m_vecMoveSpeed).super_RwV3d.z =
               CONCAT44(-(float)((ulong)uVar26 >> 0x20),-(float)uVar26);
          (pPhysical->m_vecMoveSpeed).super_RwV3d.x = -(float)uVar23;
          (pPhysical->m_vecMoveSpeed).super_RwV3d.y = -(float)uVar25;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.y = -fVar30;
          (pPhysical->m_vecTurnSpeed).super_RwV3d.z = -fVar29;
          (pPhysical->super_CEntity).m_nFlags = (CFlags)((ulong)CVar17 & 0xffffffffffffffdf);
        }
        vecOffset_01.super_RwV3d.y = local_c0.super_RwV3d.y;
        vecOffset_01.super_RwV3d.x = local_c0.super_RwV3d.x;
        vecOffset_01.super_RwV3d.z = local_c0.super_RwV3d.z;
        vecForce_04.super_RwV3d.y = fVar27;
        vecForce_04.super_RwV3d.x = fVar35;
        vecForce_04.super_RwV3d.z = fVar19;
        ApplyForce(pPhysical,vecForce_04,vecOffset_01,true);
      }
      CAudioEngine::ReportCollision
                (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
                 (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
                 &colPoint->m_vecPosition,pCVar18,*fImpulseMagnitudeA / fVar40,1.0,'\0','\0');
      uVar15 = (colPoint->m_dataA).m_nSurfaceType;
      uVar14 = (colPoint->m_dataB).m_nSurfaceType;
      fVar39 = *fImpulseMagnitudeB / fVar39;
      goto LAB_005e8c18;
    }
    vecOffset_09.super_RwV3d.y = vecOffset_07.super_RwV3d.y;
    vecOffset_09.super_RwV3d.x = vecOffset_07.super_RwV3d.x;
    vecOffset_09.super_RwV3d.z = vecOffset_07.super_RwV3d.z;
    CVar41 = GetSpeed(this,vecOffset_09);
    fVar32 = CVar41.super_RwV3d.z;
    fVar40 = CVar41.super_RwV3d.y;
    fVar33 = CVar41.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((((byte)(this->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
        (((byte)(this->super_CEntity).m_info & 7) == 2)) &&
       ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
      fVar27 = fVar40;
      fVar35 = fVar32;
      (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(this,&local_b0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar33 = fVar33 + extraout_s0_02;
      fVar40 = fVar40 + fVar27;
      fVar32 = fVar32 + fVar35;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar27 = (colPoint->m_vecNormal).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar35 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar36 = (colPoint->m_vecNormal).super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_c0.super_RwV3d.y = local_ac - fVar34;
    fVar34 = this->m_fMass;
    local_c0.super_RwV3d.x = local_b0 - fVar39;
    local_c0.super_RwV3d.z = local_a8 - fVar29;
    fVar33 = fVar40 * fVar35 + fVar27 * fVar33 + fVar36 * fVar32;
    fVar40 = fVar35 * (pPhysical->m_vecMoveSpeed).super_RwV3d.y +
             (pPhysical->m_vecMoveSpeed).super_RwV3d.x * fVar27 +
             (pPhysical->m_vecMoveSpeed).super_RwV3d.z * fVar36;
    CVar41 = CrossProduct(&local_c0,&colPoint->m_vecNormal);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar34 = 1.0 / (1.0 / (fVar30 * fVar34) +
                   (CVar41.super_RwV3d.y * CVar41.super_RwV3d.y +
                    CVar41.super_RwV3d.x * CVar41.super_RwV3d.x +
                   CVar41.super_RwV3d.z * CVar41.super_RwV3d.z) / (fVar30 * this->m_fTurnMass));
    fVar39 = fVar19 * pPhysical->m_fMass;
    fVar29 = (fVar33 * fVar34 + fVar39 * fVar40) / (fVar39 + fVar34);
    if (0.0 <= fVar33 - fVar29) {
      return false;
    }
    fVar27 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
    fVar32 = fVar29;
    if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
      fVar32 = fVar29 - fVar27 * (fVar33 - fVar29);
    }
    if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
      fVar29 = fVar29 - fVar27 * (fVar40 - fVar29);
    }
    *fImpulseMagnitudeA = fVar34 * (fVar32 - fVar33);
    *fImpulseMagnitudeB = -(fVar39 * (fVar29 - fVar40));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar32 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar35 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar27 = (colPoint->m_vecNormal).super_RwV3d.z;
    if (!bVar6 && ((uint)this->m_nPhysicalFlags & 4) == 0) {
      vecOffset_06.super_RwV3d.y = local_ac;
      vecOffset_06.super_RwV3d.x = local_b0;
      vecOffset_06.super_RwV3d.z = local_a8;
      fVar30 = *fImpulseMagnitudeA / fVar30;
      fVar36 = fVar30 * fVar27;
      vecForce_06.super_RwV3d.x = fVar32 * fVar30;
      vecForce_06.super_RwV3d.y = fVar30 * fVar35;
      if (fVar36 <= 0.0) {
        fVar36 = 0.0;
      }
      vecForce_06.super_RwV3d.z = fVar36;
      ApplyForce(this,vecForce_06,vecOffset_06,true);
    }
    CVar2 = pPhysical->m_nPhysicalFlags;
    if (((uint)CVar2 >> 2 & 1) == 0) {
      fVar19 = (fVar39 * (fVar29 - fVar40)) / fVar19;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar27 = fVar19 * fVar27;
      fVar32 = fVar19 * fVar32;
      fVar19 = fVar19 * fVar35;
      if ((fVar27 < 0.0) && (fVar27 = 0.0, ABS(fVar33) < 0.01)) {
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar32 = fVar32 * 0.5;
        fVar19 = fVar19 * 0.5;
      }
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
      if (((uint)CVar2 & 0x60) == 0) {
        fVar29 = fVar19 + fVar19;
        fVar30 = fVar32 + fVar32;
        if (!bVar6) {
          fVar29 = fVar19;
          fVar30 = fVar32;
        }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar19 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
        if (((uint)CVar2 & 0x80) != 0) {
          fVar27 = 0.0;
        }
        fVar33 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
                    /* Unresolved local var: float oof@[???] */
        fVar40 = 1.0 / pPhysical->m_fMass;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.x =
             (pPhysical->m_vecMoveSpeed).super_RwV3d.x + fVar40 * fVar30;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.y = fVar19 + fVar40 * fVar29;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.z = fVar33 + fVar40 * fVar27;
      }
    }
    uVar15 = (colPoint->m_dataB).m_nSurfaceType;
    uVar14 = (colPoint->m_dataA).m_nSurfaceType;
    fVar34 = *fImpulseMagnitudeA / fVar34;
  }
  else {
    if (((uint)pPhysical->m_nPhysicalFlags >> 4 & 1) != 0) {
                    /* Begin: lexical_block_62 - Disjoint
                       Unresolved local var: bool bForceSecondPedResponse@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar30 = (colPoint->m_vecNormal).super_RwV3d.x;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar34 = (colPoint->m_vecNormal).super_RwV3d.y;
      fVar39 = (colPoint->m_vecNormal).super_RwV3d.z;
      fVar33 = pPhysical->m_fMass;
      bVar6 = this[3].m_vecMoveFriction.super_RwV3d.y != 1.54143e-44;
      fVar19 = this->m_fMass;
      fVar29 = (this->m_vecMoveSpeed).super_RwV3d.y * fVar34 +
               fVar30 * (this->m_vecMoveSpeed).super_RwV3d.x +
               fVar39 * (this->m_vecMoveSpeed).super_RwV3d.z;
      fVar30 = fVar34 * (pPhysical->m_vecMoveSpeed).super_RwV3d.y +
               (pPhysical->m_vecMoveSpeed).super_RwV3d.x * fVar30 +
               (pPhysical->m_vecMoveSpeed).super_RwV3d.z * fVar39;
      if (bVar6) {
        fVar34 = (float)NEON_fminnm(fVar30,0);
      }
      else {
        fVar34 = (fVar33 * fVar30 + (fVar19 + fVar19) * fVar29) / (fVar19 + fVar19 + fVar33);
      }
      if (0.0 <= fVar29 - fVar34) {
        return false;
      }
      fVar40 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
      fVar39 = fVar34;
      if (((ulong)(this->super_CEntity).m_nFlags & 0x1000) == 0) {
        fVar39 = fVar34 - fVar40 * (fVar29 - fVar34);
      }
      fVar29 = fVar19 * (fVar39 - fVar29);
      *fImpulseMagnitudeA = fVar29;
      if (((uint)this->m_nPhysicalFlags & 100) == 0) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar32 = (colPoint->m_vecNormal).super_RwV3d.y;
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
        fVar39 = (colPoint->m_vecNormal).super_RwV3d.z * fVar29;
        fVar27 = 1.0 / this->m_fMass;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar35 = (this->m_vecMoveSpeed).super_RwV3d.y;
        if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
          fVar39 = 0.0;
        }
        fVar36 = (this->m_vecMoveSpeed).super_RwV3d.z;
        (this->m_vecMoveSpeed).super_RwV3d.x =
             (this->m_vecMoveSpeed).super_RwV3d.x +
             fVar27 * (colPoint->m_vecNormal).super_RwV3d.x * fVar29;
        (this->m_vecMoveSpeed).super_RwV3d.y = fVar35 + fVar27 * fVar32 * fVar29;
        (this->m_vecMoveSpeed).super_RwV3d.z = fVar36 + fVar27 * fVar39;
        fVar29 = *fImpulseMagnitudeA;
      }
      CAudioEngine::ReportCollision
                (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,
                 (colPoint->m_dataA).m_nSurfaceType,(colPoint->m_dataB).m_nSurfaceType,
                 &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar29 / fVar19,1.0,'\0','\0');
      if (bVar6) {
        return true;
      }
      if (0.0 <= fVar30 - fVar34) {
        return true;
      }
      if (((ulong)(pPhysical->super_CEntity).m_nFlags & 0x1000) == 0) {
        fVar34 = fVar34 - fVar40 * (fVar30 - fVar34);
      }
      fVar39 = -(fVar33 * (fVar34 - fVar30));
      *fImpulseMagnitudeB = fVar39;
      if (((uint)pPhysical->m_nPhysicalFlags & 100) == 0) {
        fVar30 = fVar33 * (fVar34 - fVar30);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar29 = (colPoint->m_vecNormal).super_RwV3d.y;
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
        fVar19 = (colPoint->m_vecNormal).super_RwV3d.z * fVar30;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar39 = (pPhysical->m_vecMoveSpeed).super_RwV3d.y;
                    /* Unresolved local var: float oof@[???] */
        fVar34 = 1.0 / pPhysical->m_fMass;
        if (((uint)pPhysical->m_nPhysicalFlags & 0x80) != 0) {
          fVar19 = 0.0;
        }
        fVar40 = (pPhysical->m_vecMoveSpeed).super_RwV3d.z;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.x =
             (pPhysical->m_vecMoveSpeed).super_RwV3d.x +
             fVar34 * (colPoint->m_vecNormal).super_RwV3d.x * fVar30;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.y = fVar39 + fVar34 * fVar29 * fVar30;
        (pPhysical->m_vecMoveSpeed).super_RwV3d.z = fVar40 + fVar34 * fVar19;
        fVar39 = *fImpulseMagnitudeB;
      }
      uVar15 = (colPoint->m_dataA).m_nSurfaceType;
      uVar14 = (colPoint->m_dataB).m_nSurfaceType;
      fVar39 = fVar39 / fVar33;
      goto LAB_005e8c18;
    }
    pCVar16 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    vecOffset_08.super_RwV3d.x = (colPoint->m_vecPosition).super_RwV3d.x - pCVar16->tx;
    vecOffset_08.super_RwV3d.y = (colPoint->m_vecPosition).super_RwV3d.y - pCVar16->ty;
    vecOffset_08.super_RwV3d.z = (colPoint->m_vecPosition).super_RwV3d.z - pCVar16->tz;
    local_c0.super_RwV3d.x = vecOffset_08.super_RwV3d.x;
    local_c0.super_RwV3d.y = vecOffset_08.super_RwV3d.y;
    local_c0.super_RwV3d.z = vecOffset_08.super_RwV3d.z;
    CVar41 = GetSpeed(pPhysical,vecOffset_08);
    fVar33 = CVar41.super_RwV3d.z;
    fVar39 = CVar41.super_RwV3d.y;
    fVar29 = CVar41.super_RwV3d.x;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((((byte)(pPhysical->m_nPhysicalFlags).field_0x3 >> 2 & 1) != 0) &&
        (((byte)(pPhysical->super_CEntity).m_info & 7) == 2)) &&
       ((colPoint->m_dataB).m_nSurfaceType == 'A')) {
      fVar34 = fVar39;
      fVar35 = fVar33;
      (*(pPhysical->super_CEntity).super_CPlaceable._vptr_CPlaceable[0x32])(pPhysical,&local_c0);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar29 = fVar29 + extraout_s0_01;
      fVar39 = fVar39 + fVar34;
      fVar33 = fVar33 + fVar35;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar35 = (colPoint->m_vecNormal).super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar37 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar20 = (colPoint->m_vecNormal).super_RwV3d.z;
    fVar36 = pPhysical->m_fMass;
    local_d0.super_RwV3d.x = local_c0.super_RwV3d.x - fVar27;
    local_d0.super_RwV3d.y = local_c0.super_RwV3d.y - fVar32;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    local_d0.super_RwV3d.z = local_c0.super_RwV3d.z - fVar40;
    fVar34 = fVar30 * this->m_fMass;
    fVar40 = (this->m_vecMoveSpeed).super_RwV3d.y * fVar37 +
             fVar35 * (this->m_vecMoveSpeed).super_RwV3d.x +
             fVar20 * (this->m_vecMoveSpeed).super_RwV3d.z;
    fVar33 = fVar39 * fVar37 + fVar35 * fVar29 + fVar20 * fVar33;
    CVar41 = CrossProduct(&local_d0,&colPoint->m_vecNormal);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar39 = 1.0 / (1.0 / (fVar19 * fVar36) +
                   (CVar41.super_RwV3d.y * CVar41.super_RwV3d.y +
                    CVar41.super_RwV3d.x * CVar41.super_RwV3d.x +
                   CVar41.super_RwV3d.z * CVar41.super_RwV3d.z) / (fVar19 * pPhysical->m_fTurnMass))
    ;
    fVar29 = fVar33;
    if (uVar10 != 4) {
      fVar29 = (fVar33 * fVar39 + fVar40 * fVar34) / (fVar34 + fVar39);
    }
    if (0.0 <= fVar40 - fVar29) {
      return false;
    }
    fVar27 = (this->m_fElasticity + pPhysical->m_fElasticity) * 0.5;
    fVar32 = fVar29;
    if (((this->super_CEntity).m_nFlags.field_0x1 & 0x10) == 0) {
      fVar32 = fVar29 - fVar27 * (fVar40 - fVar29);
    }
    if (((byte)(pPhysical->super_CEntity).m_nFlags.field_0x1 >> 4 & 1) == 0) {
      fVar29 = fVar29 - fVar27 * (fVar33 - fVar29);
    }
    *fImpulseMagnitudeA = fVar34 * (fVar32 - fVar40);
    *fImpulseMagnitudeB = -(fVar39 * (fVar29 - fVar33));
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar40 = (colPoint->m_vecNormal).super_RwV3d.x;
    fVar32 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar27 = (colPoint->m_vecNormal).super_RwV3d.z;
    bVar8 = (bool)(bVar8 & uVar10 != 4);
    if (((uint)this->m_nPhysicalFlags & 100) == 0) {
                    /* Begin: inline void ApplyMoveForce(CPhysical * this, CVector vecForce) */
      fVar30 = *fImpulseMagnitudeA / fVar30;
      fVar37 = fVar40 * fVar30;
      fVar20 = fVar30 * fVar32;
      fVar36 = fVar20 + fVar20;
      fVar35 = fVar37 + fVar37;
      if (!bVar8) {
        fVar36 = fVar20;
        fVar35 = fVar37;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar20 = (this->m_vecMoveSpeed).super_RwV3d.y;
      fVar30 = fVar30 * fVar27;
                    /* Unresolved local var: float oof@[???] */
      fVar37 = 1.0 / this->m_fMass;
      if (fVar30 <= 0.0) {
        fVar30 = 0.0;
      }
      if (((uint)this->m_nPhysicalFlags & 0x80) != 0) {
        fVar30 = 0.0;
      }
      fVar38 = (this->m_vecMoveSpeed).super_RwV3d.z;
      (this->m_vecMoveSpeed).super_RwV3d.x = (this->m_vecMoveSpeed).super_RwV3d.x + fVar37 * fVar35;
      (this->m_vecMoveSpeed).super_RwV3d.y = fVar20 + fVar37 * fVar36;
      (this->m_vecMoveSpeed).super_RwV3d.z = fVar38 + fVar37 * fVar30;
    }
    if (!bVar8 && ((uint)pPhysical->m_nPhysicalFlags & 4) == 0) {
      vecOffset_02.super_RwV3d.y = local_c0.super_RwV3d.y;
      vecOffset_02.super_RwV3d.x = local_c0.super_RwV3d.x;
      vecOffset_02.super_RwV3d.z = local_c0.super_RwV3d.z;
      fVar19 = (fVar39 * (fVar29 - fVar33)) / fVar19;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      vecForce_05.super_RwV3d.x = fVar40 * fVar19;
      vecForce_05.super_RwV3d.y = fVar32 * fVar19;
      vecForce_05.super_RwV3d.z = fVar27 * fVar19;
      ApplyForce(pPhysical,vecForce_05,vecOffset_02,true);
    }
    uVar15 = (colPoint->m_dataB).m_nSurfaceType;
    uVar14 = (colPoint->m_dataA).m_nSurfaceType;
    fVar34 = *fImpulseMagnitudeA / fVar34;
  }
  CAudioEngine::ReportCollision
            (&AudioEngine,&this->super_CEntity,&pPhysical->super_CEntity,uVar14,uVar15,
             &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar34,1.0,'\0','\0');
  uVar15 = (colPoint->m_dataA).m_nSurfaceType;
  uVar14 = (colPoint->m_dataB).m_nSurfaceType;
  fVar39 = *fImpulseMagnitudeB / fVar39;
LAB_005e8c18:
  CAudioEngine::ReportCollision
            (&AudioEngine,&pCVar13->super_CEntity,&this->super_CEntity,uVar14,uVar15,
             &colPoint->m_vecPosition,&colPoint->m_vecNormal,fVar39,1.0,'\0','\0');
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e7a94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e7a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e7a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5e7a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e7aa8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002685, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5e7aa8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x5e7aa8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5e7aa8` | **CBRANCH** | `` | `(ram, 0x5e7b64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5e7aa8` | **CAST** | `(unique, 0x10002685, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x5e7aac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10002689, 4), (const, 0x60, 4)` | Bitwise AND |
| 10 | `0x5e7aac` | **CAST** | `(unique, 0x10002689, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x5e7ab0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5e7ab0` | **CBRANCH** | `` | `(ram, 0x5e7b64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e7ab4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002695, 8)` | Load value from memory address |
| 14 | `0x5e7ab4` | **PTRADD** | `(unique, 0x100008e2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5e7ab4` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x100008e2, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e7ab4` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e7ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e7ab4` | **CAST** | `(unique, 0x10002695, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 19 | `0x5e7ab8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 20 | `0x5e7abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 21 | `0x5e7ac4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000269d, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x5e7ac4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x5e7ac4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x5e7ac4` | **CBRANCH** | `` | `(ram, 0x5e7b7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5e7ac4` | **CAST** | `(unique, 0x1000269d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 26 | `0x5e7ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100026a1, 4), (const, 0x60, 4)` | Bitwise AND |
| 27 | `0x5e7ac8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x100003d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5e7ac8` | **MULTIEQUAL** | `(unique, 0x10000866, 1)` | `(register, 0x108, 1), (unique, 0x10000864, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5e7ac8` | **CAST** | `(unique, 0x100026a1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x5e7acc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x5e7acc` | **CBRANCH** | `` | `(ram, 0x5e7b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5e7ad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x5e7ad0` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e7ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000912, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e7ad4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 36 | `0x5e7ad4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 37 | `0x5e7ad8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100026a9, 1), (const, 0x7, 1)` | Bitwise AND |
| 38 | `0x5e7ad8` | **CAST** | `(unique, 0x100026a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x5e7adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 40 | `0x5e7ae0` | **CBRANCH** | `` | `(ram, 0x5e7b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5e7ae0` | **COPY** | `(unique, 0x1000252d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5e7ae8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100026aa, 8)` | Direct function call |
| 43 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5e7ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5e7ae8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5e7ae8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5e7ae8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5e7ae8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5e7ae8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5e7ae8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5e7ae8` | **CAST** | `(unique, 0x100026aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x5e7aec` | **CBRANCH** | `` | `(ram, 0x5e7b40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5e7aec` | **COPY** | `(unique, 0x10002531, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 61 | `0x5e7af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x5e7af0` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e7af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e7af4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100026b2, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x5e7af4` | **CAST** | `(unique, 0x100026b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 66 | `0x5e7af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 67 | `0x5e7afc` | **CBRANCH** | `` | `(ram, 0x5e7b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5e7b00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100026b3, 1), (const, 0xf0, 1)` | Bitwise AND |
| 69 | `0x5e7b00` | **CAST** | `(unique, 0x100026b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x5e7b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 71 | `0x5e7b08` | **CBRANCH** | `` | `(ram, 0x5e7b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5e7b0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x5e7b0c` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e7b0c` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x10000942, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e7b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000952, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5e7b10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000585, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x5e7b10` | **CBRANCH** | `` | `(ram, 0x5e7b40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5e7b10` | **INT_RIGHT** | `(unique, 0x10000584, 1)` | `(unique, 0x100026b4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x5e7b10` | **INT_AND** | `(unique, 0x10000585, 1)` | `(unique, 0x10000584, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x5e7b10` | **CAST** | `(unique, 0x100026b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x5e7b18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5e7b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e7b2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4fa0000, 4)` | Floating-point addition |
| 84 | `0x5e7b30` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 85 | `0x5e7b30` | **CBRANCH** | `` | `(ram, 0x5e7b34, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5e7b30` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x5e7b34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5e7b38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 89 | `0x5e7b38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 90 | `0x5e7b3c` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 91 | `0x5e7b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x5e7b40` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000252d, 4), (unique, 0x10002531, 4), (unique, 0x10002531...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5e7b40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5e7b40` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5e7b40` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e7b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000972, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e7b48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100026b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 111 | `0x5e7b48` | **CAST** | `(unique, 0x100026b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 112 | `0x5e7b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 113 | `0x5e7b50` | **CBRANCH** | `` | `(ram, 0x5e7b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5e7b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100026b6, 8)` | Load value from memory address |
| 115 | `0x5e7b54` | **PTRADD** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5e7b54` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e7b54` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5e7b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e7b54` | **CAST** | `(unique, 0x100026b6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 120 | `0x5e7b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 121 | `0x5e7b60` | **BRANCH** | `` | `(ram, 0x5e7b9c, 1)` | Unconditional jump to target address |
| 122 | `0x5e7b60` | **COPY** | `(unique, 0x1000253d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 123 | `0x5e7b64` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x1000268d, 4), (const, 0x1, 4)` | Bitwise AND |
| 124 | `0x5e7b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x5e7b64` | **CAST** | `(unique, 0x1000268d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 126 | `0x5e7b68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 127 | `0x5e7b6c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x5e7b70` | **COPY** | `(unique, 0x10000864, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x5e7b74` | **CBRANCH** | `` | `(ram, 0x5e7b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5e7b74` | **COPY** | `(unique, 0x1000254d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 131 | `0x5e7b74` | **COPY** | `(unique, 0x10002551, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 132 | `0x5e7b78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002691, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x5e7b78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 134 | `0x5e7b78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x5e7b78` | **CBRANCH** | `` | `(ram, 0x5e7ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5e7b78` | **MULTIEQUAL** | `(unique, 0x100003d2, 4)` | `(unique, 0x1000254d, 4), (unique, 0x10002551, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5e7b78` | **CAST** | `(unique, 0x10002691, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 138 | `0x5e7b7c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100026a5, 4), (const, 0x1, 4)` | Bitwise AND |
| 139 | `0x5e7b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x5e7b7c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x100003d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5e7b7c` | **MULTIEQUAL** | `(unique, 0x10000863, 1)` | `(register, 0x108, 1), (unique, 0x10000866, 1), (unique, 0x10000864, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5e7b7c` | **CAST** | `(unique, 0x100026a5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 143 | `0x5e7b80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 144 | `0x5e7b84` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 145 | `0x5e7b8c` | **COPY** | `(unique, 0x1000085d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x5e7b90` | **CBRANCH** | `` | `(ram, 0x5e7b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5e7b90` | **COPY** | `(unique, 0x10002545, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 148 | `0x5e7b90` | **COPY** | `(unique, 0x10002549, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 149 | `0x5e7b98` | **COPY** | `(unique, 0x1000085e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x5e7b98` | **COPY** | `(unique, 0x10002541, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 151 | `0x5e7b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x5e7b9c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5e7b9c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000253d, 4), (unique, 0x10002541, 4), (unique, 0x10002545...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5e7b9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5e7b9c` | **MULTIEQUAL** | `(unique, 0x1000085b, 1)` | `(register, 0x108, 1), (unique, 0x1000085e, 1), (unique, 0x1000085d, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5e7b9c` | **MULTIEQUAL** | `(unique, 0x10000860, 1)` | `(unique, 0x10000866, 1), (unique, 0x10000866, 1), (unique, 0x10000863...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5e7b9c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5e7b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5e7ba0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x5e7ba0` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5e7ba0` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5e7ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5e7ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5e7ba8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100026be, 4), (const, 0xc, 4)` | Bitwise AND |
| 178 | `0x5e7ba8` | **CAST** | `(unique, 0x100026be, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 179 | `0x5e7bac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 180 | `0x5e7bac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x5e7bac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x5e7bac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 183 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5e7bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5e7bac` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e7bac` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e7bac` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5e7bac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5e7bac` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5e7bac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5e7bb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x5e7bb0` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5e7bb0` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5e7bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a02, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5e7bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e7bc4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 204 | `0x5e7bc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x5e7bc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x5e7bc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5e7bc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5e7bc4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5e7bc4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5e7bc4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5e7bc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5e7bc4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5e7bc4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5e7bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x5e7bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e7bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5e7bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5e7bd0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x5e7bd4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100026c2, 4), (const, 0x40, 4)` | Bitwise AND |
| 228 | `0x5e7bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x5e7bd4` | **CAST** | `(unique, 0x100026c2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 230 | `0x5e7bd8` | **CBRANCH** | `` | `(ram, 0x5e7bdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5e7bd8` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x5e7bd8` | **COPY** | `(unique, 0x10002555, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 233 | `0x5e7bdc` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x5e7be0` | **COPY** | `(unique, 0x10002559, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 235 | `0x5e7be4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100026c6, 4), (const, 0x40, 4)` | Bitwise AND |
| 236 | `0x5e7be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x5e7be4` | **MULTIEQUAL** | `(unique, 0x100003e6, 4)` | `(unique, 0x10002555, 4), (unique, 0x10002559, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5e7be4` | **MULTIEQUAL** | `(unique, 0x10000702, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5e7be4` | **MULTIEQUAL** | `(unique, 0x10000706, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5e7be4` | **CAST** | `(unique, 0x100026c6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 241 | `0x5e7be8` | **CBRANCH** | `` | `(ram, 0x5e7bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x5e7be8` | **COPY** | `(unique, 0x1000255d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 243 | `0x5e7be8` | **COPY** | `(unique, 0x100025c1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 244 | `0x5e7be8` | **COPY** | `(unique, 0x100025c9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 245 | `0x5e7bf0` | **COPY** | `(unique, 0x10002561, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 246 | `0x5e7bf0` | **COPY** | `(unique, 0x100025c5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 247 | `0x5e7bf0` | **COPY** | `(unique, 0x100025cd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 248 | `0x5e7bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 249 | `0x5e7bf4` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(unique, 0x1000255d, 4), (unique, 0x10002561, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5e7bf4` | **MULTIEQUAL** | `(unique, 0x1000070e, 4)` | `(unique, 0x100025c1, 4), (unique, 0x100025c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5e7bf4` | **MULTIEQUAL** | `(unique, 0x10000712, 4)` | `(unique, 0x100025c9, 4), (unique, 0x100025cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5e7bfc` | **CBRANCH** | `` | `(ram, 0x5e8178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5e7bfc` | **COPY** | `(unique, 0x10002631, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 254 | `0x5e7c00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x5e7c00` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5e7c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a32, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5e7c08` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100026ca, 8), (const, 0x40004, 8)` | Bitwise AND |
| 258 | `0x5e7c08` | **CAST** | `(unique, 0x100026ca, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 259 | `0x5e7c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x5e7c0c` | **CBRANCH** | `` | `(ram, 0x5e8178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 261 | `0x5e7c10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100026d2, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x5e7c10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 263 | `0x5e7c10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x5e7c10` | **CBRANCH** | `` | `(ram, 0x5e7dcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5e7c10` | **CAST** | `(unique, 0x100026d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 266 | `0x5e7c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x5e7c20` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x5e7c20` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e7c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e7c24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000235d, 8)` | Load value from memory address |
| 271 | `0x5e7c24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 272 | `0x5e7c24` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5e7c24` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5e7c24` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5e7c24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5e7c24` | **PTRSUB** | `(unique, 0x1000222d, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e7c24` | **PTRSUB** | `(unique, 0x1000235d, 8)` | `(unique, 0x1000222d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e7c28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x5e7c28` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5e7c28` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5e7c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5e7c30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 283 | `0x5e7c30` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 284 | `0x5e7c30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5e7c30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5e7c34` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x5e7c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5e7c38` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 289 | `0x5e7c3c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 290 | `0x5e7c40` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 291 | `0x5e7c58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 292 | `0x5e7c58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x5e7c58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x5e7c58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 295 | `0x5e7c58` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 296 | `0x5e7c58` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 297 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100025ed, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100025f9, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5e7c58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002605, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5e7c58` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5e7c58` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5e7c58` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5e7c58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5e7c58` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5e7c58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5e7c58` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 313 | `0x5e7c58` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 314 | `0x5e7c58` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 315 | `0x5e7c58` | **COPY** | `(unique, 0x100025ed, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 316 | `0x5e7c58` | **COPY** | `(unique, 0x100025f9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 317 | `0x5e7c58` | **COPY** | `(unique, 0x10002605, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 318 | `0x5e7c60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002235, 8)` | Load value from memory address |
| 319 | `0x5e7c60` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5e7c60` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5e7c60` | **PTRSUB** | `(unique, 0x10002235, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5e7c64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 323 | `0x5e7c64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 324 | `0x5e7c64` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5e7c64` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5e7c64` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5e7c64` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5e7c64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b12, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5e7c64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5e7c68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 331 | `0x5e7c6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 332 | `0x5e7c6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x5e7c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 334 | `0x5e7c70` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x5e7c74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 336 | `0x5e7c78` | **CBRANCH** | `` | `(ram, 0x5e8118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 337 | `0x5e7c7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x5e7c7c` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5e7c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b42, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5e7c80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100026de, 1), (const, 0x7, 1)` | Bitwise AND |
| 341 | `0x5e7c80` | **CAST** | `(unique, 0x100026de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 342 | `0x5e7c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 343 | `0x5e7c88` | **CBRANCH** | `` | `(ram, 0x5e7de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5e7c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x5e7c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5e7c98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x10000706, 4)` | Floating-point subtraction |
| 347 | `0x5e7c9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x10000702, 4)` | Floating-point subtraction |
| 348 | `0x5e7ca0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (unique, 0x100003e6, 4)` | Floating-point subtraction |
| 349 | `0x5e7ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5e7cb0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 351 | `0x5e7cbc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 352 | `0x5e7cbc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x5e7cbc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x5e7cbc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5040, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5060, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5e7cbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5e7cbc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5e7cbc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5e7cbc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5e7cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5e7cbc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5e7cbc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5e7cc0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x5e7cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5e7cc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 373 | `0x5e7cc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 374 | `0x5e7cc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x5e7ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 376 | `0x5e7ccc` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5e7ccc` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(unique, 0x10000b72, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5e7ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b82, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5e7cd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 380 | `0x5e7cd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 381 | `0x5e7cd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 382 | `0x5e7cd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 383 | `0x5e7cdc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 384 | `0x5e7ce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000587, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 385 | `0x5e7ce4` | **CBRANCH** | `` | `(ram, 0x5e7cf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5e7ce4` | **INT_RIGHT** | `(unique, 0x10000586, 1)` | `(unique, 0x100026e7, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x5e7ce4` | **INT_AND** | `(unique, 0x10000587, 1)` | `(unique, 0x10000586, 1), (const, 0x1, 1)` | Bitwise AND |
| 388 | `0x5e7ce4` | **CAST** | `(unique, 0x100026e7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 389 | `0x5e7ce8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x5e7ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5e7cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 392 | `0x5e7cec` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x5e7cf0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 394 | `0x5e7cf0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 395 | `0x5e7cf0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5e7cf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 397 | `0x5e7cf8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5e7cf8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5e7cf8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5e7cf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5e7cf8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5e7cf8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5e7cfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 404 | `0x5e7cfc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5e7cfc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5e7cfc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5e7cfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5e7cfc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5e7cfc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5e7d00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100026e8, 8)` | Load value from memory address |
| 411 | `0x5e7d00` | **PTRADD** | `(unique, 0x10000ba2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5e7d00` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000ba2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5e7d00` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000baa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5e7d00` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5e7d00` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5e7d00` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5e7d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5e7d00` | **CAST** | `(unique, 0x100026e8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 419 | `0x5e7d04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 420 | `0x5e7d04` | **CBRANCH** | `` | `(ram, 0x5e7e68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5e7d08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 422 | `0x5e7d14` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 423 | `0x5e7d14` | **CBRANCH** | `` | `(ram, 0x5e7e68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5e7d2c` | **CALL** | `` | `(ram, 0x32fd70, 8), (unique, 0x100026f0, 8), (register, 0x5000, 4), (...` | Direct function call |
| 425 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5e7d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5e7d2c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5e7d2c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5e7d2c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5e7d2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5e7d2c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5e7d2c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5e7d2c` | **CAST** | `(unique, 0x100026f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 441 | `0x5e7d2c` | **PTRSUB** | `(unique, 0x100026f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x5e7d2c` | **PTRSUB** | `(unique, 0x10002700, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x5e7d30` | **LOAD** | `(unique, 0x100023fd, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x5e7d30` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5e7d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c02, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5e7d34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000588, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 447 | `0x5e7d34` | **CBRANCH** | `` | `(ram, 0x5e7e68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 448 | `0x5e7d34` | **INT_AND** | `(unique, 0x10000588, 1)` | `(unique, 0x10002708, 8), (const, 0x1, 8)` | Bitwise AND |
| 449 | `0x5e7d34` | **CAST** | `(unique, 0x10002708, 8)` | `(unique, 0x100023fd, 8)` | Type cast without changing bit representation |
| 450 | `0x5e7d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002710, 8)` | Load value from memory address |
| 451 | `0x5e7d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5e7d38` | **CAST** | `(unique, 0x10002710, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 453 | `0x5e7d3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000058a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 454 | `0x5e7d3c` | **CBRANCH** | `` | `(ram, 0x5e7d80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x5e7d3c` | **INT_RIGHT** | `(unique, 0x10000589, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 456 | `0x5e7d3c` | **INT_AND** | `(unique, 0x1000058a, 1)` | `(unique, 0x10000589, 1), (const, 0x1, 1)` | Bitwise AND |
| 457 | `0x5e7d44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000223d, 8)` | Load value from memory address |
| 458 | `0x5e7d44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 459 | `0x5e7d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5e7d44` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5e7d44` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5e7d44` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000c32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5e7d44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c42, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5e7d44` | **PTRSUB** | `(unique, 0x1000223d, 8)` | `(unique, 0x10000c2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5e7d48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 466 | `0x5e7d48` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5e7d48` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5e7d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c6a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5e7d50` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 470 | `0x5e7d58` | **PIECE** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000772, 4), (unique, 0x1000076e, 4)` | Concatenate two values into a larger one |
| 471 | `0x5e7d58` | **PIECE** | `(unique, 0x1000076e, 12)` | `(unique, 0x10000776, 4), (unique, 0x1000076e, 8)` | Concatenate two values into a larger one |
| 472 | `0x5e7d58` | **COPY** | `(unique, 0x10000776, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 473 | `0x5e7d58` | **COPY** | `(unique, 0x10000772, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 474 | `0x5e7d58` | **COPY** | `(unique, 0x1000076e, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 475 | `0x5e7d5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 476 | `0x5e7d60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 477 | `0x5e7d64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 478 | `0x5e7d68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 479 | `0x5e7d6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 480 | `0x5e7d70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 481 | `0x5e7d7c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 482 | `0x5e7d7c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 483 | `0x5e7d7c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 484 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5e7d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5e7d7c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5e7d7c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5e7d7c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5e7d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5e7d7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5e7d7c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5e7d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x5e7d80` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5e7d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 509 | `0x5e7d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 510 | `0x5e7d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5e7d90` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x5e7d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c9a, 8)` | Load value from memory address |
| 513 | `0x5e7d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5e7d94` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5e7d9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 516 | `0x5e7da0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 517 | `0x5e7dc0` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x1000088a, 8), (unique, 0x10002718, 8),...` | Direct function call |
| 518 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5e7dc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5e7dc0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5e7dc0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5e7dc0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5e7dc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5e7dc0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5e7dc0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5e7dc0` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5e7dc0` | **PTRSUB** | `(unique, 0x10002718, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 532 | `0x5e7dc0` | **PTRSUB** | `(unique, 0x10002720, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 533 | `0x5e7dc0` | **PTRSUB** | `(unique, 0x10002728, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 534 | `0x5e7ddc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e76fc, 8), (register, 0x4000, 8), (unique, 0x100026d6, 8), (...` | Direct function call |
| 535 | `0x5e7ddc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5e7ddc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5e7ddc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5e7ddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5e7ddc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5e7ddc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5e7ddc` | **PTRSUB** | `(unique, 0x100026d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 542 | `0x5e7de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100026df, 8)` | Load value from memory address |
| 543 | `0x5e7de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5e7de4` | **CAST** | `(unique, 0x100026df, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 545 | `0x5e7de8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000058c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 546 | `0x5e7de8` | **CBRANCH** | `` | `(ram, 0x5e8118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x5e7de8` | **INT_RIGHT** | `(unique, 0x1000058b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x5e7de8` | **INT_AND** | `(unique, 0x1000058c, 1)` | `(unique, 0x1000058b, 1), (const, 0x1, 1)` | Bitwise AND |
| 549 | `0x5e7dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002365, 8)` | Load value from memory address |
| 550 | `0x5e7dec` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5e7dec` | **PTRSUB** | `(unique, 0x10002245, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5e7dec` | **PTRSUB** | `(unique, 0x10002365, 8)` | `(unique, 0x10002245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5e7df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x5e7df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x5e7dfc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 556 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5e7dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5e7dfc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5e7dfc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5e7dfc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5e7dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5e7dfc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5e7dfc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x147a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5e7e10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 572 | `0x5e7e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x5e7e20` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5e7e20` | **PTRADD** | `(unique, 0x1000220a, 8)` | `(unique, 0x100008b2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x5e7e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000220a, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5e7e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 577 | `0x5e7e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 578 | `0x5e7e28` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5e7e28` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5e7e28` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5e7e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5e7e28` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5e7e28` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5e7e28` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5e7e28` | **PTRADD** | `(unique, 0x1000221a, 8)` | `(unique, 0x100008c2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x5e7e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000221a, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5e7e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 588 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5e7e2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5e7e2c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5e7e2c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5e7e2c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5e7e2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5e7e2c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5e7e2c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5e7e50` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x1e, 4)` | Signed integer remainder / modulo |
| 604 | `0x5e7e54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1e, 4)` | Integer addition |
| 605 | `0x5e7e58` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 606 | `0x5e7e60` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x7d, 2), (register, 0x5000, 4)` | Direct function call |
| 607 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5e7e60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5e7e60` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5e7e60` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5e7e60` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5e7e60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5e7e60` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5e7e60` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5e7e64` | **BRANCH** | `` | `(ram, 0x5e8118, 1)` | Unconditional jump to target address |
| 623 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5e7e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x5e7e68` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5e7e68` | **PTRADD** | `(unique, 0x10000cc2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x5e7e68` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(unique, 0x10000cc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5e7e68` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x10000cca, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5e7e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cda, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5e7e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002730, 8)` | Load value from memory address |
| 643 | `0x5e7e6c` | **CAST** | `(unique, 0x10002730, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 644 | `0x5e7e70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 645 | `0x5e7e78` | **INT_ADD** | `(unique, 0x10002738, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 646 | `0x5e7e78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 647 | `0x5e7e78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002738, 8)` | Type cast without changing bit representation |
| 648 | `0x5e7e80` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 649 | `0x5e7e80` | **CBRANCH** | `` | `(ram, 0x5e7e8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 650 | `0x5e7e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002740, 8)` | Load value from memory address |
| 651 | `0x5e7e84` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5e7e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cf2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5e7e84` | **CAST** | `(unique, 0x10002740, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 654 | `0x5e7e88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000592, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 655 | `0x5e7e88` | **CBRANCH** | `` | `(ram, 0x5e7f04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5e7e88` | **INT_RIGHT** | `(unique, 0x10000591, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 657 | `0x5e7e88` | **INT_AND** | `(unique, 0x10000592, 1)` | `(unique, 0x10000591, 1), (const, 0x1, 1)` | Bitwise AND |
| 658 | `0x5e7e8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002748, 8)` | Load value from memory address |
| 659 | `0x5e7e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5e7e8c` | **CAST** | `(unique, 0x10002748, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 661 | `0x5e7e90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 662 | `0x5e7e90` | **CBRANCH** | `` | `(ram, 0x5e7f04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x5e7e90` | **INT_RIGHT** | `(unique, 0x10000593, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x5e7e90` | **INT_AND** | `(unique, 0x10000594, 1)` | `(unique, 0x10000593, 1), (const, 0x1, 1)` | Bitwise AND |
| 665 | `0x5e7e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x5e7e94` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5e7e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d12, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5e7e98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002750, 1), (const, 0x7, 1)` | Bitwise AND |
| 669 | `0x5e7e98` | **CAST** | `(unique, 0x10002750, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 670 | `0x5e7e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 671 | `0x5e7ea0` | **CBRANCH** | `` | `(ram, 0x5e7ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 672 | `0x5e7ea8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 673 | `0x5e7ea8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 674 | `0x5e7ea8` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5e7ea8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d2a, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5e7eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 677 | `0x5e7eb0` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5e7eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000872, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x5e7eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000224d, 8)` | Load value from memory address |
| 680 | `0x5e7eb4` | **PTRSUB** | `(unique, 0x1000224d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5e7eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 682 | `0x5e7eb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5e7ebc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 684 | `0x5e7ebc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 685 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5e7ebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5e7ebc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5e7ebc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5e7ebc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5e7ebc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5e7ebc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5e7ebc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5e7ec0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 701 | `0x5e7ec0` | **CBRANCH** | `` | `(ram, 0x5e7ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 702 | `0x5e7ec4` | **INT_ADD** | `(unique, 0x10002751, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 703 | `0x5e7ec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 704 | `0x5e7ec4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10002751, 8)` | Type cast without changing bit representation |
| 705 | `0x5e7ecc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 706 | `0x5e7ed0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 707 | `0x5e7ed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 708 | `0x5e7ed8` | **CBRANCH** | `` | `(ram, 0x5e7ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x5e7edc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 710 | `0x5e7ee0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5e7ee4` | **LOAD** | `(unique, 0x1000064a, 12)` | `(const, 0x1b1, 4), (unique, 0x10002255, 8)` | Load value from memory address |
| 712 | `0x5e7ee4` | **PTRSUB** | `(unique, 0x10002255, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x5e7eec` | **LOAD** | `(unique, 0x100005d8, 12)` | `(const, 0x1b1, 4), (unique, 0x1000225d, 8)` | Load value from memory address |
| 714 | `0x5e7eec` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5e7eec` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5e7ef8` | **CALL** | `` | `(ram, 0x32e380, 8), (unique, 0x10002761, 8), (register, 0x5000, 4), (...` | Direct function call |
| 717 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5e7ef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5e7ef8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5e7ef8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5e7ef8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5e7ef8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5e7ef8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5e7ef8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5e7ef8` | **PTRSUB** | `(unique, 0x10002761, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 733 | `0x5e7ef8` | **CAST** | `(unique, 0x10002769, 12)` | `(unique, 0x1000064a, 12)` | Type cast without changing bit representation |
| 734 | `0x5e7ef8` | **CAST** | `(unique, 0x10002775, 12)` | `(unique, 0x100005d8, 12)` | Type cast without changing bit representation |
| 735 | `0x5e7f00` | **BRANCH** | `` | `(ram, 0x5e8018, 1)` | Unconditional jump to target address |
| 736 | `0x5e7f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 737 | `0x5e7f04` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5e7f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d5a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5e7f08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002918, 1), (const, 0x7, 1)` | Bitwise AND |
| 740 | `0x5e7f08` | **CAST** | `(unique, 0x10002918, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 741 | `0x5e7f0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 742 | `0x5e7f10` | **CBRANCH** | `` | `(ram, 0x5e7f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5e7f18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 744 | `0x5e7f18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 745 | `0x5e7f18` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5e7f18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d72, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5e7f20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 748 | `0x5e7f20` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5e7f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000087a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x5e7f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002265, 8)` | Load value from memory address |
| 751 | `0x5e7f24` | **PTRSUB** | `(unique, 0x10002265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5e7f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x5e7f28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x5e7f2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 755 | `0x5e7f2c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 756 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5e7f2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5e7f2c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5e7f2c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5e7f2c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5e7f2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5e7f2c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5e7f2c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x138c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5e7f30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 772 | `0x5e7f30` | **CBRANCH** | `` | `(ram, 0x5e7f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 773 | `0x5e7f34` | **INT_ADD** | `(unique, 0x10002919, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 774 | `0x5e7f34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 775 | `0x5e7f34` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10002919, 8)` | Type cast without changing bit representation |
| 776 | `0x5e7f3c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7000, 2)` | Bitwise AND |
| 777 | `0x5e7f40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 778 | `0x5e7f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 2), (const, 0x2800, 2)` | Integer equality comparison (==) |
| 779 | `0x5e7f48` | **CBRANCH** | `` | `(ram, 0x5e7f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x5e7f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 781 | `0x5e7f54` | **CALL** | `` | `(ram, 0x32a740, 8), (unique, 0x10002921, 8), (register, 0x5000, 4)` | Direct function call |
| 782 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5e7f54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5e7f54` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5e7f54` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5e7f54` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5e7f54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5e7f54` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5e7f54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x13aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5e7f54` | **PTRSUB** | `(unique, 0x10002921, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x5e7f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002929, 8)` | Load value from memory address |
| 799 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5e7f58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5e7f58` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5e7f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5e7f58` | **CAST** | `(unique, 0x10002929, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 816 | `0x5e7f5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 817 | `0x5e7f60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000059e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 818 | `0x5e7f60` | **CBRANCH** | `` | `(ram, 0x5e7fd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 819 | `0x5e7f60` | **INT_RIGHT** | `(unique, 0x1000059d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 820 | `0x5e7f60` | **INT_AND** | `(unique, 0x1000059e, 1)` | `(unique, 0x1000059d, 1), (const, 0x1, 1)` | Bitwise AND |
| 821 | `0x5e7f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x5e7f64` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5e7f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d9a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5e7f6c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 825 | `0x5e7f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 826 | `0x5e7f6c` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5e7f6c` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5e7f6c` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x5e7f6c` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5e7f6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000dd2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x5e7f6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000de2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5e7f74` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002931, 1), (const, 0x7, 1)` | Bitwise AND |
| 833 | `0x5e7f74` | **CAST** | `(unique, 0x10002931, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 834 | `0x5e7f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 835 | `0x5e7f84` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 836 | `0x5e7f84` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 837 | `0x5e7f84` | **CBRANCH** | `` | `(ram, 0x5e7f88, 1), (unique, 0x100007ec, 1)` | Conditional branch based on boolean condition |
| 838 | `0x5e7f84` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 839 | `0x5e7f84` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 840 | `0x5e7f84` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 841 | `0x5e7f84` | **CBRANCH** | `` | `(ram, 0x5e7f88, 1), (unique, 0x100007ee, 1)` | Conditional branch based on boolean condition |
| 842 | `0x5e7f84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than |
| 843 | `0x5e7f84` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 844 | `0x5e7f84` | **BOOL_NEGATE** | `(unique, 0x100007ec, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 845 | `0x5e7f84` | **BOOL_NEGATE** | `(unique, 0x100007ee, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 846 | `0x5e7f88` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5e7f88` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5e7f90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000226d, 8)` | Load value from memory address |
| 849 | `0x5e7f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x5e7f90` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x5e7f90` | **PTRSUB** | `(unique, 0x1000226d, 8)` | `(unique, 0x10000e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5e7f9c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 853 | `0x5e7fa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 854 | `0x5e7fa4` | **PIECE** | `(unique, 0x10000782, 8)` | `(unique, 0x10000786, 4), (unique, 0x10000782, 4)` | Concatenate two values into a larger one |
| 855 | `0x5e7fa4` | **PIECE** | `(unique, 0x10000782, 12)` | `(unique, 0x1000078a, 4), (unique, 0x10000782, 8)` | Concatenate two values into a larger one |
| 856 | `0x5e7fa4` | **COPY** | `(unique, 0x1000078a, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 857 | `0x5e7fa4` | **COPY** | `(unique, 0x10000786, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 858 | `0x5e7fa4` | **COPY** | `(unique, 0x10000782, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 859 | `0x5e7fac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 860 | `0x5e7fb0` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 861 | `0x5e7fb0` | **CBRANCH** | `` | `(ram, 0x5e7fb4, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 862 | `0x5e7fb0` | **COPY** | `(unique, 0x10002565, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 863 | `0x5e7fb0` | **COPY** | `(unique, 0x10002569, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 864 | `0x5e7fb4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 865 | `0x5e7fb4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002565, 4), (unique, 0x10002569, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5e7fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 867 | `0x5e7fc0` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 868 | `0x5e7fc8` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 869 | `0x5e7fc8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 870 | `0x5e7fc8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 871 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5e7fc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5e7fc8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5e7fc8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5e7fc8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5e7fc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5e7fc8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5e7fc8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5e7fc8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 887 | `0x5e7fcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 888 | `0x5e7fd0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5e7fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5e7fd0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5e7fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e1a, 8)` | Load value from memory address |
| 905 | `0x5e7fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x5e7fd4` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x5e7fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e2a, 8)` | Load value from memory address |
| 908 | `0x5e7fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5e7fd8` | **PTRSUB** | `(unique, 0x10000e2a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x5e7fe0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 911 | `0x5e7ff4` | **BRANCH** | `` | `(ram, 0x5e8db0, 1)` | Unconditional jump to target address |
| 912 | `0x5e7ff4` | **COPY** | `(unique, 0x100024fd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 913 | `0x5e7ff4` | **COPY** | `(unique, 0x1000251d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 914 | `0x5e7ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002759, 8)` | Load value from memory address |
| 915 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x5e7ff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5e7ff8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5e7ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x5e7ff8` | **CAST** | `(unique, 0x10002759, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 932 | `0x5e8000` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 933 | `0x5e8000` | **CBRANCH** | `` | `(ram, 0x5e8018, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 934 | `0x5e8000` | **INT_RIGHT** | `(unique, 0x1000059f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 935 | `0x5e8000` | **INT_AND** | `(unique, 0x100005a0, 1)` | `(unique, 0x1000059f, 1), (const, 0x1, 1)` | Bitwise AND |
| 936 | `0x5e8004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000237d, 8)` | Load value from memory address |
| 937 | `0x5e8004` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x5e8004` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(unique, 0x10000e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x5e8004` | **PTRSUB** | `(unique, 0x1000237d, 8)` | `(unique, 0x10002275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x5e8010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 941 | `0x5e8010` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x5e8014` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 943 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5e8014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5e8014` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5e8014` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5e8014` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5e8014` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5e8014` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5e8014` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5e8018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5e8018` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5e801c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 974 | `0x5e801c` | **PTRSUB** | `(unique, 0x10000e42, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x5e801c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e42, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x5e8028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 977 | `0x5e8028` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 978 | `0x5e8028` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986210, 2)` | Zero-extend integer to a larger bit-width |
| 979 | `0x5e802c` | **CBRANCH** | `` | `(ram, 0x5e805c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 980 | `0x5e8030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002781, 8)` | Load value from memory address |
| 981 | `0x5e8030` | **PTRADD** | `(unique, 0x10000e5a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x5e8030` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x10000e5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x5e8030` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5e8030` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x10000e72, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x5e8030` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(unique, 0x10000e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5e8030` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000e92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5e8030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5e8030` | **CAST** | `(unique, 0x10002781, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 989 | `0x5e8034` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 990 | `0x5e8034` | **CBRANCH** | `` | `(ram, 0x5e805c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 991 | `0x5e8034` | **INT_RIGHT** | `(unique, 0x100005a1, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 992 | `0x5e8034` | **INT_AND** | `(unique, 0x100005a2, 1)` | `(unique, 0x100005a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 993 | `0x5e8038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x5e8038` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x5e8038` | **PTRSUB** | `(unique, 0x10000eca, 8)` | `(unique, 0x10000eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5e8038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5e8044` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x5e8044` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0x10000ee2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5e8044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ef2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x5e8048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x5e804c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x5e8050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x5e8050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024ed, 8), (unique, 0x100024f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5e8050` | **COPY** | `(unique, 0x100024ed, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1005 | `0x5e8050` | **COPY** | `(unique, 0x100024f5, 8)` | `(unique, 0x100027ae, 8)` | Direct copy/assignment of a value |
| 1006 | `0x5e8050` | **CAST** | `(unique, 0x100027ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1007 | `0x5e8054` | **CALL** | `` | `(ram, 0x3287b0, 8), (unique, 0x1000086a, 8), (unique, 0x100027b6, 8)` | Direct function call |
| 1008 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5e8054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5e8054` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5e8054` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5e8054` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5e8054` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5e8054` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5e8054` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5e8054` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x5e8054` | **PTRSUB** | `(unique, 0x100027b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1025 | `0x5e8058` | **BRANCH** | `` | `(ram, 0x5e810c, 1)` | Unconditional jump to target address |
| 1026 | `0x5e8068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1027 | `0x5e8068` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ea, 2)` | Zero-extend integer to a larger bit-width |
| 1028 | `0x5e806c` | **CBRANCH** | `` | `(ram, 0x5e8084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x5e806c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1030 | `0x5e807c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1031 | `0x5e807c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ec, 2)` | Zero-extend integer to a larger bit-width |
| 1032 | `0x5e8080` | **CBRANCH** | `` | `(ram, 0x5e80e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x5e8084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002789, 8)` | Load value from memory address |
| 1034 | `0x5e8084` | **PTRADD** | `(unique, 0x10000f12, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x5e8084` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5e8084` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x10000f1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5e8084` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(unique, 0x10000f2a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5e8084` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(unique, 0x10000f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5e8084` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(unique, 0x10000f4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5e8084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5e8084` | **CAST** | `(unique, 0x10002789, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1042 | `0x5e8088` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1043 | `0x5e8088` | **CBRANCH** | `` | `(ram, 0x5e80e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x5e8088` | **INT_RIGHT** | `(unique, 0x100005a3, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1045 | `0x5e8088` | **INT_AND** | `(unique, 0x100005a4, 1)` | `(unique, 0x100005a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1046 | `0x5e808c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1047 | `0x5e808c` | **PTRSUB** | `(unique, 0x10000f72, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x5e808c` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(unique, 0x10000f72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5e808c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f82, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x5e8090` | **PTRSUB** | `(unique, 0x10000f9a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5e8090` | **PTRSUB** | `(unique, 0x10000faa, 8)` | `(unique, 0x10000f9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5e8090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000faa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5e8094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x5e8098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1055 | `0x5e809c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1056 | `0x5e809c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100024dd, 8), (unique, 0x100024e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5e809c` | **COPY** | `(unique, 0x100024dd, 8)` | `(unique, 0x10002792, 8)` | Direct copy/assignment of a value |
| 1058 | `0x5e809c` | **COPY** | `(unique, 0x100024e5, 8)` | `(unique, 0x1000279a, 8)` | Direct copy/assignment of a value |
| 1059 | `0x5e809c` | **CAST** | `(unique, 0x10002792, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1060 | `0x5e809c` | **CAST** | `(unique, 0x1000279a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1061 | `0x5e80a4` | **LOAD** | `(unique, 0x10000662, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1062 | `0x5e80a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1063 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5e80a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5e80a8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5e80a8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5e80a8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5e80a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5e80a8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5e80a8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5e80c8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| 1079 | `0x5e80d8` | **CALL** | `` | `(ram, 0x331800, 8), (unique, 0x100027a2, 12), (unique, 0x55700, 4)` | Direct function call |
| 1080 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5e80d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5e80d8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5e80d8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5e80d8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5e80d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5e80d8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5e80d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5e80d8` | **CAST** | `(unique, 0x100027a2, 12)` | `(unique, 0x10000662, 12)` | Type cast without changing bit representation |
| 1096 | `0x5e80dc` | **BRANCH** | `` | `(ram, 0x5e810c, 1)` | Unconditional jump to target address |
| 1097 | `0x5e80e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1098 | `0x5e80e0` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x5e80e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fca, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5e80e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002791, 1), (const, 0x7, 1)` | Bitwise AND |
| 1101 | `0x5e80e4` | **CAST** | `(unique, 0x10002791, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1102 | `0x5e80e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1103 | `0x5e80ec` | **CBRANCH** | `` | `(ram, 0x5e8118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x5e80f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1105 | `0x5e80f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1106 | `0x5e80f8` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x5e80f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000882, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x5e80fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000227d, 8)` | Load value from memory address |
| 1109 | `0x5e80fc` | **PTRSUB** | `(unique, 0x1000227d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5e8100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1111 | `0x5e8100` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x5e8104` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1113 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5e8104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5e8104` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5e8104` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5e8104` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5e8104` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5e8104` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5e8104` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5e8108` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1129 | `0x5e8108` | **CBRANCH** | `` | `(ram, 0x5e8118, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x5e810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1131 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5e810c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5e810c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5e810c` | **PTRADD** | `(unique, 0x10000fea, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x5e810c` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(unique, 0x10000fea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5e810c` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(unique, 0x10000ff2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5e810c` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(unique, 0x10001002, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5e810c` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(unique, 0x10001012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x5e810c` | **PTRSUB** | `(unique, 0x10001032, 8)` | `(unique, 0x10001022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5e810c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001032, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x5e8110` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100027be, 4), (const, 0x40, 4)` | Bitwise OR |
| 1154 | `0x5e8110` | **CAST** | `(unique, 0x100027be, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1155 | `0x5e8114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100027c2, 4)` | Store value to memory address |
| 1156 | `0x5e8114` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5e8114` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5e8114` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5e8114` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5e8114` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5e8114` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5e8114` | **PTRADD** | `(unique, 0x1000104a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x5e8114` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(unique, 0x1000104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x5e8114` | **PTRSUB** | `(unique, 0x10001062, 8)` | `(unique, 0x10001052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5e8114` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(unique, 0x10001062, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5e8114` | **PTRSUB** | `(unique, 0x10001082, 8)` | `(unique, 0x10001072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5e8114` | **PTRSUB** | `(unique, 0x10001092, 8)` | `(unique, 0x10001082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x5e8114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5e8114` | **CAST** | `(unique, 0x100027c2, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1170 | `0x5e8118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1171 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5e8118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5e8118` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5e8118` | **PTRSUB** | `(unique, 0x100010aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5e8118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x5e812c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100027c6, 8), (const, 0x40004, 8)` | Bitwise AND |
| 1189 | `0x5e812c` | **CAST** | `(unique, 0x100027c6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1190 | `0x5e8130` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1191 | `0x5e8130` | **CBRANCH** | `` | `(ram, 0x5e8dbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x5e8134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100027ce, 8)` | Load value from memory address |
| 1193 | `0x5e8134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x5e8134` | **CAST** | `(unique, 0x100027ce, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1195 | `0x5e8138` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1196 | `0x5e8138` | **CBRANCH** | `` | `(ram, 0x5e8178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x5e8138` | **INT_RIGHT** | `(unique, 0x100005a5, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x5e8138` | **INT_AND** | `(unique, 0x100005a6, 1)` | `(unique, 0x100005a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1199 | `0x5e8138` | **COPY** | `(unique, 0x10002641, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1200 | `0x5e813c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1201 | `0x5e813c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x5e8140` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1203 | `0x5e8140` | **CBRANCH** | `` | `(ram, 0x5e8178, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x5e8144` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 1205 | `0x5e8144` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1206 | `0x5e8144` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1207 | `0x5e8144` | **CBRANCH** | `` | `(ram, 0x5e8178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x5e8144` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1209 | `0x5e814c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 1210 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5e814c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5e814c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5e814c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5e814c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5e814c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5e814c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5e814c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5e8150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d2, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1226 | `0x5e8150` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5e8150` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5e8150` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5e8150` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5e8150` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5e8150` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5e8150` | **PTRSUB** | `(unique, 0x100010d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x5e8154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100027d6, 8)` | Store value to memory address |
| 1234 | `0x5e8154` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5e8154` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5e8154` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5e8154` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5e8154` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5e8154` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5e8154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5e8154` | **CAST** | `(unique, 0x100027d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1242 | `0x5e8158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 1243 | `0x5e8158` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5e8158` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5e8158` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5e8158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5e8158` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5e8158` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5e8158` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x5e8158` | **PTRSUB** | `(unique, 0x100010ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x5e8168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100027de, 8)` | Store value to memory address |
| 1252 | `0x5e8168` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5e8168` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5e8168` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5e8168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5e8168` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5e8168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5e8168` | **CAST** | `(unique, 0x100027de, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 1259 | `0x5e816c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd18340, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1260 | `0x5e816c` | **CBRANCH** | `` | `(ram, 0x5e8174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x5e816c` | **COPY** | `(unique, 0x10002659, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1262 | `0x5e8170` | **INT_ADD** | `(unique, 0x100027ee, 8)` | `(unique, 0x100027e6, 8), (const, 0x10, 8)` | Integer addition |
| 1263 | `0x5e8170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1264 | `0x5e8170` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5e8170` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5e8170` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5e8170` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5e8170` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5e8170` | **COPY** | `(unique, 0x10002661, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1270 | `0x5e8170` | **CAST** | `(unique, 0x100027e6, 8)` | `(ram, 0xd18340, 8)` | Type cast without changing bit representation |
| 1271 | `0x5e8170` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100027ee, 8)` | Type cast without changing bit representation |
| 1272 | `0x5e8178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002806, 8)` | Load value from memory address |
| 1273 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5e8178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5e8178` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5e8178` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x5e8178` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x5e8178` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x5e8178` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x5e8178` | **MULTIEQUAL** | `(unique, 0x10002669, 8)` | `(unique, 0x10002631, 8), (unique, 0x10002631, 8), (unique, 0x10002641...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x5e8178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5e8178` | **COPY** | `(unique, 0x100027fe, 8)` | `(unique, 0x100027f6, 8)` | Direct copy/assignment of a value |
| 1290 | `0x5e8178` | **CAST** | `(unique, 0x100027f6, 8)` | `(unique, 0x10002669, 8)` | Type cast without changing bit representation |
| 1291 | `0x5e8178` | **CAST** | `(ram, 0xd18340, 8)` | `(unique, 0x100027fe, 8)` | Type cast without changing bit representation |
| 1292 | `0x5e8178` | **CAST** | `(unique, 0x10002806, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1293 | `0x5e817c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1294 | `0x5e817c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5e8180` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1296 | `0x5e8180` | **CBRANCH** | `` | `(ram, 0x5e8244, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x5e8180` | **INT_RIGHT** | `(unique, 0x100005a7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1298 | `0x5e8180` | **INT_AND** | `(unique, 0x100005a8, 1)` | `(unique, 0x100005a7, 1), (const, 0x1, 1)` | Bitwise AND |
| 1299 | `0x5e8180` | **COPY** | `(unique, 0x10002671, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1300 | `0x5e8184` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1301 | `0x5e8184` | **PTRSUB** | `(unique, 0x1000110a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x5e8184` | **PTRSUB** | `(unique, 0x1000111a, 8)` | `(unique, 0x1000110a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x5e8184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5e8188` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000238d, 8)` | Load value from memory address |
| 1305 | `0x5e8188` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1306 | `0x5e8188` | **PTRSUB** | `(unique, 0x10001132, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x5e8188` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x5e8188` | **PTRSUB** | `(unique, 0x1000114a, 8)` | `(unique, 0x1000113a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x5e8188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000114a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x5e8188` | **PTRSUB** | `(unique, 0x10002285, 8)` | `(unique, 0x10001132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x5e8188` | **PTRSUB** | `(unique, 0x1000238d, 8)` | `(unique, 0x10002285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x5e818c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1313 | `0x5e818c` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x5e818c` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(unique, 0x10001162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x5e818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5e8190` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1317 | `0x5e8190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1318 | `0x5e8190` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x5e8190` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x5e8194` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1321 | `0x5e8194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x5e819c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1323 | `0x5e81a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1324 | `0x5e81a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1325 | `0x5e81b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000280e, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1326 | `0x5e81b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1327 | `0x5e81b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1328 | `0x5e81b0` | **CBRANCH** | `` | `(ram, 0x5e82a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x5e81b0` | **COPY** | `(unique, 0x10002679, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1330 | `0x5e81b0` | **COPY** | `(unique, 0x1000267d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1331 | `0x5e81b0` | **COPY** | `(unique, 0x10002681, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1332 | `0x5e81b0` | **CAST** | `(unique, 0x1000280e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1333 | `0x5e81bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1334 | `0x5e81bc` | **PTRSUB** | `(unique, 0x100011a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5e81bc` | **PTRSUB** | `(unique, 0x100011b2, 8)` | `(unique, 0x100011a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5e81bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5e81c4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1338 | `0x5e81c4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1339 | `0x5e81c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5e81c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x5e81c8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1342 | `0x5e81c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x5e81cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1344 | `0x5e81d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1345 | `0x5e81d4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1346 | `0x5e81e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1347 | `0x5e81e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1348 | `0x5e81e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1349 | `0x5e81e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1350 | `0x5e81e0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1351 | `0x5e81e0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1352 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5060, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5080, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x50a0, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10002679, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000267d, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5e81e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002681, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5e81e0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5e81e0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5e81e0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5e81e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5e81e0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5e81e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5e81e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1365 | `0x5e81e4` | **PTRSUB** | `(unique, 0x100011e2, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x5e81e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011e2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x5e81fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005aa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1368 | `0x5e81fc` | **CBRANCH** | `` | `(ram, 0x5e8334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x5e81fc` | **INT_RIGHT** | `(unique, 0x100005a9, 1)` | `(unique, 0x10002825, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1370 | `0x5e81fc` | **INT_AND** | `(unique, 0x100005aa, 1)` | `(unique, 0x100005a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1371 | `0x5e81fc` | **CAST** | `(unique, 0x10002825, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1372 | `0x5e8200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1373 | `0x5e8200` | **PTRSUB** | `(unique, 0x100011fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x5e8200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011fa, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x5e8204` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002826, 1), (const, 0x7, 1)` | Bitwise AND |
| 1376 | `0x5e8204` | **CAST** | `(unique, 0x10002826, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1377 | `0x5e8208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1378 | `0x5e820c` | **CBRANCH** | `` | `(ram, 0x5e8334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x5e8210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000121a, 8)` | Load value from memory address |
| 1380 | `0x5e8210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5e8210` | **PTRSUB** | `(unique, 0x1000121a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x5e8218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1383 | `0x5e821c` | **CBRANCH** | `` | `(ram, 0x5e8338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x5e8220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002395, 8)` | Load value from memory address |
| 1385 | `0x5e8220` | **PTRSUB** | `(unique, 0x10001222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x5e8220` | **PTRSUB** | `(unique, 0x1000228d, 8)` | `(unique, 0x10001222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x5e8220` | **PTRSUB** | `(unique, 0x10002395, 8)` | `(unique, 0x1000228d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x5e8224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x5e822c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1390 | `0x5e822c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x5e8230` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 1392 | `0x5e8230` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5e8230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5e8230` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10002611, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5e8230` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10002615, 4), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5e8230` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5e8230` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5e8230` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5e8230` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5e8230` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5e8230` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5e8230` | **COPY** | `(unique, 0x10002611, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1408 | `0x5e8230` | **COPY** | `(unique, 0x10002615, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1409 | `0x5e8234` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1410 | `0x5e8238` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1411 | `0x5e823c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1412 | `0x5e8240` | **BRANCH** | `` | `(ram, 0x5e8338, 1)` | Unconditional jump to target address |
| 1413 | `0x5e8244` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100028b0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1414 | `0x5e8244` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1415 | `0x5e8244` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1416 | `0x5e8244` | **CBRANCH** | `` | `(ram, 0x5e82d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x5e8244` | **CAST** | `(unique, 0x100028b0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1418 | `0x5e8248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1419 | `0x5e8248` | **PTRSUB** | `(unique, 0x10001232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5e8248` | **PTRSUB** | `(unique, 0x10001242, 8)` | `(unique, 0x10001232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x5e8248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001242, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x5e824c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000239d, 8)` | Load value from memory address |
| 1423 | `0x5e824c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1424 | `0x5e824c` | **PTRSUB** | `(unique, 0x1000125a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x5e824c` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x5e824c` | **PTRSUB** | `(unique, 0x10001272, 8)` | `(unique, 0x10001262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x5e824c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x5e824c` | **PTRSUB** | `(unique, 0x10002295, 8)` | `(unique, 0x1000125a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x5e824c` | **PTRSUB** | `(unique, 0x1000239d, 8)` | `(unique, 0x10002295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x5e8250` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1431 | `0x5e8250` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x5e8250` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x1000128a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x5e8250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000129a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x5e8258` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1435 | `0x5e8258` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1436 | `0x5e8258` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x5e8258` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5e825c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1439 | `0x5e825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x5e8268` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1441 | `0x5e826c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1442 | `0x5e8270` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1443 | `0x5e827c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1444 | `0x5e827c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1445 | `0x5e827c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1446 | `0x5e827c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1447 | `0x5e827c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1448 | `0x5e827c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1449 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100025e1, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100025e5, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100025e9, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5e827c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5e827c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5e827c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5e827c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5e827c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5e827c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5e827c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5e827c` | **COPY** | `(unique, 0x100025e1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1462 | `0x5e827c` | **COPY** | `(unique, 0x100025e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1463 | `0x5e827c` | **COPY** | `(unique, 0x100025e9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1464 | `0x5e8280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1465 | `0x5e8280` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x5e8280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012ca, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x5e8298` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1468 | `0x5e8298` | **CBRANCH** | `` | `(ram, 0x5e8774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x5e8298` | **INT_RIGHT** | `(unique, 0x100005ab, 1)` | `(unique, 0x100028b4, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1470 | `0x5e8298` | **INT_AND** | `(unique, 0x100005ac, 1)` | `(unique, 0x100005ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 1471 | `0x5e8298` | **CAST** | `(unique, 0x100028b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1472 | `0x5e82b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1473 | `0x5e82b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x5e82b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1475 | `0x5e82b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1476 | `0x5e82b0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1477 | `0x5e82b0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1478 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10002679, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000267d, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5e82b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002681, 4), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5e82b0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5e82b0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5e82b0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5e82b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5e82b0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5e82b0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5e82b0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1494 | `0x5e82b0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1495 | `0x5e82b0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1496 | `0x5e82b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1497 | `0x5e82b4` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x5e82b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012e2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x5e82c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1500 | `0x5e82c4` | **CBRANCH** | `` | `(ram, 0x5e8988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x5e82c4` | **INT_RIGHT** | `(unique, 0x100005ad, 1)` | `(unique, 0x10002812, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1502 | `0x5e82c4` | **INT_AND** | `(unique, 0x100005ae, 1)` | `(unique, 0x100005ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 1503 | `0x5e82c4` | **CAST** | `(unique, 0x10002812, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1504 | `0x5e82d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000229d, 8)` | Load value from memory address |
| 1505 | `0x5e82d4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x5e82d4` | **PTRSUB** | `(unique, 0x10001302, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5e82d4` | **PTRSUB** | `(unique, 0x1000229d, 8)` | `(unique, 0x10001302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5e82d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a5, 8)` | Load value from memory address |
| 1509 | `0x5e82d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1510 | `0x5e82d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5e82d8` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5e82d8` | **PTRSUB** | `(unique, 0x1000131a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5e82d8` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x1000131a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5e82d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000132a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5e82d8` | **PTRSUB** | `(unique, 0x100022a5, 8)` | `(unique, 0x10001312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x5e82dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100022ad, 8)` | Load value from memory address |
| 1517 | `0x5e82dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1518 | `0x5e82dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5e82dc` | **PTRSUB** | `(unique, 0x1000134a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x5e82dc` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x5e82dc` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x10001352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5e82dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001362, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x5e82dc` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(unique, 0x1000134a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x5e82e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x5e82e0` | **PTRADD** | `(unique, 0x1000137a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x5e82e0` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(unique, 0x1000137a, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x5e82e0` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(unique, 0x10001382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x5e82e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x5e82e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1530 | `0x5e82e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1531 | `0x5e82e4` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5e82e4` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5e82e4` | **PTRSUB** | `(unique, 0x100013ca, 8)` | `(unique, 0x100013aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x5e82e4` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x100013ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5e82e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100013ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5e82e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5e82e8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1538 | `0x5e82e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x5e82ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 1540 | `0x5e82f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1541 | `0x5e82f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1542 | `0x5e82f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1543 | `0x5e82f8` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5e82f8` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x10001402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5e82f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x5e82fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1547 | `0x5e82fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1548 | `0x5e8300` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1549 | `0x5e8300` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x5e8300` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(unique, 0x1000142a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5e8300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000143a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5e8304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1553 | `0x5e8304` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1554 | `0x5e8308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1555 | `0x5e8308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5e830c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1557 | `0x5e830c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1558 | `0x5e8310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1559 | `0x5e8310` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1560 | `0x5e8314` | **CBRANCH** | `` | `(ram, 0x5e8c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x5e8318` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1562 | `0x5e831c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1563 | `0x5e8320` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1564 | `0x5e8320` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1565 | `0x5e8324` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1566 | `0x5e8328` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 1567 | `0x5e8330` | **BRANCH** | `` | `(ram, 0x5e8c34, 1)` | Unconditional jump to target address |
| 1568 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x5e8338` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x5e8338` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5e8338` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x5e8338` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5e8338` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5e833c` | **PIECE** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000722, 4), (unique, 0x1000071e, 4)` | Concatenate two values into a larger one |
| 1584 | `0x5e833c` | **PIECE** | `(unique, 0x1000071e, 12)` | `(unique, 0x10000726, 4), (unique, 0x1000071e, 8)` | Concatenate two values into a larger one |
| 1585 | `0x5e833c` | **COPY** | `(unique, 0x10000726, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1586 | `0x5e833c` | **COPY** | `(unique, 0x10000722, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1587 | `0x5e833c` | **COPY** | `(unique, 0x1000071e, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1588 | `0x5e8344` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x5e1038, 8), (register, 0x4008, 8), (unique, 0x1000071e, 12)` | Direct function call |
| 1589 | `0x5e8344` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1590 | `0x5e8344` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1591 | `0x5e8344` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1592 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5e8344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5e8344` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5e8344` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5e8344` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5e8344` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5e8344` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5e8344` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5e8348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1605 | `0x5e8348` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5e8348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000145a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5e8358` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1608 | `0x5e8358` | **CBRANCH** | `` | `(ram, 0x5e8398, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x5e8358` | **INT_RIGHT** | `(unique, 0x100005af, 1)` | `(unique, 0x10002827, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1610 | `0x5e8358` | **INT_AND** | `(unique, 0x100005b0, 1)` | `(unique, 0x100005af, 1), (const, 0x1, 1)` | Bitwise AND |
| 1611 | `0x5e8358` | **CAST** | `(unique, 0x10002827, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1612 | `0x5e835c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1613 | `0x5e835c` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x5e835c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001472, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x5e8360` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002828, 1), (const, 0x7, 1)` | Bitwise AND |
| 1616 | `0x5e8360` | **CAST** | `(unique, 0x10002828, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1617 | `0x5e8364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1618 | `0x5e8368` | **CBRANCH** | `` | `(ram, 0x5e8398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1619 | `0x5e836c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001492, 8)` | Load value from memory address |
| 1620 | `0x5e836c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5e836c` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x5e8370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 1623 | `0x5e8374` | **CBRANCH** | `` | `(ram, 0x5e8398, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x5e8378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023a5, 8)` | Load value from memory address |
| 1625 | `0x5e8378` | **PTRSUB** | `(unique, 0x1000149a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x5e8378` | **PTRSUB** | `(unique, 0x100022b5, 8)` | `(unique, 0x1000149a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x5e8378` | **PTRSUB** | `(unique, 0x100023a5, 8)` | `(unique, 0x100022b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x5e837c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5e8384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1630 | `0x5e8384` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1631 | `0x5e8388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 1632 | `0x5e8388` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5e8388` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5e8388` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10002619, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5e8388` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000261d, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5e8388` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5e8388` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5e8388` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5e8388` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5e8388` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5e8388` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5e8388` | **COPY** | `(unique, 0x10002619, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1648 | `0x5e8388` | **COPY** | `(unique, 0x1000261d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1649 | `0x5e838c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1650 | `0x5e8390` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1651 | `0x5e8394` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1652 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5e8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5e8398` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5e8398` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5e8398` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5e8398` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5e839c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022bd, 8)` | Load value from memory address |
| 1668 | `0x5e839c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1669 | `0x5e839c` | **PTRSUB** | `(unique, 0x100014b2, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x5e839c` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(unique, 0x100014b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x5e83ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1672 | `0x5e83ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x5e83b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x5e83b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100003e6, 4)` | Floating-point subtraction |
| 1675 | `0x5e83b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1676 | `0x5e83b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1677 | `0x5e83b8` | **PTRSUB** | `(unique, 0x100014ca, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x5e83b8` | **PTRSUB** | `(unique, 0x100014da, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x5e83b8` | **PTRSUB** | `(unique, 0x100014ea, 8)` | `(unique, 0x100014ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x5e83b8` | **PTRSUB** | `(unique, 0x100014fa, 8)` | `(unique, 0x100014da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x5e83b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100014ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x5e83b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x5e83bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000706, 4)` | Floating-point subtraction |
| 1684 | `0x5e83c4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000702, 4)` | Floating-point subtraction |
| 1685 | `0x5e83cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1686 | `0x5e83d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1687 | `0x5e83d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1688 | `0x5e83dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1689 | `0x5e83dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1690 | `0x5e83e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1691 | `0x5e83e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1692 | `0x5e83e8` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1693 | `0x5e83ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1694 | `0x5e83ec` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1695 | `0x5e83f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1696 | `0x5e83f0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1697 | `0x5e83f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1698 | `0x5e83f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1699 | `0x5e83f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1700 | `0x5e83f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1701 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5040, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5060, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5e83f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5e83f8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5e83f8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5e83f8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5e83f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5e83f8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5e83f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5e83fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1717 | `0x5e8400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1718 | `0x5e8400` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1719 | `0x5e8410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1720 | `0x5e8410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5e8414` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1722 | `0x5e8414` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1723 | `0x5e841c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000712, 4)` | Floating-point subtraction |
| 1724 | `0x5e8420` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1725 | `0x5e8420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x5e8424` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x1000070e, 4)` | Floating-point subtraction |
| 1727 | `0x5e842c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1728 | `0x5e8430` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1729 | `0x5e8434` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1730 | `0x5e8438` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100003f6, 4)` | Floating-point subtraction |
| 1731 | `0x5e843c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1732 | `0x5e8440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x5e844c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 1734 | `0x5e8454` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1735 | `0x5e845c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 1736 | `0x5e845c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1737 | `0x5e845c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1738 | `0x5e845c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1739 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5080, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5e845c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5e845c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5e845c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5e845c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5e845c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5e845c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5e845c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5e8460` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1755 | `0x5e8460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x5e8464` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1757 | `0x5e8468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1758 | `0x5e8468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1759 | `0x5e846c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1760 | `0x5e846c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1761 | `0x5e8470` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1762 | `0x5e8474` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1763 | `0x5e8478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1764 | `0x5e847c` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1765 | `0x5e8480` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 1766 | `0x5e8484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1767 | `0x5e8484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1768 | `0x5e8488` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1769 | `0x5e848c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1770 | `0x5e8490` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1771 | `0x5e8494` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1772 | `0x5e8498` | **CBRANCH** | `` | `(ram, 0x5e8dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x5e849c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1774 | `0x5e849c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x5e84a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1776 | `0x5e84a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5e84a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1778 | `0x5e84a4` | **PTRSUB** | `(unique, 0x1000154a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5e84a4` | **PTRSUB** | `(unique, 0x1000155a, 8)` | `(unique, 0x1000154a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5e84a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000155a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x5e84ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1782 | `0x5e84ac` | **PTRSUB** | `(unique, 0x10001572, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x5e84ac` | **PTRSUB** | `(unique, 0x10001582, 8)` | `(unique, 0x10001572, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5e84ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001582, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x5e84b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1786 | `0x5e84b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1787 | `0x5e84b8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1788 | `0x5e84b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1789 | `0x5e84bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1790 | `0x5e84bc` | **INT_AND** | `(unique, 0x100005b1, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 1791 | `0x5e84c0` | **CBRANCH** | `` | `(ram, 0x5e84c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1792 | `0x5e84c0` | **COPY** | `(unique, 0x1000256d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1793 | `0x5e84c0` | **COPY** | `(unique, 0x10002571, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1794 | `0x5e84c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000256d, 4), (unique, 0x10002571, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5e84c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005b3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1796 | `0x5e84c8` | **CBRANCH** | `` | `(ram, 0x5e84d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x5e84c8` | **INT_RIGHT** | `(unique, 0x100005b2, 1)` | `(unique, 0x10002829, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1798 | `0x5e84c8` | **INT_AND** | `(unique, 0x100005b3, 1)` | `(unique, 0x100005b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 1799 | `0x5e84c8` | **CAST** | `(unique, 0x10002829, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1800 | `0x5e84cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1801 | `0x5e84d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1802 | `0x5e84d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1803 | `0x5e84d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1804 | `0x5e84d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5e84d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1806 | `0x5e84dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1807 | `0x5e84e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1808 | `0x5e84e4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1809 | `0x5e84e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1810 | `0x5e84e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1811 | `0x5e84e8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5e84e8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5e84e8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5e84e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5e84e8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5e84e8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5e84ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1818 | `0x5e84ec` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5e84ec` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5e84ec` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5e84ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5e84ec` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5e84ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5e84f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1825 | `0x5e84f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1826 | `0x5e84f4` | **PTRSUB** | `(unique, 0x1000159a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x5e84f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000159a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x5e84fc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100022c5, 8)` | Load value from memory address |
| 1829 | `0x5e84fc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1830 | `0x5e84fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x5e84fc` | **PTRSUB** | `(unique, 0x100015ba, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5e84fc` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5e84fc` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(unique, 0x100015c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5e84fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x5e84fc` | **PTRSUB** | `(unique, 0x100022c5, 8)` | `(unique, 0x100015ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x5e8500` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1837 | `0x5e8500` | **PTRSUB** | `(unique, 0x100015ea, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5e8500` | **PTRSUB** | `(unique, 0x100015fa, 8)` | `(unique, 0x100015ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5e8500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5e8504` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point division |
| 1841 | `0x5e8508` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000282a, 1), (const, 0x7, 1)` | Bitwise AND |
| 1842 | `0x5e8508` | **CAST** | `(unique, 0x1000282a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1843 | `0x5e850c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1844 | `0x5e8510` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1845 | `0x5e8514` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1846 | `0x5e8518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1847 | `0x5e851c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point division |
| 1848 | `0x5e8520` | **CBRANCH** | `` | `(ram, 0x5e85c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1849 | `0x5e8524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1850 | `0x5e8524` | **PTRSUB** | `(unique, 0x10001612, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x5e8524` | **PTRSUB** | `(unique, 0x10001622, 8)` | `(unique, 0x10001612, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5e8524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001622, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x5e8528` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005b5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1854 | `0x5e8528` | **CBRANCH** | `` | `(ram, 0x5e85c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1855 | `0x5e8528` | **INT_RIGHT** | `(unique, 0x100005b4, 1)` | `(unique, 0x1000282b, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1856 | `0x5e8528` | **INT_AND** | `(unique, 0x100005b5, 1)` | `(unique, 0x100005b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1857 | `0x5e8528` | **CAST** | `(unique, 0x1000282b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1858 | `0x5e853c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1859 | `0x5e8540` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f333333, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 1860 | `0x5e8544` | **CBRANCH** | `` | `(ram, 0x5e8548, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1861 | `0x5e8544` | **COPY** | `(unique, 0x10002575, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1862 | `0x5e8544` | **COPY** | `(unique, 0x10002579, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1863 | `0x5e8548` | **MULTIEQUAL** | `(unique, 0x1000257d, 4)` | `(unique, 0x10002575, 4), (unique, 0x10002579, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5e8548` | **COPY** | `(unique, 0x100004d3, 4)` | `(unique, 0x1000257d, 4)` | Direct copy/assignment of a value |
| 1865 | `0x5e854c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000282c, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1866 | `0x5e854c` | **CBRANCH** | `` | `(ram, 0x5e857c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1867 | `0x5e854c` | **CAST** | `(unique, 0x1000282c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1868 | `0x5e855c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1869 | `0x5e8568` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1870 | `0x5e8574` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1871 | `0x5e857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5e857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x5e857c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5e8588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1875 | `0x5e8588` | **CBRANCH** | `` | `(ram, 0x5e85c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x5e8598` | **PIECE** | `(unique, 0x10000796, 8)` | `(unique, 0x1000079a, 4), (unique, 0x10000796, 4)` | Concatenate two values into a larger one |
| 1877 | `0x5e8598` | **PIECE** | `(unique, 0x10000796, 12)` | `(unique, 0x1000079e, 4), (unique, 0x10000796, 8)` | Concatenate two values into a larger one |
| 1878 | `0x5e8598` | **COPY** | `(unique, 0x1000079e, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1879 | `0x5e8598` | **COPY** | `(unique, 0x1000079a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 1880 | `0x5e8598` | **COPY** | `(unique, 0x10000796, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 1881 | `0x5e85a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1882 | `0x5e85a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1883 | `0x5e85a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100004d3, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1884 | `0x5e85b4` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1885 | `0x5e85b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1886 | `0x5e85b4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1887 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5e85b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5e85b4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5e85b4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5e85b4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5e85b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5e85b4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5e85b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5e85c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1903 | `0x5e85c0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (unique, 0x100004d3, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x5e85c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x5e85c0` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x5e85c0` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5e85c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000163a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5e85c4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1922 | `0x5e85c8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1923 | `0x5e85cc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1924 | `0x5e85d0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000282d, 1), (const, 0x7, 1)` | Bitwise AND |
| 1925 | `0x5e85d0` | **CAST** | `(unique, 0x1000282d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1926 | `0x5e85d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1927 | `0x5e85d8` | **CBRANCH** | `` | `(ram, 0x5e867c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x5e85dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1929 | `0x5e85dc` | **PTRSUB** | `(unique, 0x10001652, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5e85dc` | **PTRSUB** | `(unique, 0x10001662, 8)` | `(unique, 0x10001652, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x5e85dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001662, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x5e85e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1933 | `0x5e85e0` | **CBRANCH** | `` | `(ram, 0x5e867c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x5e85e0` | **INT_RIGHT** | `(unique, 0x100005b6, 1)` | `(unique, 0x1000282e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1935 | `0x5e85e0` | **INT_AND** | `(unique, 0x100005b7, 1)` | `(unique, 0x100005b6, 1), (const, 0x1, 1)` | Bitwise AND |
| 1936 | `0x5e85e0` | **CAST** | `(unique, 0x1000282e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1937 | `0x5e85ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1938 | `0x5e85ec` | **PTRSUB** | `(unique, 0x1000167a, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x5e85ec` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x1000167a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x5e85ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000168a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x5e85f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1942 | `0x5e8600` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point less-than-or-equal |
| 1943 | `0x5e8600` | **CBRANCH** | `` | `(ram, 0x5e8604, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x5e8600` | **COPY** | `(unique, 0x10002581, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1945 | `0x5e8600` | **COPY** | `(unique, 0x10002585, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1946 | `0x5e8604` | **MULTIEQUAL** | `(unique, 0x10002589, 4)` | `(unique, 0x10002581, 4), (unique, 0x10002585, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x5e8604` | **COPY** | `(unique, 0x100004e5, 4)` | `(unique, 0x10002589, 4)` | Direct copy/assignment of a value |
| 1948 | `0x5e8608` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000282f, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1949 | `0x5e8608` | **CBRANCH** | `` | `(ram, 0x5e8638, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1950 | `0x5e8608` | **CAST** | `(unique, 0x1000282f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1951 | `0x5e8618` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1952 | `0x5e8624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1953 | `0x5e8630` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 1954 | `0x5e8638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x5e8638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x5e8638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x5e8644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcdcaea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1958 | `0x5e8644` | **CBRANCH** | `` | `(ram, 0x5e867c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1959 | `0x5e8654` | **PIECE** | `(unique, 0x10000732, 8)` | `(unique, 0x10000736, 4), (unique, 0x10000732, 4)` | Concatenate two values into a larger one |
| 1960 | `0x5e8654` | **PIECE** | `(unique, 0x10000732, 12)` | `(unique, 0x1000073a, 4), (unique, 0x10000732, 8)` | Concatenate two values into a larger one |
| 1961 | `0x5e8654` | **COPY** | `(unique, 0x1000073a, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1962 | `0x5e8654` | **COPY** | `(unique, 0x10000736, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 1963 | `0x5e8654` | **COPY** | `(unique, 0x10000732, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 1964 | `0x5e865c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1965 | `0x5e8660` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1966 | `0x5e8664` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100004e5, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 1967 | `0x5e8670` | **CALL** | `` | `(ram, 0x5e2358, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 1968 | `0x5e8670` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 1969 | `0x5e8670` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1970 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5e8670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5e8670` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5e8670` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5e8670` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5e8670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5e8670` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5e8670` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x988, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5e867c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002830, 8)` | Load value from memory address |
| 1986 | `0x5e867c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x100004e5, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x5e867c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5e867c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x5e867c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x5e867c` | **CAST** | `(unique, 0x10002830, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2004 | `0x5e8680` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005bd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2005 | `0x5e8680` | **CBRANCH** | `` | `(ram, 0x5e86a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x5e8680` | **INT_RIGHT** | `(unique, 0x100005bc, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2007 | `0x5e8680` | **INT_AND** | `(unique, 0x100005bd, 1)` | `(unique, 0x100005bc, 1), (const, 0x1, 1)` | Bitwise AND |
| 2008 | `0x5e8688` | **PIECE** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007ae, 4), (unique, 0x100007aa, 4)` | Concatenate two values into a larger one |
| 2009 | `0x5e8688` | **PIECE** | `(unique, 0x100007aa, 12)` | `(unique, 0x100007b2, 4), (unique, 0x100007aa, 8)` | Concatenate two values into a larger one |
| 2010 | `0x5e8688` | **COPY** | `(unique, 0x100007b2, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2011 | `0x5e8688` | **COPY** | `(unique, 0x100007ae, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2012 | `0x5e8688` | **COPY** | `(unique, 0x100007aa, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2013 | `0x5e86a0` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2014 | `0x5e86a0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2015 | `0x5e86a0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2016 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5e86a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5e86a0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5e86a0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5e86a0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5e86a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5e86a0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5e86a0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5e86a0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2032 | `0x5e86a0` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2033 | `0x5e86a0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2034 | `0x5e86a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002838, 8)` | Load value from memory address |
| 2035 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x5e86a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5e86a4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x5e86a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5e86a4` | **CAST** | `(unique, 0x10002838, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2052 | `0x5e86a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2053 | `0x5e86a8` | **CBRANCH** | `` | `(ram, 0x5e8720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2054 | `0x5e86a8` | **INT_RIGHT** | `(unique, 0x100005be, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2055 | `0x5e86a8` | **INT_AND** | `(unique, 0x100005bf, 1)` | `(unique, 0x100005be, 1), (const, 0x1, 1)` | Bitwise AND |
| 2056 | `0x5e86ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002840, 8)` | Load value from memory address |
| 2057 | `0x5e86ac` | **PTRSUB** | `(unique, 0x100016b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x5e86ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100016b2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2059 | `0x5e86ac` | **CAST** | `(unique, 0x10002840, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2060 | `0x5e86b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2061 | `0x5e86b0` | **CBRANCH** | `` | `(ram, 0x5e8700, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2062 | `0x5e86b0` | **INT_RIGHT** | `(unique, 0x100005c0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2063 | `0x5e86b0` | **INT_AND** | `(unique, 0x100005c1, 1)` | `(unique, 0x100005c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2064 | `0x5e86b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002848, 8)` | Load value from memory address |
| 2065 | `0x5e86b4` | **PTRSUB** | `(unique, 0x100016da, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x5e86b4` | **PTRSUB** | `(unique, 0x100016ea, 8)` | `(unique, 0x100016da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x5e86b4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x100016ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x5e86b4` | **PTRSUB** | `(unique, 0x10002405, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x5e86b4` | **PTRSUB** | `(unique, 0x1000240d, 8)` | `(unique, 0x10002405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x5e86b4` | **PTRSUB** | `(unique, 0x10002415, 8)` | `(unique, 0x1000240d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x5e86b4` | **PTRSUB** | `(unique, 0x1000241d, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x5e86b4` | **PTRSUB** | `(unique, 0x10002425, 8)` | `(unique, 0x1000241d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x5e86b4` | **PTRSUB** | `(unique, 0x1000242d, 8)` | `(unique, 0x10002425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x5e86b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002415, 8)` | Load value from memory address |
| 2075 | `0x5e86b4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000242d, 8)` | Load value from memory address |
| 2076 | `0x5e86b4` | **CAST** | `(unique, 0x10002848, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 2077 | `0x5e86b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2078 | `0x5e86b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2079 | `0x5e86b8` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x5e86b8` | **PTRSUB** | `(unique, 0x10001712, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x5e86b8` | **PTRSUB** | `(unique, 0x10001722, 8)` | `(unique, 0x10001702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x5e86b8` | **PTRSUB** | `(unique, 0x10001732, 8)` | `(unique, 0x10001712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x5e86b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001722, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x5e86b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001732, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x5e86c0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10002850, 4)` | Floating-point negation (unary minus) |
| 2086 | `0x5e86c0` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10002854, 4)` | Floating-point negation (unary minus) |
| 2087 | `0x5e86c0` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 2088 | `0x5e86c0` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 2089 | `0x5e86c0` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2090 | `0x5e86c0` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10002435, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2091 | `0x5e86c0` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 2092 | `0x5e86c0` | **INT_RIGHT** | `(unique, 0x10002435, 8)` | `(unique, 0x10002858, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2093 | `0x5e86c0` | **CAST** | `(unique, 0x10002850, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2094 | `0x5e86c0` | **CAST** | `(unique, 0x10002854, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2095 | `0x5e86c0` | **CAST** | `(unique, 0x10002858, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2096 | `0x5e86c4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2097 | `0x5e86c8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2098 | `0x5e86cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002860, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2099 | `0x5e86cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2100 | `0x5e86cc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5e86cc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5e86cc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5e86cc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5e86cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5e86cc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5e86cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5e86cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5e86cc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5e86cc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5e86cc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5e86cc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5e86cc` | **PTRSUB** | `(unique, 0x10001762, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x5e86cc` | **PTRSUB** | `(unique, 0x10001772, 8)` | `(unique, 0x10001762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x5e86cc` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x10001772, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x5e86cc` | **PTRSUB** | `(unique, 0x1000243d, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x5e86cc` | **PTRSUB** | `(unique, 0x10002445, 8)` | `(unique, 0x1000243d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x5e86cc` | **PTRSUB** | `(unique, 0x1000244d, 8)` | `(unique, 0x10002445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x5e86cc` | **PTRSUB** | `(unique, 0x10002455, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5e86cc` | **PTRSUB** | `(unique, 0x1000245d, 8)` | `(unique, 0x10002455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x5e86cc` | **PTRSUB** | `(unique, 0x10002465, 8)` | `(unique, 0x1000245d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x5e86cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002465, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2122 | `0x5e86cc` | **CAST** | `(unique, 0x10002860, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 2123 | `0x5e86d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2124 | `0x5e86d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2125 | `0x5e86d0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5e86d0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5e86d0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5e86d0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5e86d0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5e86d0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5e86d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5e86d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5e86d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5e86d0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5e86d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5e86d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5e86d0` | **PTRSUB** | `(unique, 0x1000178a, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x5e86d0` | **PTRSUB** | `(unique, 0x1000179a, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x5e86d0` | **PTRSUB** | `(unique, 0x100017aa, 8)` | `(unique, 0x1000178a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x5e86d0` | **PTRSUB** | `(unique, 0x100017ba, 8)` | `(unique, 0x1000179a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x5e86d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100017aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x5e86d0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100017ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x5e86d4` | **CALL** | `` | `(ram, 0x5e1300, 8), (register, 0x4008, 8)` | Direct function call |
| 2144 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5e86d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5e86d4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5e86d4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5e86d4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5e86d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5e86d4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5e86d4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5e86d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10002868, 8)` | Load value from memory address |
| 2160 | `0x5e86d8` | **PTRSUB** | `(unique, 0x100017ea, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x5e86d8` | **PTRSUB** | `(unique, 0x100017fa, 8)` | `(unique, 0x100017ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x5e86d8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x100017fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x5e86d8` | **PTRSUB** | `(unique, 0x1000246d, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x5e86d8` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(unique, 0x1000246d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x5e86d8` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(unique, 0x10002475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5e86d8` | **PTRSUB** | `(unique, 0x10002485, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x5e86d8` | **PTRSUB** | `(unique, 0x1000248d, 8)` | `(unique, 0x10002485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x5e86d8` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(unique, 0x1000248d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5e86d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000247d, 8)` | Load value from memory address |
| 2170 | `0x5e86d8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10002495, 8)` | Load value from memory address |
| 2171 | `0x5e86d8` | **CAST** | `(unique, 0x10002868, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 2172 | `0x5e86dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2173 | `0x5e86dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2174 | `0x5e86dc` | **PTRSUB** | `(unique, 0x10001812, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5e86dc` | **PTRSUB** | `(unique, 0x10001822, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x5e86dc` | **PTRSUB** | `(unique, 0x10001832, 8)` | `(unique, 0x10001812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5e86dc` | **PTRSUB** | `(unique, 0x10001842, 8)` | `(unique, 0x10001822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x5e86dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001832, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x5e86dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001842, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x5e86e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2181 | `0x5e86e0` | **PTRSUB** | `(unique, 0x10001862, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5e86e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001862, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x5e86e4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10002870, 4)` | Floating-point negation (unary minus) |
| 2184 | `0x5e86e4` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10002874, 4)` | Floating-point negation (unary minus) |
| 2185 | `0x5e86e4` | **FLOAT_NEG** | `(register, 0x5008, 4)` | `(register, 0x5008, 4)` | Floating-point negation (unary minus) |
| 2186 | `0x5e86e4` | **FLOAT_NEG** | `(register, 0x500c, 4)` | `(register, 0x500c, 4)` | Floating-point negation (unary minus) |
| 2187 | `0x5e86e4` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2188 | `0x5e86e4` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x1000249d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2189 | `0x5e86e4` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 2190 | `0x5e86e4` | **INT_RIGHT** | `(unique, 0x1000249d, 8)` | `(unique, 0x10002878, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2191 | `0x5e86e4` | **CAST** | `(unique, 0x10002870, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2192 | `0x5e86e4` | **CAST** | `(unique, 0x10002874, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 2193 | `0x5e86e4` | **CAST** | `(unique, 0x10002878, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 2194 | `0x5e86e8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 2195 | `0x5e86ec` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 2196 | `0x5e86f0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002880, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 2197 | `0x5e86f0` | **CAST** | `(unique, 0x10002880, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2198 | `0x5e86f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002888, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2199 | `0x5e86f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024b5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2200 | `0x5e86f4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5e86f4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5e86f4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5e86f4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5e86f4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5e86f4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5e86f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5e86f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5e86f4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5e86f4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5e86f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5e86f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5e86f4` | **PTRSUB** | `(unique, 0x1000188a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5e86f4` | **PTRSUB** | `(unique, 0x1000189a, 8)` | `(unique, 0x1000188a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5e86f4` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000189a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024a5, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(unique, 0x100024a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024b5, 8)` | `(unique, 0x100024ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024bd, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(unique, 0x100024bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x5e86f4` | **PTRSUB** | `(unique, 0x100024cd, 8)` | `(unique, 0x100024c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x5e86f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024cd, 8), (register, 0x5004, 4)` | Store value to memory address |
| 2222 | `0x5e86f4` | **CAST** | `(unique, 0x10002888, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 2223 | `0x5e86f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2224 | `0x5e86f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2225 | `0x5e86f8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5e86f8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5e86f8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5e86f8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5e86f8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5e86f8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5e86f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5e86f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5e86f8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5e86f8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5e86f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5e86f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5e86f8` | **PTRSUB** | `(unique, 0x100018b2, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x5e86f8` | **PTRSUB** | `(unique, 0x100018c2, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x5e86f8` | **PTRSUB** | `(unique, 0x100018d2, 8)` | `(unique, 0x100018b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x5e86f8` | **PTRSUB** | `(unique, 0x100018e2, 8)` | `(unique, 0x100018c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x5e86f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100018d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5e86f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100018e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x5e86fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002890, 8)` | Store value to memory address |
| 2244 | `0x5e86fc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5e86fc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5e86fc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5e86fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5e86fc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5e86fc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5e86fc` | **PTRSUB** | `(unique, 0x10001902, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x5e86fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001902, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2252 | `0x5e86fc` | **CAST** | `(unique, 0x10002890, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2253 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x5e8700` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x5e8700` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5e8704` | **PIECE** | `(unique, 0x10000746, 8)` | `(unique, 0x1000074a, 4), (unique, 0x10000746, 4)` | Concatenate two values into a larger one |
| 2269 | `0x5e8704` | **PIECE** | `(unique, 0x10000746, 12)` | `(unique, 0x1000074e, 4), (unique, 0x10000746, 8)` | Concatenate two values into a larger one |
| 2270 | `0x5e8704` | **COPY** | `(unique, 0x1000074e, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 2271 | `0x5e8704` | **COPY** | `(unique, 0x1000074a, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 2272 | `0x5e8704` | **COPY** | `(unique, 0x10000746, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 2273 | `0x5e871c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2274 | `0x5e871c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2275 | `0x5e871c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2276 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5e871c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5e871c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5e871c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5e871c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5e871c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5e871c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5e871c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5e871c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2292 | `0x5e871c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2293 | `0x5e871c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2294 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5e8720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5e8720` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5e8724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2310 | `0x5e8728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001922, 8)` | Load value from memory address |
| 2311 | `0x5e8728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x5e8728` | **PTRSUB** | `(unique, 0x10001922, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5e872c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001932, 8)` | Load value from memory address |
| 2314 | `0x5e872c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x5e872c` | **PTRSUB** | `(unique, 0x10001932, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5e8738` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 2317 | `0x5e875c` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x10000892, 8), (unique, 0x10002898, 8),...` | Direct function call |
| 2318 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5e875c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5e875c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5e875c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5e875c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5e875c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5e875c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5e875c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5e875c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x5e875c` | **PTRSUB** | `(unique, 0x10002898, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2335 | `0x5e875c` | **PTRSUB** | `(unique, 0x100028a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2336 | `0x5e875c` | **PTRSUB** | `(unique, 0x100028a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2337 | `0x5e8760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 2338 | `0x5e8764` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001942, 8)` | Load value from memory address |
| 2339 | `0x5e8764` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x5e8764` | **PTRSUB** | `(unique, 0x10001942, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x5e8768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001952, 8)` | Load value from memory address |
| 2342 | `0x5e8768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x5e8768` | **PTRSUB** | `(unique, 0x10001952, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x5e876c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point division |
| 2345 | `0x5e8770` | **BRANCH** | `` | `(ram, 0x5e8bfc, 1)` | Unconditional jump to target address |
| 2346 | `0x5e8774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2347 | `0x5e8774` | **PTRSUB** | `(unique, 0x1000195a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x5e8774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000195a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5e877c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100028b5, 1), (const, 0x7, 1)` | Bitwise AND |
| 2350 | `0x5e877c` | **CAST** | `(unique, 0x100028b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2351 | `0x5e8780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2352 | `0x5e8784` | **CBRANCH** | `` | `(ram, 0x5e87b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2353 | `0x5e8788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000197a, 8)` | Load value from memory address |
| 2354 | `0x5e8788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x5e8788` | **PTRSUB** | `(unique, 0x1000197a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x5e878c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 2357 | `0x5e8790` | **CBRANCH** | `` | `(ram, 0x5e87b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2358 | `0x5e8794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023ad, 8)` | Load value from memory address |
| 2359 | `0x5e8794` | **PTRSUB** | `(unique, 0x10001982, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x5e8794` | **PTRSUB** | `(unique, 0x100022cd, 8)` | `(unique, 0x10001982, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x5e8794` | **PTRSUB** | `(unique, 0x100023ad, 8)` | `(unique, 0x100022cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x5e8798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5e87a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2364 | `0x5e87a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2365 | `0x5e87a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 2366 | `0x5e87a4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5e87a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5e87a4` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10002621, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5e87a4` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10002625, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5e87a4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5e87a4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5e87a4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5e87a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5e87a4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5e87a4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5e87a4` | **COPY** | `(unique, 0x10002621, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2382 | `0x5e87a4` | **COPY** | `(unique, 0x10002625, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2383 | `0x5e87a8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2384 | `0x5e87ac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2385 | `0x5e87b0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2386 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5e87b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x5e87b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x5e87b4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x5e87b4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x5e87b4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x5e87b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d5, 8)` | Load value from memory address |
| 2402 | `0x5e87b8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5e87b8` | **PTRSUB** | `(unique, 0x1000199a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x5e87b8` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x1000199a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5e87bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100022dd, 8)` | Load value from memory address |
| 2406 | `0x5e87bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2407 | `0x5e87bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x5e87bc` | **PTRSUB** | `(unique, 0x100019aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x5e87bc` | **PTRSUB** | `(unique, 0x100019b2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x5e87bc` | **PTRSUB** | `(unique, 0x100019c2, 8)` | `(unique, 0x100019b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x5e87bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100019c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5e87bc` | **PTRSUB** | `(unique, 0x100022dd, 8)` | `(unique, 0x100019aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x5e87c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2414 | `0x5e87c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5e87c8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2416 | `0x5e87c8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2417 | `0x5e87c8` | **PTRSUB** | `(unique, 0x100019e2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5e87c8` | **PTRSUB** | `(unique, 0x100019f2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x5e87c8` | **PTRSUB** | `(unique, 0x10001a02, 8)` | `(unique, 0x100019e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2420 | `0x5e87c8` | **PTRSUB** | `(unique, 0x10001a12, 8)` | `(unique, 0x100019f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5e87c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001a02, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x5e87c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001a12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2423 | `0x5e87d0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2424 | `0x5e87d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x5e87d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2426 | `0x5e87d4` | **PTRSUB** | `(unique, 0x10001a3a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x5e87d4` | **PTRSUB** | `(unique, 0x10001a4a, 8)` | `(unique, 0x10001a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x5e87d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2429 | `0x5e87d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2430 | `0x5e87dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2431 | `0x5e87dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2432 | `0x5e87e4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000712, 4)` | Floating-point subtraction |
| 2433 | `0x5e87e8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x1000070e, 4)` | Floating-point subtraction |
| 2434 | `0x5e87f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2435 | `0x5e87f4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100003f6, 4)` | Floating-point subtraction |
| 2436 | `0x5e87fc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2437 | `0x5e8800` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2438 | `0x5e8804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2439 | `0x5e8804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2440 | `0x5e8808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2441 | `0x5e8810` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2442 | `0x5e8818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2443 | `0x5e8818` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2444 | `0x5e881c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2445 | `0x5e881c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2446 | `0x5e8824` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 2447 | `0x5e8824` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2448 | `0x5e8824` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2449 | `0x5e8824` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2450 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5080, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x50c0, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x50e0, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5e8824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5e8824` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5e8824` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5e8824` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5e8824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5e8824` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5e8824` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5e8828` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2466 | `0x5e8828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x5e882c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2468 | `0x5e8830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2469 | `0x5e8830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2470 | `0x5e8834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2471 | `0x5e8834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2472 | `0x5e8838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2473 | `0x5e883c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2474 | `0x5e8840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2475 | `0x5e8848` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2476 | `0x5e884c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2477 | `0x5e8854` | **CBRANCH** | `` | `(ram, 0x5e8868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2478 | `0x5e8854` | **COPY** | `(unique, 0x1000258d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2479 | `0x5e8858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2480 | `0x5e885c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 2481 | `0x5e885c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2482 | `0x5e8860` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point addition |
| 2483 | `0x5e8864` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2484 | `0x5e8868` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2485 | `0x5e8868` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000258d, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x5e886c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2487 | `0x5e8870` | **CBRANCH** | `` | `(ram, 0x5e8dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2488 | `0x5e8874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2489 | `0x5e8874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5e8878` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2491 | `0x5e8878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2492 | `0x5e887c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2493 | `0x5e887c` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2494 | `0x5e887c` | **PTRSUB** | `(unique, 0x10001a92, 8)` | `(unique, 0x10001a82, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2495 | `0x5e887c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a92, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2496 | `0x5e8884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2497 | `0x5e8884` | **PTRSUB** | `(unique, 0x10001aaa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2498 | `0x5e8884` | **PTRSUB** | `(unique, 0x10001aba, 8)` | `(unique, 0x10001aaa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x5e8884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001aba, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5e8888` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2501 | `0x5e888c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2502 | `0x5e8890` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2503 | `0x5e8890` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2504 | `0x5e8894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2505 | `0x5e8894` | **INT_AND** | `(unique, 0x100005c2, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 2506 | `0x5e8898` | **CBRANCH** | `` | `(ram, 0x5e889c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2507 | `0x5e8898` | **COPY** | `(unique, 0x10002591, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2508 | `0x5e8898` | **COPY** | `(unique, 0x10002595, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2509 | `0x5e889c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2510 | `0x5e889c` | **CBRANCH** | `` | `(ram, 0x5e88a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2511 | `0x5e889c` | **MULTIEQUAL** | `(unique, 0x10000500, 4)` | `(unique, 0x10002591, 4), (unique, 0x10002595, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5e889c` | **INT_RIGHT** | `(unique, 0x100005c3, 1)` | `(unique, 0x100028b6, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2513 | `0x5e889c` | **INT_AND** | `(unique, 0x100005c4, 1)` | `(unique, 0x100005c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 2514 | `0x5e889c` | **CAST** | `(unique, 0x100028b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2515 | `0x5e88a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2516 | `0x5e88a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2517 | `0x5e88a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2518 | `0x5e88a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000500, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2519 | `0x5e88a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5e88ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2521 | `0x5e88b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2522 | `0x5e88b4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2523 | `0x5e88b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2524 | `0x5e88b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2525 | `0x5e88b8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5e88b8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5e88b8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5e88b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5e88b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5e88b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5e88bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2532 | `0x5e88bc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5e88bc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5e88bc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5e88bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5e88bc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5e88bc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5e88c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2539 | `0x5e88c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x5e88c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022e5, 8)` | Load value from memory address |
| 2541 | `0x5e88c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2542 | `0x5e88c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x5e88c4` | **PTRSUB** | `(unique, 0x10001ae2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5e88c4` | **PTRSUB** | `(unique, 0x10001aea, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x5e88c4` | **PTRSUB** | `(unique, 0x10001afa, 8)` | `(unique, 0x10001aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x5e88c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001afa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x5e88c4` | **PTRSUB** | `(unique, 0x100022e5, 8)` | `(unique, 0x10001ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x5e88c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2549 | `0x5e88c8` | **PTRSUB** | `(unique, 0x10001b12, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x5e88c8` | **PTRSUB** | `(unique, 0x10001b22, 8)` | `(unique, 0x10001b12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2551 | `0x5e88c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x5e88d0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100028b7, 4), (const, 0x64, 4)` | Bitwise AND |
| 2553 | `0x5e88d0` | **CAST** | `(unique, 0x100028b7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2554 | `0x5e88d4` | **INT_AND** | `(unique, 0x100028bb, 1)` | `(unique, 0x1000085b, 1), (register, 0x108, 1)` | Bitwise AND |
| 2555 | `0x5e88d4` | **CAST** | `(unique, 0x24900, 1)` | `(unique, 0x100028bb, 1)` | Type cast without changing bit representation |
| 2556 | `0x5e88d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2557 | `0x5e88d8` | **CBRANCH** | `` | `(ram, 0x5e893c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2558 | `0x5e88dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2559 | `0x5e88e4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2560 | `0x5e88e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x5e88e8` | **BOOL_NEGATE** | `(unique, 0x10000859, 1)` | `(unique, 0x24900, 1)` | Boolean NOT (logical negation) |
| 2562 | `0x5e88ec` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2563 | `0x5e88f0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point division |
| 2564 | `0x5e88f4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2565 | `0x5e88f8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2566 | `0x5e88fc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 2567 | `0x5e8900` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 2568 | `0x5e8904` | **CBRANCH** | `` | `(ram, 0x5e8908, 1), (unique, 0x10000859, 1)` | Conditional branch based on boolean condition |
| 2569 | `0x5e8904` | **COPY** | `(unique, 0x10002525, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 2570 | `0x5e8904` | **COPY** | `(unique, 0x100025d9, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 2571 | `0x5e8908` | **COPY** | `(unique, 0x10002529, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2572 | `0x5e8908` | **COPY** | `(unique, 0x100025dd, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2573 | `0x5e890c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x100022ed, 8)` | Load value from memory address |
| 2574 | `0x5e890c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2575 | `0x5e890c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10002525, 4), (unique, 0x10002529, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x5e890c` | **MULTIEQUAL** | `(unique, 0x1000071a, 4)` | `(unique, 0x100025d9, 4), (unique, 0x100025dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x5e890c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5e890c` | **PTRSUB** | `(unique, 0x10001b4a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x5e890c` | **PTRSUB** | `(unique, 0x10001b52, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x5e890c` | **PTRSUB** | `(unique, 0x10001b62, 8)` | `(unique, 0x10001b52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x5e890c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001b62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5e890c` | **PTRSUB** | `(unique, 0x100022ed, 8)` | `(unique, 0x10001b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x5e8910` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2584 | `0x5e8914` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 2585 | `0x5e8918` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2586 | `0x5e8918` | **CBRANCH** | `` | `(ram, 0x5e891c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2587 | `0x5e8918` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2588 | `0x5e891c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100028bc, 4), (const, 0x80, 4)` | Bitwise AND |
| 2589 | `0x5e891c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2590 | `0x5e891c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x5e891c` | **CAST** | `(unique, 0x100028bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2592 | `0x5e8920` | **CBRANCH** | `` | `(ram, 0x5e8924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2593 | `0x5e8920` | **COPY** | `(unique, 0x10002599, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2594 | `0x5e8920` | **COPY** | `(unique, 0x1000259d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 2595 | `0x5e8924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x1000071a, 4)` | Floating-point multiplication |
| 2596 | `0x5e8924` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2597 | `0x5e8924` | **MULTIEQUAL** | `(unique, 0x10000514, 4)` | `(unique, 0x10002599, 4), (unique, 0x1000259d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x5e8928` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2599 | `0x5e8928` | **PTRSUB** | `(unique, 0x10001b7a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x5e8928` | **PTRSUB** | `(unique, 0x10001b8a, 8)` | `(unique, 0x10001b7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x5e8928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x5e892c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2603 | `0x5e892c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2604 | `0x5e8930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022f5, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 2605 | `0x5e8930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5200, 4)` | Store value to memory address |
| 2606 | `0x5e8930` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5e8930` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5e8930` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5e8930` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5e8930` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5e8930` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5e8930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5e8930` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5e8930` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5e8930` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5e8930` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5e8930` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5e8930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x5e8930` | **PTRSUB** | `(unique, 0x10001baa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x5e8930` | **PTRSUB** | `(unique, 0x10001bb2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x5e8930` | **PTRSUB** | `(unique, 0x10001bc2, 8)` | `(unique, 0x10001bb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x5e8930` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001bc2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x5e8930` | **PTRSUB** | `(unique, 0x100022f5, 8)` | `(unique, 0x10001baa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x5e8934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x10000514, 4)` | Floating-point multiplication |
| 2625 | `0x5e8934` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2626 | `0x5e8938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2627 | `0x5e8938` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5e8938` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5e8938` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5e8938` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5e8938` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5e8938` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5e8938` | **PTRSUB** | `(unique, 0x10001bda, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x5e8938` | **PTRSUB** | `(unique, 0x10001bea, 8)` | `(unique, 0x10001bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x5e8938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5e893c` | **LOAD** | `(unique, 0x100024d5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2637 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x5e893c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x5e893c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5e8940` | **INT_AND** | `(unique, 0x100006fd, 1)` | `(unique, 0x100028c0, 4), (const, 0x4, 4)` | Bitwise AND |
| 2645 | `0x5e8940` | **CAST** | `(unique, 0x100028c0, 4)` | `(unique, 0x100024d5, 4)` | Type cast without changing bit representation |
| 2646 | `0x5e8948` | **CBRANCH** | `` | `(ram, 0x5e8974, 1), (unique, 0x10000829, 1)` | Conditional branch based on boolean condition |
| 2647 | `0x5e8948` | **INT_EQUAL** | `(unique, 0x100006b3, 1)` | `(unique, 0x100006fd, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2648 | `0x5e8948` | **BOOL_AND** | `(unique, 0x10000829, 1)` | `(unique, 0x1000085a, 1), (unique, 0x100006b3, 1)` | Boolean AND |
| 2649 | `0x5e8948` | **BOOL_NEGATE** | `(unique, 0x1000085a, 1)` | `(unique, 0x24900, 1)` | Boolean NOT (logical negation) |
| 2650 | `0x5e894c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2651 | `0x5e8954` | **PIECE** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000075e, 4), (unique, 0x1000075a, 4)` | Concatenate two values into a larger one |
| 2652 | `0x5e8954` | **PIECE** | `(unique, 0x1000075a, 12)` | `(unique, 0x10000762, 4), (unique, 0x1000075a, 8)` | Concatenate two values into a larger one |
| 2653 | `0x5e8954` | **COPY** | `(unique, 0x10000762, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 2654 | `0x5e8954` | **COPY** | `(unique, 0x1000075e, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 2655 | `0x5e8954` | **COPY** | `(unique, 0x1000075a, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 2656 | `0x5e8958` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x51a0, 4)` | Floating-point division |
| 2657 | `0x5e895c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2658 | `0x5e8960` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2659 | `0x5e8964` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2660 | `0x5e8970` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2661 | `0x5e8970` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2662 | `0x5e8970` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2663 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5e8970` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5e8970` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5e8970` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5e8970` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5e8970` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5e8970` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5e8970` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1029, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5e8974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2679 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x5e8974` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5e8974` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x5e8978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c12, 8)` | Load value from memory address |
| 2695 | `0x5e8978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x5e8978` | **PTRSUB** | `(unique, 0x10001c12, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2697 | `0x5e897c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c22, 8)` | Load value from memory address |
| 2698 | `0x5e897c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x5e897c` | **PTRSUB** | `(unique, 0x10001c22, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x5e8980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point division |
| 2701 | `0x5e8984` | **BRANCH** | `` | `(ram, 0x5e8bbc, 1)` | Unconditional jump to target address |
| 2702 | `0x5e8988` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2703 | `0x5e8988` | **PTRSUB** | `(unique, 0x10001c2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x5e8988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c2a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x5e8990` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002813, 1), (const, 0x7, 1)` | Bitwise AND |
| 2706 | `0x5e8990` | **CAST** | `(unique, 0x10002813, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2707 | `0x5e8994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2708 | `0x5e8998` | **CBRANCH** | `` | `(ram, 0x5e89c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x5e899c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c4a, 8)` | Load value from memory address |
| 2710 | `0x5e899c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x5e899c` | **PTRSUB** | `(unique, 0x10001c4a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x5e89a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 2713 | `0x5e89a4` | **CBRANCH** | `` | `(ram, 0x5e89c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2714 | `0x5e89a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023b5, 8)` | Load value from memory address |
| 2715 | `0x5e89a8` | **PTRSUB** | `(unique, 0x10001c52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x5e89a8` | **PTRSUB** | `(unique, 0x100022fd, 8)` | `(unique, 0x10001c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x5e89a8` | **PTRSUB** | `(unique, 0x100023b5, 8)` | `(unique, 0x100022fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x5e89ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5e89b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2720 | `0x5e89b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x32, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2721 | `0x5e89b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 2722 | `0x5e89b8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5e89b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5e89b8` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10002629, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5e89b8` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x1000262d, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5e89b8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5e89b8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5e89b8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5e89b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5e89b8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5e89b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5e89b8` | **COPY** | `(unique, 0x10002629, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2741 | `0x5e89b8` | **COPY** | `(unique, 0x1000262d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2742 | `0x5e89bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2743 | `0x5e89c0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2744 | `0x5e89c4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2745 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x5e89c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x5e89c8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x5e89c8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x5e89c8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x5e89c8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x5e89cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002305, 8)` | Load value from memory address |
| 2761 | `0x5e89cc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x5e89cc` | **PTRSUB** | `(unique, 0x10001c6a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x5e89cc` | **PTRSUB** | `(unique, 0x10002305, 8)` | `(unique, 0x10001c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x5e89d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000230d, 8)` | Load value from memory address |
| 2765 | `0x5e89d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2766 | `0x5e89d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x5e89d0` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5e89d0` | **PTRSUB** | `(unique, 0x10001c82, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x5e89d0` | **PTRSUB** | `(unique, 0x10001c92, 8)` | `(unique, 0x10001c82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5e89d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001c92, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x5e89d0` | **PTRSUB** | `(unique, 0x1000230d, 8)` | `(unique, 0x10001c7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5e89d4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2773 | `0x5e89d4` | **PTRSUB** | `(unique, 0x10001caa, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x5e89d4` | **PTRSUB** | `(unique, 0x10001cba, 8)` | `(unique, 0x10001caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x5e89d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5e89d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2777 | `0x5e89dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2778 | `0x5e89dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2779 | `0x5e89dc` | **PTRSUB** | `(unique, 0x10001cda, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x5e89dc` | **PTRSUB** | `(unique, 0x10001cea, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x5e89dc` | **PTRSUB** | `(unique, 0x10001cfa, 8)` | `(unique, 0x10001cda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5e89dc` | **PTRSUB** | `(unique, 0x10001d0a, 8)` | `(unique, 0x10001cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x5e89dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001cfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x5e89dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001d0a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x5e89e4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2786 | `0x5e89e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2787 | `0x5e89f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2788 | `0x5e89f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2789 | `0x5e89f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2790 | `0x5e89f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2791 | `0x5e89fc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x10000702, 4)` | Floating-point subtraction |
| 2792 | `0x5e8a00` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2793 | `0x5e8a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x5e8a04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000706, 4)` | Floating-point subtraction |
| 2795 | `0x5e8a08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100003e6, 4)` | Floating-point subtraction |
| 2796 | `0x5e8a14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2797 | `0x5e8a1c` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2798 | `0x5e8a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2799 | `0x5e8a20` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2800 | `0x5e8a24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2801 | `0x5e8a24` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2802 | `0x5e8a2c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40c0, 8)` | Direct function call |
| 2803 | `0x5e8a2c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2804 | `0x5e8a2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2805 | `0x5e8a2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2806 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5040, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5060, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5e8a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x5e8a2c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x5e8a2c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5e8a2c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5e8a2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5e8a2c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5e8a2c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5e8a30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2822 | `0x5e8a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x5e8a34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2824 | `0x5e8a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2825 | `0x5e8a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2826 | `0x5e8a3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2827 | `0x5e8a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2828 | `0x5e8a40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2829 | `0x5e8a40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2830 | `0x5e8a44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2831 | `0x5e8a4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2832 | `0x5e8a50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2833 | `0x5e8a54` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 2834 | `0x5e8a5c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2835 | `0x5e8a60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2836 | `0x5e8a64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2837 | `0x5e8a64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2838 | `0x5e8a68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2839 | `0x5e8a6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2840 | `0x5e8a70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2841 | `0x5e8a74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2842 | `0x5e8a78` | **CBRANCH** | `` | `(ram, 0x5e8dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2843 | `0x5e8a7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2844 | `0x5e8a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x5e8a80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2846 | `0x5e8a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x5e8a84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2848 | `0x5e8a84` | **PTRSUB** | `(unique, 0x10001d52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x5e8a84` | **PTRSUB** | `(unique, 0x10001d62, 8)` | `(unique, 0x10001d52, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x5e8a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d62, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x5e8a8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2852 | `0x5e8a8c` | **PTRSUB** | `(unique, 0x10001d7a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x5e8a8c` | **PTRSUB** | `(unique, 0x10001d8a, 8)` | `(unique, 0x10001d7a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x5e8a8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d8a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2855 | `0x5e8a90` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2856 | `0x5e8a94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2857 | `0x5e8a98` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2858 | `0x5e8a98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2859 | `0x5e8a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005c5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2860 | `0x5e8a9c` | **INT_AND** | `(unique, 0x100005c5, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 2861 | `0x5e8aa0` | **CBRANCH** | `` | `(ram, 0x5e8aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2862 | `0x5e8aa0` | **COPY** | `(unique, 0x100025a1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2863 | `0x5e8aa0` | **COPY** | `(unique, 0x100025a5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2864 | `0x5e8aa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100005c7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2865 | `0x5e8aa4` | **CBRANCH** | `` | `(ram, 0x5e8ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2866 | `0x5e8aa4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100025a1, 4), (unique, 0x100025a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x5e8aa4` | **INT_RIGHT** | `(unique, 0x100005c6, 1)` | `(unique, 0x10002814, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2868 | `0x5e8aa4` | **INT_AND** | `(unique, 0x100005c7, 1)` | `(unique, 0x100005c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 2869 | `0x5e8aa4` | **CAST** | `(unique, 0x10002814, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2870 | `0x5e8aa8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2871 | `0x5e8aac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2872 | `0x5e8aac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2873 | `0x5e8ab0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 2874 | `0x5e8ab0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2875 | `0x5e8ab4` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2876 | `0x5e8ab8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2877 | `0x5e8abc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2878 | `0x5e8abc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2879 | `0x5e8ac0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2880 | `0x5e8ac0` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5e8ac0` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5e8ac0` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5e8ac0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5e8ac0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5e8ac0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5e8ac4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2887 | `0x5e8ac4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5e8ac4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5e8ac4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5e8ac4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5e8ac4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5e8ac4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5e8ac8` | **LOAD** | `(unique, 0x100024d9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2894 | `0x5e8ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x5e8acc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10002315, 8)` | Load value from memory address |
| 2896 | `0x5e8acc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2897 | `0x5e8acc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x5e8acc` | **PTRSUB** | `(unique, 0x10001db2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2899 | `0x5e8acc` | **PTRSUB** | `(unique, 0x10001dba, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x5e8acc` | **PTRSUB** | `(unique, 0x10001dca, 8)` | `(unique, 0x10001dba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x5e8acc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001dca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x5e8acc` | **PTRSUB** | `(unique, 0x10002315, 8)` | `(unique, 0x10001db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x5e8ad0` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2904 | `0x5e8ad0` | **PTRSUB** | `(unique, 0x10001de2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2905 | `0x5e8ad0` | **PTRSUB** | `(unique, 0x10001df2, 8)` | `(unique, 0x10001de2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x5e8ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001df2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x5e8ad4` | **INT_AND** | `(unique, 0x100006f4, 1)` | `(unique, 0x10002815, 4), (const, 0x4, 4)` | Bitwise AND |
| 2908 | `0x5e8ad4` | **CAST** | `(unique, 0x10002815, 4)` | `(unique, 0x100024d9, 4)` | Type cast without changing bit representation |
| 2909 | `0x5e8adc` | **CBRANCH** | `` | `(ram, 0x5e8b14, 1), (unique, 0x10000831, 1)` | Conditional branch based on boolean condition |
| 2910 | `0x5e8adc` | **INT_EQUAL** | `(unique, 0x1000062d, 1)` | `(unique, 0x100006f4, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2911 | `0x5e8adc` | **BOOL_AND** | `(unique, 0x10000831, 1)` | `(unique, 0x10000862, 1), (unique, 0x1000062d, 1)` | Boolean AND |
| 2912 | `0x5e8adc` | **BOOL_NEGATE** | `(unique, 0x10000862, 1)` | `(unique, 0x10000860, 1)` | Boolean NOT (logical negation) |
| 2913 | `0x5e8ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 2914 | `0x5e8ae8` | **PIECE** | `(unique, 0x100007be, 8)` | `(unique, 0x100007c2, 4), (unique, 0x100007be, 4)` | Concatenate two values into a larger one |
| 2915 | `0x5e8ae8` | **PIECE** | `(unique, 0x100007be, 12)` | `(unique, 0x100007c6, 4), (unique, 0x100007be, 8)` | Concatenate two values into a larger one |
| 2916 | `0x5e8ae8` | **COPY** | `(unique, 0x100007c6, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 2917 | `0x5e8ae8` | **COPY** | `(unique, 0x100007c2, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2918 | `0x5e8ae8` | **COPY** | `(unique, 0x100007be, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2919 | `0x5e8af0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point division |
| 2920 | `0x5e8af4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 2921 | `0x5e8afc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2922 | `0x5e8b00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2923 | `0x5e8b04` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 2924 | `0x5e8b04` | **CBRANCH** | `` | `(ram, 0x5e8b08, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x5e8b04` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2926 | `0x5e8b08` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5e8b0c` | **CALL** | `` | `(ram, 0x5e0f00, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 2928 | `0x5e8b0c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2929 | `0x5e8b0c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2930 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5e8b0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5e8b0c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5e8b0c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5e8b0c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5e8b0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5e8b0c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5e8b0c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5e8b0c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2946 | `0x5e8b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2947 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x5e8b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x5e8b14` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x5e8b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x5e8b18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002819, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2964 | `0x5e8b18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2965 | `0x5e8b18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2966 | `0x5e8b18` | **CBRANCH** | `` | `(ram, 0x5e8bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2967 | `0x5e8b18` | **CAST** | `(unique, 0x10002819, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2968 | `0x5e8b20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2969 | `0x5e8b24` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point division |
| 2970 | `0x5e8b28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 2971 | `0x5e8b2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2972 | `0x5e8b30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2973 | `0x5e8b34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 2974 | `0x5e8b38` | **CBRANCH** | `` | `(ram, 0x5e8b60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2975 | `0x5e8b44` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5160, 4)` | Floating-point absolute value |
| 2976 | `0x5e8b4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 2977 | `0x5e8b50` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2978 | `0x5e8b54` | **CBRANCH** | `` | `(ram, 0x5e8b60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2979 | `0x5e8b58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2980 | `0x5e8b5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2981 | `0x5e8b60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000281d, 4), (const, 0x60, 4)` | Bitwise AND |
| 2982 | `0x5e8b60` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2983 | `0x5e8b60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2984 | `0x5e8b60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2985 | `0x5e8b60` | **CAST** | `(unique, 0x1000281d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2986 | `0x5e8b64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2987 | `0x5e8b64` | **CBRANCH** | `` | `(ram, 0x5e8bac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2988 | `0x5e8b68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2989 | `0x5e8b6c` | **BOOL_NEGATE** | `(unique, 0x10000861, 1)` | `(unique, 0x10000860, 1)` | Boolean NOT (logical negation) |
| 2990 | `0x5e8b70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2991 | `0x5e8b78` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2992 | `0x5e8b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2993 | `0x5e8b7c` | **CBRANCH** | `` | `(ram, 0x5e8b80, 1), (unique, 0x10000861, 1)` | Conditional branch based on boolean condition |
| 2994 | `0x5e8b7c` | **COPY** | `(unique, 0x100025a9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2995 | `0x5e8b7c` | **COPY** | `(unique, 0x100025d1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2996 | `0x5e8b80` | **COPY** | `(unique, 0x100025ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2997 | `0x5e8b80` | **COPY** | `(unique, 0x100025d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2998 | `0x5e8b84` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10002821, 4), (const, 0x80, 4)` | Bitwise AND |
| 2999 | `0x5e8b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3000 | `0x5e8b84` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100025a9, 4), (unique, 0x100025ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x5e8b84` | **MULTIEQUAL** | `(unique, 0x10000716, 4)` | `(unique, 0x100025d1, 4), (unique, 0x100025d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x5e8b84` | **CAST** | `(unique, 0x10002821, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3003 | `0x5e8b88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000231d, 8)` | Load value from memory address |
| 3004 | `0x5e8b88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3005 | `0x5e8b88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x5e8b88` | **PTRSUB** | `(unique, 0x10001e22, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3007 | `0x5e8b88` | **PTRSUB** | `(unique, 0x10001e2a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x5e8b88` | **PTRSUB** | `(unique, 0x10001e3a, 8)` | `(unique, 0x10001e2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x5e8b88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001e3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3010 | `0x5e8b88` | **PTRSUB** | `(unique, 0x1000231d, 8)` | `(unique, 0x10001e22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x5e8b8c` | **CBRANCH** | `` | `(ram, 0x5e8b90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3012 | `0x5e8b8c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3013 | `0x5e8b90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3014 | `0x5e8b90` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x5e8b90` | **PTRSUB** | `(unique, 0x10001e52, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3016 | `0x5e8b90` | **PTRSUB** | `(unique, 0x10001e62, 8)` | `(unique, 0x10001e52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x5e8b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3018 | `0x5e8b94` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 3019 | `0x5e8b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (unique, 0x10000716, 4)` | Floating-point multiplication |
| 3020 | `0x5e8b98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3021 | `0x5e8b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3022 | `0x5e8b9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3023 | `0x5e8ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3024 | `0x5e8ba0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3025 | `0x5e8ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002325, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3026 | `0x5e8ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3027 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5e8ba4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5e8ba4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5e8ba4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x5e8ba4` | **PTRSUB** | `(unique, 0x10001e82, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x5e8ba4` | **PTRSUB** | `(unique, 0x10001e8a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x5e8ba4` | **PTRSUB** | `(unique, 0x10001e9a, 8)` | `(unique, 0x10001e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3043 | `0x5e8ba4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001e9a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x5e8ba4` | **PTRSUB** | `(unique, 0x10002325, 8)` | `(unique, 0x10001e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5e8ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3046 | `0x5e8ba8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5e8ba8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5e8ba8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5e8ba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5e8ba8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5e8ba8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5e8ba8` | **PTRSUB** | `(unique, 0x10001eb2, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x5e8ba8` | **PTRSUB** | `(unique, 0x10001ec2, 8)` | `(unique, 0x10001eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x5e8ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ec2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3055 | `0x5e8bac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3056 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x5e8bac` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x5e8bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ee2, 8)` | Load value from memory address |
| 3063 | `0x5e8bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x5e8bb0` | **PTRSUB** | `(unique, 0x10001ee2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x5e8bb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ef2, 8)` | Load value from memory address |
| 3066 | `0x5e8bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x5e8bb4` | **PTRSUB** | `(unique, 0x10001ef2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5e8bb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 3069 | `0x5e8bbc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x5e8bbc` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x5e8bbc` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x5e8bbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x5e8bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x5e8bbc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x5e8bbc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x5e8be8` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x1000089a, 8), (unique, 0x100028c4, 8),...` | Direct function call |
| 3090 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5e8be8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5e8be8` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5e8be8` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5e8be8` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5e8be8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5e8be8` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5e8be8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5e8be8` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x5e8be8` | **PTRSUB** | `(unique, 0x100028c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3107 | `0x5e8be8` | **PTRSUB** | `(unique, 0x100028cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3108 | `0x5e8be8` | **PTRSUB** | `(unique, 0x100028d4, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3109 | `0x5e8bec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 3110 | `0x5e8bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f0a, 8)` | Load value from memory address |
| 3111 | `0x5e8bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x5e8bf0` | **PTRSUB** | `(unique, 0x10001f0a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x5e8bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001f1a, 8)` | Load value from memory address |
| 3114 | `0x5e8bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5e8bf4` | **PTRSUB** | `(unique, 0x10001f1a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x5e8bf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 3117 | `0x5e8bfc` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x5e8c18` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10002671, 8), (unique, 0x10002671, 8), (unique, 0x10002671...` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x5e8c18` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x5e8c18` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x5e8c18` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x5e8c18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3131 | `0x5e8c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3132 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3134 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3135 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3136 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x5e8c18` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3138 | `0x5e8c1c` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100008a2, 8), (unique, 0x10002932, 8),...` | Direct function call |
| 3139 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5e8c1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5e8c1c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5e8c1c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5e8c1c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5e8c1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5e8c1c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5e8c1c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5e8c1c` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3155 | `0x5e8c1c` | **PTRSUB** | `(unique, 0x10002932, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3156 | `0x5e8c1c` | **PTRSUB** | `(unique, 0x1000293a, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3157 | `0x5e8c1c` | **PTRSUB** | `(unique, 0x10002942, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3158 | `0x5e8c30` | **CALLOTHER** | `(unique, 0x100028dc, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3159 | `0x5e8c30` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100028dc, 4)` | Type cast without changing bit representation |
| 3160 | `0x5e8c34` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3161 | `0x5e8c34` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x5e8c38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 3163 | `0x5e8c3c` | **CBRANCH** | `` | `(ram, 0x5e8dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3164 | `0x5e8c40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3165 | `0x5e8c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x5e8c44` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3167 | `0x5e8c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5e8c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3169 | `0x5e8c48` | **PTRSUB** | `(unique, 0x10001f3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x5e8c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f3a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5e8c54` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 3172 | `0x5e8c58` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3173 | `0x5e8c5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3174 | `0x5e8c5c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3175 | `0x5e8c60` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100028e0, 8), (const, 0x1000, 8)` | Bitwise AND |
| 3176 | `0x5e8c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3177 | `0x5e8c60` | **CAST** | `(unique, 0x100028e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3178 | `0x5e8c64` | **CBRANCH** | `` | `(ram, 0x5e8c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3179 | `0x5e8c64` | **COPY** | `(unique, 0x100025b1, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3180 | `0x5e8c64` | **COPY** | `(unique, 0x100025b5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3181 | `0x5e8c68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 3182 | `0x5e8c68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100025b1, 4), (unique, 0x100025b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x5e8c6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3184 | `0x5e8c70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3185 | `0x5e8c70` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5e8c70` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5e8c70` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5e8c70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5e8c70` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5e8c70` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x114a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5e8c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3192 | `0x5e8c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x5e8c78` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100028e8, 4), (const, 0x64, 4)` | Bitwise AND |
| 3194 | `0x5e8c78` | **CAST** | `(unique, 0x100028e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3195 | `0x5e8c7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3196 | `0x5e8c7c` | **CBRANCH** | `` | `(ram, 0x5e8ccc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3197 | `0x5e8c80` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3198 | `0x5e8c80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3199 | `0x5e8c80` | **PTRSUB** | `(unique, 0x10001f5a, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x5e8c80` | **PTRSUB** | `(unique, 0x10001f6a, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x5e8c80` | **PTRSUB** | `(unique, 0x10001f7a, 8)` | `(unique, 0x10001f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x5e8c80` | **PTRSUB** | `(unique, 0x10001f8a, 8)` | `(unique, 0x10001f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x5e8c80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f7a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x5e8c80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001f8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x5e8c84` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000232d, 8)` | Load value from memory address |
| 3206 | `0x5e8c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3207 | `0x5e8c84` | **PTRSUB** | `(unique, 0x10001fb2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3208 | `0x5e8c84` | **PTRSUB** | `(unique, 0x1000232d, 8)` | `(unique, 0x10001fb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x5e8c88` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3210 | `0x5e8c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3211 | `0x5e8c90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3212 | `0x5e8c94` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3213 | `0x5e8c98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3214 | `0x5e8c9c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 3215 | `0x5e8ca0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002335, 8)` | Load value from memory address |
| 3216 | `0x5e8ca0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3217 | `0x5e8ca0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x5e8ca0` | **PTRSUB** | `(unique, 0x10001fca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x5e8ca0` | **PTRSUB** | `(unique, 0x10001fd2, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x5e8ca0` | **PTRSUB** | `(unique, 0x10001fe2, 8)` | `(unique, 0x10001fd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x5e8ca0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001fe2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x5e8ca0` | **PTRSUB** | `(unique, 0x10002335, 8)` | `(unique, 0x10001fca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x5e8ca4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100028ec, 4), (const, 0x80, 4)` | Bitwise AND |
| 3224 | `0x5e8ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3225 | `0x5e8ca4` | **CAST** | `(unique, 0x100028ec, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3226 | `0x5e8cac` | **CBRANCH** | `` | `(ram, 0x5e8cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3227 | `0x5e8cac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3228 | `0x5e8cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3229 | `0x5e8cb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3230 | `0x5e8cb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x5e8cb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3232 | `0x5e8cb4` | **PTRSUB** | `(unique, 0x10001ffa, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3233 | `0x5e8cb4` | **PTRSUB** | `(unique, 0x1000200a, 8)` | `(unique, 0x10001ffa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x5e8cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000200a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x5e8cb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 3236 | `0x5e8cb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3237 | `0x5e8cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000233d, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3238 | `0x5e8cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3239 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5e8cbc` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5e8cbc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5e8cbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3252 | `0x5e8cbc` | **PTRSUB** | `(unique, 0x1000202a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x5e8cbc` | **PTRSUB** | `(unique, 0x10002032, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x5e8cbc` | **PTRSUB** | `(unique, 0x10002042, 8)` | `(unique, 0x10002032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x5e8cbc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002042, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3256 | `0x5e8cbc` | **PTRSUB** | `(unique, 0x1000233d, 8)` | `(unique, 0x1000202a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x5e8cc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 3258 | `0x5e8cc0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3259 | `0x5e8cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3260 | `0x5e8cc4` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5e8cc4` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5e8cc4` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5e8cc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5e8cc4` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5e8cc4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5e8cc4` | **PTRSUB** | `(unique, 0x1000205a, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x5e8cc4` | **PTRSUB** | `(unique, 0x1000206a, 8)` | `(unique, 0x1000205a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3268 | `0x5e8cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000206a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x5e8cc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3270 | `0x5e8ccc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x5e8ccc` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x5e8cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000208a, 8)` | Load value from memory address |
| 3278 | `0x5e8cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5e8cd0` | **PTRSUB** | `(unique, 0x1000208a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x5e8cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000209a, 8)` | Load value from memory address |
| 3281 | `0x5e8cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x5e8cd4` | **PTRSUB** | `(unique, 0x1000209a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x5e8ce0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 3284 | `0x5e8d00` | **CALL** | `` | `(ram, 0x3234a0, 8), (unique, 0x100008aa, 8), (unique, 0x100028f0, 8),...` | Direct function call |
| 3285 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5e8d00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5e8d00` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5e8d00` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5e8d00` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5e8d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5e8d00` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5e8d00` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5e8d00` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x5e8d00` | **PTRSUB** | `(unique, 0x100028f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3302 | `0x5e8d00` | **PTRSUB** | `(unique, 0x100028f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3303 | `0x5e8d00` | **PTRSUB** | `(unique, 0x10002900, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3304 | `0x5e8d04` | **CBRANCH** | `` | `(ram, 0x5e8c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3305 | `0x5e8d08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 3306 | `0x5e8d0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3307 | `0x5e8d10` | **CBRANCH** | `` | `(ram, 0x5e8c20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3308 | `0x5e8d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3309 | `0x5e8d14` | **PTRSUB** | `(unique, 0x100020a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x5e8d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020a2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x5e8d18` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3312 | `0x5e8d18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3313 | `0x5e8d20` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10002908, 8), (const, 0x1000, 8)` | Bitwise AND |
| 3314 | `0x5e8d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3315 | `0x5e8d20` | **CAST** | `(unique, 0x10002908, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3316 | `0x5e8d24` | **CBRANCH** | `` | `(ram, 0x5e8d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3317 | `0x5e8d24` | **COPY** | `(unique, 0x100025b9, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3318 | `0x5e8d24` | **COPY** | `(unique, 0x100025bd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3319 | `0x5e8d28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3320 | `0x5e8d28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100025b9, 4), (unique, 0x100025bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x5e8d2c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3322 | `0x5e8d2c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 3323 | `0x5e8d30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3324 | `0x5e8d30` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5e8d30` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5e8d30` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5e8d30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5e8d30` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5e8d30` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5e8d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3331 | `0x5e8d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3332 | `0x5e8d38` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10002910, 4), (const, 0x64, 4)` | Bitwise AND |
| 3333 | `0x5e8d38` | **CAST** | `(unique, 0x10002910, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3334 | `0x5e8d3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3335 | `0x5e8d3c` | **CBRANCH** | `` | `(ram, 0x5e8d8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3336 | `0x5e8d40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3337 | `0x5e8d44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3338 | `0x5e8d44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3339 | `0x5e8d44` | **PTRSUB** | `(unique, 0x100020c2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3340 | `0x5e8d44` | **PTRSUB** | `(unique, 0x100020d2, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3341 | `0x5e8d44` | **PTRSUB** | `(unique, 0x100020e2, 8)` | `(unique, 0x100020c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x5e8d44` | **PTRSUB** | `(unique, 0x100020f2, 8)` | `(unique, 0x100020d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x5e8d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100020e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x5e8d44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100020f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x5e8d48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002345, 8)` | Load value from memory address |
| 3346 | `0x5e8d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x5e8d48` | **PTRSUB** | `(unique, 0x1000211a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3348 | `0x5e8d48` | **PTRSUB** | `(unique, 0x10002345, 8)` | `(unique, 0x1000211a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5e8d4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3350 | `0x5e8d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5e8d50` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x10002914, 4), (const, 0x80, 4)` | Bitwise AND |
| 3352 | `0x5e8d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3353 | `0x5e8d50` | **CAST** | `(unique, 0x10002914, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 3354 | `0x5e8d54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3355 | `0x5e8d58` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3356 | `0x5e8d5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3357 | `0x5e8d60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000234d, 8)` | Load value from memory address |
| 3358 | `0x5e8d60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3359 | `0x5e8d60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x5e8d60` | **PTRSUB** | `(unique, 0x10002132, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x5e8d60` | **PTRSUB** | `(unique, 0x1000213a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x5e8d60` | **PTRSUB** | `(unique, 0x1000214a, 8)` | `(unique, 0x1000213a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x5e8d60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000214a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5e8d60` | **PTRSUB** | `(unique, 0x1000234d, 8)` | `(unique, 0x10002132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x5e8d64` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 3366 | `0x5e8d6c` | **CBRANCH** | `` | `(ram, 0x5e8d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3367 | `0x5e8d6c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3368 | `0x5e8d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3369 | `0x5e8d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3370 | `0x5e8d70` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x5e8d74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3372 | `0x5e8d74` | **PTRSUB** | `(unique, 0x10002162, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x5e8d74` | **PTRSUB** | `(unique, 0x10002172, 8)` | `(unique, 0x10002162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x5e8d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x5e8d78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3376 | `0x5e8d78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3377 | `0x5e8d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002355, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3378 | `0x5e8d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3379 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5e8d7c` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5e8d7c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5e8d7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x5e8d7c` | **PTRSUB** | `(unique, 0x10002192, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x5e8d7c` | **PTRSUB** | `(unique, 0x1000219a, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x5e8d7c` | **PTRSUB** | `(unique, 0x100021aa, 8)` | `(unique, 0x1000219a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x5e8d7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100021aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x5e8d7c` | **PTRSUB** | `(unique, 0x10002355, 8)` | `(unique, 0x10002192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x5e8d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3398 | `0x5e8d80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3399 | `0x5e8d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3400 | `0x5e8d84` | **INDIRECT** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5e8d84` | **INDIRECT** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5e8d84` | **INDIRECT** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5e8d84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5e8d84` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5e8d84` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5e8d84` | **PTRSUB** | `(unique, 0x100021c2, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x5e8d84` | **PTRSUB** | `(unique, 0x100021d2, 8)` | `(unique, 0x100021c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3408 | `0x5e8d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100021d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x5e8d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 3410 | `0x5e8d8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2), (ram, 0x9861ea, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2), (ram, 0x9861ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2), (ram, 0x986210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x5e8d8c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x5e8d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100021f2, 8)` | Load value from memory address |
| 3418 | `0x5e8d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x5e8d90` | **PTRSUB** | `(unique, 0x100021f2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x5e8d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002202, 8)` | Load value from memory address |
| 3421 | `0x5e8d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x5e8d94` | **PTRSUB** | `(unique, 0x10002202, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x5e8d9c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 3424 | `0x5e8dc0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3425 | `0x5e8dc0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3426 | `0x5e8dc0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3427 | `0x5e8dc0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3428 | `0x5e8dc0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3429 | `0x5e8dc0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3430 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3431 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3432 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3433 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3434 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3435 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3436 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3437 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3438 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3439 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3440 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3441 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3442 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3443 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3444 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3445 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3446 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3447 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3448 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3449 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3450 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3451 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3452 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3453 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3454 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3455 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3456 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3457 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3458 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3459 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3460 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3461 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3462 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3463 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3464 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3465 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3466 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3467 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3468 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3469 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3470 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3471 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3472 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3473 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3474 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3475 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3476 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3477 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3478 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3479 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3480 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3481 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3482 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3483 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3484 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3485 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3486 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3487 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3488 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3489 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3490 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3491 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3492 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3493 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3494 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3495 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3496 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3497 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3498 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3499 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3500 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3501 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3502 | `0x5e8df0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3503 | `0x5e8df0` | **COPY** | `(ram, 0x9861ea, 2)` | `(ram, 0x9861ea, 2)` | Direct copy/assignment of a value |
| 3504 | `0x5e8df0` | **COPY** | `(ram, 0x9861ec, 2)` | `(ram, 0x9861ec, 2)` | Direct copy/assignment of a value |
| 3505 | `0x5e8df0` | **COPY** | `(ram, 0x986210, 2)` | `(ram, 0x986210, 2)` | Direct copy/assignment of a value |
| 3506 | `0x5e8df0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 3507 | `0x5e8df0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 3508 | `0x5e8df0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 3509 | `0x5e8df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_AND | Boolean AND |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 1454 | 18517 | 17063 |
| vecOffset_07 | (VARIABLE, 0x0, 12) | ? | — | 1384 | 5589 | 4205 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 5192 | 5553 | 361 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 812 | 5625 | 4813 |
| fVar20 | (unique, 0x10002615, 4) | ? | — | 22518 | 24598 | 2080 |
| fVar20 | (register, 0x5000, 4) | ? | — | 568 | 605 | 37 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1560 | 24599 | 23039 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1464 | 22518 | 21054 |
| fVar20 | (register, 0x5180, 4) | ? | — | 1656 | 22541 | 20885 |
| fVar20 | (register, 0x5180, 4) | ? | — | 1560 | 22541 | 20981 |
| fVar20 | (register, 0x5200, 4) | ? | — | 3966 | 24539 | 20573 |
| fVar20 | (register, 0x5240, 4) | ? | — | 3612 | 3707 | 95 |
| fVar20 | (register, 0x5240, 4) | ? | — | 4014 | 4069 | 55 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 275 | 5502 | 5227 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 500 | 5510 | 5010 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 500 | 5547 | 5047 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 616 | 5514 | 4898 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 2703 | 5526 | 2823 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 2850 | 5546 | 2696 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 1384 | 5518 | 4134 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 1490 | 5530 | 4040 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 1688 | 5534 | 3846 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 1815 | 5538 | 3723 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 3545 | 5522 | 1977 |
| CVar41 | (VARIABLE, 0x0, 12) | ? | — | 3712 | 5542 | 1830 |
| fVar19 | (unique, 0x100004e5, 4) | ? | — | 2428 | 24563 | 22135 |
| fVar19 | (unique, 0x1000252d, 4) | ? | — | 18080 | 24540 | 6460 |
| fVar19 | (unique, 0x10002531, 4) | ? | — | 18080 | 24541 | 6461 |
| fVar19 | (unique, 0x1000253d, 4) | ? | — | 18081 | 24544 | 6463 |
| fVar19 | (unique, 0x10002541, 4) | ? | — | 18081 | 24545 | 6464 |
| fVar19 | (unique, 0x10002545, 4) | ? | — | 18081 | 24546 | 6465 |
| fVar19 | (unique, 0x10002549, 4) | ? | — | 18081 | 24547 | 6466 |
| fVar19 | (unique, 0x10002565, 4) | ? | — | 18412 | 24554 | 6142 |
| fVar19 | (unique, 0x10002569, 4) | ? | — | 18412 | 24555 | 6143 |
| fVar19 | (register, 0x5000, 4) | ? | — | 222 | 18108 | 17886 |
| fVar19 | (register, 0x5000, 4) | ? | — | 200 | 18108 | 17908 |
| fVar19 | (register, 0x5000, 4) | ? | — | 18108 | 18109 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 4308 | 4558 | 250 |
| fVar19 | (register, 0x5020, 4) | ? | — | 3255 | 24572 | 21317 |
| fVar19 | (register, 0x5020, 4) | ? | — | 3184 | 19246 | 16062 |
| fVar19 | (register, 0x5020, 4) | ? | — | 3231 | 19246 | 16015 |
| fVar19 | (register, 0x5020, 4) | ? | — | 3156 | 3184 | 28 |
| fVar19 | (register, 0x5020, 4) | ? | — | 4745 | 19417 | 14672 |
| fVar19 | (register, 0x5020, 4) | ? | — | 4681 | 19417 | 14736 |
| fVar19 | (register, 0x5020, 4) | ? | — | 19417 | 19418 | 1 |
| fVar19 | (register, 0x5040, 4) | ? | — | 18412 | 24459 | 6047 |
| fVar19 | (register, 0x5080, 4) | ? | — | 3312 | 3343 | 31 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 4114 | 4129 | 15 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2050 | 2246 | 196 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 18829 | 24519 | 5690 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 2246 | 24562 | 22316 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1772 | 18081 | 16309 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 18080 | 24545 | 6465 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 224 | 18080 | 17856 |
| pCVar18 | (register, 0x40c0, 8) | ? | — | 616 | 23478 | 22862 |
| pCVar18 | (register, 0x40c0, 8) | ? | — | 1688 | 23791 | 22103 |
| CVar17 | (register, 0x4040, 8) | ? | — | 1185 | 24670 | 23485 |
| CVar17 | (register, 0x4040, 8) | ? | — | 2560 | 24710 | 22150 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 431 | 23476 | 23045 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4834 | 23633 | 18799 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1142 | 23610 | 22468 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1342 | 23700 | 22358 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 3479 | 23729 | 20250 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1270 | 23692 | 22422 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 3359 | 19080 | 15721 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 4145 | 19080 | 14935 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 2665 | 18420 | 15755 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 3400 | 18420 | 15020 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 4757 | 18420 | 13663 |
| uVar15 | (unique, 0x4a100, 1) | ? | — | 5201 | 18420 | 13219 |
| uVar15 | (register, 0x4020, 1) | ? | — | 3392 | 19080 | 15688 |
| uVar15 | (register, 0x4020, 1) | ? | — | 2691 | 18420 | 15729 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 3362 | 19083 | 15721 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 4148 | 19083 | 14935 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 2668 | 18427 | 15759 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 3403 | 18427 | 15024 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 4760 | 18427 | 13667 |
| uVar14 | (unique, 0x4a100, 1) | ? | — | 5204 | 18427 | 13223 |
| uVar14 | (register, 0x4018, 1) | ? | — | 3392 | 19083 | 15691 |
| uVar14 | (register, 0x4018, 1) | ? | — | 2691 | 18427 | 15736 |
| pCVar13 | (unique, 0x100024fd, 8) | ? | — | 7868 | 24533 | 16665 |
| pCVar13 | (unique, 0x10002671, 8) | ? | — | 7868 | 24613 | 16745 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 7868 | 24742 | 16874 |
| CVar12 | (unique, 0x10002631, 8) | ? | — | 23384 | 24605 | 1221 |
| CVar12 | (unique, 0x10002641, 8) | ? | — | 23384 | 24607 | 1223 |
| CVar12 | (unique, 0x10002659, 8) | ? | — | 23384 | 24610 | 1226 |
| CVar12 | (unique, 0x10002661, 8) | ? | — | 23384 | 24611 | 1227 |
| CVar12 | (unique, 0x10002669, 8) | ? | — | 23384 | 24676 | 1292 |
| CVar12 | (register, 0x4000, 8) | ? | — | 1237 | 24672 | 23435 |
| colPoint | (register, 0x4010, 8) | ? | — | 5321 | 24744 | 19423 |
| iVar11 | (register, 0x4000, 4) | ? | — | 5268 | 5298 | 30 |
| iVar11 | (register, 0x4000, 4) | ? | — | 4946 | 4947 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 4882 | 4901 | 19 |
| pPhysical | (register, 0x4008, 8) | ? | — | 253 | 24739 | 24486 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 272 | 3751 | 3479 |
| uVar10 | (register, 0x4000, 4) | ? | — | 5004 | 7700 | 2696 |
| fImpulseMagnitudeB | (register, 0x4020, 8) | ? | — | 675 | 4750 | 4075 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1040 | 7698 | 6658 |
| bVar8 | (unique, 0x24900, 1) | ? | — | 22664 | 24721 | 2057 |
| bVar8 | (unique, 0x1000085b, 1) | ? | — | 22663 | 22669 | 6 |
| bVar8 | (unique, 0x1000085d, 1) | ? | — | 22669 | 22671 | 2 |
| bVar8 | (unique, 0x1000085e, 1) | ? | — | 22669 | 22672 | 3 |
| bVar8 | (register, 0x103, 1) | ? | — | 5159 | 7293 | 2134 |
| bVar8 | (register, 0x103, 1) | ? | — | 5094 | 7293 | 2199 |
| bVar8 | (register, 0x103, 1) | ? | — | 5099 | 7293 | 2194 |
| bVar8 | (register, 0x103, 1) | ? | — | 5107 | 7293 | 2186 |
| bVar8 | (register, 0x108, 1) | ? | — | 253 | 22669 | 22416 |
| bVar8 | (register, 0x4000, 1) | ? | — | 130 | 135 | 5 |
| fImpulseMagnitudeA | (register, 0x4018, 8) | ? | — | 673 | 5321 | 4648 |
| bVar7 | (register, 0x108, 1) | ? | — | 5079 | 22490 | 17411 |
| bVar6 | (unique, 0x10000860, 1) | ? | — | 22674 | 22676 | 2 |
| bVar6 | (unique, 0x10000863, 1) | ? | — | 22674 | 22677 | 3 |
| bVar6 | (unique, 0x10000864, 1) | ? | — | 22677 | 22680 | 3 |
| bVar6 | (unique, 0x10000866, 1) | ? | — | 22674 | 22680 | 6 |
| bVar6 | (register, 0x100, 1) | ? | — | 5159 | 6999 | 1840 |
| bVar6 | (register, 0x100, 1) | ? | — | 5088 | 6999 | 1911 |
| bVar6 | (register, 0x100, 1) | ? | — | 5096 | 6999 | 1903 |
| bVar6 | (register, 0x100, 1) | ? | — | 5104 | 6999 | 1895 |
| bVar6 | (register, 0x108, 1) | ? | — | 91 | 22680 | 22589 |
| bVar6 | (register, 0x108, 1) | ? | — | 4276 | 4579 | 303 |
| bVar6 | (register, 0x4000, 1) | ? | — | 5321 | 24288 | 18967 |
| vecOffset_06 | (unique, 0x100007be, 12) | ? | — | 3131 | 20709 | 17578 |
| vecOffset_05 | (unique, 0x100007aa, 12) | ? | — | 2485 | 20707 | 18222 |
| vecOffset_04 | (unique, 0x10000796, 12) | ? | — | 2223 | 20705 | 18482 |
| vecOffset_03 | (unique, 0x10000782, 12) | ? | — | 5192 | 20703 | 15511 |
| CVar42 | (unique, 0x1000076e, 12) | ? | — | 812 | 20701 | 19889 |
| CVar42 | (VARIABLE, 0x0, 12) | ? | — | 295 | 5506 | 5211 |
| vecOffset_02 | (unique, 0x1000075a, 12) | ? | — | 4137 | 20471 | 16334 |
| vecOffset_01 | (unique, 0x10000746, 12) | ? | — | 2616 | 20469 | 17853 |
| vecOffset_00 | (unique, 0x10000732, 12) | ? | — | 2440 | 20467 | 18027 |
| vecOffset | (unique, 0x1000071e, 12) | ? | — | 1490 | 20465 | 18975 |
| PickUpCoors | (unique, 0x10000662, 12) | ? | — | 19514 | 24665 | 5151 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 1115 | 18451 | 17336 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 137 | 24628 | 24491 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 1995 | 24694 | 22699 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 2234 | 24697 | 22463 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 66 | 24622 | 24556 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 63 | 24624 | 24561 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 3138 | 24686 | 21548 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 6567 | 19514 | 12947 |
| pRVar1 | (unique, 0x100024dd, 8) | ? | — | 6567 | 24529 | 17962 |
| pRVar1 | (unique, 0x100024e5, 8) | ? | — | 6567 | 24530 | 17963 |
| pos | (unique, 0x3b500, 8) | ? | — | 6569 | 24667 | 18098 |
| pos | (unique, 0x100024ed, 8) | ? | — | 6569 | 24531 | 17962 |
| pos | (unique, 0x100024f5, 8) | ? | — | 6569 | 24532 | 17963 |
| fVar40 | (unique, 0x100003f6, 4) | ? | — | 1777 | 18203 | 16426 |
| fVar40 | (unique, 0x1000255d, 4) | ? | — | 18203 | 24552 | 6349 |
| fVar40 | (unique, 0x10002561, 4) | ? | — | 18203 | 24553 | 6350 |
| fVar40 | (register, 0x5000, 4) | ? | — | 3898 | 4119 | 221 |
| fVar40 | (register, 0x5020, 4) | ? | — | 3463 | 24603 | 21140 |
| fVar40 | (register, 0x5040, 4) | ? | — | 4734 | 4746 | 12 |
| fVar40 | (register, 0x50c0, 4) | ? | — | 3335 | 3344 | 9 |
| fVar40 | (register, 0x5140, 4) | ? | — | 2768 | 22605 | 19837 |
| fVar40 | (register, 0x5140, 4) | ? | — | 3463 | 22605 | 19142 |
| fVar40 | (register, 0x5180, 4) | ? | — | 4388 | 4602 | 214 |
| fVar40 | (register, 0x51a0, 4) | ? | — | 2846 | 3015 | 169 |
| fVar40 | (register, 0x51a0, 4) | ? | — | 3706 | 3869 | 163 |
| fVar40 | (register, 0x51e0, 4) | ? | — | 1807 | 2637 | 830 |
| local_d0 | (register, 0x5020, 4) | ? | — | 1631 | 20274 | 18643 |
| local_d0 | (register, 0x5080, 4) | ? | — | 1740 | 20275 | 18535 |
| local_d0 | (register, 0x5080, 4) | ? | — | 3648 | 20263 | 16615 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20239 | 20313 | 74 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20239 | 20312 | 73 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20312 | 20313 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20240 | 20313 | 73 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20240 | 20241 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20241 | 20304 | 63 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20243 | 20288 | 45 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20247 | 20303 | 56 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20248 | 20303 | 55 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20244 | 20245 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20245 | 20246 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20246 | 20288 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20249 | 20303 | 54 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20252 | 20299 | 47 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20254 | 20291 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20249 | 20294 | 45 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20250 | 20294 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20251 | 20294 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20251 | 20292 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20292 | 20311 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20253 | 20299 | 46 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20253 | 20291 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20255 | 20291 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20258 | 20286 | 28 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20256 | 20257 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20257 | 20286 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20255 | 20288 | 33 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20286 | 20288 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20259 | 20304 | 45 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20259 | 20304 | 45 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20260 | 20304 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20265 | 20308 | 43 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20274 | 20274 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20275 | 20287 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20276 | 20287 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20277 | 20287 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20277 | 20285 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20278 | 20298 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20278 | 20298 | 20 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20279 | 20298 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20279 | 20290 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20280 | 20290 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20280 | 20289 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20281 | 20289 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20281 | 20311 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20263 | 20300 | 37 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20264 | 20300 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20300 | 20301 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20266 | 20308 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20267 | 20308 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20267 | 20302 | 35 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20268 | 20302 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20301 | 20302 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20269 | 20301 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20269 | 20311 | 42 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20282 | 20311 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20282 | 20282 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 20260 | 20311 | 51 |
| fVar39 | (unique, 0x10000706, 4) | ? | — | 578 | 19558 | 18980 |
| fVar39 | (unique, 0x100025b1, 4) | ? | — | 19327 | 24573 | 5246 |
| fVar39 | (unique, 0x100025b5, 4) | ? | — | 19327 | 24574 | 5247 |
| fVar39 | (register, 0x5000, 4) | ? | — | 5502 | 19558 | 14056 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2691 | 18435 | 15744 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2670 | 18435 | 15765 |
| fVar39 | (register, 0x5000, 4) | ? | — | 3405 | 18435 | 15030 |
| fVar39 | (register, 0x5000, 4) | ? | — | 4764 | 18435 | 13671 |
| fVar39 | (register, 0x5000, 4) | ? | — | 5208 | 18435 | 13227 |
| fVar39 | (register, 0x5000, 4) | ? | — | 4764 | 19389 | 14625 |
| fVar39 | (register, 0x5000, 4) | ? | — | 4631 | 19389 | 14758 |
| fVar39 | (register, 0x5000, 4) | ? | — | 4750 | 19389 | 14639 |
| fVar39 | (register, 0x5020, 4) | ? | — | 5208 | 18381 | 13173 |
| fVar39 | (register, 0x5020, 4) | ? | — | 5039 | 18381 | 13342 |
| fVar39 | (register, 0x5020, 4) | ? | — | 5194 | 18381 | 13187 |
| fVar39 | (register, 0x5020, 4) | ? | — | 4209 | 24601 | 20392 |
| fVar39 | (register, 0x5040, 4) | ? | — | 4415 | 19327 | 14912 |
| fVar39 | (register, 0x5040, 4) | ? | — | 4534 | 19358 | 14824 |
| fVar39 | (register, 0x5040, 4) | ? | — | 4463 | 19358 | 14895 |
| fVar39 | (register, 0x5040, 4) | ? | — | 19358 | 19359 | 1 |
| fVar39 | (register, 0x50c0, 4) | ? | — | 4260 | 4315 | 55 |
| fVar39 | (register, 0x50c0, 4) | ? | — | 4703 | 4740 | 37 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3405 | 18985 | 15580 |
| fVar39 | (register, 0x5120, 4) | ? | — | 2901 | 18985 | 16084 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3756 | 18985 | 15229 |
| fVar39 | (register, 0x5120, 4) | ? | — | 3662 | 22581 | 18919 |
| fVar39 | (register, 0x5120, 4) | ? | — | 4209 | 22581 | 18372 |
| fVar39 | (register, 0x51c0, 4) | ? | — | 1846 | 2670 | 824 |
| fVar39 | (register, 0x51e0, 4) | ? | — | 18162 | 19558 | 1396 |
| fVar38 | (register, 0x5040, 4) | ? | — | 1565 | 24600 | 23035 |
| fVar38 | (register, 0x50e0, 4) | ? | — | 4063 | 4075 | 12 |
| fVar38 | (register, 0x51a0, 4) | ? | — | 1683 | 22545 | 20862 |
| fVar38 | (register, 0x51a0, 4) | ? | — | 1565 | 22545 | 20980 |
| fVar37 | (unique, 0x10002611, 4) | ? | — | 22516 | 24597 | 2081 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1555 | 22527 | 20972 |
| fVar37 | (register, 0x5020, 4) | ? | — | 1459 | 22516 | 21057 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 4024 | 4074 | 50 |
| fVar37 | (register, 0x50e0, 4) | ? | — | 3961 | 24584 | 20623 |
| fVar37 | (register, 0x5160, 4) | ? | — | 665 | 18230 | 17565 |
| fVar37 | (register, 0x5160, 4) | ? | — | 528 | 18233 | 17705 |
| fVar37 | (register, 0x5160, 4) | ? | — | 664 | 18230 | 17566 |
| fVar37 | (register, 0x5160, 4) | ? | — | 1673 | 22527 | 20854 |
| fVar37 | (register, 0x5160, 4) | ? | — | 1555 | 22527 | 20972 |
| fVar37 | (register, 0x5220, 4) | ? | — | 3606 | 3662 | 56 |
| fVar36 | (unique, 0x10002525, 4) | ? | — | 16680 | 24538 | 7858 |
| fVar36 | (unique, 0x10002529, 4) | ? | — | 16680 | 24539 | 7859 |
| fVar36 | (register, 0x5040, 4) | ? | — | 19225 | 24528 | 5303 |
| fVar36 | (register, 0x5040, 4) | ? | — | 3096 | 19225 | 16129 |
| fVar36 | (register, 0x5040, 4) | ? | — | 19225 | 19226 | 1 |
| fVar36 | (register, 0x5040, 4) | ? | — | 1464 | 24598 | 23134 |
| fVar36 | (register, 0x5060, 4) | ? | — | 4523 | 4535 | 12 |
| fVar36 | (register, 0x5080, 4) | ? | — | 2762 | 2845 | 83 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 1284 | 1372 | 88 |
| fVar36 | (register, 0x5140, 4) | ? | — | 469 | 24588 | 24119 |
| fVar36 | (register, 0x5140, 4) | ? | — | 1681 | 22543 | 20862 |
| fVar36 | (register, 0x5140, 4) | ? | — | 1464 | 22543 | 21079 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 2013 | 18787 | 16774 |
| fVar36 | (register, 0x5200, 4) | ? | — | 3624 | 3682 | 58 |
| fVar36 | (register, 0x5200, 4) | ? | — | 4068 | 16680 | 12612 |
| fVar35 | (unique, 0x1000071a, 4) | ? | — | 4060 | 19563 | 15503 |
| fVar35 | (unique, 0x100025d9, 4) | ? | — | 19563 | 24583 | 5020 |
| fVar35 | (unique, 0x100025dd, 4) | ? | — | 19563 | 24584 | 5021 |
| fVar35 | (unique, 0x10002625, 4) | ? | — | 22579 | 24602 | 2023 |
| fVar35 | (unique, 0x1000262d, 4) | ? | — | 22603 | 24604 | 2001 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3570 | 3687 | 117 |
| fVar35 | (register, 0x5020, 4) | ? | — | 2756 | 2773 | 17 |
| fVar35 | (register, 0x5020, 4) | ? | — | 1459 | 24597 | 23138 |
| fVar35 | (register, 0x5040, 4) | ? | — | 3468 | 22603 | 19135 |
| fVar35 | (register, 0x5040, 4) | ? | — | 4214 | 22579 | 18365 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1278 | 1367 | 89 |
| fVar35 | (register, 0x50e0, 4) | ? | — | 4490 | 4529 | 39 |
| fVar35 | (register, 0x5120, 4) | ? | — | 474 | 24591 | 24117 |
| fVar35 | (register, 0x5120, 4) | ? | — | 1651 | 22539 | 20888 |
| fVar35 | (register, 0x5120, 4) | ? | — | 1459 | 22539 | 21080 |
| fVar35 | (register, 0x5160, 4) | ? | — | 2001 | 2236 | 235 |
| fVar35 | (register, 0x5180, 4) | ? | — | 2236 | 24521 | 22285 |
| fVar35 | (register, 0x51c0, 4) | ? | — | 3045 | 3184 | 139 |
| fVar34 | (unique, 0x10000702, 4) | ? | — | 583 | 19557 | 18974 |
| fVar34 | (unique, 0x100025b9, 4) | ? | — | 19384 | 24575 | 5191 |
| fVar34 | (unique, 0x100025bd, 4) | ? | — | 19384 | 24576 | 5192 |
| fVar34 | (unique, 0x10002621, 4) | ? | — | 22577 | 24601 | 2024 |
| fVar34 | (register, 0x5000, 4) | ? | — | 3392 | 19087 | 15695 |
| fVar34 | (register, 0x5000, 4) | ? | — | 3364 | 19087 | 15723 |
| fVar34 | (register, 0x5000, 4) | ? | — | 4150 | 19087 | 14937 |
| fVar34 | (register, 0x5000, 4) | ? | — | 4625 | 19384 | 14759 |
| fVar34 | (register, 0x5020, 4) | ? | — | 5501 | 19557 | 14056 |
| fVar34 | (register, 0x5020, 4) | ? | — | 4209 | 22577 | 18368 |
| fVar34 | (register, 0x5060, 4) | ? | — | 4254 | 4286 | 32 |
| fVar34 | (register, 0x50a0, 4) | ? | — | 4708 | 4745 | 37 |
| fVar34 | (register, 0x50c0, 4) | ? | — | 2806 | 2830 | 24 |
| fVar34 | (register, 0x5100, 4) | ? | — | 2893 | 3364 | 471 |
| fVar34 | (register, 0x5100, 4) | ? | — | 1684 | 1963 | 279 |
| fVar34 | (register, 0x5160, 4) | ? | — | 3677 | 4150 | 473 |
| fVar34 | (register, 0x5160, 4) | ? | — | 4343 | 24575 | 20232 |
| fVar34 | (register, 0x5160, 4) | ? | — | 4336 | 18588 | 14252 |
| fVar34 | (register, 0x5160, 4) | ? | — | 18588 | 24727 | 6139 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 18167 | 19557 | 1390 |
| local_c0 | (unique, 0x100025e1, 4) | ? | — | 20494 | 24585 | 4091 |
| local_c0 | (register, 0x5000, 4) | ? | — | 2351 | 20522 | 18171 |
| local_c0 | (register, 0x5020, 4) | ? | — | 578 | 20480 | 19902 |
| local_c0 | (register, 0x5040, 4) | ? | — | 2811 | 20500 | 17689 |
| local_c0 | (register, 0x5060, 4) | ? | — | 1362 | 20503 | 19141 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20472 | 20547 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20472 | 20546 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20546 | 20547 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20473 | 20547 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20473 | 20474 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20474 | 20538 | 64 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20476 | 20521 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20480 | 20537 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20481 | 20537 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20516 | 20531 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20517 | 20531 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20517 | 20517 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20477 | 20478 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20478 | 20479 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20479 | 20521 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20482 | 20537 | 55 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20485 | 20533 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20487 | 20525 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20482 | 20528 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20483 | 20528 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20484 | 20528 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20484 | 20526 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20526 | 20545 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20486 | 20533 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20486 | 20525 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20488 | 20525 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20491 | 20519 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20489 | 20490 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20490 | 20519 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20488 | 20521 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20519 | 20521 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20492 | 20538 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20492 | 20538 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20493 | 20538 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20503 | 20541 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20504 | 20541 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20494 | 20543 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20498 | 20499 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20505 | 24465 | 3960 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20505 | 20540 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20506 | 20540 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20507 | 20540 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1740 | 20508 | 18768 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20508 | 20520 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20509 | 20520 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 2351 | 20522 | 18171 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20510 | 24471 | 3961 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20510 | 20518 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20511 | 20532 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20511 | 20532 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20512 | 20532 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20512 | 20524 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20513 | 24518 | 4005 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20513 | 20523 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20514 | 20523 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20514 | 20545 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20495 | 20543 | 48 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3648 | 20543 | 16895 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20496 | 24524 | 4028 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20497 | 20534 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20534 | 20535 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20499 | 20499 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20500 | 20536 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20501 | 20536 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20535 | 20536 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20502 | 20535 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20502 | 20545 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20515 | 20545 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20515 | 20515 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 20493 | 20545 | 52 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3458 | 22524 | 19066 |
| fVar33 | (register, 0x5000, 4) | ? | — | 1454 | 22510 | 21056 |
| fVar33 | (register, 0x5040, 4) | ? | — | 4214 | 24602 | 20388 |
| fVar33 | (register, 0x5060, 4) | ? | — | 11813 | 24580 | 12767 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1272 | 1362 | 90 |
| fVar33 | (register, 0x50a0, 4) | ? | — | 3330 | 3345 | 15 |
| fVar33 | (register, 0x50c0, 4) | ? | — | 2025 | 24477 | 22452 |
| fVar33 | (register, 0x5100, 4) | ? | — | 479 | 24594 | 24115 |
| fVar33 | (register, 0x5100, 4) | ? | — | 645 | 5208 | 4563 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1671 | 22510 | 20839 |
| fVar33 | (register, 0x5100, 4) | ? | — | 1454 | 22510 | 21056 |
| fVar33 | (register, 0x5100, 4) | ? | — | 3708 | 24564 | 20856 |
| fVar33 | (register, 0x5120, 4) | ? | — | 2790 | 22524 | 19734 |
| fVar33 | (register, 0x5120, 4) | ? | — | 3458 | 22524 | 19066 |
| fVar33 | (register, 0x5120, 4) | ? | — | 1682 | 1958 | 276 |
| fVar33 | (register, 0x5120, 4) | ? | — | 4266 | 4764 | 498 |
| fVar33 | (register, 0x5140, 4) | ? | — | 3707 | 22583 | 18876 |
| fVar33 | (register, 0x5140, 4) | ? | — | 4214 | 22583 | 18369 |
| fVar33 | (register, 0x5160, 4) | ? | — | 2844 | 3197 | 353 |
| local_a8 | (unique, 0x10002605, 4) | ? | — | 20866 | 24594 | 3728 |
| local_a8 | (unique, 0x10002681, 4) | ? | — | 20888 | 24616 | 3728 |
| local_a8 | (register, 0x5000, 4) | ? | — | 2161 | 20916 | 18755 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20862 | 20937 | 75 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20862 | 20936 | 74 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20936 | 20937 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20863 | 20937 | 74 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20863 | 20864 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20864 | 20928 | 64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20866 | 20911 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20870 | 20927 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20871 | 24453 | 3582 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20906 | 20921 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20907 | 20921 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20907 | 20907 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20867 | 20868 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20868 | 20869 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20869 | 20911 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20872 | 20927 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20875 | 20923 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20877 | 20914 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20872 | 20918 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20873 | 20918 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20874 | 24456 | 3582 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20874 | 20915 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20915 | 20935 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20876 | 20923 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20876 | 20914 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20878 | 20914 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20881 | 20909 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20879 | 20880 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20880 | 20909 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20878 | 20911 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20909 | 20911 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20882 | 20928 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20882 | 20928 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20883 | 20928 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20893 | 20931 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20894 | 20931 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20884 | 20933 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20888 | 20932 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20895 | 20931 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20895 | 20930 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20896 | 20930 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1614 | 20930 | 19316 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20897 | 20898 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2161 | 20916 | 18755 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20899 | 24466 | 3567 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20899 | 20910 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20900 | 20910 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20900 | 20908 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20901 | 24472 | 3571 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20901 | 20922 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20902 | 20922 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20902 | 20913 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20903 | 20913 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20903 | 20912 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20904 | 20912 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20904 | 20935 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20885 | 20933 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20886 | 20933 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20886 | 20924 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20887 | 20924 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20924 | 20925 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20889 | 20932 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2816 | 20932 | 18116 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20890 | 24525 | 3635 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20891 | 20926 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20925 | 20926 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20892 | 20925 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20892 | 20935 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20905 | 20935 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20905 | 20905 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 20883 | 20935 | 52 |
| fVar32 | (unique, 0x10000500, 4) | ? | — | 3869 | 19011 | 15142 |
| fVar32 | (unique, 0x1000070e, 4) | ? | — | 1751 | 19560 | 17809 |
| fVar32 | (unique, 0x1000256d, 4) | ? | — | 18727 | 24556 | 5829 |
| fVar32 | (unique, 0x10002571, 4) | ? | — | 18727 | 24557 | 5830 |
| fVar32 | (unique, 0x10002591, 4) | ? | — | 19011 | 24565 | 5554 |
| fVar32 | (unique, 0x10002595, 4) | ? | — | 19011 | 24566 | 5555 |
| fVar32 | (unique, 0x100025a1, 4) | ? | — | 19185 | 24569 | 5384 |
| fVar32 | (unique, 0x100025a5, 4) | ? | — | 19185 | 24570 | 5385 |
| fVar32 | (unique, 0x100025c1, 4) | ? | — | 19560 | 24577 | 5017 |
| fVar32 | (unique, 0x100025c5, 4) | ? | — | 19560 | 24578 | 5018 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3240 | 24582 | 21342 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3166 | 19240 | 16074 |
| fVar32 | (register, 0x5000, 4) | ? | — | 3226 | 19240 | 16014 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3010 | 19185 | 16175 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1958 | 18727 | 16769 |
| fVar32 | (register, 0x5020, 4) | ? | — | 3904 | 4124 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colPoint | CColPoint * | 1 |
| pPhysical | CPhysical * | 1 |
| fImpulseMagnitudeB | float * | 1 |
| fImpulseMagnitudeA | float * | 1 |
| this | CPhysical * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x5180, 4) | 0x5e8398 | FLOAT_MULT@0x5e83d0 |
| fVar19 | (register, 0x5000, 4) | 0x5e7b34 | FLOAT_MULT@0x5e7b38 |
| fVar19 | (register, 0x5020, 4) | 0x5e8b60 | FLOAT_ADD@0x5e8b70, FLOAT_ADD@0x5e8b70, COPY@0x5e8b80 |
| fVar19 | (register, 0x5020, 4) | 0x5e8d70 | FLOAT_MULT@0x5e8d80 |
| fVar19 | (register, 0x5040, 4) | 0x5e7fb4 | COPY@0x5e7fc8 |
| fVar19 | (register, 0x51a0, 4) | 0x5e867c | COPY@0x5e871c |
| fVar19 | (register, 0x51a0, 4) | 0x5e7b9c | FLOAT_MULT@0x5e8a5c, FLOAT_DIV@0x5e8b24, FLOAT_MULT@0x5e8434, FLOAT_MULT@0x5e8470, FLOA... |
| fVar19 | (register, 0x51a0, 4) | 0x5e7b40 | COPY@0x5e7b98, COPY@0x5e7b60 |
| uVar15 | (register, 0x4020, 1) | 0x5e8bbc | CALL@0x5e8be8 |
| uVar15 | (register, 0x4020, 1) | 0x5e8c18 | CALL@0x5e8c1c |
| uVar14 | (register, 0x4018, 1) | 0x5e8bbc | CALL@0x5e8be8 |
| uVar14 | (register, 0x4018, 1) | 0x5e8c18 | CALL@0x5e8c1c |
| pCVar13 | (register, 0x4008, 8) | 0x5e8c18 | PTRSUB@0x5e8c1c |
| CVar12 | (unique, 0x10002669, 8) | 0x5e8178 | CAST@0x5e8178 |
| bVar8 | (unique, 0x1000085b, 1) | 0x5e7b9c | INT_AND@0x5e88d4 |
| bVar8 | (register, 0x103, 1) | 0x5e7f88 | INT_EQUAL@0x5e7fb0 |
| bVar6 | (unique, 0x10000860, 1) | 0x5e7b9c | BOOL_NEGATE@0x5e8adc, BOOL_NEGATE@0x5e8b6c |
| bVar6 | (unique, 0x10000863, 1) | 0x5e7b7c | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| bVar6 | (unique, 0x10000866, 1) | 0x5e7ac8 | MULTIEQUAL@0x5e7b7c, MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| bVar6 | (register, 0x100, 1) | 0x5e7f88 | INT_EQUAL@0x5e7fb0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5e809c | LOAD@0x5e80a4 |
| pos | (unique, 0x3b500, 8) | 0x5e8050 | PTRSUB@0x5e8054 |
| fVar40 | (unique, 0x100003f6, 4) | 0x5e7bf4 | FLOAT_SUB@0x5e8438, FLOAT_SUB@0x5e87f4 |
| fVar40 | (register, 0x5140, 4) | 0x5e89c8 | FLOAT_MULT@0x5e89e4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7b40 | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7b9c | INDIRECT@0x5e7bac |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7e68 | INDIRECT@0x5e7ebc, MULTIEQUAL@0x5e7ff8, INDIRECT@0x5e7f2c, MULTIEQUAL@0x5e7f58 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7f58 | INDIRECT@0x5e7fc8, MULTIEQUAL@0x5e7fd0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7fd0 | MULTIEQUAL@0x5e8c18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e7ff8 | INDIRECT@0x5e8014, MULTIEQUAL@0x5e8018 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8018 | INDIRECT@0x5e8104, INDIRECT@0x5e80a8, INDIRECT@0x5e8054, MULTIEQUAL@0x5e8118 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e810c | MULTIEQUAL@0x5e8118 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8118 | INDIRECT@0x5e814c, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8178 | INDIRECT@0x5e82b0, INDIRECT@0x5e8d00 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e85c0 | INDIRECT@0x5e8670, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e867c | INDIRECT@0x5e86a0, MULTIEQUAL@0x5e86a4 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e86a4 | INDIRECT@0x5e86d4, MULTIEQUAL@0x5e8700, MULTIEQUAL@0x5e8720 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8700 | INDIRECT@0x5e871c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8720 | INDIRECT@0x5e875c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8974 | MULTIEQUAL@0x5e8bbc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e89c8 | INDIRECT@0x5e8a2c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8b14 | MULTIEQUAL@0x5e8bbc |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8bbc | INDIRECT@0x5e8be8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5e8c18 | INDIRECT@0x5e8c1c |
| fVar39 | (unique, 0x10000706, 4) | 0x5e7be4 | FLOAT_SUB@0x5e7c98, FLOAT_SUB@0x5e8a04, FLOAT_SUB@0x5e83bc |
| fVar39 | (register, 0x5000, 4) | 0x5e8c18 | CALL@0x5e8c1c |
| fVar39 | (register, 0x5000, 4) | 0x5e8d8c | FLOAT_DIV@0x5e8d9c |
| fVar39 | (register, 0x5020, 4) | 0x5e7fd0 | FLOAT_DIV@0x5e7fe0 |
| fVar39 | (register, 0x5040, 4) | 0x5e8c68 | FLOAT_SUB@0x5e8c68 |
| fVar39 | (register, 0x5040, 4) | 0x5e8cb0 | FLOAT_MULT@0x5e8cc0 |
| fVar39 | (register, 0x5120, 4) | 0x5e8bbc | FLOAT_DIV@0x5e8bf8 |
| fVar39 | (register, 0x5120, 4) | 0x5e87b4 | FLOAT_MULT@0x5e87f0 |
| fVar38 | (register, 0x51a0, 4) | 0x5e8398 | FLOAT_MULT@0x5e83f0 |
| fVar37 | (register, 0x5160, 4) | 0x5e7cf0 | FLOAT_MULT@0x5e7cf0 |
| fVar37 | (register, 0x5160, 4) | 0x5e8398 | FLOAT_MULT@0x5e83e0 |
| fVar36 | (register, 0x5040, 4) | 0x5e8b08 | COPY@0x5e8b0c |
| fVar36 | (register, 0x5140, 4) | 0x5e8338 | FLOAT_MULT@0x5e83ec |
| fVar36 | (register, 0x5200, 4) | 0x5e890c | FLOAT_MULT@0x5e892c |
| fVar35 | (unique, 0x1000071a, 4) | 0x5e890c | FLOAT_MULT@0x5e8924 |
| fVar35 | (register, 0x5120, 4) | 0x5e8338 | FLOAT_MULT@0x5e83cc |
| fVar34 | (unique, 0x10000702, 4) | 0x5e7be4 | FLOAT_SUB@0x5e7c9c, FLOAT_SUB@0x5e89fc, FLOAT_SUB@0x5e83c4 |
| fVar34 | (register, 0x5000, 4) | 0x5e8bbc | CALL@0x5e8be8 |
| fVar34 | (register, 0x5000, 4) | 0x5e8d28 | FLOAT_SUB@0x5e8d28 |
| fVar34 | (register, 0x5160, 4) | 0x5e8c34 | FLOAT_SUB@0x5e8c34, FLOAT_SUB@0x5e8c5c, COPY@0x5e8c64, FLOAT_SUB@0x5e8d08, FLOAT_SUB@0x... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7b40 | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7b9c | INDIRECT@0x5e7bac |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7d80 | INDIRECT@0x5e7dc0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7e68 | INDIRECT@0x5e7ebc, MULTIEQUAL@0x5e7ff8, INDIRECT@0x5e7f2c, MULTIEQUAL@0x5e7f58 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7f58 | INDIRECT@0x5e7fc8, MULTIEQUAL@0x5e7fd0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7fd0 | MULTIEQUAL@0x5e8c18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e7ff8 | INDIRECT@0x5e8014, MULTIEQUAL@0x5e8018 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8018 | INDIRECT@0x5e8104, INDIRECT@0x5e80a8, INDIRECT@0x5e8054, MULTIEQUAL@0x5e8118 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e810c | MULTIEQUAL@0x5e8118 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8118 | INDIRECT@0x5e814c, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8178 | INDIRECT@0x5e82b0, INDIRECT@0x5e8d00 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8338 | COPY@0x5e833c, INDIRECT@0x5e8344 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8398 | INDIRECT@0x5e83f8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e85c0 | FLOAT_MULT@0x5e8618, MULTIEQUAL@0x5e8638, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8638 | COPY@0x5e8654, INDIRECT@0x5e8670, MULTIEQUAL@0x5e867c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e867c | INDIRECT@0x5e86a0, MULTIEQUAL@0x5e86a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e86a4 | INDIRECT@0x5e86d4, MULTIEQUAL@0x5e8700, MULTIEQUAL@0x5e8720 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8700 | COPY@0x5e8704, INDIRECT@0x5e871c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8720 | INDIRECT@0x5e875c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e87b4 | FLOAT_SUB@0x5e87e4, INDIRECT@0x5e8824 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8974 | MULTIEQUAL@0x5e8bbc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8b14 | MULTIEQUAL@0x5e8bbc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8bbc | INDIRECT@0x5e8be8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5e8c18 | INDIRECT@0x5e8c1c |
| fVar33 | (register, 0x5100, 4) | 0x5e8338 | FLOAT_MULT@0x5e83dc |
| fVar33 | (register, 0x5120, 4) | 0x5e89c8 | FLOAT_MULT@0x5e89f0 |
| fVar33 | (register, 0x5140, 4) | 0x5e87b4 | FLOAT_MULT@0x5e881c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7b40 | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7b9c | INDIRECT@0x5e7bac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7d80 | INDIRECT@0x5e7dc0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7e68 | INDIRECT@0x5e7ebc, MULTIEQUAL@0x5e7ff8, INDIRECT@0x5e7f2c, MULTIEQUAL@0x5e7f58 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7f58 | COPY@0x5e7fa4, INDIRECT@0x5e7fc8, MULTIEQUAL@0x5e7fd0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7fd0 | MULTIEQUAL@0x5e8c18 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e7ff8 | INDIRECT@0x5e8014, MULTIEQUAL@0x5e8018 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8018 | INDIRECT@0x5e8104, INDIRECT@0x5e80a8, INDIRECT@0x5e8054, MULTIEQUAL@0x5e8118 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e810c | MULTIEQUAL@0x5e8118 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8118 | INDIRECT@0x5e814c, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8178 | INDIRECT@0x5e827c, INDIRECT@0x5e8d00 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8338 | INDIRECT@0x5e8344 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8398 | FLOAT_SUB@0x5e83b4, INDIRECT@0x5e83f8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e857c | COPY@0x5e8598, INDIRECT@0x5e85b4, MULTIEQUAL@0x5e85c0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e85c0 | INDIRECT@0x5e8670, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e867c | COPY@0x5e8688, INDIRECT@0x5e86a0, MULTIEQUAL@0x5e86a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e86a4 | INDIRECT@0x5e86d4, MULTIEQUAL@0x5e8700, MULTIEQUAL@0x5e8720 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8700 | INDIRECT@0x5e871c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8720 | INDIRECT@0x5e875c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e87b4 | INDIRECT@0x5e8824 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8974 | MULTIEQUAL@0x5e8bbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e89c8 | FLOAT_SUB@0x5e8a08, INDIRECT@0x5e8a2c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8b14 | MULTIEQUAL@0x5e8bbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8bbc | INDIRECT@0x5e8be8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5e8c18 | INDIRECT@0x5e8c1c |
| fVar32 | (unique, 0x10000500, 4) | 0x5e889c | FLOAT_SUB@0x5e88a8 |
| fVar32 | (unique, 0x1000070e, 4) | 0x5e7bf4 | FLOAT_SUB@0x5e8424, FLOAT_SUB@0x5e87e8 |
| fVar32 | (register, 0x5000, 4) | 0x5e8b60 | FLOAT_ADD@0x5e8b68, FLOAT_ADD@0x5e8b68, COPY@0x5e8b80 |
| fVar32 | (register, 0x5020, 4) | 0x5e8aa4 | FLOAT_SUB@0x5e8ab0 |
| fVar32 | (register, 0x5020, 4) | 0x5e84c4 | FLOAT_SUB@0x5e84d4 |
| fVar32 | (register, 0x5100, 4) | 0x5e89c8 | FLOAT_MULT@0x5e8a20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7b40 | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7b9c | INDIRECT@0x5e7bac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7d80 | INDIRECT@0x5e7dc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7e68 | INDIRECT@0x5e7ebc, MULTIEQUAL@0x5e7ff8, INDIRECT@0x5e7f2c, MULTIEQUAL@0x5e7f58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7f58 | COPY@0x5e7fa4, INDIRECT@0x5e7fc8, MULTIEQUAL@0x5e7fd0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7fd0 | MULTIEQUAL@0x5e8c18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e7ff8 | INDIRECT@0x5e8014, MULTIEQUAL@0x5e8018 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8018 | INDIRECT@0x5e8104, INDIRECT@0x5e80a8, INDIRECT@0x5e8054, MULTIEQUAL@0x5e8118 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e810c | MULTIEQUAL@0x5e8118 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8118 | INDIRECT@0x5e814c, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8178 | INDIRECT@0x5e827c, INDIRECT@0x5e8d00 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8338 | INDIRECT@0x5e8344 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8398 | FLOAT_SUB@0x5e83bc, INDIRECT@0x5e83f8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e857c | COPY@0x5e8598, INDIRECT@0x5e85b4, MULTIEQUAL@0x5e85c0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e85c0 | INDIRECT@0x5e8670, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e867c | COPY@0x5e8688, INDIRECT@0x5e86a0, MULTIEQUAL@0x5e86a4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e86a4 | INDIRECT@0x5e86d4, MULTIEQUAL@0x5e8700, MULTIEQUAL@0x5e8720 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8700 | INDIRECT@0x5e871c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8720 | INDIRECT@0x5e875c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e87b4 | INDIRECT@0x5e8824 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8974 | MULTIEQUAL@0x5e8bbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e89c8 | FLOAT_SUB@0x5e8a04, INDIRECT@0x5e8a2c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8b14 | MULTIEQUAL@0x5e8bbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8bbc | INDIRECT@0x5e8be8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x5e8c18 | INDIRECT@0x5e8c1c |
| fVar30 | (unique, 0x100003d2, 4) | 0x5e7b78 | MULTIEQUAL@0x5e7ac8, MULTIEQUAL@0x5e7b7c |
| fVar30 | (unique, 0x10000514, 4) | 0x5e8924 | FLOAT_MULT@0x5e8934 |
| fVar30 | (unique, 0x10000716, 4) | 0x5e8b84 | FLOAT_MULT@0x5e8b98 |
| fVar30 | (register, 0x5080, 4) | 0x5e891c | COPY@0x5e8920 |
| fVar30 | (register, 0x5140, 4) | 0x5e85c0 | COPY@0x5e86a0 |
| fVar30 | (register, 0x5180, 4) | 0x5e7b9c | FLOAT_MULT@0x5e8a14, FLOAT_MULT@0x5e8a44, FLOAT_DIV@0x5e8af0, FLOAT_MULT@0x5e83d8, FLOA... |
| fVar30 | (register, 0x5180, 4) | 0x5e7b7c | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| fVar30 | (register, 0x5180, 4) | 0x5e7ac8 | MULTIEQUAL@0x5e7b7c, MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7b40 | MULTIEQUAL@0x5e7b9c, MULTIEQUAL@0x5e7b9c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7b9c | INDIRECT@0x5e7bac |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7d80 | INDIRECT@0x5e7dc0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7e68 | INDIRECT@0x5e7ebc, MULTIEQUAL@0x5e7ff8, INDIRECT@0x5e7f2c, MULTIEQUAL@0x5e7f58 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7f58 | COPY@0x5e7fa4, INDIRECT@0x5e7fc8, MULTIEQUAL@0x5e7fd0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7fd0 | MULTIEQUAL@0x5e8c18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e7ff8 | INDIRECT@0x5e8014, MULTIEQUAL@0x5e8018 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8018 | INDIRECT@0x5e8104, INDIRECT@0x5e80a8, INDIRECT@0x5e8054, MULTIEQUAL@0x5e8118 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e810c | MULTIEQUAL@0x5e8118 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8118 | INDIRECT@0x5e814c, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178, MULTIEQUAL@0x5e8178 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8178 | INDIRECT@0x5e827c, INDIRECT@0x5e8d00 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8338 | INDIRECT@0x5e8344 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8398 | FLOAT_SUB@0x5e83c4, INDIRECT@0x5e83f8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e857c | COPY@0x5e8598, INDIRECT@0x5e85b4, MULTIEQUAL@0x5e85c0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e85c0 | INDIRECT@0x5e8670, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c, MULTIEQUAL@0x5e867c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e867c | COPY@0x5e8688, INDIRECT@0x5e86a0, MULTIEQUAL@0x5e86a4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e86a4 | INDIRECT@0x5e86d4, MULTIEQUAL@0x5e8700, MULTIEQUAL@0x5e8720 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8700 | INDIRECT@0x5e871c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8720 | INDIRECT@0x5e875c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e87b4 | INDIRECT@0x5e8824 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8974 | MULTIEQUAL@0x5e8bbc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e89c8 | FLOAT_SUB@0x5e89fc, INDIRECT@0x5e8a2c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8b14 | MULTIEQUAL@0x5e8bbc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8bbc | INDIRECT@0x5e8be8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x5e8c18 | INDIRECT@0x5e8c1c |
| fVar29 | (unique, 0x100003e6, 4) | 0x5e7be4 | FLOAT_SUB@0x5e7ca0, FLOAT_SUB@0x5e8a08, FLOAT_SUB@0x5e83b4 |
| fVar29 | (unique, 0x1000257d, 4) | 0x5e8548 | COPY@0x5e8548 |
| fVar29 | (unique, 0x10002589, 4) | 0x5e8604 | COPY@0x5e8604 |
| fVar29 | (register, 0x5000, 4) | 0x5e8ab0 | FLOAT_SUB@0x5e8ab4 |
| fVar29 | (register, 0x5000, 4) | 0x5e84d4 | FLOAT_SUB@0x5e84d8 |
| fVar29 | (register, 0x5000, 4) | 0x5e88a8 | FLOAT_SUB@0x5e88ac |
| fVar29 | (register, 0x5000, 4) | 0x5e8868 | FLOAT_SUB@0x5e8868, FLOAT_SUB@0x5e8890, COPY@0x5e8898, FLOAT_SUB@0x5e88a0, FLOAT_SUB@0x... |
| fVar29 | (register, 0x5020, 4) | 0x5e8b84 | FLOAT_MULT@0x5e8b9c |
| fVar29 | (register, 0x5020, 4) | 0x5e8ccc | FLOAT_DIV@0x5e8ce0 |
| fVar29 | (register, 0x5100, 4) | 0x5e87b4 | FLOAT_MULT@0x5e8804 |
| fVar27 | (unique, 0x10000712, 4) | 0x5e7bf4 | FLOAT_SUB@0x5e841c, FLOAT_SUB@0x5e87e4 |
| fVar27 | (register, 0x5040, 4) | 0x5e8b90 | FLOAT_MULT@0x5e8ba0 |
| fVar27 | (register, 0x5040, 4) | 0x5e8b60 | MULTIEQUAL@0x5e8b90 |
| this | (register, 0x4010, 8) | 0x5e8c18 | PTRSUB@0x5e8c1c |

### SSA Def-Use Graph

Nodes: 765 | Edges: 2457

## Decompiler AST

Nodes: 7215 | Edges: 7214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e7a5c | — |
| block_1 | BlockNode | B1 | 0x5e7aac | — |
| block_2 | BlockNode | B2 | 0x5e7b64 | — |
| block_3 | BlockNode | B3 | 0x5e7b74 | — |
| block_4 | BlockNode | B4 | 0x5e7b78 | — |
| block_5 | BlockNode | B5 | 0x5e7ab4 | — |
| block_6 | BlockNode | B6 | 0x5e7ac8 | — |
| block_7 | BlockNode | B7 | 0x5e7b7c | — |
| block_8 | BlockNode | B8 | 0x5e7b90 | — |
| block_9 | BlockNode | B9 | 0x5e7ad0 | — |
| block_10 | BlockNode | B10 | 0x5e7ae4 | — |
| block_11 | BlockNode | B11 | 0x5e7af0 | — |
| block_12 | BlockNode | B12 | 0x5e7b00 | — |
| block_13 | BlockNode | B13 | 0x5e7b0c | — |
| block_14 | BlockNode | B14 | 0x5e7b14 | — |
| block_15 | BlockNode | B15 | 0x5e7b30 | — |
| block_16 | BlockNode | B16 | 0x5e7b34 | — |
| block_17 | BlockNode | B17 | 0x5e7b40 | — |
| block_18 | BlockNode | B18 | 0x5e7b98 | — |
| block_19 | BlockNode | B19 | 0x5e7b54 | — |
| block_20 | BlockNode | B20 | 0x5e7b9c | — |
| block_21 | BlockNode | B21 | 0x5e7bd8 | — |
| block_22 | BlockNode | B22 | 0x5e7be4 | — |
| block_23 | BlockNode | B23 | 0x5e7be8 | — |
| block_24 | BlockNode | B24 | 0x5e7bf4 | — |
| block_25 | BlockNode | B25 | 0x5e7c00 | — |
| block_26 | BlockNode | B26 | 0x5e7c10 | — |
| block_27 | BlockNode | B27 | 0x5e7dcc | — |
| block_28 | BlockNode | B28 | 0x5e7c14 | — |
| block_29 | BlockNode | B29 | 0x5e7c7c | — |
| block_30 | BlockNode | B30 | 0x5e7de4 | — |
| block_31 | BlockNode | B31 | 0x5e7dec | — |
| block_32 | BlockNode | B32 | 0x5e7c8c | — |
| block_33 | BlockNode | B33 | 0x5e7ce8 | — |
| block_34 | BlockNode | B34 | 0x5e7cf0 | — |
| block_35 | BlockNode | B35 | 0x5e7d08 | — |
| block_36 | BlockNode | B36 | 0x5e7d18 | — |
| block_37 | BlockNode | B37 | 0x5e7d38 | — |
| block_38 | BlockNode | B38 | 0x5e7d40 | — |
| block_39 | BlockNode | B39 | 0x5e7d80 | — |
| block_40 | BlockNode | B40 | 0x5e7e68 | — |
| block_41 | BlockNode | B41 | 0x5e7e84 | — |
| block_42 | BlockNode | B42 | 0x5e7e8c | — |
| block_43 | BlockNode | B43 | 0x5e7e94 | — |
| block_44 | BlockNode | B44 | 0x5e7ea4 | — |
| block_45 | BlockNode | B45 | 0x5e7ec4 | — |
| block_46 | BlockNode | B46 | 0x5e7ff8 | — |
| block_47 | BlockNode | B47 | 0x5e8004 | — |
| block_48 | BlockNode | B48 | 0x5e7edc | — |
| block_49 | BlockNode | B49 | 0x5e8018 | — |
| block_50 | BlockNode | B50 | 0x5e8030 | — |
| block_51 | BlockNode | B51 | 0x5e805c | — |
| block_52 | BlockNode | B52 | 0x5e8070 | — |
| block_53 | BlockNode | B53 | 0x5e8084 | — |
| block_54 | BlockNode | B54 | 0x5e80e0 | — |
| block_55 | BlockNode | B55 | 0x5e80f0 | — |
| block_56 | BlockNode | B56 | 0x5e808c | — |
| block_57 | BlockNode | B57 | 0x5e809c | — |
| block_58 | BlockNode | B58 | 0x5e809c | — |
| block_59 | BlockNode | B59 | 0x5e8038 | — |
| block_60 | BlockNode | B60 | 0x5e8050 | — |
| block_61 | BlockNode | B61 | 0x5e8050 | — |
| block_62 | BlockNode | B62 | 0x5e810c | — |
| block_63 | BlockNode | B63 | 0x5e8118 | — |
| block_64 | BlockNode | B64 | 0x5e8dbc | — |
| block_65 | BlockNode | B65 | 0x5e8134 | — |
| block_66 | BlockNode | B66 | 0x5e813c | — |
| block_67 | BlockNode | B67 | 0x5e8144 | — |
| block_68 | BlockNode | B68 | 0x5e8148 | — |
| block_69 | BlockNode | B69 | 0x5e8170 | — |
| block_70 | BlockNode | B70 | 0x5e8178 | — |
| block_71 | BlockNode | B71 | 0x5e8184 | — |
| block_72 | BlockNode | B72 | 0x5e82a4 | — |
| block_73 | BlockNode | B73 | 0x5e8988 | — |
| block_74 | BlockNode | B74 | 0x5e899c | — |
| block_75 | BlockNode | B75 | 0x5e89a8 | — |
| block_76 | BlockNode | B76 | 0x5e89c8 | — |
| block_77 | BlockNode | B77 | 0x5e8dbc | — |
| block_78 | BlockNode | B78 | 0x5e8a7c | — |
| block_79 | BlockNode | B79 | 0x5e8aa0 | — |
| block_80 | BlockNode | B80 | 0x5e8aa4 | — |
| block_81 | BlockNode | B81 | 0x5e8aa8 | — |
| block_82 | BlockNode | B82 | 0x5e8ab0 | — |
| block_83 | BlockNode | B83 | 0x5e8ae0 | — |
| block_84 | BlockNode | B84 | 0x5e8b04 | — |
| block_85 | BlockNode | B85 | 0x5e8b08 | — |
| block_86 | BlockNode | B86 | 0x5e8b14 | — |
| block_87 | BlockNode | B87 | 0x5e8b1c | — |
| block_88 | BlockNode | B88 | 0x5e8b3c | — |
| block_89 | BlockNode | B89 | 0x5e8b58 | — |
| block_90 | BlockNode | B90 | 0x5e8b60 | — |
| block_91 | BlockNode | B91 | 0x5e8b68 | — |
| block_92 | BlockNode | B92 | 0x5e8b7c | — |
| block_93 | BlockNode | B93 | 0x5e8b84 | — |
| block_94 | BlockNode | B94 | 0x5e8b8c | — |
| block_95 | BlockNode | B95 | 0x5e8b90 | — |
| block_96 | BlockNode | B96 | 0x5e8bac | — |
| block_97 | BlockNode | B97 | 0x5e81b4 | — |
| block_98 | BlockNode | B98 | 0x5e8200 | — |
| block_99 | BlockNode | B99 | 0x5e8210 | — |
| block_100 | BlockNode | B100 | 0x5e8220 | — |
| block_101 | BlockNode | B101 | 0x5e8338 | — |
| block_102 | BlockNode | B102 | 0x5e835c | — |
| block_103 | BlockNode | B103 | 0x5e836c | — |
| block_104 | BlockNode | B104 | 0x5e8378 | — |
| block_105 | BlockNode | B105 | 0x5e8398 | — |
| block_106 | BlockNode | B106 | 0x5e8dbc | — |
| block_107 | BlockNode | B107 | 0x5e849c | — |
| block_108 | BlockNode | B108 | 0x5e84c0 | — |
| block_109 | BlockNode | B109 | 0x5e84c4 | — |
| block_110 | BlockNode | B110 | 0x5e84cc | — |
| block_111 | BlockNode | B111 | 0x5e84d4 | — |
| block_112 | BlockNode | B112 | 0x5e8524 | — |
| block_113 | BlockNode | B113 | 0x5e852c | — |
| block_114 | BlockNode | B114 | 0x5e8544 | — |
| block_115 | BlockNode | B115 | 0x5e8548 | — |
| block_116 | BlockNode | B116 | 0x5e8550 | — |
| block_117 | BlockNode | B117 | 0x5e857c | — |
| block_118 | BlockNode | B118 | 0x5e858c | — |
| block_119 | BlockNode | B119 | 0x5e85c0 | — |
| block_120 | BlockNode | B120 | 0x5e85dc | — |
| block_121 | BlockNode | B121 | 0x5e85e4 | — |
| block_122 | BlockNode | B122 | 0x5e8600 | — |
| block_123 | BlockNode | B123 | 0x5e8604 | — |
| block_124 | BlockNode | B124 | 0x5e860c | — |
| block_125 | BlockNode | B125 | 0x5e8638 | — |
| block_126 | BlockNode | B126 | 0x5e8648 | — |
| block_127 | BlockNode | B127 | 0x5e867c | — |
| block_128 | BlockNode | B128 | 0x5e8684 | — |
| block_129 | BlockNode | B129 | 0x5e86a4 | — |
| block_130 | BlockNode | B130 | 0x5e86ac | — |
| block_131 | BlockNode | B131 | 0x5e86b4 | — |
| block_132 | BlockNode | B132 | 0x5e8700 | — |
| block_133 | BlockNode | B133 | 0x5e8720 | — |
| block_134 | BlockNode | B134 | 0x5e8244 | — |
| block_135 | BlockNode | B135 | 0x5e8248 | — |
| block_136 | BlockNode | B136 | 0x5e8774 | — |
| block_137 | BlockNode | B137 | 0x5e8788 | — |
| block_138 | BlockNode | B138 | 0x5e8794 | — |
| block_139 | BlockNode | B139 | 0x5e87b4 | — |
| block_140 | BlockNode | B140 | 0x5e8858 | — |
| block_141 | BlockNode | B141 | 0x5e8868 | — |
| block_142 | BlockNode | B142 | 0x5e8dbc | — |
| block_143 | BlockNode | B143 | 0x5e8874 | — |
| block_144 | BlockNode | B144 | 0x5e8898 | — |
| block_145 | BlockNode | B145 | 0x5e889c | — |
| block_146 | BlockNode | B146 | 0x5e88a0 | — |
| block_147 | BlockNode | B147 | 0x5e88a8 | — |
| block_148 | BlockNode | B148 | 0x5e88dc | — |
| block_149 | BlockNode | B149 | 0x5e8904 | — |
| block_150 | BlockNode | B150 | 0x5e890c | — |
| block_151 | BlockNode | B151 | 0x5e8918 | — |
| block_152 | BlockNode | B152 | 0x5e891c | — |
| block_153 | BlockNode | B153 | 0x5e8920 | — |
| block_154 | BlockNode | B154 | 0x5e8924 | — |
| block_155 | BlockNode | B155 | 0x5e893c | — |
| block_156 | BlockNode | B156 | 0x5e894c | — |
| block_157 | BlockNode | B157 | 0x5e8974 | — |
| block_158 | BlockNode | B158 | 0x5e8bbc | — |
| block_159 | BlockNode | B159 | 0x5e82d0 | — |
| block_160 | BlockNode | B160 | 0x5e8c28 | — |
| block_161 | BlockNode | B161 | 0x5e8318 | — |
| block_162 | BlockNode | B162 | 0x5e8c34 | — |
| block_163 | BlockNode | B163 | 0x5e8dbc | — |
| block_164 | BlockNode | B164 | 0x5e8c40 | — |
| block_165 | BlockNode | B165 | 0x5e8c64 | — |
| block_166 | BlockNode | B166 | 0x5e8c68 | — |
| block_167 | BlockNode | B167 | 0x5e8c80 | — |
| block_168 | BlockNode | B168 | 0x5e8cac | — |
| block_169 | BlockNode | B169 | 0x5e8cb0 | — |
| block_170 | BlockNode | B170 | 0x5e8ccc | — |
| block_171 | BlockNode | B171 | 0x5e8c20 | — |
| block_172 | BlockNode | B172 | 0x5e8d08 | — |
| block_173 | BlockNode | B173 | 0x5e8c20 | — |
| block_174 | BlockNode | B174 | 0x5e8d14 | — |
| block_175 | BlockNode | B175 | 0x5e8d24 | — |
| block_176 | BlockNode | B176 | 0x5e8d28 | — |
| block_177 | BlockNode | B177 | 0x5e8d40 | — |
| block_178 | BlockNode | B178 | 0x5e8d6c | — |
| block_179 | BlockNode | B179 | 0x5e8d70 | — |
| block_180 | BlockNode | B180 | 0x5e8d8c | — |
| block_181 | BlockNode | B181 | 0x5e7f04 | — |
| block_182 | BlockNode | B182 | 0x5e7f14 | — |
| block_183 | BlockNode | B183 | 0x5e7f34 | — |
| block_184 | BlockNode | B184 | 0x5e7f4c | — |
| block_185 | BlockNode | B185 | 0x5e7f58 | — |
| block_186 | BlockNode | B186 | 0x5e7f64 | — |
| block_187 | BlockNode | B187 | 0x5e7f84 | — |
| block_188 | BlockNode | B188 | 0x5e7f84 | — |
| block_189 | BlockNode | B189 | 0x5e7f88 | — |
| block_190 | BlockNode | B190 | 0x5e7fb0 | — |
| block_191 | BlockNode | B191 | 0x5e7fb4 | — |
| block_192 | BlockNode | B192 | 0x5e7fd0 | — |
| block_193 | BlockNode | B193 | 0x5e8c18 | — |
| stmt_0 | StmtNode | load | 0x5e7a94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e7a94 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5e7a98 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e7a98 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e7aa8 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x10002685, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e7aa8 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e7aa8 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5e7aa8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5e7b64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e7aa8 | 8 |
| expr_17 | ExprNode | (unique, 0x10002685, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e7aac | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x10002689, 4), (const, 0x60, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e7aac | 10 |
| expr_21 | ExprNode | (unique, 0x10002689, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e7ab0 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5e7ab0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e7b64, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5e7ab4 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10002695, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e7ab4 | 14 |
| expr_29 | ExprNode | (unique, 0x100008e2, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_30 | StmtNode | assignment | 0x5e7ab4 | 15 |
| expr_31 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x100008e2, 8), (const, 0x74, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e7ab4 | 16 |
| expr_33 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x100008ea, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e7ab4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fa, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e7ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x10002695, 8) (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e7ab8 | 19 |
| expr_39 | ExprNode | (register, 0x5180, 4) (const, 0x41200000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e7abc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e7ac4 | 21 |
| expr_43 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000269d, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e7ac4 | 22 |
| expr_45 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e7ac4 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5e7ac4 | 24 |
| expr_49 | ExprNode | None (ram, 0x5e7b7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e7ac4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000269d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e7ac8 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (unique, 0x100026a1, 4), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e7ac8 | 27 |
| expr_55 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (unique, 0x100003d2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e7ac8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000866, 1) (register, 0x108, 1), (unique, 0x10000864, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e7ac8 | 29 |
| expr_59 | ExprNode | (unique, 0x100026a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e7acc | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5e7acc | 31 |
| expr_63 | ExprNode | None (ram, 0x5e7b7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5e7ad0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e7ad0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000912, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e7ad0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000912, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e7ad4 | 35 |
| expr_71 | ExprNode | (register, 0x51a0, 4) (const, 0x41200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e7ad4 | 36 |
| expr_73 | ExprNode | (register, 0x51a0, 4) (const, 0x41200000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e7ad8 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 1) (unique, 0x100026a9, 1), (const, 0x7, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e7ad8 | 38 |
| expr_77 | ExprNode | (unique, 0x100026a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e7adc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x5e7ae0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5e7b40, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e7ae0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000252d, 4) (register, 0x51a0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x5e7ae8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x100026aa, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e7ae8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e7ae8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e7ae8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e7ae8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e7ae8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e7ae8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e7ae8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e7ae8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e7ae8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e7ae8 | 52 |
| expr_105 | ExprNode | (ram, 0x9861ea, 2) (ram, 0x9861ea, 2), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e7ae8 | 53 |
| expr_107 | ExprNode | (ram, 0x9861ec, 2) (ram, 0x9861ec, 2), (const, 0x82, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e7ae8 | 54 |
| expr_109 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (const, 0x82, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e7ae8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x82, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e7ae8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x82, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e7ae8 | 57 |
| expr_115 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x82, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e7ae8 | 58 |
| expr_117 | ExprNode | (unique, 0x100026aa, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5e7aec | 59 |
| expr_119 | ExprNode | None (ram, 0x5e7b40, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e7aec | 60 |
| expr_121 | ExprNode | (unique, 0x10002531, 4) (register, 0x51a0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x5e7af0 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e7af0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000092a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e7af0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000092a, 8), (const, 0x5a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e7af4 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x100026b2, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e7af4 | 65 |
| expr_131 | ExprNode | (unique, 0x100026b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e7af8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5e7afc | 67 |
| expr_135 | ExprNode | None (ram, 0x5e7b40, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e7b00 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x100026b3, 1), (const, 0xf0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e7b00 | 69 |
| expr_139 | ExprNode | (unique, 0x100026b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e7b04 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x5e7b08 | 71 |
| expr_143 | ExprNode | None (ram, 0x5e7b14, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5e7b0c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e7b0c | 73 |
| expr_147 | ExprNode | (unique, 0x10000942, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e7b0c | 74 |
| expr_149 | ExprNode | (unique, 0x10000952, 8) (unique, 0x10000942, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e7b0c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000952, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e7b10 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000585, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x5e7b10 | 77 |
| expr_155 | ExprNode | None (ram, 0x5e7b40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e7b10 | 78 |
| expr_157 | ExprNode | (unique, 0x10000584, 1) (unique, 0x100026b4, 1), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e7b10 | 79 |
| expr_159 | ExprNode | (unique, 0x10000585, 1) (unique, 0x10000584, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e7b10 | 80 |
| expr_161 | ExprNode | (unique, 0x100026b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x5e7b18 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e7b18 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e7b2c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc4fa0000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e7b30 | 84 |
| expr_169 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5e7b30 | 85 |
| expr_171 | ExprNode | None (ram, 0x5e7b34, 1), (unique, 0x177b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e7b30 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e7b34 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e7b38 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e7b38 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e7b3c | 90 |
| expr_181 | ExprNode | (register, 0x51a0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5e7b40 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e7b40 | 92 |
| expr_185 | ExprNode | (register, 0x51a0, 4) (unique, 0x1000252d, 4), (unique, 0x10002531, 4), (uniq... | — | — |
| stmt_186 | StmtNode | assignment | 0x5e7b40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x5e7b40 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5e7b40 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5e7b40 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5e7b40 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5e7b40 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5e7b40 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5e7b40 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5e7b40 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5e7b40 | 102 |
| expr_205 | ExprNode | (ram, 0x9861ea, 2) (ram, 0x9861ea, 2), (ram, 0x9861ea, 2), (ram, 0x9861ea, 2)... | — | — |
| stmt_206 | StmtNode | assignment | 0x5e7b40 | 103 |
| expr_207 | ExprNode | (ram, 0x9861ec, 2) (ram, 0x9861ec, 2), (ram, 0x9861ec, 2), (ram, 0x9861ec, 2)... | — | — |
| stmt_208 | StmtNode | assignment | 0x5e7b40 | 104 |
| expr_209 | ExprNode | (ram, 0x986210, 2) (ram, 0x986210, 2), (ram, 0x986210, 2), (ram, 0x986210, 2)... | — | — |
| stmt_210 | StmtNode | assignment | 0x5e7b40 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_212 | StmtNode | assignment | 0x5e7b40 | 106 |
| expr_213 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1), (ram, 0xcdcaea, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x5e7b40 | 107 |
| expr_215 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)... | — | — |
| stmt_216 | StmtNode | assignment | 0x5e7b40 | 108 |
| expr_217 | ExprNode | (unique, 0x10000972, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e7b40 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000972, 8), (const, 0x5a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e7b48 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x100026b5, 1), (const, 0x7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e7b48 | 111 |
| expr_223 | ExprNode | (unique, 0x100026b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e7b4c | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5e7b50 | 113 |
| expr_227 | ExprNode | None (ram, 0x5e7b98, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x5e7b54 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100026b6, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e7b54 | 115 |
| expr_231 | ExprNode | (unique, 0x1000098a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_232 | StmtNode | assignment | 0x5e7b54 | 116 |
| expr_233 | ExprNode | (unique, 0x10000992, 8) (unique, 0x1000098a, 8), (const, 0x74, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e7b54 | 117 |
| expr_235 | ExprNode | (unique, 0x100009a2, 8) (unique, 0x10000992, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e7b54 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009a2, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e7b54 | 119 |
| expr_239 | ExprNode | (unique, 0x100026b6, 8) (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e7b58 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x5e7b60 | 121 |
| expr_243 | ExprNode | None (ram, 0x5e7b9c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e7b60 | 122 |
| expr_245 | ExprNode | (unique, 0x1000253d, 4) (register, 0x51a0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e7b64 | 123 |
| expr_247 | ExprNode | (unique, 0x7e200, 4) (unique, 0x1000268d, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e7b64 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e7b64 | 125 |
| expr_251 | ExprNode | (unique, 0x1000268d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e7b68 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e7b6c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5e7b70 | 128 |
| expr_257 | ExprNode | (unique, 0x10000864, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x5e7b74 | 129 |
| expr_259 | ExprNode | None (ram, 0x5e7b78, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e7b74 | 130 |
| expr_261 | ExprNode | (unique, 0x1000254d, 4) (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e7b74 | 131 |
| expr_263 | ExprNode | (unique, 0x10002551, 4) (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e7b78 | 132 |
| expr_265 | ExprNode | (unique, 0x30900, 4) (unique, 0x10002691, 4), (const, 0x4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e7b78 | 133 |
| expr_267 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e7b78 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5e7b78 | 135 |
| expr_271 | ExprNode | None (ram, 0x5e7ac8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e7b78 | 136 |
| expr_273 | ExprNode | (unique, 0x100003d2, 4) (unique, 0x1000254d, 4), (unique, 0x10002551, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e7b78 | 137 |
| expr_275 | ExprNode | (unique, 0x10002691, 4) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e7b7c | 138 |
| expr_277 | ExprNode | (unique, 0x7e200, 4) (unique, 0x100026a5, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e7b7c | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e7b7c | 140 |
| expr_281 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (unique, ... | — | — |
| stmt_282 | StmtNode | assignment | 0x5e7b7c | 141 |
| expr_283 | ExprNode | (unique, 0x10000863, 1) (register, 0x108, 1), (unique, 0x10000866, 1), (uniqu... | — | — |
| stmt_284 | StmtNode | assignment | 0x5e7b7c | 142 |
| expr_285 | ExprNode | (unique, 0x100026a5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e7b80 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x40000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e7b84 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e7b8c | 145 |
| expr_291 | ExprNode | (unique, 0x1000085d, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x5e7b90 | 146 |
| expr_293 | ExprNode | None (ram, 0x5e7b94, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e7b90 | 147 |
| expr_295 | ExprNode | (unique, 0x10002545, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e7b90 | 148 |
| expr_297 | ExprNode | (unique, 0x10002549, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e7b98 | 149 |
| expr_299 | ExprNode | (unique, 0x1000085e, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e7b98 | 150 |
| expr_301 | ExprNode | (unique, 0x10002541, 4) (register, 0x51a0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x5e7b9c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e7b9c | 152 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e7a94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e7a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e7a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5e7a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 4 | 0x5e7aa8 | (unique, 0x30900, 4) = int_right((unique, 0x10002685, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x10002685, 4), (const, 0x4, 4) | inferred |
| 5 | 0x5e7aa8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x5e7aa8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5e7aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7b64, 1) |  | (ram, 0x5e7b64, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5e7aa8 | (unique, 0x10002685, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002685, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x5e7aac | (unique, 0x24300, 4) = int_and((unique, 0x10002689, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x10002689, 4), (const, 0x60, 4) | inferred |
| 10 | 0x5e7aac | (unique, 0x10002689, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002689, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x5e7ab0 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5e7ab0 | if ((unique, 0x31300, 1)) goto (ram, 0x5e7b64, 1) |  | (ram, 0x5e7b64, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x5e7ab4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10002695, 8) | exact |
| 14 | 0x5e7ab4 | (unique, 0x100008e2, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100008e2, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 15 | 0x5e7ab4 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x74, 8)) | (unique, 0x100008ea, 8) | (unique, 0x100008e2, 8), (const, 0x74, 8) | inferred |
| 16 | 0x5e7ab4 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008ea, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e7ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fa, 8), (const, 0x4, 8) | inferred |
| 18 | 0x5e7ab4 | (unique, 0x10002695, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10002695, 8) | (unique, 0xc200, 8) | inferred |
| 19 | 0x5e7ab8 | (register, 0x5180, 4) = copy((const, 0x41200000, 4)) | (register, 0x5180, 4) | (const, 0x41200000, 4) | inferred |
| 20 | 0x5e7abc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5e7ac4 | (unique, 0x30900, 4) = int_right((unique, 0x1000269d, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (unique, 0x1000269d, 4), (const, 0x4, 4) | inferred |
| 22 | 0x5e7ac4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 23 | 0x5e7ac4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5e7ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e7b7c, 1) |  | (ram, 0x5e7b7c, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x5e7ac4 | (unique, 0x1000269d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000269d, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x5e7ac8 | (unique, 0x24300, 4) = int_and((unique, 0x100026a1, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x100026a1, 4), (const, 0x60, 4) | inferred |
| 27 | 0x5e7ac8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (unique, 0x100003d2, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (unique, 0x100003d2, 4) | inferred |
| 28 | 0x5e7ac8 | (unique, 0x10000866, 1) = phi((register, 0x108, 1), (unique, 0x10000864, 1)) | (unique, 0x10000866, 1) | (register, 0x108, 1), (unique, 0x10000864, 1) | inferred |
| 29 | 0x5e7ac8 | (unique, 0x100026a1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100026a1, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x5e7acc | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5e7acc | if ((unique, 0x31300, 1)) goto (ram, 0x5e7b7c, 1) |  | (ram, 0x5e7b7c, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x5e7ad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x5e7ad0 | (unique, 0x10000912, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5e7ad0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000912, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000912, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x5e7ad4 | (register, 0x51a0, 4) = copy((const, 0x41200000, 4)) | (register, 0x51a0, 4) | (const, 0x41200000, 4) | inferred |
| 36 | 0x5e7ad4 | (register, 0x51a0, 4) = copy((const, 0x41200000, 4)) | (register, 0x51a0, 4) | (const, 0x41200000, 4) | inferred |
| 37 | 0x5e7ad8 | (unique, 0x24300, 1) = int_and((unique, 0x100026a9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100026a9, 1), (const, 0x7, 1) | inferred |
| 38 | 0x5e7ad8 | (unique, 0x100026a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100026a9, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x5e7adc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 40 | 0x5e7ae0 | if ((register, 0x108, 1)) goto (ram, 0x5e7b40, 1) |  | (ram, 0x5e7b40, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5e7ae0 | (unique, 0x1000252d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000252d, 4) | (register, 0x51a0, 4) | inferred |

---

[Next part →](CPhysical_ApplySoftCollision_0x5e7a5c_2.md)