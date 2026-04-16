# Function: `ProcessBuoyancy`

> **Qualified Name:** `CPed::ProcessBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698078` |
| **Signature** | `void ProcessBuoyancy(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 382 |
| **Body Range** | `0x698078` .. `0x69866f` |

## Function Metadata

**Comment:**

Ped.cpp:2669
DWARF DIE: d3c7df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBuoyancy(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x698078
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ProcessBuoyancy(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBuoyancy @ 0x322380 | cBuoyancy
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetAmbientRed @ 0x32b150 | CTimeCycle
 * CALLEE: GetAmbientGreen @ 0x328d00 | CTimeCycle
 * CALLEE: GetAmbientBlue @ 0x3216a0 | CTimeCycle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: TriggerWaterSplash @ 0x3280d0 | Fx_c
 * CALLEE: ReportWaterSplash @ 0x31dc20 | CAudioEngine
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: CEventInWater @ 0x3311c0 | CEventInWater
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x31fb30 | CEvent
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: HandlePlayerBreath @ 0x32cb40 | CPlayerPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: CEntity * | CEntity
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTask * | CTask
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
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
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2669
   DWARF DIE: d3c7df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBuoyancy(CPed * this) */

void __thiscall CPed::ProcessBuoyancy(CPed *this)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  undefined8 uVar3;
  CPlaceable *this_00;
  bool bVar4;
  uint uVar5;
  int iVar6;
  RwInt32 RVar7;
  CPedIntelligence *pCVar8;
  CTaskSimpleSwim *pCVar9;
  CTask *pCVar10;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar11;
  CPhysicalFlags CVar12;
  CEntity *pCVar13;
  CMatrix *pCVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  CColPoint local_d0;
  RwV3d local_a0;
  RwV3d local_90;
  CVector CStack_80;
  ulonglong local_68;
  
                    /* Unresolved local var: uint32 nGenerateRaindrops@[???]
                       Unresolved local var: uint32 nGenerateWaterCircles@[???]
                       Unresolved local var: float fBuoyancyConstant@[???]
                       Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???] */
  if (((this->m_nPedFlags).field_0x1 & 1) != 0) {
    return;
  }
  bVar4 = cBuoyancy::ProcessBuoyancy
                    (&mod_Buoyancy,&this->super_CPhysical,
                     (this->super_CPhysical).m_fMass * 0.008 *
                     *(float *)(&DAT_0085cd40 +
                               (ulong)((this->m_nPedState & ~PED_IDLE) == PED_DIE) * 4),&CStack_80,
                     (CVector *)&local_90);
  if (!bVar4) {
    pCVar8 = this->m_pPedIntelligence;
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xf7ffffff);
    pCVar9 = CPedIntelligence::GetTaskSwim(pCVar8);
    if (pCVar9 == (CTaskSimpleSwim *)0x0) {
      return;
    }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar10 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline void SetStopTimer(CTaskSimpleSwim * this, float fTime) */
    *(undefined4 *)&pCVar10[6].m_pParent = 0x447a0000;
    return;
  }
  pCVar1 = &this->m_nPedFlags;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float COLOR_SCALE@[???]
                       Unresolved local var: CRGBA dummyColor@[???]
                       Unresolved local var: float fPow@[???]
                       Unresolved local var: uint8 Red@[???]
                       Unresolved local var: uint8 Green@[???]
                       Unresolved local var: uint8 Blue@[???]
                       Unresolved local var: uint8 Alpha@[???] */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) !=
         (undefined1  [16])0x0) && (pCVar13 = this->m_pEntityStandingOn, pCVar13 != (CEntity *)0x0))
      && (((byte)pCVar13->m_info & 7) == 2)) &&
     ((pCVar13[0x13].super_CPlaceable.m_transform.m_heading == 7.00649e-45 &&
      ((*(byte *)((long)&pCVar13[1].super_CPlaceable._vptr_CPlaceable + 7) >> 5 & 1) == 0)))) {
    pCVar8 = this->m_pPedIntelligence;
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xfffffeff);
    pCVar9 = CPedIntelligence::GetTaskSwim(pCVar8);
    if (pCVar9 == (CTaskSimpleSwim *)0x0) {
      return;
    }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar10 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline float GetTimeStep(void) */
LAB_006984f8:
                    /* Begin: inline float AddToStopTimer(CTaskSimpleSwim * this, float fTime) */
    *(float *)&pCVar10[6].m_pParent = CTimer::ms_fTimeStep + *(float *)&pCVar10[6].m_pParent;
    return;
  }
  if (this->m_pPlayerData != (CPlayerPedData *)0x0) {
                    /* Begin: lexical_block_0_8
                       Unresolved local var: float fEndZ@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CColPoint colPt@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    local_a0.z = (pCVar2->m_translate).super_RwV3d.z;
    local_a0.x = (pCVar2->m_translate).super_RwV3d.x;
    local_a0.y = (pCVar2->m_translate).super_RwV3d.y;
    bVar4 = CWorld::ProcessVerticalLine
                      ((CVector *)&local_a0,local_a0.z + -3.0,&local_d0,(CEntity **)&local_68,false,
                       true,false,false,false,false,(CStoredCollPoly *)0x0);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((bVar4) &&
        (this_00 = (CPlaceable *)CONCAT44(local_68._4_4_,(float)local_68),
        ((ulong)this_00[2].m_pMat & 0x70000) == 0x20000)) &&
       ((this_00[0x39].m_transform.m_heading == 7.00649e-45 &&
        ((*(byte *)((long)&this_00[3]._vptr_CPlaceable + 7) >> 5 & 1) == 0)))) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar14 = this_00->m_pMat;
      if (pCVar14 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(this_00);
        CSimpleTransform::UpdateMatrix(&this_00->m_transform,this_00->m_pMat);
        pCVar14 = this_00->m_pMat;
      }
      if (0.0 < pCVar14->zz) {
        (this->super_CPhysical).m_nPhysicalFlags =
             (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xfffffeff);
        return;
      }
    }
  }
  fVar15 = CTimeCycle::GetAmbientRed();
                    /* Begin: inline float GetDirectionalRed(void) */
  fVar18 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
  fVar16 = CTimeCycle::GetAmbientGreen();
                    /* Begin: inline float GetDirectionalGreen(void) */
  fVar19 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
  fVar17 = CTimeCycle::GetAmbientBlue();
                    /* Begin: inline float GetDirectionalBlue(void) */
  fVar20 = CTimeCycle::m_CurrentColours.m_fDirectionalLightMultiplier * 255.0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
  CRGBA::CRGBA((CRGBA *)&local_a0,(UInt8)(int)((fVar15 + fVar18 * 0.00390625 * 0.5) * 127.5),
               (UInt8)(int)((fVar16 + fVar19 * 0.00390625 * 0.5) * 127.5),
               (UInt8)(int)((fVar17 + fVar20 * 0.00390625 * 0.5) * 127.5),
               (char)(int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 48.0) + '0');
  CVar12 = (this->super_CPhysical).m_nPhysicalFlags;
  if ((((uint)CVar12 >> 0x1b & 1) == 0) &&
     (fVar15 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z, fVar15 < -0.01)) {
                    /* Begin: lexical_block_0_13
                       Unresolved local var: float waterLevel@[???]
                       Unresolved local var: CVector splashPos@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_d0.m_vecPosition.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x +
         CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 4.0;
    local_d0.m_vecPosition.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y +
         CTimer::ms_fTimeStep * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 4.0;
    local_d0.m_vecPosition.super_RwV3d.z =
         (pCVar2->m_translate).super_RwV3d.z + CTimer::ms_fTimeStep * fVar15 * 4.0;
    bVar4 = CWaterLevel::GetWaterLevel
                      (local_d0.m_vecPosition.super_RwV3d.x,local_d0.m_vecPosition.super_RwV3d.y,
                       local_d0.m_vecPosition.super_RwV3d.z,(float *)&local_68,true,(CVector *)0x0);
    if (bVar4) {
      local_d0.m_vecPosition.super_RwV3d.z = (float)local_68;
      Fx_c::TriggerWaterSplash(&g_fx,&local_d0.m_vecPosition);
      CAudioEngine::ReportWaterSplash(&AudioEngine,&this->super_CPhysical,-100.0,'\x01');
    }
    CVar12 = (this->super_CPhysical).m_nPhysicalFlags;
  }
  (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar12 | 0x8000100);
  CVar21.super_RwV3d.z = local_90.z;
  CVar21.super_RwV3d.x = local_90.x;
  CVar21.super_RwV3d.y = local_90.y;
  CPhysical::ApplyMoveForce(&this->super_CPhysical,CVar21);
                    /* Begin: inline float GetTimeStep(void) */
  if (local_90.z / (this->super_CPhysical).m_fMass <= CTimer::ms_fTimeStep * 0.008) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    if (mod_Buoyancy.fWaterLevel <= (pCVar2->m_translate).super_RwV3d.z + 0.6) {
      if (((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) ==
           (undefined1  [16])0x0) ||
         (pCVar9 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence),
         pCVar9 == (CTaskSimpleSwim *)0x0)) {
        if (this->m_pPlayerData == (CPlayerPedData *)0x0) {
          return;
        }
        local_d0.m_vecPosition.super_RwV3d.x = 0.0;
        local_d0.m_vecPosition.super_RwV3d.y = 0.0;
                    /* Begin: lexical_block_0_25 - Disjoint
                       Unresolved local var: CVector vecMouthPos@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_d0.m_vecPosition.super_RwV3d.z = 0.1;
                    /* Begin: inline void GetTransformedBonePosition(CPed * this, RwV3d * posn,
                       uint32 boneTag, bool bCalledFromCamera)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 bone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???] */
        if (((byte)(this->m_nPedFlags).field_0x9 >> 2 & 1) == 0) {
          CVar21 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             aStdBonePosisions + 5);
          local_d0.m_vecPosition.super_RwV3d.z = CVar21.super_RwV3d.z;
          local_d0.m_vecPosition.super_RwV3d._0_8_ = CVar21.super_RwV3d._0_8_;
        }
        else {
          hierarchy = GetAnimHierarchyFromSkinClump
                                ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
          RVar7 = RpHAnimIDGetIndex(hierarchy,5);
          pRVar11 = RpHAnimHierarchyGetMatrixArray(hierarchy);
          RwV3dTransformPoints((RwV3d *)&local_d0,(RwV3d *)&local_d0,1,pRVar11 + RVar7);
        }
        if (mod_Buoyancy.fWaterLevel <= local_d0.m_vecPosition.super_RwV3d.z) {
          return;
        }
        CPlayerPed::HandlePlayerBreath((CPlayerPed *)this,true,1.0);
        return;
      }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar10 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
      goto LAB_006984f8;
    }
  }
                    /* Begin: lexical_block_0_17 - Disjoint
                       Unresolved local var: bool bIsSwimming@[???]
                       Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: lexical_block_0_17_1 - Disjoint
                       Unresolved local var: CEventInWater event@[???]
                       Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  if ((uint)this->m_nPedType < 2) {
    pCVar9 = CPedIntelligence::GetTaskSwim(this->m_pPedIntelligence);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar10 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
    if (pCVar9 != (CTaskSimpleSwim *)0x0) {
      *(undefined4 *)&pCVar10[6].m_pParent = 0;
LAB_0069847c:
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
      *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfff7fffffffffffe | 0x8000000000000;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
      return;
    }
    if (pCVar10 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
      pCVar10 = CTaskManager::GetSimplestActiveTask(&this->m_pPedIntelligence->m_taskManager);
      iVar6 = (*pCVar10->_vptr_CTask[5])();
      if (iVar6 == 0xfe) goto LAB_0069847c;
    }
                    /* Begin: lexical_block_0_17_8
                       Unresolved local var: CEventInWater event@[???] */
    CEventInWater::CEventInWater
              ((CEventInWater *)&local_d0,
               local_90.z / ((this->super_CPhysical).m_fMass * 0.008 * CTimer::ms_fTimeStep));
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_d0,false);
    CEvent::~CEvent((CEvent *)&local_d0);
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfff7fffffffffffe | 0x8000000000000;
    *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
  }
  else {
    uVar3 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfff7fffffffffffe | 0x8000000000000;
    *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar3;
    CEventInWater::CEventInWater((CEventInWater *)&local_d0,0.75);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&this->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_d0,false);
    CEvent::~CEvent((CEvent *)&local_d0);
  }
                    /* Begin: inline float Pow(float x, float y) */
  fVar15 = powf(0.9,CTimer::ms_fTimeStep);
  fVar17 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar16 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
       fVar15 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
  (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar15 * fVar17;
  if (fVar16 < 0.0) {
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar15 * fVar16;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6980a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6980a0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6980a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6980a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6980a4` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6980a4` | **INT_AND** | `(unique, 0x100001f3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6980a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6980a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6980b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 9 | `0x6980bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 10 | `0x6980c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x6980c0` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6980c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6980c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6980d0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 15 | `0x6980d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000024d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6980d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb8, 8)` | Load value from memory address |
| 17 | `0x6980d0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0x85cd40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6980d0` | **CAST** | `(unique, 0x10000bb8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 19 | `0x6980d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 20 | `0x6980dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6980e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x6980e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6980f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322380, 8), (unique, 0x10000275, 8), (unique, 0x10000bc0, 8),...` | Direct function call |
| 24 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6980f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6980f0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6980f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6980f0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6980f0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6980f0` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6980f0` | **CAST** | `(unique, 0x10000bc8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x6980f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 39 | `0x6980f4` | **CBRANCH** | `` | `(ram, 0x698164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6980f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6980fc` | **LOAD** | `(unique, 0x10000b30, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x698100` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000bf0, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 43 | `0x698100` | **CBRANCH** | `` | `(ram, 0x698194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x698100` | **INT_AND** | `(unique, 0x100001f4, 1)` | `(unique, 0x10000be0, 16), (const, 0x1, 16)` | Bitwise AND |
| 45 | `0x698100` | **CAST** | `(unique, 0x10000be0, 16)` | `(unique, 0x10000b30, 16)` | Type cast without changing bit representation |
| 46 | `0x698100` | **CAST** | `(unique, 0x10000bf0, 1)` | `(unique, 0x100001f4, 1)` | Type cast without changing bit representation |
| 47 | `0x698104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x698104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x698108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x698108` | **CBRANCH** | `` | `(ram, 0x698194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x69810c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x69810c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x698110` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000bf1, 1), (const, 0x7, 1)` | Bitwise AND |
| 54 | `0x698110` | **CAST** | `(unique, 0x10000bf1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 55 | `0x698114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 56 | `0x698118` | **CBRANCH** | `` | `(ram, 0x698194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x69811c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x69811c` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x69811c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x69811c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69811c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x698120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 63 | `0x698124` | **CBRANCH** | `` | `(ram, 0x698194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x698128` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x698128` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x698128` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x698128` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x698128` | **INT_ADD** | `(unique, 0x10000bfa, 8)` | `(unique, 0x10000bf2, 8), (const, 0x7, 8)` | Integer addition |
| 69 | `0x698128` | **CAST** | `(unique, 0x10000bf2, 8)` | `(unique, 0x100007ad, 8)` | Type cast without changing bit representation |
| 70 | `0x698128` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 71 | `0x69812c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x69812c` | **CBRANCH** | `` | `(ram, 0x698194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x69812c` | **INT_RIGHT** | `(unique, 0x100001f5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x69812c` | **INT_AND** | `(unique, 0x100001f6, 1)` | `(unique, 0x100001f5, 1), (const, 0x1, 1)` | Bitwise AND |
| 75 | `0x698130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x698130` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x698130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x698134` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x698134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x698138` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000c02, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 81 | `0x698138` | **CAST** | `(unique, 0x10000c02, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 82 | `0x69813c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c06, 4)` | Store value to memory address |
| 83 | `0x69813c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69813c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69813c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x69813c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69813c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x69813c` | **CAST** | `(unique, 0x10000c06, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 89 | `0x698140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x698140` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x698140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x698140` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x698144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x698144` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x698148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x698148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69814c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x698150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x698150` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x698150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x698150` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x698160` | **BRANCH** | `` | `(ram, 0x6984f8, 1)` | Unconditional jump to target address |
| 103 | `0x698164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x698164` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x698164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x698168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x698168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69816c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000bd0, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| 109 | `0x69816c` | **CAST** | `(unique, 0x10000bd0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 110 | `0x698170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bd4, 4)` | Store value to memory address |
| 111 | `0x698170` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x698170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x698170` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x698170` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x698170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x698170` | **CAST** | `(unique, 0x10000bd4, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 117 | `0x698174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x698174` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x698174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x698174` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x698178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x698178` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x69817c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x69817c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x698180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x698184` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x698184` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x698184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x698184` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69818c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 131 | `0x69818c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69818c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x69818c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x69818c` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x69818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x69818c` | **CAST** | `(unique, 0x10000bd8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 137 | `0x698194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x698194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x698198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x698198` | **CBRANCH** | `` | `(ram, 0x698260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x69819c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x69819c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x69819c` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x69819c` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x100007dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x69819c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6981a0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6981a0` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6981a0` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100007ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6981a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6981a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6981ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6981b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x6981b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6981b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6981b4` | **COPY** | `(unique, 0x10000ba8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x6981b4` | **COPY** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000c0a, 8)` | Direct copy/assignment of a value |
| 157 | `0x6981b4` | **CAST** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x6981b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6981b8` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6981b8` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6981b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6981bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6981c0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x10000b48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6981d0` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6981d0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 171 | `0x6981d0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 172 | `0x6981d0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8)` | Load value from memory address |
| 173 | `0x6981dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 174 | `0x6981f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000c12, 8), (register, 0x5000, 4), (...` | Direct function call |
| 175 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6981f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6981f4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6981f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6981f4` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6981f4` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 187 | `0x6981f4` | **CAST** | `(unique, 0x10000c1a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 188 | `0x6981f8` | **CBRANCH** | `` | `(ram, 0x698260, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6981fc` | **PIECE** | `(unique, 0x10000c22, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 190 | `0x6981fc` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x10000c22, 8)` | Type cast without changing bit representation |
| 191 | `0x698200` | **LOAD** | `(unique, 0x10000b70, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 192 | `0x698200` | **PTRADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000216, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x698200` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x698204` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c2a, 8), (const, 0x70000, 8)` | Bitwise AND |
| 195 | `0x698204` | **CAST** | `(unique, 0x10000c2a, 8)` | `(unique, 0x10000b70, 8)` | Type cast without changing bit representation |
| 196 | `0x698208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20000, 8)` | Integer equality comparison (==) |
| 197 | `0x69820c` | **CBRANCH** | `` | `(ram, 0x698260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x698210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x698210` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000216, 8), (const, 0x39, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x698210` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x698210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x698214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 203 | `0x698218` | **CBRANCH** | `` | `(ram, 0x698260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x69821c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x69821c` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000216, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x69821c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x69821c` | **INT_ADD** | `(unique, 0x10000c3a, 8)` | `(unique, 0x10000c32, 8), (const, 0x7, 8)` | Integer addition |
| 208 | `0x69821c` | **CAST** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 209 | `0x69821c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 210 | `0x698220` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x698220` | **CBRANCH** | `` | `(ram, 0x698260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x698220` | **INT_RIGHT** | `(unique, 0x100001f7, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x698220` | **INT_AND** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 214 | `0x698224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x698224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x698228` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x698228` | **CBRANCH** | `` | `(ram, 0x698244, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x698230` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000216, 8)` | Direct function call |
| 219 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x698230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x698230` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x698230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x698230` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x698234` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x698234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x698238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x69823c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 233 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x69823c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x69823c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x69823c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x69823c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x698240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x698240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x698244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x698244` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x698244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x698244` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x698244` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x698244` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x698244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x69824c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 259 | `0x69824c` | **CBRANCH** | `` | `(ram, 0x698260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x698250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x698250` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x698250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x698254` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000c42, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| 264 | `0x698254` | **CAST** | `(unique, 0x10000c42, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 265 | `0x698258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c46, 4)` | Store value to memory address |
| 266 | `0x698258` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x698258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x698258` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x698258` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x698258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x698258` | **CAST** | `(unique, 0x10000c46, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 272 | `0x698260` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b150, 8)` | Direct function call |
| 273 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x698260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x698260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x698260` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x698260` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x698260` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x698260` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x698260` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x698260` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x698288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 294 | `0x69828c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 295 | `0x698294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 296 | `0x698294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 297 | `0x698298` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42ff0000, 4)` | Floating-point multiplication |
| 298 | `0x69829c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 299 | `0x6982a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328d00, 8)` | Direct function call |
| 300 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6982a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6982a0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6982a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6982a0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6982a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 311 | `0x6982ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 312 | `0x6982b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 313 | `0x6982b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x6982b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42ff0000, 4)` | Floating-point multiplication |
| 315 | `0x6982b8` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 316 | `0x6982bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3216a0, 8)` | Direct function call |
| 317 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6982bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6982bc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6982bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6982bc` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6982c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd766c, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 328 | `0x6982c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 329 | `0x6982cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 330 | `0x6982cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x6982d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42ff0000, 4)` | Floating-point multiplication |
| 332 | `0x6982d4` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 333 | `0x6982d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 334 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6982d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6982d8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6982d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6982d8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6982ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 345 | `0x6982f0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 346 | `0x6982f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 347 | `0x6982f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42400000, 4)` | Floating-point multiplication |
| 348 | `0x6982fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 349 | `0x698300` | **INT_ADD** | `(register, 0x4020, 1)` | `(unique, 0x100001f9, 1), (const, 0x30, 1)` | Integer addition |
| 350 | `0x698304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x698314` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000c4a, 8), (register, 0x4008, 1), (...` | Direct function call |
| 352 | `0x698314` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x698314` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 354 | `0x698314` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x698314` | **SUBPIECE** | `(unique, 0x100001f9, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x698314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x698314` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x698314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x698314` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x698314` | **CAST** | `(unique, 0x10000c4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 367 | `0x698318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x698318` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x698318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x69831c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000c52, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x69831c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 372 | `0x69831c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x69831c` | **CBRANCH** | `` | `(ram, 0x6983d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x69831c` | **CAST** | `(unique, 0x10000c52, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 375 | `0x698324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 376 | `0x698324` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x698324` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000485, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x698324` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x698324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x69832c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point less-than |
| 381 | `0x698330` | **CBRANCH** | `` | `(ram, 0x6983d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 382 | `0x698338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x698338` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x698338` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x698338` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x698338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x698340` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000855, 8)` | Load value from memory address |
| 388 | `0x698340` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 389 | `0x698340` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x698340` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x698340` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x698340` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x698340` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x698340` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x100004bd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x698340` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x698340` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x698344` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x698344` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x698344` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x698344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a1d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x698348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 402 | `0x698350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x698354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x698354` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b98, 8), (unique, 0x10000ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x698354` | **COPY** | `(unique, 0x10000b98, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 406 | `0x698354` | **COPY** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000c56, 8)` | Direct copy/assignment of a value |
| 407 | `0x698354` | **CAST** | `(unique, 0x10000c56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x698358` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 409 | `0x698358` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x698358` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x698358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000885, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x69835c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 413 | `0x698360` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 414 | `0x698364` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 415 | `0x698368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a35, 8)` | Load value from memory address |
| 416 | `0x698368` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 417 | `0x698368` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x698368` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x698368` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x698368` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x100004fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x698368` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x698368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000089d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x698370` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x698378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 425 | `0x698378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x69837c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 427 | `0x69837c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 428 | `0x698380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 429 | `0x698380` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 430 | `0x698388` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 431 | `0x698388` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 432 | `0x698388` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 433 | `0x698390` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 434 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x698390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x698390` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x698390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x698390` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x698390` | **CAST** | `(unique, 0x10000c5e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 445 | `0x698394` | **CBRANCH** | `` | `(ram, 0x6983cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 446 | `0x6983a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6983a4` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 448 | `0x6983ac` | **CALL** | `` | `(ram, 0x3280d0, 8), (unique, 0x10000255, 8), (unique, 0x10000c66, 8)` | Direct function call |
| 449 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6983ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6983ac` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6983ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6983ac` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6983ac` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6983ac` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x6983c8` | **CALL** | `` | `(ram, 0x31dc20, 8), (unique, 0x1000025d, 8), (unique, 0x10000c6e, 8),...` | Direct function call |
| 461 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6983c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6983c8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6983c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6983c8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6983c8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6983c8` | **PTRSUB** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x6983cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6983cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6983cc` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6983cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6983cc` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6983cc` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6983cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6983d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6983d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x6983d0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x6983d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x6983d0` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6983d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000c76, 4), (const, 0x8000100, 4)` | Bitwise OR |
| 495 | `0x6983d8` | **CAST** | `(unique, 0x10000c76, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 496 | `0x6983dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c7a, 4)` | Store value to memory address |
| 497 | `0x6983dc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6983dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6983dc` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6983dc` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6983dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6983dc` | **CAST** | `(unique, 0x10000c7a, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 503 | `0x6983e4` | **PIECE** | `(unique, 0x1000020a, 12)` | `(unique, 0x10000212, 4), (unique, 0x1000020a, 8)` | Concatenate two values into a larger one |
| 504 | `0x6983e4` | **COPY** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 505 | `0x6983e4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x6983e4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 507 | `0x6983e4` | **PIECE** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000020e, 4), (unique, 0x1000020a, 4)` | Concatenate two values into a larger one |
| 508 | `0x6983e4` | **COPY** | `(unique, 0x1000020a, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 509 | `0x6983e4` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 510 | `0x6983ec` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10000c7e, 8), (unique, 0x1000020a, 12)` | Direct function call |
| 511 | `0x6983ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6983ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6983ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6983ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6983ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6983ec` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6983ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6983ec` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6983ec` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x6983f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 521 | `0x6983f8` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x6983f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x698400` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5020, 4)` | Floating-point division |
| 524 | `0x698408` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 525 | `0x698410` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 526 | `0x698410` | **CBRANCH** | `` | `(ram, 0x698444, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 527 | `0x698414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x698414` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x698414` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x698414` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(unique, 0x100008c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x698414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a45, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x698418` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x698418` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x698418` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x698418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x698424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x698428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 538 | `0x69842c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x69842c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b88, 8), (unique, 0x10000b90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x69842c` | **COPY** | `(unique, 0x10000b88, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 541 | `0x69842c` | **COPY** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000c86, 8)` | Direct copy/assignment of a value |
| 542 | `0x69842c` | **CAST** | `(unique, 0x10000c86, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 543 | `0x698430` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x698430` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x698430` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x698430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x698438` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 548 | `0x698440` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xda67d4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 549 | `0x698440` | **CBRANCH** | `` | `(ram, 0x6984d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x698444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x698444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x698458` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000cd0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 553 | `0x698458` | **CBRANCH** | `` | `(ram, 0x698494, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x698458` | **CAST** | `(unique, 0x10000cd0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 555 | `0x69845c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x69845c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x698460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 558 | `0x698460` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x698460` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x698460` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x698460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x698460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x698460` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x698460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x698460` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x698464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x698464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x69846c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x698470` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 570 | `0x698470` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x698470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x698470` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x698470` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x698470` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x698470` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x698470` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x698470` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x698474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 579 | `0x698474` | **CBRANCH** | `` | `(ram, 0x698548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 580 | `0x698478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8), (const, 0x0, 4)` | Store value to memory address |
| 581 | `0x698478` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x698478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x698478` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x698478` | **PTRADD** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x698478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x698478` | **CAST** | `(unique, 0x10000d0c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 587 | `0x69847c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8)` | Load value from memory address |
| 588 | `0x69847c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d1c, 8)` | Load value from memory address |
| 589 | `0x69847c` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x69847c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x69847c` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x69847c` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x69847c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100005b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x69847c` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 595 | `0x69847c` | **CAST** | `(unique, 0x10000d1c, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 596 | `0x698480` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xfff7fffffffffffe, 8)` | Bitwise AND |
| 597 | `0x698488` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 598 | `0x69848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d24, 8), (register, 0x4048, 8)` | Store value to memory address |
| 599 | `0x69848c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 600 | `0x69848c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x69848c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x69848c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x69848c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x69848c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x69848c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x69848c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x69848c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x69848c` | **CAST** | `(unique, 0x10000d24, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 609 | `0x69848c` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 610 | `0x698494` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd4, 8)` | Load value from memory address |
| 611 | `0x698494` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdc, 8)` | Load value from memory address |
| 612 | `0x698494` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x698494` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100005d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x698494` | **CAST** | `(unique, 0x10000cd4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 615 | `0x698494` | **CAST** | `(unique, 0x10000cdc, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 616 | `0x69849c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x6984a0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xfff7fffffffffffe, 8)` | Bitwise AND |
| 618 | `0x6984a8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 619 | `0x6984ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 620 | `0x6984ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 621 | `0x6984ac` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6984ac` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6984ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6984ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6984ac` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6984ac` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6984ac` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6984ac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6984ac` | **CAST** | `(unique, 0x10000ce4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 630 | `0x6984ac` | **CAST** | `(unique, 0x10000cec, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 631 | `0x6984b0` | **CALL** | `` | `(ram, 0x3311c0, 8), (unique, 0x10000cf4, 8), (const, 0x3f400000, 4)` | Direct function call |
| 632 | `0x6984b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6984b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6984b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6984b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6984b0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6984b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6984b0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6984b0` | **CAST** | `(unique, 0x10000cf4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 640 | `0x6984b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x6984b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6984b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6984c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6984c4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000cfc, 8), (c...` | Direct function call |
| 645 | `0x6984c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6984c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6984c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6984c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6984c4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6984c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6984c4` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6984c4` | **CAST** | `(unique, 0x10000cfc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 653 | `0x6984c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6984cc` | **CALL** | `` | `(ram, 0x31fb30, 8), (unique, 0x10000d04, 8)` | Direct function call |
| 655 | `0x6984cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6984cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6984cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6984cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6984cc` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6984cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6984cc` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6984cc` | **CAST** | `(unique, 0x10000d04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 663 | `0x6984d0` | **BRANCH** | `` | `(ram, 0x6985bc, 1)` | Unconditional jump to target address |
| 664 | `0x6984d4` | **LOAD** | `(unique, 0x10000b78, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 665 | `0x6984d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c9e, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 666 | `0x6984d8` | **CBRANCH** | `` | `(ram, 0x698508, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x6984d8` | **INT_AND** | `(unique, 0x10000207, 1)` | `(unique, 0x10000c8e, 16), (const, 0x1, 16)` | Bitwise AND |
| 668 | `0x6984d8` | **CAST** | `(unique, 0x10000c8e, 16)` | `(unique, 0x10000b78, 16)` | Type cast without changing bit representation |
| 669 | `0x6984d8` | **CAST** | `(unique, 0x10000c9e, 1)` | `(unique, 0x10000207, 1)` | Type cast without changing bit representation |
| 670 | `0x6984dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 671 | `0x6984dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6984e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 673 | `0x6984e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6984e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6984e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6984e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6984e0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x6984e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x6984e0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x6984e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 681 | `0x6984e4` | **CBRANCH** | `` | `(ram, 0x698508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 682 | `0x6984e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 683 | `0x6984e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x6984ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x6984f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 686 | `0x6984f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6984f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6984f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6984f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6984f0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6984f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6984f0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6984f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc0, 8)` | Load value from memory address |
| 694 | `0x6984f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x6984f8` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x6984f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6984f8` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x6984f8` | **PTRADD** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x6984f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000635, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x6984f8` | **CAST** | `(unique, 0x10000cc0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 701 | `0x6984fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point addition |
| 702 | `0x698500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 703 | `0x698500` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x698500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x698500` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x698500` | **PTRADD** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x698500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000645, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x698500` | **CAST** | `(unique, 0x10000cc8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 709 | `0x698508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 710 | `0x698508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x698508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x698508` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x698508` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x698508` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x698508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x69850c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 717 | `0x69850c` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 718 | `0x698518` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 719 | `0x698518` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 720 | `0x698518` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 721 | `0x69851c` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 722 | `0x698520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 723 | `0x698520` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x698520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x698524` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000209, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 726 | `0x698524` | **CBRANCH** | `` | `(ram, 0x698614, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 727 | `0x698524` | **INT_RIGHT** | `(unique, 0x10000208, 1)` | `(unique, 0x10000c9f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 728 | `0x698524` | **INT_AND** | `(unique, 0x10000209, 1)` | `(unique, 0x10000208, 1), (const, 0x1, 1)` | Bitwise AND |
| 729 | `0x698524` | **CAST** | `(unique, 0x10000c9f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 730 | `0x69852c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x69852c` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x69852c` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x69852c` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x69852c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x698538` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000026d, 8)` | Direct function call |
| 736 | `0x698538` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 737 | `0x698538` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x698538` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x698538` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x698538` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x698538` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x698538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x698538` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x698538` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xd88d98, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x698538` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x5, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x69853c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 747 | `0x698544` | **BRANCH** | `` | `(ram, 0x698650, 1)` | Unconditional jump to target address |
| 748 | `0x698548` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 749 | `0x698548` | **CBRANCH** | `` | `(ram, 0x69856c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 750 | `0x69854c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 751 | `0x69854c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x698550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x698554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 754 | `0x698554` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x698554` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x698554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x698554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x698554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x698554` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x698554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x698554` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x698558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 763 | `0x698558` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x69855c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 765 | `0x69855c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x698560` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 767 | `0x698560` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x698560` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x698560` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x698560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x698560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x698560` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x698560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x698560` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x698564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfe, 4)` | Integer equality comparison (==) |
| 776 | `0x698568` | **CBRANCH** | `` | `(ram, 0x69847c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 777 | `0x69856c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x69856c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x69856c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x69856c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x69856c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x69856c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x69856c` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x69856c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x69856c` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x69856c` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x69856c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x698578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x69857c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 790 | `0x698580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 791 | `0x698584` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | Floating-point division |
| 792 | `0x698588` | **CALL** | `` | `(ram, 0x3311c0, 8), (unique, 0x10000d34, 8), (register, 0x5000, 4)` | Direct function call |
| 793 | `0x698588` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x698588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x698588` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x698588` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x698588` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x698588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x698588` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x698588` | **CAST** | `(unique, 0x10000d34, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 801 | `0x69858c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 802 | `0x69858c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x698590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x698598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x69859c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000d3c, 8), (c...` | Direct function call |
| 806 | `0x69859c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x69859c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x69859c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x69859c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x69859c` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x69859c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x69859c` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x69859c` | **CAST** | `(unique, 0x10000d3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 814 | `0x6985a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6985a4` | **CALL** | `` | `(ram, 0x31fb30, 8), (unique, 0x10000d44, 8)` | Direct function call |
| 816 | `0x6985a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6985a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6985a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6985a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6985a4` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6985a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6985a4` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6985a4` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 824 | `0x6985a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8)` | Load value from memory address |
| 825 | `0x6985a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d54, 8)` | Load value from memory address |
| 826 | `0x6985a8` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6985a8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100006d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x6985a8` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 829 | `0x6985a8` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 830 | `0x6985ac` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xfff7fffffffffffe, 8)` | Bitwise AND |
| 831 | `0x6985b4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 832 | `0x6985b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x4048, 8)` | Store value to memory address |
| 833 | `0x6985b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 834 | `0x6985b8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6985b8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6985b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6985b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6985b8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6985b8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6985b8` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6985b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100006e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6985b8` | **CAST** | `(unique, 0x10000d5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 843 | `0x6985b8` | **CAST** | `(unique, 0x10000d64, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 844 | `0x6985bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x6985bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x6985bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x6985bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x6985bc` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x6985bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x6985bc` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x6985c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f666666, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 852 | `0x6985c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6985c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6985c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6985c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6985c8` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6985c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6985c8` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6985cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094d, 8)` | Load value from memory address |
| 860 | `0x6985cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 861 | `0x6985cc` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6985cc` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6985cc` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6985cc` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6985cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6985cc` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x1000070d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6985cc` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6985cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6985d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 870 | `0x6985d0` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6985d0` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000071d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6985d0` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x6985d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6985d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 875 | `0x6985d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 876 | `0x6985dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 877 | `0x6985e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 878 | `0x6985e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 879 | `0x6985e0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6985e0` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6985e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6985e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6985e0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6985e0` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6985e0` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6985e0` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6985e0` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6985e0` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x6985e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000072d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x6985e0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000745, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6985e0` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x6985e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a9d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6985e4` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 894 | `0x6985e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 895 | `0x6985ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 896 | `0x6985ec` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6985ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6985ec` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6985ec` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x6985ec` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000755, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6985ec` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6985ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x6985f0` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6985f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6985f0` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 907 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 908 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 909 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 910 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 911 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 912 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 913 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 914 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 915 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 916 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 917 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 918 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 919 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 920 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 921 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 922 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 923 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 924 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 925 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 926 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 927 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 928 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 929 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 930 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 931 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 932 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 933 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 934 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 935 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 936 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 937 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 938 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 939 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 940 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 941 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 942 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 943 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 944 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 945 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 946 | `0x698610` | **COPY** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4)` | Direct copy/assignment of a value |
| 947 | `0x698610` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 948 | `0x698610` | **COPY** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4)` | Direct copy/assignment of a value |
| 949 | `0x698610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 950 | `0x698614` | **LOAD** | `(unique, 0x10000ca0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x698614` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x698614` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x698614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x698614` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ca0, 8)` | Type cast without changing bit representation |
| 955 | `0x698618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 956 | `0x698618` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x698618` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x698618` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x698618` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x698618` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x698618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x698618` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x698624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 964 | `0x698624` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x698624` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x698624` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x698624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x698624` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x698624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x698624` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x698630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 972 | `0x698630` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x698630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x698630` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x698630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x698630` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x698630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x698630` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x698634` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 980 | `0x698638` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x69863c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x698640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x698648` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x10000ca8, 8), (unique, 0x10000cb0, 8),...` | Direct function call |
| 984 | `0x698648` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x698648` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x698648` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x698648` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x698648` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x698648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x698648` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x698648` | **CAST** | `(unique, 0x10000ca8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 992 | `0x698648` | **CAST** | `(unique, 0x10000cb0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 993 | `0x698650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x698650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x698650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x698650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x698650` | **MULTIEQUAL** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (ram, 0xcd766c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x698650` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x698650` | **MULTIEQUAL** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (ram, 0xda67d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x698654` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xda67d4, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point less-than-or-equal |
| 1001 | `0x698658` | **CBRANCH** | `` | `(ram, 0x6985f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x698668` | **CALL** | `` | `(ram, 0x32cb40, 8), (unique, 0x10000cb8, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 1003 | `0x698668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x698668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x698668` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x698668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x698668` | **INDIRECT** | `(ram, 0xcd766c, 4)` | `(ram, 0xcd766c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x698668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x698668` | **INDIRECT** | `(ram, 0xda67d4, 4)` | `(ram, 0xda67d4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x698668` | **CAST** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x5020, 4) | ? | — | 577 | 582 | 5 |
| fVar18 | (register, 0x5020, 4) | ? | — | 518 | 523 | 5 |
| fVar19 | (register, 0x5020, 4) | ? | — | 550 | 555 | 5 |
| fVar16 | (register, 0x5000, 4) | ? | — | 543 | 561 | 18 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1177 | 5443 | 4266 |
| fVar17 | (register, 0x5000, 4) | ? | — | 570 | 588 | 18 |
| fVar17 | (register, 0x5060, 4) | ? | — | 1171 | 1187 | 16 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 302 | 6836 | 6534 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 2742 | 6855 | 4113 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 437 | 2742 | 2305 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 455 | 2742 | 2287 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 687 | 6874 | 6187 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 907 | 6892 | 5985 |
| fVar15 | (register, 0x5000, 4) | ? | — | 487 | 534 | 47 |
| fVar15 | (register, 0x5000, 4) | ? | — | 660 | 5407 | 4747 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1163 | 1211 | 48 |
| CVar12 | (unique, 0x48f00, 4) | ? | — | 651 | 7199 | 6548 |
| CVar12 | (unique, 0x48f00, 4) | ? | — | 828 | 5404 | 4576 |
| CVar12 | (register, 0x4040, 4) | ? | — | 5404 | 7204 | 1800 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 148 | 6811 | 6663 |
| hierarchy | (register, 0x4000, 8) | ? | — | 1383 | 1391 | 8 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 1391 | 6957 | 5566 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1434 | 1435 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 201 | 202 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1288 | 1289 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 998 | 1011 | 13 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1447 | 6828 | 5381 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2303 | 6919 | 4616 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 214 | 2303 | 2089 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1301 | 2303 | 1002 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1010 | 6899 | 5889 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1044 | 6929 | 5885 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1387 | 1392 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1428 | 1434 | 6 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 195 | 201 | 6 |
| uVar5 | (register, 0x4000, 4) | ? | — | 597 | 612 | 15 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1051 | 1057 | 6 |
| this_00 | (unique, 0x10000216, 8) | ? | — | 442 | 7192 | 6750 |
| bVar4 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 388 | 393 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 790 | 795 | 5 |
| uVar3 | (unique, 0x48700, 8) | ? | — | 1221 | 1244 | 23 |
| uVar3 | (unique, 0x48700, 8) | ? | — | 1019 | 1030 | 11 |
| uVar3 | (unique, 0x48700, 8) | ? | — | 1137 | 1148 | 11 |
| CVar21 | (unique, 0x1000020a, 12) | ? | — | 858 | 5754 | 4896 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1342 | 5565 | 4223 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 140 | 7235 | 7095 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1737 | 7152 | 5415 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1735 | 6878 | 5143 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1731 | 6893 | 5162 |
| pCVar2 | (unique, 0x10000b88, 8) | ? | — | 1731 | 7170 | 5439 |
| pCVar2 | (unique, 0x10000b90, 8) | ? | — | 1731 | 7171 | 5440 |
| pCVar2 | (unique, 0x10000b98, 8) | ? | — | 1735 | 7172 | 5437 |
| pCVar2 | (unique, 0x10000ba0, 8) | ? | — | 1735 | 7173 | 5438 |
| pCVar2 | (unique, 0x10000ba8, 8) | ? | — | 1737 | 7174 | 5437 |
| pCVar2 | (unique, 0x10000bb0, 8) | ? | — | 1737 | 7175 | 5438 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5566 | 5566 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5566 | 5610 | 44 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5569 | 5610 | 41 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5570 | 5571 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5571 | 5609 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5609 | 5610 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5572 | 5573 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5572 | 5610 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5573 | 5574 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5574 | 5575 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5575 | 5576 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5576 | 5612 | 36 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5563 | 5577 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5577 | 5611 | 34 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5578 | 5579 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5579 | 5611 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5611 | 5612 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5580 | 5612 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5580 | 5592 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5592 | 5593 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5593 | 5608 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5589 | 5590 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5590 | 5591 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5591 | 5606 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5581 | 5588 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5588 | 5588 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5582 | 7167 | 1585 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5586 | 5586 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5565 | 5603 | 38 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5594 | 5595 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5595 | 5608 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5596 | 5608 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5596 | 5597 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5597 | 5598 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5598 | 5606 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5599 | 5606 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5599 | 5599 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5582 | 5583 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5583 | 5584 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5584 | 5585 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5585 | 5603 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5587 | 5603 | 16 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 5587 | 5587 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5755 | 5755 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5755 | 5799 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5758 | 5799 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5759 | 5760 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5760 | 5798 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5798 | 5799 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5761 | 5762 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5761 | 5799 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5762 | 5763 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5763 | 5764 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5764 | 5765 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5765 | 5801 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5766 | 5800 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5767 | 5768 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5768 | 5800 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5800 | 5801 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 5801 | 7163 | 1362 |
| local_a0 | (register, 0x4040, 8) | ? | — | 5663 | 7155 | 1492 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5660 | 5660 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5660 | 5704 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5663 | 5704 | 41 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5664 | 5665 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5665 | 5703 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5703 | 5704 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5666 | 5667 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5666 | 5704 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5667 | 5668 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5668 | 5669 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5669 | 5670 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5670 | 5706 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5671 | 5705 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5672 | 5673 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5673 | 5705 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5705 | 5706 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5674 | 5706 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5674 | 5699 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5686 | 5687 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5687 | 5702 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5683 | 5684 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5684 | 5685 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5685 | 5700 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5675 | 5699 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5682 | 5682 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5676 | 5699 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5680 | 5697 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5688 | 5689 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5689 | 5702 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5690 | 5702 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5690 | 5691 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5691 | 5692 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5692 | 5700 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5693 | 5700 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5693 | 5693 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5676 | 5677 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5677 | 5678 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5678 | 5679 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5679 | 5697 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5681 | 5697 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5681 | 5681 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5897 | 5897 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5897 | 5941 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5896 | 5941 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5901 | 5902 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5902 | 5940 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5940 | 5941 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5903 | 5904 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5903 | 5941 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5904 | 5905 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5905 | 5906 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5906 | 5907 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5907 | 5908 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 808 | 5908 | 5100 |
| this | (register, 0x4000, 8) | ? | — | 6798 | 7214 | 416 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar14 | (register, 0x4040, 8) | 0x698244 | PTRSUB@0x698244 |
| CVar12 | (register, 0x4040, 4) | 0x6983d0 | CAST@0x6983d8 |
| pCVar10 | (register, 0x4000, 8) | 0x6984f8 | PTRADD@0x6984f8, PTRADD@0x698500 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6981b4 | PTRSUB@0x6981b8, PTRSUB@0x6981d0, PTRSUB@0x6981d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x698354 | PTRSUB@0x698358, PTRSUB@0x698368, PTRSUB@0x698368 |
| pCVar2 | (unique, 0x3b500, 8) | 0x69842c | PTRSUB@0x698430 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x698244 | MULTIEQUAL@0x698260 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x698260 | INDIRECT@0x698260 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6983cc | MULTIEQUAL@0x6983d0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6983d0 | INDIRECT@0x6983ec |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x69856c | INDIRECT@0x698588 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6985bc | INDIRECT@0x6985c8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x698650 | INDIRECT@0x698668 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x698244 | MULTIEQUAL@0x698260 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x698260 | INDIRECT@0x698260 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6983cc | MULTIEQUAL@0x6983d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6983d0 | SUBPIECE@0x6983e4, SUBPIECE@0x6983e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x698244 | MULTIEQUAL@0x698260 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x698260 | INDIRECT@0x698260 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6983cc | MULTIEQUAL@0x6983d0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6983d0 | INDIRECT@0x6983ec |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x698508 | INDIRECT@0x698618, INDIRECT@0x698538 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69856c | INDIRECT@0x698588 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6985bc | INDIRECT@0x6985c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x698650 | INDIRECT@0x698668 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x698244 | MULTIEQUAL@0x698260 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x698260 | INDIRECT@0x698260 |

### SSA Def-Use Graph

Nodes: 172 | Edges: 467

## Decompiler AST

Nodes: 2082 | Edges: 2081

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x698078 | — |
| block_1 | BlockNode | B1 | 0x6985f0 | — |
| block_2 | BlockNode | B2 | 0x6980a8 | — |
| block_3 | BlockNode | B3 | 0x698164 | — |
| block_4 | BlockNode | B4 | 0x69817c | — |
| block_5 | BlockNode | B5 | 0x6985f0 | — |
| block_6 | BlockNode | B6 | 0x6980f8 | — |
| block_7 | BlockNode | B7 | 0x698104 | — |
| block_8 | BlockNode | B8 | 0x69810c | — |
| block_9 | BlockNode | B9 | 0x69811c | — |
| block_10 | BlockNode | B10 | 0x698128 | — |
| block_11 | BlockNode | B11 | 0x698130 | — |
| block_12 | BlockNode | B12 | 0x6985f0 | — |
| block_13 | BlockNode | B13 | 0x698148 | — |
| block_14 | BlockNode | B14 | 0x698194 | — |
| block_15 | BlockNode | B15 | 0x69819c | — |
| block_16 | BlockNode | B16 | 0x6981b4 | — |
| block_17 | BlockNode | B17 | 0x6981b4 | — |
| block_18 | BlockNode | B18 | 0x6981fc | — |
| block_19 | BlockNode | B19 | 0x698210 | — |
| block_20 | BlockNode | B20 | 0x69821c | — |
| block_21 | BlockNode | B21 | 0x698224 | — |
| block_22 | BlockNode | B22 | 0x69822c | — |
| block_23 | BlockNode | B23 | 0x698244 | — |
| block_24 | BlockNode | B24 | 0x698250 | — |
| block_25 | BlockNode | B25 | 0x698260 | — |
| block_26 | BlockNode | B26 | 0x698320 | — |
| block_27 | BlockNode | B27 | 0x698334 | — |
| block_28 | BlockNode | B28 | 0x698354 | — |
| block_29 | BlockNode | B29 | 0x698354 | — |
| block_30 | BlockNode | B30 | 0x698398 | — |
| block_31 | BlockNode | B31 | 0x6983cc | — |
| block_32 | BlockNode | B32 | 0x6983d0 | — |
| block_33 | BlockNode | B33 | 0x698414 | — |
| block_34 | BlockNode | B34 | 0x69842c | — |
| block_35 | BlockNode | B35 | 0x69842c | — |
| block_36 | BlockNode | B36 | 0x6984d4 | — |
| block_37 | BlockNode | B37 | 0x6984dc | — |
| block_38 | BlockNode | B38 | 0x698508 | — |
| block_39 | BlockNode | B39 | 0x698510 | — |
| block_40 | BlockNode | B40 | 0x698614 | — |
| block_41 | BlockNode | B41 | 0x698528 | — |
| block_42 | BlockNode | B42 | 0x698650 | — |
| block_43 | BlockNode | B43 | 0x6985f0 | — |
| block_44 | BlockNode | B44 | 0x6985f0 | — |
| block_45 | BlockNode | B45 | 0x6985f0 | — |
| block_46 | BlockNode | B46 | 0x6984e8 | — |
| block_47 | BlockNode | B47 | 0x6984f8 | — |
| block_48 | BlockNode | B48 | 0x698444 | — |
| block_49 | BlockNode | B49 | 0x698494 | — |
| block_50 | BlockNode | B50 | 0x69845c | — |
| block_51 | BlockNode | B51 | 0x698478 | — |
| block_52 | BlockNode | B52 | 0x698548 | — |
| block_53 | BlockNode | B53 | 0x69854c | — |
| block_54 | BlockNode | B54 | 0x69847c | — |
| block_55 | BlockNode | B55 | 0x69856c | — |
| block_56 | BlockNode | B56 | 0x6985bc | — |
| block_57 | BlockNode | B57 | 0x6985e8 | — |
| block_58 | BlockNode | B58 | 0x6985f0 | — |
| stmt_0 | StmtNode | load | 0x6980a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6980a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6980a0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6980a4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f3, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6980a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6985f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6980a4 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f3, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6980a8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6980a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6980b8 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6980bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6980c0 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6980c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6980c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0xb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6980c4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6980d0 | 14 |
| expr_29 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6980d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000024d, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x6980d0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000bb8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6980d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8), (const, 0x85cd40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6980d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6980d8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c03126f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6980dc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6980e0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6980e4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6980f0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x322380, 8), (unique, 0x10000275, 8), (unique, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x6980f0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6980f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6980f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6980f0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6980f0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6980f0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6980f0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6980f0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6980f0 | 32 |
| expr_65 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x7e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6980f0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6980f0 | 34 |
| expr_69 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6980f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000275, 8) (const, 0x0, 8), (const, 0xda6760, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6980f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000bc0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6980f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000bc8, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6980f4 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6980f4 | 39 |
| expr_79 | ExprNode | None (ram, 0x698164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6980f8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6980fc | 41 |
| expr_83 | ExprNode | (unique, 0x10000b30, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x698100 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000bf0, 1), (const, 0x0, 16) | — | — |
| stmt_86 | StmtNode | branch | 0x698100 | 43 |
| expr_87 | ExprNode | None (ram, 0x698194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x698100 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f4, 1) (unique, 0x10000be0, 16), (const, 0x1, 16) | — | — |
| stmt_90 | StmtNode | assignment | 0x698100 | 45 |
| expr_91 | ExprNode | (unique, 0x10000be0, 16) (unique, 0x10000b30, 16) | — | — |
| stmt_92 | StmtNode | assignment | 0x698100 | 46 |
| expr_93 | ExprNode | (unique, 0x10000bf0, 1) (unique, 0x100001f4, 1) | — | — |
| stmt_94 | StmtNode | load | 0x698104 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x698104 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6f8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x698108 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x698108 | 50 |
| expr_101 | ExprNode | None (ram, 0x698194, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x69810c | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69810c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x698110 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000bf1, 1), (const, 0x7, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x698110 | 54 |
| expr_109 | ExprNode | (unique, 0x10000bf1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x698114 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x698118 | 56 |
| expr_113 | ExprNode | None (ram, 0x698194, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x69811c | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69811c | 58 |
| expr_117 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60... | — | — |
| stmt_118 | StmtNode | assignment | 0x69811c | 59 |
| expr_119 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69811c | 60 |
| expr_121 | ExprNode | (unique, 0x1000079d, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69811c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079d, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x698120 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x698124 | 63 |
| expr_127 | ExprNode | None (ram, 0x698194, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x698128 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x698128 | 65 |
| expr_131 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x698128 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x698128 | 67 |
| expr_135 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x698128 | 68 |
| expr_137 | ExprNode | (unique, 0x10000bfa, 8) (unique, 0x10000bf2, 8), (const, 0x7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x698128 | 69 |
| expr_139 | ExprNode | (unique, 0x10000bf2, 8) (unique, 0x100007ad, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x698128 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000bfa, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69812c | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f6, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x69812c | 72 |
| expr_145 | ExprNode | None (ram, 0x698194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x69812c | 73 |
| expr_147 | ExprNode | (unique, 0x100001f5, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x69812c | 74 |
| expr_149 | ExprNode | (unique, 0x100001f6, 1) (unique, 0x100001f5, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | load | 0x698130 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x698130 | 76 |
| expr_153 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x698130 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fd, 8), (const, 0x64, 8) | — | — |
| stmt_156 | StmtNode | load | 0x698134 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x698134 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x698138 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000c02, 4), (const, 0xfffffeff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x698138 | 81 |
| expr_163 | ExprNode | (unique, 0x10000c02, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | store | 0x69813c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c06, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69813c | 83 |
| expr_167 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xc7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69813c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69813c | 85 |
| expr_171 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xc7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69813c | 86 |
| expr_173 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69813c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000315, 8), (const, 0x64, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69813c | 88 |
| expr_177 | ExprNode | (unique, 0x10000c06, 4) (unique, 0x24300, 4) | — | — |
| stmt_178 | StmtNode | call | 0x698140 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x698140 | 90 |
| expr_181 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xc9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x698140 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x698140 | 92 |
| expr_185 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xc9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x698144 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x698144 | 94 |
| expr_189 | ExprNode | None (ram, 0x6985f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x698148 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x698148 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69814c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x698150 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x698150 | 99 |
| expr_199 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x698150 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x698150 | 101 |
| expr_203 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0xd6, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x698160 | 102 |
| expr_205 | ExprNode | None (ram, 0x6984f8, 1) | — | — |
| stmt_206 | StmtNode | load | 0x698164 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x698164 | 104 |
| expr_209 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x698164 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x64, 8) | — | — |
| stmt_212 | StmtNode | load | 0x698168 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x698168 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69816c | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000bd0, 4), (const, 0xf7ffffff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69816c | 109 |
| expr_219 | ExprNode | (unique, 0x10000bd0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | store | 0x698170 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bd4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x698170 | 111 |
| expr_223 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x598, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x698170 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x598, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x698170 | 113 |
| expr_227 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x598, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x698170 | 114 |
| expr_229 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x698170 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034d, 8), (const, 0x64, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x698170 | 116 |
| expr_233 | ExprNode | (unique, 0x10000bd4, 4) (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | call | 0x698174 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x698174 | 118 |
| expr_237 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x59a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x698174 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x698174 | 120 |
| expr_241 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x59a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x698178 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x698178 | 122 |
| expr_245 | ExprNode | None (ram, 0x6985f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x69817c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x69817c | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x698180 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x698184 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x698184 | 127 |
| expr_255 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x5a7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x698184 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x698184 | 129 |
| expr_259 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x5a7, 4) | — | — |
| stmt_260 | StmtNode | store | 0x69818c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x447a0000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69818c | 131 |
| expr_263 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x5aa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69818c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5aa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x69818c | 133 |
| expr_267 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x5aa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x69818c | 134 |
| expr_269 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x69818c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69818c | 136 |
| expr_273 | ExprNode | (unique, 0x10000bd8, 8) (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | load | 0x698194 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x698194 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x698198 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x698198 | 140 |
| expr_281 | ExprNode | None (ram, 0x698260, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x69819c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x69819c | 142 |
| expr_285 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x69819c | 143 |
| expr_287 | ExprNode | (unique, 0x100007dd, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69819c | 144 |
| expr_289 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x100007dd, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69819c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009c5, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6981a0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6981a0 | 147 |
| expr_295 | ExprNode | (unique, 0x100007ed, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6981a0 | 148 |
| expr_297 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x100007ed, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6981a0 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009d5, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6981a8 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6981ac | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6981b0 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6981b4 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6981b4 | 154 |
| expr_309 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6981b4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6981b4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000bb0, 8) (unique, 0x10000c0a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6981b4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c0a, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6981b8 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6981b8 | 159 |
| expr_319 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6981b8 | 160 |
| expr_321 | ExprNode | (unique, 0x100007fd, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6981b8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fd, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6981bc | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6981c0 | 163 |
| expr_327 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6981d0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6981d0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000b40, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6981d0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x10000b48, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6981d0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6981d0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000b58, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6981d0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000b60, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6981d0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_342 | StmtNode | load | 0x6981d0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000b50, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6981d0 | 172 |
| expr_345 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000b68, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6981dc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0xc0400000, 4) | — | — |
| stmt_348 | StmtNode | call | 0x6981f4 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x10000c12, 8), (register,... | — | — |
| stmt_350 | StmtNode | assignment | 0x6981f4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x184, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6981f4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x184, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6981f4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (const, 0x184, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6981f4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (const, 0x184, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6981f4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x184, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6981f4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x184, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6981f4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x184, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6981f4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x184, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6981f4 | 183 |
| expr_367 | ExprNode | (ram, 0xcd766c, 4) (ram, 0xcd766c, 4), (const, 0x184, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6981f4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x184, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6981f4 | 185 |
| expr_371 | ExprNode | (ram, 0xda67d4, 4) (ram, 0xda67d4, 4), (const, 0x184, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6981f4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000c12, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6981f4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000c1a, 8) (register, 0x4010, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6981f8 | 188 |
| expr_377 | ExprNode | None (ram, 0x698260, 1), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6981fc | 189 |
| expr_379 | ExprNode | (unique, 0x10000c22, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6981fc | 190 |
| expr_381 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000c22, 8) | — | — |
| stmt_382 | StmtNode | load | 0x698200 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b70, 8) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x698200 | 192 |
| expr_385 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000216, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x698200 | 193 |
| expr_387 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x18, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x698204 | 194 |
| expr_389 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000c2a, 8), (const, 0x70000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x698204 | 195 |
| expr_391 | ExprNode | (unique, 0x10000c2a, 8) (unique, 0x10000b70, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x698208 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20000, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x69820c | 197 |
| expr_395 | ExprNode | None (ram, 0x698260, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | load | 0x698210 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x698210 | 199 |
| expr_399 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000216, 8), (const, 0x39, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x698210 | 200 |
| expr_401 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x698210 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fd, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x698214 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x698218 | 203 |
| expr_407 | ExprNode | None (ram, 0x698260, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x69821c | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x69821c | 205 |
| expr_411 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000216, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_412 | StmtNode | assignment | 0x69821c | 206 |
| expr_413 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x69821c | 207 |
| expr_415 | ExprNode | (unique, 0x10000c3a, 8) (unique, 0x10000c32, 8), (const, 0x7, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69821c | 208 |
| expr_417 | ExprNode | (unique, 0x10000c32, 8) (unique, 0x10000415, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x69821c | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c3a, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x698220 | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f8, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x698220 | 211 |
| expr_423 | ExprNode | None (ram, 0x698260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x698220 | 212 |
| expr_425 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x698220 | 213 |
| expr_427 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x100001f7, 1), (const, 0x1, 1) | — | — |
| stmt_428 | StmtNode | load | 0x698224 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x698224 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x698228 | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x698228 | 217 |
| expr_435 | ExprNode | None (ram, 0x698244, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | call | 0x698230 | 218 |
| expr_437 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000216, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x698230 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6980a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6980a0 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6980a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8) | inferred |
| 3 | 0x6980a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f3, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6980a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6985f0, 1) |  | (ram, 0x6985f0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6980a4 | (unique, 0x100001f3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001f3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6980a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6980a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 8 | 0x6980b8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 9 | 0x6980bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 10 | 0x6980c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x6980c0 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6980c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0xb0, 8) | inferred |
| 13 | 0x6980c4 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 14 | 0x6980d0 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6980d0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000024d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000024d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6980d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000bb8, 8) | exact |
| 17 | 0x6980d0 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0x85cd40, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0x85cd40, 8) | inferred |
| 18 | 0x6980d0 | (unique, 0x10000bb8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000bb8, 8) | (unique, 0x1a5600, 8) | inferred |
| 19 | 0x6980d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c03126f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c03126f, 4) | inferred |
| 20 | 0x6980dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 21 | 0x6980e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x6980e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 23 | 0x6980f0 | (register, 0x4000, 1) = (ram, 0x322380, 8)((unique, 0x10000275, 8), (unique, 0x10000bc0, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x10000bc8, 8)) | (register, 0x4000, 1) | (ram, 0x322380, 8), (unique, 0x10000275, 8), (unique, 0x10000bc0, 8... | inferred |
| 24 | 0x6980f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | inferred |
| 25 | 0x6980f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | inferred |
| 26 | 0x6980f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7e, 4) | inferred |
| 27 | 0x6980f0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x6980f0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7e, 4) | inferred |
| 29 | 0x6980f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | inferred |
| 30 | 0x6980f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7e, 4) | inferred |
| 31 | 0x6980f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7e, 4) | inferred |
| 32 | 0x6980f0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x7e, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x7e, 4) | inferred |
| 33 | 0x6980f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 34 | 0x6980f0 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x7e, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x6980f0 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xda6760, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xda6760, 8) | inferred |
| 36 | 0x6980f0 | (unique, 0x10000bc0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bc0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6980f0 | (unique, 0x10000bc8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bc8, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x6980f4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 39 | 0x6980f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x698164, 1) |  | (ram, 0x698164, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x6980f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 41 | 0x6980fc | (unique, 0x10000b30, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000b30, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x698100 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000bf0, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000bf0, 1), (const, 0x0, 16) | inferred |
| 43 | 0x698100 | if ((unique, 0x30c00, 1)) goto (ram, 0x698194, 1) |  | (ram, 0x698194, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x698100 | (unique, 0x100001f4, 1) = int_and((unique, 0x10000be0, 16), (const, 0x1, 16)) | (unique, 0x100001f4, 1) | (unique, 0x10000be0, 16), (const, 0x1, 16) | inferred |
| 45 | 0x698100 | (unique, 0x10000be0, 16) = cast((unique, 0x10000b30, 16)) | (unique, 0x10000be0, 16) | (unique, 0x10000b30, 16) | inferred |
| 46 | 0x698100 | (unique, 0x10000bf0, 1) = cast((unique, 0x100001f4, 1)) | (unique, 0x10000bf0, 1) | (unique, 0x100001f4, 1) | inferred |
| 47 | 0x698104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x698104 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6f8, 8) | inferred |
| 49 | 0x698108 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x698108 | if ((unique, 0x31600, 1)) goto (ram, 0x698194, 1) |  | (ram, 0x698194, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x69810c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x69810c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 53 | 0x698110 | (unique, 0x24300, 1) = int_and((unique, 0x10000bf1, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000bf1, 1), (const, 0x7, 1) | inferred |
| 54 | 0x698110 | (unique, 0x10000bf1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bf1, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x698114 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 56 | 0x698118 | if ((register, 0x108, 1)) goto (ram, 0x698194, 1) |  | (ram, 0x698194, 1), (register, 0x108, 1) | inferred |
| 57 | 0x69811c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x69811c | (unique, 0x100002cd, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x100002cd, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 59 | 0x69811c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x69811c | (unique, 0x1000079d, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x1000079d, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x69811c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079d, 8), (const, 0xc, 8) | inferred |
| 62 | 0x698120 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 63 | 0x698124 | if ((register, 0x108, 1)) goto (ram, 0x698194, 1) |  | (ram, 0x698194, 1), (register, 0x108, 1) | inferred |
| 64 | 0x698128 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x698128 | (unique, 0x100002e5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002e5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 66 | 0x698128 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 67 | 0x698128 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 68 | 0x698128 | (unique, 0x10000bfa, 8) = (unique, 0x10000bf2, 8) + (const, 0x7, 8) | (unique, 0x10000bfa, 8) | (unique, 0x10000bf2, 8), (const, 0x7, 8) | exact |
| 69 | 0x698128 | (unique, 0x10000bf2, 8) = cast((unique, 0x100007ad, 8)) | (unique, 0x10000bf2, 8) | (unique, 0x100007ad, 8) | inferred |
| 70 | 0x698128 | (unique, 0xbc00, 8) = cast((unique, 0x10000bfa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bfa, 8) | inferred |
| 71 | 0x69812c | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f6, 1), (const, 0x0, 1) | inferred |
| 72 | 0x69812c | if ((unique, 0x30c00, 1)) goto (ram, 0x698194, 1) |  | (ram, 0x698194, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x69812c | (unique, 0x100001f5, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001f5, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 74 | 0x69812c | (unique, 0x100001f6, 1) = int_and((unique, 0x100001f5, 1), (const, 0x1, 1)) | (unique, 0x100001f6, 1) | (unique, 0x100001f5, 1), (const, 0x1, 1) | inferred |
| 75 | 0x698130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x698130 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x698130 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fd, 8), (const, 0x64, 8) | inferred |
| 78 | 0x698134 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x698134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 80 | 0x698138 | (unique, 0x24300, 4) = int_and((unique, 0x10000c02, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000c02, 4), (const, 0xfffffeff, 4) | inferred |
| 81 | 0x698138 | (unique, 0x10000c02, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c02, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x69813c | *((unique, 0xc000, 8)) = (unique, 0x10000c06, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c06, 4) | exact |
| 83 | 0x69813c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xc7, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xc7, 4) | inferred |
| 84 | 0x69813c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7, 4) | inferred |
| 85 | 0x69813c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xc7, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xc7, 4) | inferred |
| 86 | 0x69813c | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x69813c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8), (const, 0x64, 8) | inferred |
| 88 | 0x69813c | (unique, 0x10000c06, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000c06, 4) | (unique, 0x24300, 4) | inferred |
| 89 | 0x698140 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x698140 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xc9, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xc9, 4) | inferred |
| 91 | 0x698140 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 92 | 0x698140 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xc9, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xc9, 4) | inferred |
| 93 | 0x698144 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x698144 | if ((unique, 0x31600, 1)) goto (ram, 0x6985f0, 1) |  | (ram, 0x6985f0, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x698148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x698148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 97 | 0x69814c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 98 | 0x698150 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x698150 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0xd6, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0xd6, 4) | inferred |
| 100 | 0x698150 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd6, 4) | inferred |
| 101 | 0x698150 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0xd6, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0xd6, 4) | inferred |
| 102 | 0x698160 | branch((ram, 0x6984f8, 1)) |  | (ram, 0x6984f8, 1) | inferred |
| 103 | 0x698164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x698164 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x698164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x64, 8) | inferred |
| 106 | 0x698168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x698168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 108 | 0x69816c | (unique, 0x24300, 4) = int_and((unique, 0x10000bd0, 4), (const, 0xf7ffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000bd0, 4), (const, 0xf7ffffff, 4) | inferred |
| 109 | 0x69816c | (unique, 0x10000bd0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000bd0, 4) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x698170 | *((unique, 0xc000, 8)) = (unique, 0x10000bd4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000bd4, 4) | exact |
| 111 | 0x698170 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x598, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x598, 4) | inferred |
| 112 | 0x698170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x598, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x598, 4) | inferred |
| 113 | 0x698170 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x598, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x598, 4) | inferred |
| 114 | 0x698170 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x698170 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0x64, 8) | inferred |
| 116 | 0x698170 | (unique, 0x10000bd4, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000bd4, 4) | (unique, 0x24300, 4) | inferred |
| 117 | 0x698174 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x698174 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x59a, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x59a, 4) | inferred |
| 119 | 0x698174 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59a, 4) | inferred |
| 120 | 0x698174 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x59a, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x59a, 4) | inferred |
| 121 | 0x698178 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x698178 | if ((unique, 0x31600, 1)) goto (ram, 0x6985f0, 1) |  | (ram, 0x6985f0, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x69817c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x69817c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 125 | 0x698180 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 126 | 0x698184 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x698184 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x5a7, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x5a7, 4) | inferred |
| 128 | 0x698184 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a7, 4) | inferred |
| 129 | 0x698184 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x5a7, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x5a7, 4) | inferred |
| 130 | 0x69818c | *((unique, 0x10000bd8, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd8, 8), (const, 0x447a0000, 4) | exact |
| 131 | 0x69818c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x5aa, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x5aa, 4) | inferred |
| 132 | 0x69818c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5aa, 4) | inferred |
| 133 | 0x69818c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x5aa, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x5aa, 4) | inferred |
| 134 | 0x69818c | (unique, 0x1000036d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 135 | 0x69818c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 136 | 0x69818c | (unique, 0x10000bd8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bd8, 8) | (unique, 0xc000, 8) | inferred |
| 137 | 0x698194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x698194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 139 | 0x698198 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x698198 | if ((unique, 0x31600, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x69819c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x69819c | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x69819c | (unique, 0x100007dd, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x100007dd, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 144 | 0x69819c | (unique, 0x100009c5, 8) = ptrsub((unique, 0x100007dd, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0x100007dd, 8), (const, 0x0, 8) | inferred |
| 145 | 0x69819c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009c5, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6981a0 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6981a0 | (unique, 0x100007ed, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100007ed, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6981a0 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x100007ed, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6981a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009d5, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6981a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 151 | 0x6981ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 152 | 0x6981b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6981b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x6981b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8) | inferred |
| 155 | 0x6981b4 | (unique, 0x10000ba8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x6981b4 | (unique, 0x10000bb0, 8) = copy((unique, 0x10000c0a, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000c0a, 8) | inferred |
| 157 | 0x6981b4 | (unique, 0x10000c0a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x6981b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6981b8 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6981b8 | (unique, 0x100007fd, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100007fd, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6981b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fd, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6981bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 163 | 0x6981c0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 164 | 0x6981d0 | (unique, 0x10000b40, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b40, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6981d0 | (unique, 0x10000b48, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x0, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000b40, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6981d0 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x10000b48, 8), (const, 0x0, 8)) | (unique, 0x10000b50, 8) | (unique, 0x10000b48, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6981d0 | (unique, 0x10000b58, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b58, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6981d0 | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000b58, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6981d0 | (unique, 0x10000b68, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x4, 8)) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6981d0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 171 | 0x6981d0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000b50, 8) | exact |
| 172 | 0x6981d0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000b68, 8) | exact |
| 173 | 0x6981dc | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0xc0400000, 4) | inferred |
| 174 | 0x6981f4 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000c12, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x10000c1a, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000c12, 8), (register, 0x5000, 4),... | inferred |
| 175 | 0x6981f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x184, 4) | inferred |
| 176 | 0x6981f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x184, 4) | inferred |
| 177 | 0x6981f4 | (stack, 0xffffffffffffff60, 8) = indirect((register, 0x4040, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (const, 0x184, 4) | inferred |
| 178 | 0x6981f4 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x48f00, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (const, 0x184, 4) | inferred |
| 179 | 0x6981f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x184, 4) | inferred |
| 180 | 0x6981f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x184, 4) | inferred |
| 181 | 0x6981f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x184, 4) | inferred |
| 182 | 0x6981f4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x184, 4) | inferred |
| 183 | 0x6981f4 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x184, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x184, 4) | inferred |
| 184 | 0x6981f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 185 | 0x6981f4 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x184, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x184, 4) | inferred |
| 186 | 0x6981f4 | (unique, 0x10000c12, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c12, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x6981f4 | (unique, 0x10000c1a, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000c1a, 8) | (register, 0x4010, 8) | inferred |
| 188 | 0x6981f8 | if ((register, 0x4000, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (register, 0x4000, 1) | inferred |
| 189 | 0x6981fc | (unique, 0x10000c22, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x10000c22, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 190 | 0x6981fc | (unique, 0x10000216, 8) = cast((unique, 0x10000c22, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000c22, 8) | inferred |
| 191 | 0x698200 | (unique, 0x10000b70, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b70, 8) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 192 | 0x698200 | (unique, 0x100003dd, 8) = ptradd((unique, 0x10000216, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000216, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 193 | 0x698200 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x18, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x18, 8) | inferred |
| 194 | 0x698204 | (unique, 0x24300, 1) = int_and((unique, 0x10000c2a, 8), (const, 0x70000, 8)) | (unique, 0x24300, 1) | (unique, 0x10000c2a, 8), (const, 0x70000, 8) | inferred |
| 195 | 0x698204 | (unique, 0x10000c2a, 8) = cast((unique, 0x10000b70, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x10000b70, 8) | inferred |
| 196 | 0x698208 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20000, 8)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20000, 8) | inferred |
| 197 | 0x69820c | if ((register, 0x108, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (register, 0x108, 1) | inferred |
| 198 | 0x698210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x698210 | (unique, 0x100003f5, 8) = ptradd((unique, 0x10000216, 8), (const, 0x39, 8), (const, 0x20, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000216, 8), (const, 0x39, 8), (const, 0x20, 8) | inferred |
| 200 | 0x698210 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x8, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x8, 8) | inferred |
| 201 | 0x698210 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fd, 8), (const, 0xc, 8) | inferred |
| 202 | 0x698214 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 203 | 0x698218 | if ((register, 0x108, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (register, 0x108, 1) | inferred |
| 204 | 0x69821c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x69821c | (unique, 0x1000040d, 8) = ptradd((unique, 0x10000216, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000216, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 206 | 0x69821c | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 207 | 0x69821c | (unique, 0x10000c3a, 8) = (unique, 0x10000c32, 8) + (const, 0x7, 8) | (unique, 0x10000c3a, 8) | (unique, 0x10000c32, 8), (const, 0x7, 8) | exact |
| 208 | 0x69821c | (unique, 0x10000c32, 8) = cast((unique, 0x10000415, 8)) | (unique, 0x10000c32, 8) | (unique, 0x10000415, 8) | inferred |
| 209 | 0x69821c | (unique, 0xbc00, 8) = cast((unique, 0x10000c3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c3a, 8) | inferred |
| 210 | 0x698220 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f8, 1), (const, 0x0, 1) | inferred |
| 211 | 0x698220 | if ((unique, 0x30c00, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x698220 | (unique, 0x100001f7, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100001f7, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 213 | 0x698220 | (unique, 0x100001f8, 1) = int_and((unique, 0x100001f7, 1), (const, 0x1, 1)) | (unique, 0x100001f8, 1) | (unique, 0x100001f7, 1), (const, 0x1, 1) | inferred |
| 214 | 0x698224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x698224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 216 | 0x698228 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x698228 | if ((unique, 0x31400, 1)) goto (ram, 0x698244, 1) |  | (ram, 0x698244, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x698230 | (ram, 0x325610, 8)((unique, 0x10000216, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000216, 8) | inferred |
| 219 | 0x698230 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4) | inferred |
| 220 | 0x698230 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 221 | 0x698230 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4) | inferred |
| 222 | 0x698230 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4) | inferred |
| 223 | 0x698230 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1ba, 4) | inferred |
| 224 | 0x698230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ba, 4) | inferred |
| 225 | 0x698230 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4) | inferred |
| 226 | 0x698230 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1ba, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1ba, 4) | inferred |
| 227 | 0x698230 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ba, 4) | inferred |
| 228 | 0x698230 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x1ba, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x1ba, 4) | inferred |
| 229 | 0x698234 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x698234 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 231 | 0x698238 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 232 | 0x69823c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 233 | 0x69823c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1c5, 4) | inferred |
| 234 | 0x69823c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c5, 4) | inferred |
| 235 | 0x69823c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c5, 4) | inferred |
| 236 | 0x69823c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c5, 4) | inferred |
| 237 | 0x69823c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4) | inferred |
| 238 | 0x69823c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4) | inferred |
| 239 | 0x69823c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4) | inferred |
| 240 | 0x69823c | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1c5, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1c5, 4) | inferred |
| 241 | 0x69823c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c5, 4) | inferred |
| 242 | 0x69823c | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x1c5, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x1c5, 4) | inferred |
| 243 | 0x698240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x698240 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x18, 8) | inferred |
| 245 | 0x698244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x698244 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 247 | 0x698244 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 248 | 0x698244 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 249 | 0x698244 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 250 | 0x698244 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 251 | 0x698244 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 252 | 0x698244 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 253 | 0x698244 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 254 | 0x698244 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 255 | 0x698244 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 256 | 0x698244 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 257 | 0x698244 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 258 | 0x69824c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x69824c | if ((unique, 0x2b00, 1)) goto (ram, 0x698260, 1) |  | (ram, 0x698260, 1), (unique, 0x2b00, 1) | inferred |
| 260 | 0x698250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x698250 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x698250 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044d, 8), (const, 0x64, 8) | inferred |
| 263 | 0x698254 | (unique, 0x24300, 4) = int_and((unique, 0x10000c42, 4), (const, 0xfffffeff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000c42, 4), (const, 0xfffffeff, 4) | inferred |
| 264 | 0x698254 | (unique, 0x10000c42, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c42, 4) | (unique, 0x48f00, 4) | inferred |
| 265 | 0x698258 | *((unique, 0xc000, 8)) = (unique, 0x10000c46, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c46, 4) | exact |
| 266 | 0x698258 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1e4, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1e4, 4) | inferred |
| 267 | 0x698258 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e4, 4) | inferred |
| 268 | 0x698258 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x1e4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x1e4, 4) | inferred |
| 269 | 0x698258 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x698258 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045d, 8), (const, 0x64, 8) | inferred |
| 271 | 0x698258 | (unique, 0x10000c46, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000c46, 4) | (unique, 0x24300, 4) | inferred |
| 272 | 0x698260 | (register, 0x5000, 4) = (ram, 0x32b150, 8)() | (register, 0x5000, 4) | (ram, 0x32b150, 8) | inferred |
| 273 | 0x698260 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1e7, 4) | inferred |
| 274 | 0x698260 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 275 | 0x698260 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e7, 4) | inferred |
| 276 | 0x698260 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 277 | 0x698260 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e7, 4) | inferred |
| 278 | 0x698260 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 279 | 0x698260 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e7, 4) | inferred |
| 280 | 0x698260 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 281 | 0x698260 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1e7, 4) | inferred |
| 282 | 0x698260 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 283 | 0x698260 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e7, 4) | inferred |
| 284 | 0x698260 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 285 | 0x698260 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4) | inferred |
| 286 | 0x698260 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 287 | 0x698260 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x1e7, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x1e7, 4) | inferred |
| 288 | 0x698260 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0... | inferred |
| 289 | 0x698260 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e7, 4) | inferred |
| 290 | 0x698260 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 291 | 0x698260 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x1e7, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x1e7, 4) | inferred |
| 292 | 0x698260 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0... | inferred |
| 293 | 0x698288 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 294 | 0x69828c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 295 | 0x698294 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 296 | 0x698294 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 297 | 0x698298 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42ff0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42ff0000, 4) | inferred |
| 298 | 0x69829c | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x6982a0 | (register, 0x5000, 4) = (ram, 0x328d00, 8)() | (register, 0x5000, 4) | (ram, 0x328d00, 8) | inferred |
| 300 | 0x6982a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x21f, 4) | inferred |
| 301 | 0x6982a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x21f, 4) | inferred |
| 302 | 0x6982a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x21f, 4) | inferred |
| 303 | 0x6982a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21f, 4) | inferred |
| 304 | 0x6982a0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21f, 4) | inferred |
| 305 | 0x6982a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21f, 4) | inferred |
| 306 | 0x6982a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | inferred |
| 307 | 0x6982a0 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x21f, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x21f, 4) | inferred |
| 308 | 0x6982a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21f, 4) | inferred |
| 309 | 0x6982a0 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x21f, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x21f, 4) | inferred |
| 310 | 0x6982a8 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 311 | 0x6982ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 312 | 0x6982b0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 313 | 0x6982b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x6982b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42ff0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42ff0000, 4) | inferred |
| 315 | 0x6982b8 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 316 | 0x6982bc | (register, 0x5000, 4) = (ram, 0x3216a0, 8)() | (register, 0x5000, 4) | (ram, 0x3216a0, 8) | inferred |
| 317 | 0x6982bc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x23a, 4) | inferred |
| 318 | 0x6982bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x23a, 4) | inferred |
| 319 | 0x6982bc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x23a, 4) | inferred |
| 320 | 0x6982bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x23a, 4) | inferred |
| 321 | 0x6982bc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x23a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x23a, 4) | inferred |
| 322 | 0x6982bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23a, 4) | inferred |
| 323 | 0x6982bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23a, 4) | inferred |
| 324 | 0x6982bc | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x23a, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x23a, 4) | inferred |
| 325 | 0x6982bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23a, 4) | inferred |
| 326 | 0x6982bc | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x23a, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x23a, 4) | inferred |
| 327 | 0x6982c4 | (register, 0x5020, 4) = float_mult((ram, 0xcd766c, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (ram, 0xcd766c, 4), (const, 0x437f0000, 4) | inferred |
| 328 | 0x6982c8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b800000, 4) | inferred |
| 329 | 0x6982cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 330 | 0x6982cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x6982d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42ff0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42ff0000, 4) | inferred |
| 332 | 0x6982d4 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 333 | 0x6982d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 334 | 0x6982d8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x255, 4) | inferred |
| 335 | 0x6982d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x255, 4) | inferred |
| 336 | 0x6982d8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x255, 4) | inferred |
| 337 | 0x6982d8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x255, 4) | inferred |
| 338 | 0x6982d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x255, 4) | inferred |
| 339 | 0x6982d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x255, 4) | inferred |
| 340 | 0x6982d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x255, 4) | inferred |
| 341 | 0x6982d8 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x255, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x255, 4) | inferred |
| 342 | 0x6982d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x255, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x255, 4) | inferred |
| 343 | 0x6982d8 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x255, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x255, 4) | inferred |
| 344 | 0x6982ec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 345 | 0x6982f0 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 346 | 0x6982f4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 347 | 0x6982f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42400000, 4) | inferred |
| 348 | 0x6982fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 349 | 0x698300 | (register, 0x4020, 1) = (unique, 0x100001f9, 1) + (const, 0x30, 1) | (register, 0x4020, 1) | (unique, 0x100001f9, 1), (const, 0x30, 1) | exact |
| 350 | 0x698304 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 351 | 0x698314 | (ram, 0x327980, 8)((unique, 0x10000c4a, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000c4a, 8), (register, 0x4008, 1),... | inferred |
| 352 | 0x698314 | (register, 0x4008, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 353 | 0x698314 | (register, 0x4010, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 354 | 0x698314 | (register, 0x4018, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 355 | 0x698314 | (unique, 0x100001f9, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100001f9, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 356 | 0x698314 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x289, 4) | inferred |
| 357 | 0x698314 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x289, 4) | inferred |
| 358 | 0x698314 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x289, 4) | inferred |
| 359 | 0x698314 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x289, 4) | inferred |
| 360 | 0x698314 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x289, 4) | inferred |
| 361 | 0x698314 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x289, 4) | inferred |
| 362 | 0x698314 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x289, 4) | inferred |
| 363 | 0x698314 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x289, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x289, 4) | inferred |
| 364 | 0x698314 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x289, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x289, 4) | inferred |
| 365 | 0x698314 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x289, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x289, 4) | inferred |
| 366 | 0x698314 | (unique, 0x10000c4a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c4a, 8) | (unique, 0x23700, 8) | inferred |
| 367 | 0x698318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x698318 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x698318 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8), (const, 0x64, 8) | inferred |
| 370 | 0x69831c | (unique, 0x30900, 4) = int_right((unique, 0x10000c52, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (unique, 0x10000c52, 4), (const, 0x1b, 4) | inferred |
| 371 | 0x69831c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 372 | 0x69831c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x69831c | if ((unique, 0x30c00, 1)) goto (ram, 0x6983d0, 1) |  | (ram, 0x6983d0, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x69831c | (unique, 0x10000c52, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000c52, 4) | (unique, 0x48f00, 4) | inferred |
| 375 | 0x698324 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 376 | 0x698324 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x698324 | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x68, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000485, 8), (const, 0x68, 8) | inferred |
| 378 | 0x698324 | (unique, 0x100009ed, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x10000835, 8), (const, 0x0, 8) | inferred |
| 379 | 0x698324 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ed, 8), (const, 0x8, 8) | inferred |
| 380 | 0x69832c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbc23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbc23d70a, 4) | inferred |
| 381 | 0x698330 | if ((register, 0x100, 1)) goto (ram, 0x6983d0, 1) |  | (ram, 0x6983d0, 1), (register, 0x100, 1) | inferred |
| 382 | 0x698338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x698338 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x698338 | (unique, 0x10000845, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 385 | 0x698338 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x10000845, 8), (const, 0x0, 8) | inferred |
| 386 | 0x698338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009fd, 8), (const, 0x18, 8) | inferred |
| 387 | 0x698340 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000855, 8) | exact |
| 388 | 0x698340 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 389 | 0x698340 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x698340 | (unique, 0x100004b5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 391 | 0x698340 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x698340 | (unique, 0x10000855, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 393 | 0x698340 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100004a5, 8), (const, 0x68, 8) | inferred |
| 394 | 0x698340 | (unique, 0x10000865, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x68, 8)) | (unique, 0x10000865, 8) | (unique, 0x100004bd, 8), (const, 0x68, 8) | inferred |
| 395 | 0x698340 | (unique, 0x10000a0d, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x0, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x10000865, 8), (const, 0x0, 8) | inferred |
| 396 | 0x698340 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a0d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a0d, 8), (const, 0x4, 8) | inferred |
| 397 | 0x698344 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x698344 | (unique, 0x10000875, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 399 | 0x698344 | (unique, 0x10000a1d, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x0, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000875, 8), (const, 0x0, 8) | inferred |
| 400 | 0x698344 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a1d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a1d, 8), (const, 0x8, 8) | inferred |
| 401 | 0x698348 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x698350 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 403 | 0x698354 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 404 | 0x698354 | (unique, 0x3b500, 8) = phi((unique, 0x10000b98, 8), (unique, 0x10000ba0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b98, 8), (unique, 0x10000ba0, 8) | inferred |
| 405 | 0x698354 | (unique, 0x10000b98, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b98, 8) | (unique, 0x23700, 8) | inferred |
| 406 | 0x698354 | (unique, 0x10000ba0, 8) = copy((unique, 0x10000c56, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x10000c56, 8) | inferred |
| 407 | 0x698354 | (unique, 0x10000c56, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c56, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x698358 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 409 | 0x698358 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 410 | 0x698358 | (unique, 0x10000885, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 411 | 0x698358 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000885, 8), (const, 0x8, 8) | inferred |
| 412 | 0x69835c | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 413 | 0x698360 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 414 | 0x698364 | (register, 0x5060, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x698368 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a35, 8) | exact |
| 416 | 0x698368 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 417 | 0x698368 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 418 | 0x698368 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 419 | 0x698368 | (unique, 0x10000895, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 420 | 0x698368 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0x100004fd, 8), (const, 0x0, 8) | inferred |
| 421 | 0x698368 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000895, 8), (const, 0x0, 8) | inferred |
| 422 | 0x698368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000089d, 8), (const, 0x4, 8) | inferred |
| 423 | 0x698370 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 424 | 0x698378 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 425 | 0x698378 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x69837c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 427 | 0x69837c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 428 | 0x698380 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 429 | 0x698380 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 430 | 0x698388 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 431 | 0x698388 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4) | inferred |
| 432 | 0x698388 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4) | inferred |
| 433 | 0x698390 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x10000c5e, 8), (const, 0x1, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 434 | 0x698390 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x316, 4) | inferred |
| 435 | 0x698390 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5040, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5040, 4), (const, 0x316, 4) | inferred |
| 436 | 0x698390 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x316, 4) | inferred |
| 437 | 0x698390 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x316, 4) | inferred |
| 438 | 0x698390 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x316, 4) | inferred |
| 439 | 0x698390 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x316, 4) | inferred |
| 440 | 0x698390 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x316, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x316, 4) | inferred |
| 441 | 0x698390 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x316, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x316, 4) | inferred |
| 442 | 0x698390 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x316, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x316, 4) | inferred |
| 443 | 0x698390 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x316, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x316, 4) | inferred |
| 444 | 0x698390 | (unique, 0x10000c5e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c5e, 8) | (register, 0x4000, 8) | inferred |
| 445 | 0x698394 | if ((register, 0x4000, 1)) goto (ram, 0x6983cc, 1) |  | (ram, 0x6983cc, 1), (register, 0x4000, 1) | inferred |
| 446 | 0x6983a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 447 | 0x6983a4 | (stack, 0xffffffffffffff38, 4) = copy((stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 448 | 0x6983ac | (ram, 0x3280d0, 8)((unique, 0x10000255, 8), (unique, 0x10000c66, 8)) |  | (ram, 0x3280d0, 8), (unique, 0x10000255, 8), (unique, 0x10000c66, 8) | inferred |
| 449 | 0x6983ac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x32c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x32c, 4) | inferred |
| 450 | 0x6983ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x32c, 4) | inferred |
| 451 | 0x6983ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x32c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x32c, 4) | inferred |
| 452 | 0x6983ac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x32c, 4) | inferred |
| 453 | 0x6983ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32c, 4) | inferred |
| 454 | 0x6983ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x32c, 4) | inferred |
| 455 | 0x6983ac | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x32c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x32c, 4) | inferred |
| 456 | 0x6983ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32c, 4) | inferred |
| 457 | 0x6983ac | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x32c, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x32c, 4) | inferred |
| 458 | 0x6983ac | (unique, 0x10000255, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000255, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 459 | 0x6983ac | (unique, 0x10000c66, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000c66, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 460 | 0x6983c8 | (ram, 0x31dc20, 8)((unique, 0x1000025d, 8), (unique, 0x10000c6e, 8), (const, 0xc2c80000, 4), (const, 0x1, 1)) |  | (ram, 0x31dc20, 8), (unique, 0x1000025d, 8), (unique, 0x10000c6e, 8... | inferred |
| 461 | 0x6983c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x33a, 4) | inferred |
| 462 | 0x6983c8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x33a, 4) | inferred |
| 463 | 0x6983c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x33a, 4) | inferred |
| 464 | 0x6983c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x33a, 4) | inferred |
| 465 | 0x6983c8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x33a, 4) | inferred |
| 466 | 0x6983c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x33a, 4) | inferred |
| 467 | 0x6983c8 | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x33a, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x33a, 4) | inferred |
| 468 | 0x6983c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33a, 4) | inferred |
| 469 | 0x6983c8 | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x33a, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x33a, 4) | inferred |
| 470 | 0x6983c8 | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 471 | 0x6983c8 | (unique, 0x10000c6e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c6e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 472 | 0x6983cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x6983cc | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 474 | 0x6983cc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 475 | 0x6983cc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 476 | 0x6983cc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 477 | 0x6983cc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 478 | 0x6983cc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 479 | 0x6983cc | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 480 | 0x6983cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 481 | 0x6983cc | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 482 | 0x6983cc | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x6983cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051d, 8), (const, 0x64, 8) | inferred |
| 484 | 0x6983d0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 485 | 0x6983d0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 486 | 0x6983d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 487 | 0x6983d0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 488 | 0x6983d0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 489 | 0x6983d0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 490 | 0x6983d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 491 | 0x6983d0 | (ram, 0xcd766c, 4) = phi((ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (ram, 0xcd766c, 4), (ram, 0xcd766c, 4) | inferred |
| 492 | 0x6983d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 493 | 0x6983d0 | (ram, 0xda67d4, 4) = phi((ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (ram, 0xda67d4, 4), (ram, 0xda67d4, 4) | inferred |
| 494 | 0x6983d8 | (unique, 0x5a100, 4) = int_or((unique, 0x10000c76, 4), (const, 0x8000100, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000c76, 4), (const, 0x8000100, 4) | inferred |
| 495 | 0x6983d8 | (unique, 0x10000c76, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000c76, 4) | (register, 0x4040, 4) | inferred |
| 496 | 0x6983dc | *((unique, 0xc000, 8)) = (unique, 0x10000c7a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000c7a, 4) | exact |
| 497 | 0x6983dc | (ram, 0xcd766c, 4) = indirect((ram, 0xcd766c, 4), (const, 0x345, 4)) | (ram, 0xcd766c, 4) | (ram, 0xcd766c, 4), (const, 0x345, 4) | inferred |
| 498 | 0x6983dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x345, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x345, 4) | inferred |
| 499 | 0x6983dc | (ram, 0xda67d4, 4) = indirect((ram, 0xda67d4, 4), (const, 0x345, 4)) | (ram, 0xda67d4, 4) | (ram, 0xda67d4, 4), (const, 0x345, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x698078\n0x6980a4"]
    BB1["Block 1\n0x6985f0\n0x698610"]
    BB2["Block 2\n0x6980a8\n0x6980f4"]
    BB3["Block 3\n0x698164\n0x698178"]
    BB4["Block 4\n0x69817c\n0x698610"]
    BB5["Block 5\n0x6985f0\n0x698610"]
    BB6["Block 6\n0x6980f8\n0x698100"]
    BB7["Block 7\n0x698104\n0x698108"]
    BB8["Block 8\n0x69810c\n0x698118"]
    BB9["Block 9\n0x69811c\n0x698124"]
    BB10["Block 10\n0x698128\n0x69812c"]
    BB11["Block 11\n0x698130\n0x698144"]
    BB12["Block 12\n0x6985f0\n0x698610"]
    BB13["Block 13\n0x698148\n0x698160"]
    BB14["Block 14\n0x698194\n0x698198"]
    BB15["Block 15\n0x69819c\n0x6981b4"]
    BB16["Block 16\n0x6981b4\n0x6981b4"]
    BB17["Block 17\n0x6981b4\n0x6981f8"]
    BB18["Block 18\n0x6981fc\n0x69820c"]
    BB19["Block 19\n0x698210\n0x698218"]
    BB20["Block 20\n0x69821c\n0x698220"]
    BB21["Block 21\n0x698224\n0x698228"]
    BB22["Block 22\n0x69822c\n0x698240"]
    BB23["Block 23\n0x698244\n0x69824c"]
    BB24["Block 24\n0x698250\n0x698610"]
    BB25["Block 25\n0x698260\n0x69831c"]
    BB26["Block 26\n0x698320\n0x698330"]
    BB27["Block 27\n0x698334\n0x698354"]
    BB28["Block 28\n0x698354\n0x698354"]
    BB29["Block 29\n0x698354\n0x698394"]
    BB30["Block 30\n0x698398\n0x6983c8"]
    BB31["Block 31\n0x6983cc\n0x6983cc"]
    BB32["Block 32\n0x6983d0\n0x698410"]
    BB33["Block 33\n0x698414\n0x69842c"]
    BB34["Block 34\n0x69842c\n0x69842c"]
    BB35["Block 35\n0x69842c\n0x698440"]
    BB36["Block 36\n0x6984d4\n0x6984d8"]
    BB37["Block 37\n0x6984dc\n0x6984e4"]
    BB38["Block 38\n0x698508\n0x69850c"]
    BB39["Block 39\n0x698510\n0x698524"]
    BB40["Block 40\n0x698614\n0x69864c"]
    BB41["Block 41\n0x698528\n0x698544"]
    BB42["Block 42\n0x698650\n0x698658"]
    BB43["Block 43\n0x6985f0\n0x69866c"]
    BB44["Block 44\n0x6985f0\n0x698610"]
    BB45["Block 45\n0x6985f0\n0x698610"]
    BB46["Block 46\n0x6984e8\n0x6984f4"]
    BB47["Block 47\n0x6984f8\n0x698610"]
    BB48["Block 48\n0x698444\n0x698458"]
    BB49["Block 49\n0x698494\n0x6984d0"]
    BB50["Block 50\n0x69845c\n0x698474"]
    BB51["Block 51\n0x698478\n0x698478"]
    BB52["Block 52\n0x698548\n0x698548"]
    BB53["Block 53\n0x69854c\n0x698568"]
    BB54["Block 54\n0x69847c\n0x698610"]
    BB55["Block 55\n0x69856c\n0x6985b8"]
    BB56["Block 56\n0x6985bc\n0x6985e4"]
    BB57["Block 57\n0x6985e8\n0x6985ec"]
    BB58["Block 58\n0x6985f0\n0x698610"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB58
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB58
    BB13 -->|"fallthrough"| BB47
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB58
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB58
    BB42 -->|"branch true"| BB58
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB56
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698078 | 0x6980a4 | 0 | 2 |
| 1 | 0x6985f0 | 0x698610 | 1 | 0 |
| 2 | 0x6980a8 | 0x6980f4 | 1 | 2 |
| 3 | 0x698164 | 0x698178 | 1 | 2 |
| 4 | 0x69817c | 0x698610 | 1 | 0 |
| 5 | 0x6985f0 | 0x698610 | 1 | 0 |
| 6 | 0x6980f8 | 0x698100 | 1 | 2 |
| 7 | 0x698104 | 0x698108 | 1 | 2 |
| 8 | 0x69810c | 0x698118 | 1 | 2 |
| 9 | 0x69811c | 0x698124 | 1 | 2 |
| 10 | 0x698128 | 0x69812c | 1 | 2 |
| 11 | 0x698130 | 0x698144 | 1 | 2 |
| 12 | 0x6985f0 | 0x698610 | 1 | 0 |
| 13 | 0x698148 | 0x698160 | 1 | 1 |
| 14 | 0x698194 | 0x698198 | 5 | 2 |
| 15 | 0x69819c | 0x6981b4 | 1 | 2 |
| 16 | 0x6981b4 | 0x6981b4 | 1 | 1 |
| 17 | 0x6981b4 | 0x6981f8 | 2 | 2 |
| 18 | 0x6981fc | 0x69820c | 1 | 2 |
| 19 | 0x698210 | 0x698218 | 1 | 2 |
| 20 | 0x69821c | 0x698220 | 1 | 2 |
| 21 | 0x698224 | 0x698228 | 1 | 2 |
| 22 | 0x69822c | 0x698240 | 1 | 1 |
| 23 | 0x698244 | 0x69824c | 2 | 2 |
| 24 | 0x698250 | 0x698610 | 1 | 0 |
| 25 | 0x698260 | 0x69831c | 6 | 2 |
| 26 | 0x698320 | 0x698330 | 1 | 2 |
| 27 | 0x698334 | 0x698354 | 1 | 2 |
| 28 | 0x698354 | 0x698354 | 1 | 1 |
| 29 | 0x698354 | 0x698394 | 2 | 2 |
| 30 | 0x698398 | 0x6983c8 | 1 | 1 |
| 31 | 0x6983cc | 0x6983cc | 2 | 1 |
| 32 | 0x6983d0 | 0x698410 | 3 | 2 |
| 33 | 0x698414 | 0x69842c | 1 | 2 |
| 34 | 0x69842c | 0x69842c | 1 | 1 |
| 35 | 0x69842c | 0x698440 | 2 | 2 |
| 36 | 0x6984d4 | 0x6984d8 | 1 | 2 |
| 37 | 0x6984dc | 0x6984e4 | 1 | 2 |
| 38 | 0x698508 | 0x69850c | 2 | 2 |
| 39 | 0x698510 | 0x698524 | 1 | 2 |
| 40 | 0x698614 | 0x69864c | 1 | 1 |
| 41 | 0x698528 | 0x698544 | 1 | 1 |
| 42 | 0x698650 | 0x698658 | 2 | 2 |
| 43 | 0x6985f0 | 0x69866c | 1 | 0 |
| 44 | 0x6985f0 | 0x698610 | 1 | 0 |
| 45 | 0x6985f0 | 0x698610 | 1 | 0 |
| 46 | 0x6984e8 | 0x6984f4 | 1 | 1 |
| 47 | 0x6984f8 | 0x698610 | 2 | 0 |
| 48 | 0x698444 | 0x698458 | 2 | 2 |
| 49 | 0x698494 | 0x6984d0 | 1 | 1 |
| 50 | 0x69845c | 0x698474 | 1 | 2 |
| 51 | 0x698478 | 0x698478 | 1 | 1 |
| 52 | 0x698548 | 0x698548 | 1 | 2 |
| 53 | 0x69854c | 0x698568 | 1 | 2 |
| 54 | 0x69847c | 0x698610 | 2 | 0 |
| 55 | 0x69856c | 0x6985b8 | 2 | 1 |
| 56 | 0x6985bc | 0x6985e4 | 2 | 2 |
| 57 | 0x6985e8 | 0x6985ec | 1 | 1 |
| 58 | 0x6985f0 | 0x698610 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x698078\n0x6980a7"]
    BB1["Block 1\n0x6980a8\n0x6980f7"]
    BB2["Block 2\n0x6980f8\n0x698103"]
    BB3["Block 3\n0x698104\n0x69810b"]
    BB4["Block 4\n0x69810c\n0x69811b"]
    BB5["Block 5\n0x69811c\n0x698127"]
    BB6["Block 6\n0x698128\n0x69812f"]
    BB7["Block 7\n0x698130\n0x698147"]
    BB8["Block 8\n0x698148\n0x698163"]
    BB9["Block 9\n0x698164\n0x69817b"]
    BB10["Block 10\n0x69817c\n0x698193"]
    BB11["Block 11\n0x698194\n0x69819b"]
    BB12["Block 12\n0x69819c\n0x6981fb"]
    BB13["Block 13\n0x6981fc\n0x69820f"]
    BB14["Block 14\n0x698210\n0x69821b"]
    BB15["Block 15\n0x69821c\n0x698223"]
    BB16["Block 16\n0x698224\n0x69822b"]
    BB17["Block 17\n0x69822c\n0x698243"]
    BB18["Block 18\n0x698244\n0x69824f"]
    BB19["Block 19\n0x698250\n0x69825f"]
    BB20["Block 20\n0x698260\n0x69831f"]
    BB21["Block 21\n0x698320\n0x698333"]
    BB22["Block 22\n0x698334\n0x698397"]
    BB23["Block 23\n0x698398\n0x6983cb"]
    BB24["Block 24\n0x6983cc\n0x6983cf"]
    BB25["Block 25\n0x6983d0\n0x698413"]
    BB26["Block 26\n0x698414\n0x698443"]
    BB27["Block 27\n0x698444\n0x69845b"]
    BB28["Block 28\n0x69845c\n0x698477"]
    BB29["Block 29\n0x698478\n0x69847b"]
    BB30["Block 30\n0x69847c\n0x698493"]
    BB31["Block 31\n0x698494\n0x6984d3"]
    BB32["Block 32\n0x6984d4\n0x6984db"]
    BB33["Block 33\n0x6984dc\n0x6984e7"]
    BB34["Block 34\n0x6984e8\n0x6984f7"]
    BB35["Block 35\n0x6984f8\n0x698507"]
    BB36["Block 36\n0x698508\n0x69850f"]
    BB37["Block 37\n0x698510\n0x698527"]
    BB38["Block 38\n0x698528\n0x698547"]
    BB39["Block 39\n0x698548\n0x69854b"]
    BB40["Block 40\n0x69854c\n0x69856b"]
    BB41["Block 41\n0x69856c\n0x6985bb"]
    BB42["Block 42\n0x6985bc\n0x6985e7"]
    BB43["Block 43\n0x6985e8\n0x6985ef"]
    BB44["Block 44\n0x6985f0\n0x698613"]
    BB45["Block 45\n0x698614\n0x69864f"]
    BB46["Block 46\n0x698650\n0x69865b"]
    BB47["Block 47\n0x69865c\n0x69866f"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB44
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB35
    BB9 -->|"CONDITIONAL JUMP"| BB44
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB44
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB44
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB44
    BB31 -->|"UNCONDITIONAL JUMP"| BB42
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"CONDITIONAL JUMP"| BB44
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB46
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB30
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB44
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x698078 | 0x6980a7 | 12 |
| 1 | 0x6980a8 | 0x6980f7 | 20 |
| 2 | 0x6980f8 | 0x698103 | 3 |
| 3 | 0x698104 | 0x69810b | 2 |
| 4 | 0x69810c | 0x69811b | 4 |
| 5 | 0x69811c | 0x698127 | 3 |
| 6 | 0x698128 | 0x69812f | 2 |
| 7 | 0x698130 | 0x698147 | 6 |
| 8 | 0x698148 | 0x698163 | 7 |
| 9 | 0x698164 | 0x69817b | 6 |
| 10 | 0x69817c | 0x698193 | 6 |
| 11 | 0x698194 | 0x69819b | 2 |
| 12 | 0x69819c | 0x6981fb | 24 |
| 13 | 0x6981fc | 0x69820f | 5 |
| 14 | 0x698210 | 0x69821b | 3 |
| 15 | 0x69821c | 0x698223 | 2 |
| 16 | 0x698224 | 0x69822b | 2 |
| 17 | 0x69822c | 0x698243 | 6 |
| 18 | 0x698244 | 0x69824f | 3 |
| 19 | 0x698250 | 0x69825f | 4 |
| 20 | 0x698260 | 0x69831f | 48 |
| 21 | 0x698320 | 0x698333 | 5 |
| 22 | 0x698334 | 0x698397 | 25 |
| 23 | 0x698398 | 0x6983cb | 13 |
| 24 | 0x6983cc | 0x6983cf | 1 |
| 25 | 0x6983d0 | 0x698413 | 17 |
| 26 | 0x698414 | 0x698443 | 12 |
| 27 | 0x698444 | 0x69845b | 6 |
| 28 | 0x69845c | 0x698477 | 7 |
| 29 | 0x698478 | 0x69847b | 1 |
| 30 | 0x69847c | 0x698493 | 6 |
| 31 | 0x698494 | 0x6984d3 | 16 |
| 32 | 0x6984d4 | 0x6984db | 2 |
| 33 | 0x6984dc | 0x6984e7 | 3 |
| 34 | 0x6984e8 | 0x6984f7 | 4 |
| 35 | 0x6984f8 | 0x698507 | 4 |
| 36 | 0x698508 | 0x69850f | 2 |
| 37 | 0x698510 | 0x698527 | 6 |
| 38 | 0x698528 | 0x698547 | 8 |
| 39 | 0x698548 | 0x69854b | 1 |
| 40 | 0x69854c | 0x69856b | 8 |
| 41 | 0x69856c | 0x6985bb | 20 |
| 42 | 0x6985bc | 0x6985e7 | 11 |
| 43 | 0x6985e8 | 0x6985ef | 2 |
| 44 | 0x6985f0 | 0x698613 | 9 |
| 45 | 0x698614 | 0x69864f | 15 |
| 46 | 0x698650 | 0x69865b | 3 |
| 47 | 0x69865c | 0x69866f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 6 | 14 |
| 14 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 25 | 26 |
| 26 | 27 |
| 29 | 30 |
| 29 | 31 |
| 32 | 33 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 37 | 46 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 50 | 54 |
| 52 | 55 |
| 48 | 56 |
| 56 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322380, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| global_write | addr: (unique, 0x10000bd8, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b150, 8) |
| call_arg | callee: (ram, 0x328d00, 8) |
| call_arg | callee: (ram, 0x3216a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x3280d0, 8) |
| call_arg | callee: (ram, 0x31dc20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| global_write | addr: (unique, 0x10000d0c, 8) |
| global_write | addr: (unique, 0x10000d24, 8) |
| global_write | addr: (unique, 0x10000d2c, 8) |
| global_write | addr: (unique, 0x10000ce4, 8) |
| global_write | addr: (unique, 0x10000cec, 8) |
| call_arg | callee: (ram, 0x3311c0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancy["ProcessBuoyancy"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessBuoyancy
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessBuoyancy -->|"call"| ProcessBuoyancy_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessBuoyancy -->|"call"| GetTaskSwim_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessBuoyancy -->|"call"| GetSimplestActiveTask_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessBuoyancy -->|"call"| GetTaskSwim_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessBuoyancy -->|"call"| GetSimplestActiveTask_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessBuoyancy -->|"call"| ProcessVerticalLine_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ProcessBuoyancy -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ProcessBuoyancy -->|"call"| UpdateMatrix_callee
    GetAmbientRed_callee["GetAmbientRed"]
    ProcessBuoyancy -->|"call"| GetAmbientRed_callee
    GetAmbientGreen_callee["GetAmbientGreen"]
    ProcessBuoyancy -->|"call"| GetAmbientGreen_callee
    GetAmbientBlue_callee["GetAmbientBlue"]
    ProcessBuoyancy -->|"call"| GetAmbientBlue_callee
    rand_callee["rand"]
    ProcessBuoyancy -->|"call"| rand_callee
    CRGBA_callee["CRGBA"]
    ProcessBuoyancy -->|"call"| CRGBA_callee
    GetWaterLevel_callee["GetWaterLevel"]
    ProcessBuoyancy -->|"call"| GetWaterLevel_callee
    TriggerWaterSplash_callee["TriggerWaterSplash"]
    ProcessBuoyancy -->|"call"| TriggerWaterSplash_callee
    ReportWaterSplash_callee["ReportWaterSplash"]
    ProcessBuoyancy -->|"call"| ReportWaterSplash_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessBuoyancy -->|"call"| ApplyMoveForce_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessBuoyancy -->|"call"| GetTaskSwim_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessBuoyancy -->|"call"| GetSimplestActiveTask_callee
    CEventInWater_callee["CEventInWater"]
    ProcessBuoyancy -->|"call"| CEventInWater_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ProcessBuoyancy -->|"call"| _CEvent_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessBuoyancy -->|"call"| GetTaskSwim_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessBuoyancy -->|"call"| GetSimplestActiveTask_callee
    operator__callee["operator*"]
    ProcessBuoyancy -->|"call"| operator__callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessBuoyancy -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ProcessBuoyancy --->|"indirect"| None_callee
    CEventInWater_callee["CEventInWater"]
    ProcessBuoyancy -->|"call"| CEventInWater_callee
    Add_callee["Add"]
    ProcessBuoyancy -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ProcessBuoyancy -->|"call"| _CEvent_callee
    powf_callee["powf"]
    ProcessBuoyancy -->|"call"| powf_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessBuoyancy -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessBuoyancy -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessBuoyancy -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    ProcessBuoyancy -->|"call"| RwV3dTransformPoints_callee
    HandlePlayerBreath_callee["HandlePlayerBreath"]
    ProcessBuoyancy -->|"call"| HandlePlayerBreath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` | `0x6980f0` | No | Yes | ProcessBuoyancy |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x698140` | No | Yes | GetTaskSwim |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x698150` | No | Yes | GetSimplestActiveTask |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x698174` | No | Yes | GetTaskSwim |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x698184` | No | Yes | GetSimplestActiveTask |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x6981f4` | No | Yes | ProcessVerticalLine |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x698230` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x69823c` | No | Yes | UpdateMatrix |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` | `0x698260` | No | Yes | GetAmbientRed |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` | `0x6982a0` | No | Yes | GetAmbientGreen |
| `GetAmbientBlue` | `CTimeCycle` | `0x3216a0` | `0x6982bc` | No | Yes | GetAmbientBlue |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6982d8` | No | Yes | rand |
| `CRGBA` | `CRGBA` | `0x327980` | `0x698314` | No | Yes | CRGBA |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x698390` | No | Yes | GetWaterLevel |
| `TriggerWaterSplash` | `Fx_c` | `0x3280d0` | `0x6983ac` | No | Yes | TriggerWaterSplash |
| `ReportWaterSplash` | `CAudioEngine` | `0x31dc20` | `0x6983c8` | No | Yes | ReportWaterSplash |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x6983ec` | No | Yes | ApplyMoveForce |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x698460` | No | Yes | GetTaskSwim |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x698470` | No | Yes | GetSimplestActiveTask |
| `CEventInWater` | `CEventInWater` | `0x3311c0` | `0x6984b0` | No | Yes | CEventInWater |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6984c4` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31fb30` | `0x6984cc` | No | Yes | ~CEvent |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x6984e0` | No | Yes | GetTaskSwim |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6984f0` | No | Yes | GetSimplestActiveTask |
| `operator*` | `—` | `0x3272a0` | `0x698538` | No | Yes | operator* |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x698554` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x698560` | Yes | No |  |
| `CEventInWater` | `CEventInWater` | `0x3311c0` | `0x698588` | No | Yes | CEventInWater |
| `Add` | `CEventGroup` | `0x3196e0` | `0x69859c` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31fb30` | `0x6985a4` | No | Yes | ~CEvent |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x6985c8` | No | Yes | powf |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x698618` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x698624` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x698630` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x698648` | No | Yes | RwV3dTransformPoints |
| `HandlePlayerBreath` | `CPlayerPed` | `0x32cb40` | `0x698668` | No | Yes | HandlePlayerBreath |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cbf0` | — | — | INDIRECTION | No | Yes |
| `0x8e24a8` | — | — | DATA | No | Yes |
| `0x698b60` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
