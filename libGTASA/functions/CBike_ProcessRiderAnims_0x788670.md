# Function: `ProcessRiderAnims`

> **Qualified Name:** `CBike::ProcessRiderAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788670` |
| **Signature** | `void ProcessRiderAnims(CPed * pPed, CVehicle * pVehicle, CRideAnimData * pRideData, tBikeHandlingData * pBikeHandData, int16 nFlags)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 697 |
| **Body Range** | `0x788670` .. `0x789153` |

## Function Metadata

**Comment:**

Bike.cpp:5584
DWARF DIE: 10f77cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x788670
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessRiderAnims(CPed * pPed, CVehicle * pVehicle, CRideAnimData * pRideData, tBikeHandlingData * pBikeHandData, int16 nFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetBikeRidingSkill @ 0x31d7a0 | CPed
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RtQuatRotate @ 0x31d160 | (global)
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * TYPE: char | char
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: RwFrame * | RwFrame
 * TYPE: CMatrix * | CMatrix
 * TYPE: CRideAnimData * | CRideAnimData
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: tBikeHandlingData * | tBikeHandlingData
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
 * TYPE: /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_ | /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_CEvent   ""
   16   CVector   12   m_vecColSpeed   ""
   28   CVector   12   m_vecColNormal   ""
   40   float   4   m_fCollisionImpulse   ""
   44   float   4   m_fPedDamage   ""
   48   int   4   m_nDownTime   ""
   56   CPed *   8   m_pDraggingPed   ""
   64   int8   1   m_nDirn   ""
   65   uint8:1(0)   1   m_bWasDriver   ""
   65   uint8:1(1)   1   m_bForce   ""
   66   int8   1   m_eWeaponUsed   ""
   67   int8   1   m_nExitDoor   ""
   72   CVehicle *   8   m_pVehicle   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5584
   DWARF DIE: 10f77cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBike::ProcessRiderAnims
               (CPed *pPed,CVehicle *pVehicle,CRideAnimData *pRideData,
               tBikeHandlingData *pBikeHandData,int16 nFlags)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  CAnimBlendAssociation *this;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendAssociation *pCVar6;
  CAnimBlendAssociation *pCVar7;
  CMatrix *pCVar8;
  RwFrame *quat;
  CVector *vecSpeed;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVehicle *local_178;
  CAnimBlendAssociation *local_168;
  CVehicle *local_160;
  CAnimBlendAssociation *local_158;
  RwV3d local_150;
  CEventKnockOffBike local_140;
  CEventKnockOffBike CStack_f0;
  
                    /* Unresolved local var: int16 nNumWheelsOnGround@[???]
                       Unresolved local var: CBike * pBike@[???]
                       Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: float fBlendMult@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: float fReqLeanFwd@[???]
                       Unresolved local var: float fReqLeanLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimRight@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimStop@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimFwd@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimBack@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimWalkBack@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDriveBy@[???]
                       Unresolved local var: float fMaxSpinSpeed@[???]
                       Unresolved local var: float fLeanLeftRate_Timed@[???]
                       Unresolved local var: float fLeanFwdRate_Timed@[???]
                       Unresolved local var: float fLeanLeftBlend@[???]
                       Unresolved local var: float fLeanFwdBlend@[???]
                       Unresolved local var: bool bIsPlayer@[???] */
  bVar3 = CPed::IsPlayer(pPed);
  if (pVehicle->m_baseVehicleType == 0) {
    local_160 = (CVehicle *)0x0;
    cVar1 = *(char *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound
                      .m_ListenerVolume;
    local_178 = pVehicle;
  }
  else if (pVehicle->m_baseVehicleType == 9) {
    local_178 = (CVehicle *)0x0;
    cVar1 = (char)pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType;
    local_160 = pVehicle;
  }
  else {
    cVar1 = '\0';
    local_178 = (CVehicle *)0x0;
    local_160 = (CVehicle *)0x0;
  }
  this = RpAnimBlendClumpGetAssociation
                   ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc4);
  this_00 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc5);
  pCVar5 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc3);
  if (bVar3) {
    local_158 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,199);
    local_168 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xc6);
  }
  else {
    local_158 = (CAnimBlendAssociation *)0x0;
    local_168 = (CAnimBlendAssociation *)0x0;
  }
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,200);
  pCVar7 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xca);
  if ((pCVar7 == (CAnimBlendAssociation *)0x0) &&
     (pCVar7 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xcb),
     pCVar7 == (CAnimBlendAssociation *)0x0)) {
    pCVar7 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xcc);
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  vecSpeed = &(pVehicle->super_CPhysical).m_vecMoveSpeed;
  fVar13 = (vecSpeed->super_RwV3d).x;
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar16 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  fVar10 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  fVar14 = pCVar8->xy;
  fVar15 = pCVar8->yy;
  fVar12 = pCVar8->zy;
  if ((pVehicle->m_vehicleType == 10) &&
     (pCVar6 != (CAnimBlendAssociation *)0x0 || pCVar7 != (CAnimBlendAssociation *)0x0)) {
    *(undefined1 *)
     ((long)&pVehicle[1].m_VehicleAudioEntity.m_VehicleAudioSetting.EngineVolumeOffset + 1) = 0;
  }
  fVar15 = fVar16 * fVar15 + fVar14 * fVar13 + fVar12 * fVar10;
  fVar10 = CPed::GetBikeRidingSkill(pPed);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar13 = (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
  fVar12 = (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
  fVar14 = (pVehicle->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
  fVar10 = fVar10 * 0.3 + 0.3;
  if (fVar10 * fVar10 < fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_140.super_CEvent.m_iAccumulatedTime = 0x3f800000;
    local_140.super_CEvent._vptr_CEvent = (_func_int **)0x0;
    CEventKnockOffBike::CEventKnockOffBike
              (&CStack_f0,pVehicle,vecSpeed,(CVector *)&local_140,0.0,0.0,WEAPONTYPE_FALL,'\x02',0,
               (CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_f0.super_CEvent,false);
    if ((pVehicle->pPassengers[0] != (CPed *)0x0) && (pVehicle->pPassengers[0] != pPed)) {
                    /* Begin: lexical_block_5_3
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_150.x = 0.0;
      local_150.y = 0.0;
      local_150.z = 1.0;
      CEventKnockOffBike::CEventKnockOffBike
                (&local_140,pVehicle,vecSpeed,(CVector *)&local_150,0.0,0.0,WEAPONTYPE_FALL,'\x02',0
                 ,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pVehicle->pPassengers[0]->m_pPedIntelligence->m_eventGroup,
                       &local_140.super_CEvent,false);
      CEventKnockOffBike::~CEventKnockOffBike(&local_140);
    }
    CEventKnockOffBike::~CEventKnockOffBike(&CStack_f0);
  }
  if ((0.02 <= ABS(fVar15)) || (pCVar7 != (CAnimBlendAssociation *)0x0)) {
    if (0.0 <= fVar15) {
      if ((pCVar5 != (CAnimBlendAssociation *)0x0) && (0.0 <= pCVar5->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar5->m_fBlendDelta = -4.0;
      }
      fVar10 = 0.0;
joined_r0x00788a98:
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
      if ((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.0 <= pCVar6->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
      }
    }
    else {
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float fMaxReverseSpeedMult@[???] */
      fVar10 = CPed::GetBikeRidingSkill(pPed);
      fVar13 = fVar10 * 3.5 + 3.5;
      fVar12 = (pVehicle->pHandling->Transmission).m_fMaxReverseVelocity;
      fVar10 = fVar13 + fVar13;
      if (pVehicle->m_vehicleType != 2) {
        fVar10 = fVar13;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((fVar12 * fVar10 <= fVar15) ||
         ((cVar1 == '\0' &&
          ((-0.5 <= ((pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz ||
           (99 < CTimer::m_snTimeInMilliseconds - (pVehicle->super_CPhysical).m_LastCollisionTime)))
          ))) {
        if ((0.0 <= pVehicle->m_fGasPedal) || (fVar15 <= fVar12 * 1.5)) {
          fVar10 = 0.0;
          if ((bVar3) && (fVar10 = 0.0, fVar15 < fVar12 * 1.5)) {
            fVar10 = -1.0;
          }
          if ((pCVar5 != (CAnimBlendAssociation *)0x0) && (0.0 <= pCVar5->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
            pCVar5->m_fBlendDelta = -4.0;
          }
          goto joined_r0x00788a98;
        }
        if (pCVar6 != (CAnimBlendAssociation *)0x0) {
          fVar10 = 0.0;
          if ((1.0 <= pCVar6->m_fBlendAmount) || (fVar10 = 0.0, 0.0 < pCVar6->m_fBlendDelta))
          goto joined_r0x00788b34;
        }
        pCVar6 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            pRideData->m_animGroup,ANIM_BIKE_WALKBACK,4.0);
        fVar10 = 0.0;
      }
      else {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_140.super_CEvent.m_iAccumulatedTime = 0x3f800000;
        local_140.super_CEvent._vptr_CEvent = (_func_int **)0x0;
        CEventKnockOffBike::CEventKnockOffBike
                  (&CStack_f0,pVehicle,vecSpeed,(CVector *)&local_140,0.0,0.0,WEAPONTYPE_FALL,'\x02'
                   ,0,(CPed *)0x0,true,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_f0.super_CEvent,false);
        if ((pVehicle->pPassengers[0] != (CPed *)0x0) && (pVehicle->pPassengers[0] != pPed)) {
                    /* Begin: lexical_block_9_0_3
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
          local_150.x = 0.0;
          local_150.y = 0.0;
          local_150.z = 1.0;
          CEventKnockOffBike::CEventKnockOffBike
                    (&local_140,pVehicle,vecSpeed,(CVector *)&local_150,0.0,0.0,WEAPONTYPE_FALL,
                     '\x02',0,(CPed *)0x0,false,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pVehicle->pPassengers[0]->m_pPedIntelligence->m_eventGroup,
                           &local_140.super_CEvent,false);
          CEventKnockOffBike::~CEventKnockOffBike(&local_140);
        }
        CEventKnockOffBike::~CEventKnockOffBike(&CStack_f0);
        fVar10 = 0.0;
      }
    }
joined_r0x00788b34:
    if (pCVar5 != (CAnimBlendAssociation *)0x0) {
      fVar12 = pCVar5->m_fBlendAmount;
      goto LAB_00788b98;
    }
    fVar12 = 1.0;
  }
  else {
    if (pCVar5 == (CAnimBlendAssociation *)0x0) {
LAB_00788934:
      pCVar5 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          pRideData->m_animGroup,ANIM_BIKE_READY,2.0);
      fVar10 = 0.0;
      goto joined_r0x00788b34;
    }
    fVar12 = pCVar5->m_fBlendAmount;
    fVar10 = 0.0;
    if ((fVar12 < 1.0) && (fVar10 = 0.0, pCVar5->m_fBlendDelta <= 0.0)) goto LAB_00788934;
LAB_00788b98:
                    /* Begin: inline float GetTimeStepInSecondsNonClipped(void) */
    fVar12 = (float)NEON_fminnm(fVar12 + (CTimer::ms_fTimeStepNonClipped / 50.0) *
                                         pCVar5->m_fBlendDelta,0x3f800000);
    fVar12 = 1.0 - fVar12;
  }
  fVar13 = CTimer::ms_fTimeStep;
  if (pCVar7 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetTimeStepInSecondsNonClipped(void) */
    fVar14 = (float)NEON_fminnm(fVar12,pCVar7->m_fBlendAmount +
                                       (CTimer::ms_fTimeStepNonClipped / 50.0) *
                                       pCVar7->m_fBlendDelta);
    fVar12 = fVar12 - fVar14;
  }
  if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetTimeStepInSecondsNonClipped(void) */
    fVar14 = (float)NEON_fminnm(fVar12,pCVar6->m_fBlendAmount +
                                       (CTimer::ms_fTimeStepNonClipped / 50.0) *
                                       pCVar6->m_fBlendDelta);
    fVar12 = fVar12 - fVar14;
  }
  fVar14 = 0.0;
  if (fVar10 != -1.0) {
    fVar14 = pRideData->m_fLeanAngle / pBikeHandData->fFullAnimAngle;
  }
  fVar16 = 1.0;
  if ((fVar14 <= 1.0) && (fVar16 = fVar14, fVar14 < -1.0)) {
    fVar16 = -1.0;
  }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
  fVar14 = powf(0.86,CTimer::ms_fTimeStep);
  pRideData->m_fAnimLeanLeft = fVar14 * pRideData->m_fAnimLeanLeft + (1.0 - fVar14) * fVar16;
  if ((bVar3) && (pVehicle->pPassengers[0] == (CPed *)0x0)) {
    if (-1.0 < fVar10) {
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: float fWheelieAngle@[???] */
      fVar10 = pRideData->m_fLeanFwd;
      if (local_160 == (CVehicle *)0x0) {
        if ((((local_178 != (CVehicle *)0x0) &&
             (*(float *)&local_178[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr <= 0.0)) &&
            (*(float *)((long)&local_178[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr + 4) <=
             0.0)) &&
           ((fVar14 = ((local_178->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy,
            0.0 < fVar14 &&
            ((0.0 < *(float *)(local_178[1].m_VehicleAudioEntity.m_EngineSounds + 3) ||
             (0.0 < *(float *)&local_178[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4)))))) {
          fVar14 = pBikeHandData->fWheelieBalancePoint - fVar14;
          goto LAB_00789098;
        }
LAB_007890b0:
        if ((0.01 < fVar15) && (0.5 < pVehicle->m_fBrakePedal)) {
          fVar14 = 0.1;
          goto LAB_007890d8;
        }
        if (((fVar10 <= 0.0) && (0.5 < pVehicle->m_fGasPedal)) &&
           (fVar15 < (pVehicle->pHandling->Transmission).m_fMaxFlatVelocity * 0.3)) {
          fVar10 = (float)NEON_fminnm(fVar10,0xbe99999a);
        }
      }
      else {
        bVar2 = *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y;
        fVar11 = local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.m_EmittedVolume
        ;
        *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = bVar2 & 0x7f;
        if (((0.0 < fVar11) ||
            (0.0 < local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                   m_RollOffFactor)) ||
           ((fVar14 = ((local_160->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy,
            fVar14 <= 0.0 ||
            ((local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
              m_RelativeFrequency <= 0.0 &&
             (local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
              m_FrequencyVariance <= 0.0)))))) {
                    /* Begin: lexical_block_22_2
                       Unresolved local var: float fStoppieAngle@[???] */
          if (((local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                m_RelativeFrequency <= 0.0) &&
              ((local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                m_FrequencyVariance <= 0.0 &&
               (fVar14 = ((local_160->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zy,
               fVar14 < 0.0)))) &&
             (((0.0 < fVar11 ||
               (0.0 < local_160[1].m_VehicleAudioEntity.super_CAEAudioEntity.ScratchSound.
                      m_RollOffFactor)) &&
              (pBikeHandData->fStoppieBalancePoint * 0.6 <
               pBikeHandData->fStoppieBalancePoint - fVar14)))) {
            *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
                 bVar2 | 0x80;
          }
          goto LAB_007890b0;
        }
        fVar14 = pBikeHandData->fWheelieBalancePoint - fVar14;
        if (fVar14 < pBikeHandData->fWheelieBalancePoint * 0.5) {
          *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y = bVar2 | 0x80;
        }
LAB_00789098:
        if (0.15 <= fVar14) goto LAB_007890b0;
        fVar14 = 0.25;
LAB_007890d8:
        if (fVar10 <= fVar14) {
          fVar10 = fVar14;
        }
      }
      if (0.3 < ABS(fVar16)) {
        fVar14 = (ABS(fVar16) + -0.3) / -0.26 + 1.0;
        if (fVar14 <= 0.0) {
          fVar14 = 0.0;
        }
        fVar10 = fVar14 * fVar10;
      }
    }
  }
  else {
    if (local_160 != (CVehicle *)0x0) {
      *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
           *(byte *)&local_160[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y & 0x7f;
    }
    fVar10 = 0.0;
    if (!bVar3) {
      fVar10 = 0.0;
      goto LAB_00788cec;
    }
  }
                    /* Begin: inline float Pow(float x, float y) */
  fVar13 = powf(0.89,fVar13);
  fVar10 = fVar13 * pRideData->m_fAnimLeanFwd + (1.0 - fVar13) * fVar10;
LAB_00788cec:
  pfVar9 = &pRideData->m_fAnimLeanFwd;
  fVar16 = pRideData->m_fAnimLeanLeft;
                    /* Begin: inline float Abs(float f) */
  pRideData->m_fAnimLeanFwd = fVar10;
  fVar13 = 1.0;
  fVar14 = 0.0;
  if ((ABS(fVar16) <= 0.56) && (fVar13 = 1.0, fVar14 = 0.0, bVar3)) {
    fVar14 = ABS(fVar10);
    if (fVar14 <= 0.56) {
                    /* Begin: lexical_block_26
                       Unresolved local var: float fTempTotal@[???] */
      fVar13 = SQRT(fVar16 * fVar16 + fVar10 * fVar10);
      if (0.01 < fVar13) {
        fVar14 = ABS(fVar10 / fVar13);
        fVar16 = fVar16 / fVar13;
      }
      fVar13 = ABS(fVar16);
    }
    else {
      fVar13 = 0.0;
      fVar14 = 1.0;
    }
  }
  if (bVar3) {
    if (local_158 == (CAnimBlendAssociation *)0x0) {
      local_158 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pRideData->m_animGroup,ANIM_BIKE_LEANF);
    }
    if (local_168 == (CAnimBlendAssociation *)0x0) {
      local_168 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pRideData->m_animGroup,ANIM_BIKE_LEANB);
    }
    if (0.0 <= *pfVar9) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      local_158->m_fBlendAmount = fVar12 * fVar14;
      CAnimBlendAssociation::SetCurrentTime
                (local_158,local_158->m_pAnimBlendHierarchy->m_fTotalTime * *pfVar9);
      pCVar5 = local_158;
    }
    else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      local_168->m_fBlendAmount = fVar12 * fVar14;
      CAnimBlendAssociation::SetCurrentTime
                (local_168,-(local_168->m_pAnimBlendHierarchy->m_fTotalTime * *pfVar9));
      pCVar5 = local_168;
      local_168 = local_158;
    }
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar5->m_bitsFlag = pCVar5->m_bitsFlag & 0xfffe;
    local_168->m_fBlendAmount = 0.0;
  }
  if (this == (CAnimBlendAssociation *)0x0) {
    this = CAnimManager::AddAnimation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                      pRideData->m_animGroup,ANIM_BIKE_LEFT);
  }
  if (this_00 == (CAnimBlendAssociation *)0x0) {
    this_00 = CAnimManager::AddAnimation
                        ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                         pRideData->m_animGroup,ANIM_BIKE_RIGHT);
  }
  if (0.0 <= pRideData->m_fAnimLeanLeft) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    this_00->m_fBlendAmount = fVar12 * fVar13;
    CAnimBlendAssociation::SetCurrentTime
              (this_00,this_00->m_pAnimBlendHierarchy->m_fTotalTime * pRideData->m_fAnimLeanLeft);
    pCVar5 = this_00;
  }
  else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    this->m_fBlendAmount = fVar12 * fVar13;
    CAnimBlendAssociation::SetCurrentTime
              (this,-(this->m_pAnimBlendHierarchy->m_fTotalTime * pRideData->m_fAnimLeanLeft));
    pCVar5 = this;
    this = this_00;
  }
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
  pCVar5->m_bitsFlag = pCVar5->m_bitsFlag & 0xfffe;
  this->m_fBlendAmount = 0.0;
  if (0.3 < fVar15) {
                    /* Begin: lexical_block_39
                       Unresolved local var: RpHAnimBlendInterpFrame * iFrame@[???] */
    quat = (pPed->m_aPedFrames[2]->field_2).pFrame;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    fVar10 = fVar15 * 6.0 + fVar15 * 6.0;
    RtQuatRotate((RtQuat *)quat,&CPedIK::XaxisIK,
                 fVar15 * -6.0 + (float)iVar4 * 4.656613e-10 * fVar10,rwCOMBINEPOSTCONCAT);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar4 = rand();
    RtQuatRotate((RtQuat *)quat,&CPedIK::YaxisIK,
                 fVar15 * -6.0 + (float)iVar4 * 4.656613e-10 * fVar10,rwCOMBINEPOSTCONCAT);
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400000000000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7886b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7886b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7886b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7886b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7886b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7886b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7886b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7886b0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7886b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7886b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7886c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x7886c0` | **CBRANCH** | `` | `(ram, 0x7886e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7886c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x7886c8` | **CBRANCH** | `` | `(ram, 0x7886f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7886cc` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7886d0` | **LOAD** | `(unique, 0x10001361, 2)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 16 | `0x7886d0` | **PTRADD** | `(unique, 0x100005a5, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7886d0` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7886d0` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7886d0` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x100005ad, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7886d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ca5, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7886d0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001361, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7886dc` | **BRANCH** | `` | `(ram, 0x788700, 1)` | Unconditional jump to target address |
| 23 | `0x7886dc` | **COPY** | `(unique, 0x100013cf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 24 | `0x7886e0` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x7886e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001403, 8)` | Load value from memory address |
| 26 | `0x7886e4` | **PTRADD** | `(unique, 0x100005c5, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7886e4` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7886e4` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x100005cd, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7886e4` | **PTRSUB** | `(unique, 0x10000fbe, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7886e4` | **PTRSUB** | `(unique, 0x10001258, 8)` | `(unique, 0x10000fbe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7886e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001258, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7886e4` | **CAST** | `(unique, 0x10001403, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 33 | `0x7886f0` | **BRANCH** | `` | `(ram, 0x788700, 1)` | Unconditional jump to target address |
| 34 | `0x7886f0` | **COPY** | `(unique, 0x100013c7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 35 | `0x7886f4` | **COPY** | `(unique, 0x1000054a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7886f8` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7886fc` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x788700` | **LOAD** | `(unique, 0x1000140b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x788700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 8)` | `(stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x788700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(unique, 0x100013cf, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x788700` | **MULTIEQUAL** | `(unique, 0x10000549, 1)` | `(unique, 0x4a100, 1), (unique, 0x1000054a, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x788700` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x788700` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x788700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x788700` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000140b, 8)` | Type cast without changing bit representation |
| 46 | `0x788708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc4, 4)` | Direct function call |
| 47 | `0x788708` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x788708` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x788708` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x788708` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x788708` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x788708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x788708` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78870c` | **LOAD** | `(unique, 0x10001413, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x78870c` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78870c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78870c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78870c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001413, 8)` | Type cast without changing bit representation |
| 59 | `0x78871c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5, 4)` | Direct function call |
| 60 | `0x78871c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78871c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78871c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78871c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78871c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x78871c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78871c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x788720` | **LOAD** | `(unique, 0x1000141b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x788720` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x788720` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x788720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x788720` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000141b, 8)` | Type cast without changing bit representation |
| 72 | `0x788730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc3, 4)` | Direct function call |
| 73 | `0x788730` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x788730` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x788730` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x788730` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x788730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x788730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x788730` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x788738` | **CBRANCH** | `` | `(ram, 0x788764, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x78873c` | **LOAD** | `(unique, 0x10001423, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x78873c` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78873c` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x1000060d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78873c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78873c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001423, 8)` | Type cast without changing bit representation |
| 86 | `0x788744` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc7, 4)` | Direct function call |
| 87 | `0x788744` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x788744` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x788744` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x788744` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x788744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x788744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x788744` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x788748` | **LOAD** | `(unique, 0x1000142b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x788748` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x788748` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x1000061d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x788748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d05, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x788748` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000142b, 8)` | Type cast without changing bit representation |
| 99 | `0x788758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc6, 4)` | Direct function call |
| 100 | `0x788758` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x788758` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x788758` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x788758` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x788758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x788758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x788758` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x788760` | **BRANCH** | `` | `(ram, 0x78876c, 1)` | Unconditional jump to target address |
| 108 | `0x788764` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x788768` | **COPY** | `(stack, 0xfffffffffffffe98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x78876c` | **LOAD** | `(unique, 0x10001433, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 8)` | `(register, 0x4000, 8), (stack, 0xfffffffffffffe98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(register, 0x4000, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x78876c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x78876c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x78876c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x78876c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x78876c` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78876c` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x78876c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d15, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78876c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001433, 8)` | Type cast without changing bit representation |
| 124 | `0x788774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc8, 4)` | Direct function call |
| 125 | `0x788774` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x788774` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x788774` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x788774` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x788774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x788774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x788774` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x788778` | **LOAD** | `(unique, 0x1000143b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x788778` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x788778` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x788778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d25, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x788778` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000143b, 8)` | Type cast without changing bit representation |
| 137 | `0x788788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca, 4)` | Direct function call |
| 138 | `0x788788` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x788788` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x788788` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x788788` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x788788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x788788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x788788` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x788790` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x788790` | **CBRANCH** | `` | `(ram, 0x7887b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x788794` | **LOAD** | `(unique, 0x10001443, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x788794` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x788794` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x788794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d35, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x788794` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001443, 8)` | Type cast without changing bit representation |
| 152 | `0x78879c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb, 4)` | Direct function call |
| 153 | `0x78879c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x78879c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x78879c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78879c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78879c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x78879c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78879c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7887a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 161 | `0x7887a4` | **CBRANCH** | `` | `(ram, 0x7887b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7887a8` | **LOAD** | `(unique, 0x1000144b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x7887a8` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7887a8` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7887a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d45, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7887a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000144b, 8)` | Type cast without changing bit representation |
| 167 | `0x7887b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc, 4)` | Direct function call |
| 168 | `0x7887b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7887b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7887b0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7887b0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7887b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7887b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7887b0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7887b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7887b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7887b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7887b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7887b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7887b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7887b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7887b8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7887bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d55, 8)` | Load value from memory address |
| 184 | `0x7887bc` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7887bc` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7887bc` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7887bc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000066d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7887c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 189 | `0x7887c0` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7887c0` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7887c0` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(unique, 0x10000d65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7887c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001016, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7887c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 194 | `0x7887c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 195 | `0x7887c4` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7887c4` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7887c4` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000695, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7887c4` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x100006a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7887c4` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(unique, 0x10000d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7887c4` | **PTRSUB** | `(unique, 0x10001036, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7887c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7887c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7887c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x7887c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7887cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 206 | `0x7887cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 207 | `0x7887cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7887cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7887d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x7887d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7887d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 212 | `0x7887d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 213 | `0x7887dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x7887dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x7887e0` | **CBRANCH** | `` | `(ram, 0x7887f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7887e8` | **CBRANCH** | `` | `(ram, 0x7887f0, 1), (unique, 0x10000451, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7887e8` | **INT_NOTEQUAL** | `(unique, 0x1000019c, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x7887e8` | **INT_NOTEQUAL** | `(unique, 0x1000019d, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x7887e8` | **BOOL_OR** | `(unique, 0x10000451, 1)` | `(unique, 0x1000019c, 1), (unique, 0x1000019d, 1)` | Boolean OR |
| 220 | `0x7887ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 221 | `0x7887ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7887ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7887ec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7887ec` | **PTRADD** | `(unique, 0x100006d5, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7887ec` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0x100006d5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7887ec` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x100006dd, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7887ec` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(unique, 0x10000d95, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7887ec` | **INT_ADD** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001453, 8), (const, 0x1, 8)` | Integer addition |
| 229 | `0x7887ec` | **CAST** | `(unique, 0x10001453, 8)` | `(unique, 0x10001046, 8)` | Type cast without changing bit representation |
| 230 | `0x7887ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000145b, 8)` | Type cast without changing bit representation |
| 231 | `0x7887f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x7887f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7887f0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7887f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 235 | `0x7887f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x7887f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 237 | `0x7887f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7887f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7887f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7887f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7887f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7887f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7887f8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x788800` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da5, 8)` | Load value from memory address |
| 245 | `0x788800` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x788800` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x788800` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x788800` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x788800` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x788800` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006ed, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x788800` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000705, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x788800` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x788800` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001056, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x788808` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x788808` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x788808` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0x10000715, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x788808` | **PTRSUB** | `(unique, 0x10001066, 8)` | `(unique, 0x10000dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x788808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78880c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 260 | `0x788810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 261 | `0x788810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 262 | `0x788814` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 263 | `0x788814` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x788818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 265 | `0x788818` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 266 | `0x78881c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 267 | `0x788824` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 268 | `0x788824` | **CBRANCH** | `` | `(ram, 0x7888f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x78882c` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 270 | `0x788834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x788838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x78885c` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x788868` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 274 | `0x788868` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x788868` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x788868` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x788868` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x788868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x788868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x788868` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x788868` | **CAST** | `(unique, 0x10001463, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 282 | `0x78886c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x78886c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x788870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x788878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x78887c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000146b, 8), (c...` | Direct function call |
| 287 | `0x78887c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78887c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78887c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78887c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x78887c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x78887c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x78887c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x78887c` | **PTRSUB** | `(unique, 0x1000146b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x788880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x788880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x788884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 298 | `0x788884` | **CBRANCH** | `` | `(ram, 0x7888f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 299 | `0x788888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 300 | `0x78888c` | **CBRANCH** | `` | `(ram, 0x7888f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x788894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x788898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7888bc` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 304 | `0x7888bc` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x7888bc` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7888c0` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 307 | `0x7888cc` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 308 | `0x7888cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7888cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7888cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7888cc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7888cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7888cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7888cc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7888cc` | **CAST** | `(unique, 0x10001473, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x7888d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x7888d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7888d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7888dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x7888dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7888e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7888e4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000147b, 8), (c...` | Direct function call |
| 323 | `0x7888e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7888e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7888e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7888e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7888e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7888e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7888e4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7888e4` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x7888e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7888ec` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 333 | `0x7888ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7888ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7888ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7888ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7888ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7888ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7888ec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7888f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7888f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7888f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7888f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7888f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7888f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7888f0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7888f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7888f4` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 349 | `0x7888f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7888f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7888f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7888f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7888f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7888f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7888f4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7888f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7888f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7888f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7888f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7888f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7888f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7888f8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x788900` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 364 | `0x788904` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 365 | `0x788908` | **CBRANCH** | `` | `(ram, 0x78895c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 366 | `0x78890c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 367 | `0x78890c` | **CBRANCH** | `` | `(ram, 0x78895c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 368 | `0x788910` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 369 | `0x788910` | **CBRANCH** | `` | `(ram, 0x788934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x788914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x788914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x78891c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 373 | `0x78891c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 374 | `0x788920` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 375 | `0x788924` | **CBRANCH** | `` | `(ram, 0x788b98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 376 | `0x788924` | **COPY** | `(unique, 0x10001397, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 377 | `0x788928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x788928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x788930` | **CBRANCH** | `` | `(ram, 0x788b98, 1), (unique, 0x10000443, 1)` | Conditional branch based on boolean condition |
| 380 | `0x788930` | **FLOAT_LESSEQUAL** | `(unique, 0x10000443, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 381 | `0x788930` | **COPY** | `(unique, 0x1000139b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 382 | `0x788934` | **LOAD** | `(unique, 0x100014ab, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x788934` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x788934` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x788934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dd5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x788934` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100014ab, 8)` | Type cast without changing bit representation |
| 387 | `0x788938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 388 | `0x788938` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x788944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 390 | `0x788944` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x788944` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x788944` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x788944` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x788944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x788944` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x788944` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x78894c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 398 | `0x788950` | **COPY** | `(unique, 0x100013f7, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 399 | `0x788954` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 400 | `0x788958` | **BRANCH** | `` | `(ram, 0x788bc4, 1)` | Unconditional jump to target address |
| 401 | `0x78895c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 402 | `0x788960` | **CBRANCH** | `` | `(ram, 0x788a7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 403 | `0x788968` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 404 | `0x788968` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x788968` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x788968` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x788968` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x788968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x788968` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x788968` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x78896c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x78896c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x788970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x788970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x788978` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40600000, 4)` | Floating-point multiplication |
| 416 | `0x788978` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x40600000, 4)` | Floating-point addition |
| 417 | `0x78897c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 418 | `0x78897c` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x78897c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cd, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x788980` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 421 | `0x788984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 422 | `0x788988` | **CBRANCH** | `` | `(ram, 0x78898c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x788988` | **COPY** | `(unique, 0x100013af, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 424 | `0x788988` | **COPY** | `(unique, 0x100013b3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 425 | `0x78898c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 426 | `0x78898c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100013af, 4), (unique, 0x100013b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x788990` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 428 | `0x788994` | **CBRANCH** | `` | `(ram, 0x788ad0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 429 | `0x78899c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000549, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 430 | `0x78899c` | **CBRANCH** | `` | `(ram, 0x788aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 431 | `0x7889a4` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 432 | `0x7889ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7889b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7889d4` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 435 | `0x7889e0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x7889e4` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 437 | `0x7889e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7889e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7889e4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7889e4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7889e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7889e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7889e4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7889e4` | **CAST** | `(unique, 0x10001483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 445 | `0x7889e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x7889e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7889ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7889f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7889f8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000148b, 8), (c...` | Direct function call |
| 450 | `0x7889f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7889f8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7889f8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7889f8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7889f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7889f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7889f8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x959, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7889f8` | **PTRSUB** | `(unique, 0x1000148b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x7889fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x7889fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x788a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 461 | `0x788a00` | **CBRANCH** | `` | `(ram, 0x788a6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x788a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 463 | `0x788a08` | **CBRANCH** | `` | `(ram, 0x788a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x788a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x788a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x788a38` | **PIECE** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)` | Concatenate two values into a larger one |
| 467 | `0x788a38` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x788a38` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 469 | `0x788a3c` | **COPY** | `(stack, 0xfffffffffffffeb8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 470 | `0x788a48` | **CALL** | `` | `(ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 471 | `0x788a48` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x788a48` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x788a48` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x788a48` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x788a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x788a48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x788a48` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x788a48` | **CAST** | `(unique, 0x10001493, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x788a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x788a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x788a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x788a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x788a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x788a5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x788a60` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000149b, 8), (c...` | Direct function call |
| 486 | `0x788a60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x788a60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x788a60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x788a60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x788a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x788a60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x788a60` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x788a60` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x788a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x788a68` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 496 | `0x788a68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x788a68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x788a68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x788a68` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x788a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x788a68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x788a68` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x788a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x788a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x788a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x788a6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x788a6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x788a6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x788a6c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x788a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x788a70` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 512 | `0x788a70` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x788a70` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x788a70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x788a70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x788a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x788a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x788a70` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x788a74` | **COPY** | `(unique, 0x100013f3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 520 | `0x788a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 521 | `0x788a7c` | **CBRANCH** | `` | `(ram, 0x788a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 522 | `0x788a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 523 | `0x788a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x788a84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 525 | `0x788a88` | **CBRANCH** | `` | `(ram, 0x788a94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 526 | `0x788a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 527 | `0x788a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x788a90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x788a90` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xaf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x788a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x788a94` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x788a94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x788a94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x788a94` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x788a98` | **INT_NOTEQUAL** | `(unique, 0x100011f6, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 536 | `0x788a98` | **CBRANCH** | `` | `(ram, 0x788b7c, 1), (unique, 0x100011f6, 1)` | Conditional branch based on boolean condition |
| 537 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x100011f7, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x100011ff, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x10001207, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x1000120b, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x10001213, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x10001217, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x1000121b, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x788a98` | **MULTIEQUAL** | `(unique, 0x1000121f, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x788aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x788aa0` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x788aa0` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x788aa0` | **PTRSUB** | `(unique, 0x1000107e, 8)` | `(unique, 0x10000ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x788aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000107e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x788aa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x788aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x788aac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 553 | `0x788ab0` | **CBRANCH** | `` | `(ram, 0x788ad0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 554 | `0x788abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x788abc` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x788abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000875, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x788ac4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 558 | `0x788acc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x63, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 559 | `0x788acc` | **CBRANCH** | `` | `(ram, 0x7889a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 560 | `0x788ad0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x788ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x788ad4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 563 | `0x788ad8` | **CBRANCH** | `` | `(ram, 0x788b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 564 | `0x788ae8` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 565 | `0x788aec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (unique, 0x1000026f, 4)` | Floating-point less-than-or-equal |
| 566 | `0x788af0` | **CBRANCH** | `` | `(ram, 0x788b3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 567 | `0x788af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 568 | `0x788af4` | **CBRANCH** | `` | `(ram, 0x788b18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 569 | `0x788af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x788af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x788b00` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 572 | `0x788b00` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 573 | `0x788b04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 574 | `0x788b08` | **CBRANCH** | `` | `(ram, 0x788b90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 575 | `0x788b08` | **COPY** | `(unique, 0x100013fb, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 576 | `0x788b0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x788b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x788b14` | **CBRANCH** | `` | `(ram, 0x788b90, 1), (unique, 0x10000444, 1)` | Conditional branch based on boolean condition |
| 579 | `0x788b14` | **FLOAT_LESS** | `(unique, 0x10000444, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 580 | `0x788b14` | **COPY** | `(unique, 0x100013ff, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 581 | `0x788b18` | **LOAD** | `(unique, 0x100014a3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x788b18` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x788b18` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x788b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e05, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x788b18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100014a3, 8)` | Type cast without changing bit representation |
| 586 | `0x788b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8)` | Load value from memory address |
| 587 | `0x788b1c` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x788b28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 589 | `0x788b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x788b28` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x788b28` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x788b28` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x788b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x788b28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x788b28` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x788b30` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 597 | `0x788b34` | **INT_NOTEQUAL** | `(unique, 0x10001324, 1)` | `(unique, 0x10001325, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 598 | `0x788b34` | **CBRANCH** | `` | `(ram, 0x788b94, 1), (unique, 0x10001324, 1)` | Conditional branch based on boolean condition |
| 599 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x1000132d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001335, 4)` | `(unique, 0x100013ef, 4), (unique, 0x100013f3, 4), (unique, 0x100013f7...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001339, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001341, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001345, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x1000134d, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001351, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001355, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x788b34` | **MULTIEQUAL** | `(unique, 0x10001359, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x788b34` | **COPY** | `(unique, 0x100013ef, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 610 | `0x788b3c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 611 | `0x788b3c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 612 | `0x788b40` | **CBRANCH** | `` | `(ram, 0x788b60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 613 | `0x788b40` | **COPY** | `(unique, 0x100013a7, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 614 | `0x788b50` | **FLOAT_MULT** | `(unique, 0x100002af, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 615 | `0x788b58` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (unique, 0x100002af, 4)` | Floating-point less-than |
| 616 | `0x788b58` | **CBRANCH** | `` | `(ram, 0x788b60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 617 | `0x788b58` | **COPY** | `(unique, 0x100013ab, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 618 | `0x788b5c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 619 | `0x788b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x788b60` | **CBRANCH** | `` | `(ram, 0x788b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 621 | `0x788b60` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100013a7, 4), (unique, 0x100013ab, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x788b64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x788b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x788b68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 625 | `0x788b6c` | **CBRANCH** | `` | `(ram, 0x788b78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 626 | `0x788b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 627 | `0x788b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x788b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x788b74` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x788b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x788b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 632 | `0x788b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x788b80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 634 | `0x788b84` | **CBRANCH** | `` | `(ram, 0x788b90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 635 | `0x788b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 636 | `0x788b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001217, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x788b8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000121b, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x788b8c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(unique, 0x1000121f, 4), (const, 0xadf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x788b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x788b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 641 | `0x788b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001325, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x788b98` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000132d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x788b98` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10001325, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x788b98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x788b98` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001397, 4), (unique, 0x1000139b, 4), (unique, 0x10001335...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x788b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x788b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x788b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x788b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x788b98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10001351, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x788b98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10001355, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x788b98` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (unique, 0x10001359, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x788ba8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 654 | `0x788ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x788bb0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 656 | `0x788bb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 657 | `0x788bb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 658 | `0x788bbc` | **CALLOTHER** | `(unique, 0x100014b3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 659 | `0x788bbc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014b3, 4)` | Type cast without changing bit representation |
| 660 | `0x788bc0` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 661 | `0x788bc4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000132d, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x788bc4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10001335, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x788bc4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x788bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10001339, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x788bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10001341, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x788bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x10001345, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x788bc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x1000134d, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x788bc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001351, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x788bc4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10001355, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x788bc4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(unique, 0x10001359, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x788bc4` | **COPY** | `(unique, 0x10001363, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 672 | `0x788bcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 673 | `0x788bcc` | **CBRANCH** | `` | `(ram, 0x788bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 674 | `0x788be0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 675 | `0x788be0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 676 | `0x788be0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x788be0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x788be8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 679 | `0x788bec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 680 | `0x788bec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 681 | `0x788bf0` | **CALLOTHER** | `(unique, 0x100014b7, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 682 | `0x788bf0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014b7, 4)` | Type cast without changing bit representation |
| 683 | `0x788bf4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 684 | `0x788bf8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x788bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x788bfc` | **CBRANCH** | `` | `(ram, 0x788c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x788c10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 688 | `0x788c10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 689 | `0x788c10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40d8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x788c10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40d8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x788c18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 692 | `0x788c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 693 | `0x788c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 694 | `0x788c20` | **CALLOTHER** | `(unique, 0x100014bb, 4)` | `(const, 0xa9, 4), (register, 0x5180, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 695 | `0x788c20` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014bb, 4)` | Type cast without changing bit representation |
| 696 | `0x788c24` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 697 | `0x788c28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x788c28` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x788c28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x788c2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x788c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x788c34` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 703 | `0x788c38` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 704 | `0x788c3c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 705 | `0x788c40` | **CBRANCH** | `` | `(ram, 0x788c44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 706 | `0x788c40` | **COPY** | `(unique, 0x100013bf, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 707 | `0x788c40` | **COPY** | `(unique, 0x100013c3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 708 | `0x788c44` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 709 | `0x788c44` | **MULTIEQUAL** | `(unique, 0x100002d6, 4)` | `(unique, 0x100013bf, 4), (unique, 0x100013c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x788c50` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100002d6, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 711 | `0x788c50` | **CBRANCH** | `` | `(ram, 0x788c64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 712 | `0x788c50` | **COPY** | `(unique, 0x100013b7, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 713 | `0x788c54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100002d6, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 714 | `0x788c5c` | **CBRANCH** | `` | `(ram, 0x788c64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 715 | `0x788c5c` | **COPY** | `(unique, 0x100013bb, 4)` | `(unique, 0x100002d6, 4)` | Direct copy/assignment of a value |
| 716 | `0x788c60` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 717 | `0x788c64` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100013b7, 4), (unique, 0x100013bb, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x788c7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f5c28f6, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 719 | `0x788c7c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x788c7c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x788c7c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x788c7c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x788c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x788c7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x788c7c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x788c80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x788c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x788c84` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 729 | `0x788c88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 730 | `0x788c8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 731 | `0x788c8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 732 | `0x788c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 733 | `0x788c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x788c90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x788c90` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x788c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x788c94` | **CBRANCH** | `` | `(ram, 0x788ca0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 738 | `0x788c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x788c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x788c9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 741 | `0x788c9c` | **CBRANCH** | `` | `(ram, 0x788f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 742 | `0x788ca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 743 | `0x788ca0` | **CBRANCH** | `` | `(ram, 0x788cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 744 | `0x788ca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100014bf, 8)` | Load value from memory address |
| 745 | `0x788ca4` | **PTRADD** | `(unique, 0x1000092d, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x788ca4` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x788ca4` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000935, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x788ca4` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x788ca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x788ca4` | **CAST** | `(unique, 0x100014bf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 751 | `0x788ca8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 752 | `0x788cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014c7, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 753 | `0x788cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x788cac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x788cac` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x788cac` | **PTRADD** | `(unique, 0x10000945, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x788cac` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x788cac` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x1000094d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x788cac` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x788cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x788cac` | **CAST** | `(unique, 0x100014c7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 762 | `0x788cb0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 763 | `0x788cb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x788cb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x788cb0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x788cb4` | **CBRANCH** | `` | `(ram, 0x788ce4, 1), (unique, 0x10000ca3, 1)` | Conditional branch based on boolean condition |
| 767 | `0x788cb4` | **BOOL_NEGATE** | `(unique, 0x10000ca3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 768 | `0x788cb8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x788cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x788cb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x788cb8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x788cc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f63d70a, 4), (unique, 0x10001363, 4)` | Direct function call |
| 773 | `0x788cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x788cc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x788cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x788cc4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x788cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x788cc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x788cc4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x788ccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 781 | `0x788ccc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x788cd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 783 | `0x788cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 784 | `0x788cdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 785 | `0x788cdc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 786 | `0x788ce0` | **BRANCH** | `` | `(ram, 0x788cec, 1)` | Unconditional jump to target address |
| 787 | `0x788ce8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 788 | `0x788cec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x788cec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x788cec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x788cec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x788cec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x788cec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x788cec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x788cec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x788cec` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x788cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x788cec` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x788cf8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 800 | `0x788cf8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 801 | `0x788cfc` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 802 | `0x788d00` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 803 | `0x788d00` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 804 | `0x788d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 805 | `0x788d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x788d08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x788d08` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x788d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x788d0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3f0f5c29, 4)` | Floating-point less-than-or-equal |
| 810 | `0x788d0c` | **CBRANCH** | `` | `(ram, 0x788d2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 811 | `0x788d0c` | **COPY** | `(unique, 0x100013db, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 812 | `0x788d0c` | **COPY** | `(unique, 0x100013e7, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 813 | `0x788d14` | **CBRANCH** | `` | `(ram, 0x788d2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 814 | `0x788d14` | **COPY** | `(unique, 0x100013df, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 815 | `0x788d14` | **COPY** | `(unique, 0x100013eb, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 816 | `0x788d18` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 817 | `0x788d20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (const, 0x3f0f5c29, 4)` | Floating-point less-than-or-equal |
| 818 | `0x788d20` | **CBRANCH** | `` | `(ram, 0x788d74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 819 | `0x788d24` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x788d28` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 821 | `0x788d2c` | **CBRANCH** | `` | `(ram, 0x788da4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 822 | `0x788d2c` | **MULTIEQUAL** | `(unique, 0x1000057e, 4)` | `(unique, 0x100013d7, 4), (unique, 0x100013db, 4), (unique, 0x100013df...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x788d2c` | **MULTIEQUAL** | `(unique, 0x10000582, 4)` | `(unique, 0x100013e3, 4), (unique, 0x100013e7, 4), (unique, 0x100013eb...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x788d30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 825 | `0x788d30` | **CBRANCH** | `` | `(ram, 0x788fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 826 | `0x788d3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 827 | `0x788d3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(stack, 0xfffffffffffffe98, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x788d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x1000050c, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x788d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000514, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x788d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x10000518, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x788d3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000520, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x788d3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x788d3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x788d3c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x788d40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 836 | `0x788d44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x10000582, 4)` | Floating-point multiplication |
| 837 | `0x788d48` | **CBRANCH** | `` | `(ram, 0x788ec8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 838 | `0x788d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x788d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x788d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 841 | `0x788d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x788d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x788d50` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x788d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x788d54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 846 | `0x788d5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 847 | `0x788d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x788d60` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 849 | `0x788d60` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 850 | `0x788d64` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40b8, 8), (register, 0x5000, 4)` | Direct function call |
| 851 | `0x788d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x788d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x788d64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x788d64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x788d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x788d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x788d64` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x788d70` | **BRANCH** | `` | `(ram, 0x788ee8, 1)` | Unconditional jump to target address |
| 859 | `0x788d70` | **COPY** | `(unique, 0x10001367, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 860 | `0x788d70` | **COPY** | `(unique, 0x1000138f, 8)` | `(unique, 0x10000504, 8)` | Direct copy/assignment of a value |
| 861 | `0x788d7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 862 | `0x788d80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 863 | `0x788d80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 864 | `0x788d84` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 865 | `0x788d8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 866 | `0x788d8c` | **CBRANCH** | `` | `(ram, 0x788d9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 867 | `0x788d90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 868 | `0x788d94` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 869 | `0x788d98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 870 | `0x788d9c` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 871 | `0x788d9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x788d9c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x788da0` | **COPY** | `(unique, 0x100013d7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 874 | `0x788da0` | **COPY** | `(unique, 0x100013e3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 875 | `0x788da4` | **INT_EQUAL** | `(unique, 0x10000550, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 876 | `0x788da4` | **CBRANCH** | `` | `(ram, 0x788efc, 1), (unique, 0x10000550, 1)` | Conditional branch based on boolean condition |
| 877 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x10000555, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x1000055d, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x10000561, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x10000569, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x1000056d, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x10000571, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x788da4` | **MULTIEQUAL** | `(unique, 0x10000575, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x788dac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 885 | `0x788dac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x788dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000531, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x788dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000539, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x788dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x1000053d, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x788dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000545, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x788dac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x788dac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x788dac` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x788dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x788db0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 895 | `0x788db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x1000057e, 4)` | Floating-point multiplication |
| 896 | `0x788db8` | **CBRANCH** | `` | `(ram, 0x788de4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 897 | `0x788dbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 898 | `0x788dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000525, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x788dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 900 | `0x788dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x788dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x788dc0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x788dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x788dc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x788dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x788dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 907 | `0x788dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x788dd0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 909 | `0x788dd0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 910 | `0x788dd4` | **CALL** | `` | `(ram, 0x321230, 8), (unique, 0x10000525, 8), (register, 0x5000, 4)` | Direct function call |
| 911 | `0x788dd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x788dd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x788dd4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x788dd4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x788dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x788dd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x788dd4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x788de0` | **BRANCH** | `` | `(ram, 0x788e04, 1)` | Unconditional jump to target address |
| 919 | `0x788de0` | **COPY** | `(unique, 0x10001377, 8)` | `(unique, 0x10000525, 8)` | Direct copy/assignment of a value |
| 920 | `0x788de0` | **COPY** | `(unique, 0x10001387, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 921 | `0x788de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 922 | `0x788de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x788de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 924 | `0x788de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x788de8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x788de8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x788de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x788dec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x788dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x788df4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 931 | `0x788df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x788df8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 933 | `0x788dfc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40b0, 8), (register, 0x5000, 4)` | Direct function call |
| 934 | `0x788dfc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x788dfc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x788dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x788dfc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x788dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x788dfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x788dfc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x788e00` | **COPY** | `(unique, 0x1000137f, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 942 | `0x788e04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 943 | `0x788e04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001377, 8), (unique, 0x1000137f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x788e04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001387, 8), (unique, 0x10000525, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x788e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x788e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x788e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x788e04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x788e04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x788e04` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x788e04` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x788e04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x788e0c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 954 | `0x788e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 955 | `0x788e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x788e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x788e10` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x788e10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x788e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 960 | `0x788e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x788e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x788e14` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x788e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x788e18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 965 | `0x788e18` | **CBRANCH** | `` | `(ram, 0x788e98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 966 | `0x788e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 967 | `0x788e1c` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x788e1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009f5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x788e24` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 970 | `0x788e28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000153b, 8)` | Load value from memory address |
| 971 | `0x788e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x788e28` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 973 | `0x788e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 974 | `0x788e2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x788e2c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x788e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x788e2c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x788e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x788e2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x788e2c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x788e44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 982 | `0x788e48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 983 | `0x788e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 984 | `0x788e50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 985 | `0x788e50` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 986 | `0x788e54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 987 | `0x788e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 988 | `0x788e60` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x10001543, 8), (unique, 0x1000058d, 8),...` | Direct function call |
| 989 | `0x788e60` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x788e60` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x788e60` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x788e60` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x788e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x788e60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x788e60` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x788e60` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x788e60` | **CAST** | `(unique, 0x10001543, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 998 | `0x788e64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 999 | `0x788e64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x788e64` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x788e64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x788e64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x788e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x788e64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x788e64` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x788e70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 1007 | `0x788e74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 1008 | `0x788e78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1009 | `0x788e78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1010 | `0x788e84` | **CALL** | `` | `(ram, 0x31d160, 8), (unique, 0x1000154b, 8), (unique, 0x10000595, 8),...` | Direct function call |
| 1011 | `0x788e84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x788e84` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x788e84` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x788e84` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x788e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x788e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x788e84` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x788e84` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(const, 0x0, 8), (const, 0x98c238, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x788e84` | **CAST** | `(unique, 0x1000154b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1020 | `0x788e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x788e8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001553, 8)` | Load value from memory address |
| 1022 | `0x788e8c` | **CAST** | `(unique, 0x10001553, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1023 | `0x788e90` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400000000000, 8)` | Bitwise OR |
| 1024 | `0x788e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000155b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1025 | `0x788e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x788e94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x788e94` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x788e94` | **CAST** | `(unique, 0x1000155b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1029 | `0x788e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x788e98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x788e98` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x788ec4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1033 | `0x788ec4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1034 | `0x788ec4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1035 | `0x788ec4` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1036 | `0x788ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1037 | `0x788ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000504, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x788ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1039 | `0x788ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x788ecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x788ecc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x788ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000504, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x788ed0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1044 | `0x788ed8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1045 | `0x788ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x788edc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1047 | `0x788ee0` | **CALL** | `` | `(ram, 0x321230, 8), (unique, 0x10000504, 8), (register, 0x5000, 4)` | Direct function call |
| 1048 | `0x788ee0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x788ee0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x788ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x788ee0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x788ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x788ee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x788ee0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x788ee4` | **COPY** | `(unique, 0x1000136f, 8)` | `(unique, 0x10000504, 8)` | Direct copy/assignment of a value |
| 1056 | `0x788ee8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1057 | `0x788ee8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001367, 8), (unique, 0x1000136f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x788ee8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000138f, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x788ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x788ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x788ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x788ee8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x788ee8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x788ee8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x788ee8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x788ee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x788eec` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1068 | `0x788ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1069 | `0x788ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x788ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x788ef0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x788ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x788ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1074 | `0x788ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x788ef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x788ef4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x788ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x788efc` | **LOAD** | `(unique, 0x1000152b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1079 | `0x788efc` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x788efc` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x788efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x788efc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000152b, 8)` | Type cast without changing bit representation |
| 1083 | `0x788f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a55, 8)` | Load value from memory address |
| 1084 | `0x788f00` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x788f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1086 | `0x788f08` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000555, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x788f08` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x1000055d, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x788f08` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x10000561, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x788f08` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000569, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x788f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000056d, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x788f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000571, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x788f08` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(unique, 0x10000575, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x788f10` | **INT_EQUAL** | `(unique, 0x10000524, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1094 | `0x788f10` | **CBRANCH** | `` | `(ram, 0x788dac, 1), (unique, 0x10000524, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x788f10` | **MULTIEQUAL** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x788f10` | **MULTIEQUAL** | `(unique, 0x10000531, 8)` | `(stack, 0xfffffffffffffeb0, 8), (unique, 0x10000555, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x788f10` | **MULTIEQUAL** | `(unique, 0x10000539, 4)` | `(stack, 0xfffffffffffffeb8, 4), (unique, 0x1000055d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x788f10` | **MULTIEQUAL** | `(unique, 0x1000053d, 8)` | `(stack, 0xfffffffffffffec0, 8), (unique, 0x10000561, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x788f10` | **MULTIEQUAL** | `(unique, 0x10000545, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x10000569, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x788f10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000056d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x788f10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000571, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x788f10` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (unique, 0x10000575, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x788f14` | **LOAD** | `(unique, 0x10001533, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1104 | `0x788f14` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x788f14` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x788f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x788f14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001533, 8)` | Type cast without changing bit representation |
| 1108 | `0x788f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8)` | Load value from memory address |
| 1109 | `0x788f18` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x788f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1111 | `0x788f20` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x10000531, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x788f20` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000539, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x788f20` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x1000053d, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x788f20` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000545, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x788f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x788f20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x788f20` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x788f28` | **BRANCH** | `` | `(ram, 0x788dac, 1)` | Unconditional jump to target address |
| 1119 | `0x788f34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf800000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 1120 | `0x788f34` | **CBRANCH** | `` | `(ram, 0x788cb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x788f38` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1122 | `0x788f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x788f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1124 | `0x788f3c` | **CBRANCH** | `` | `(ram, 0x789048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x788f40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100014f7, 8)` | Load value from memory address |
| 1126 | `0x788f40` | **PTRADD** | `(unique, 0x10000a7d, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x788f40` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x788f40` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000a85, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x788f40` | **PTRSUB** | `(unique, 0x100010c6, 8)` | `(unique, 0x10000e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x788f40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x788f40` | **CAST** | `(unique, 0x100014f7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1132 | `0x788f44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1133 | `0x788f44` | **PTRADD** | `(unique, 0x10000a95, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x788f44` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000a95, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x788f44` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x788f44` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0x10000e6d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x788f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010d6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x788f48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 1139 | `0x788f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014ff, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 1140 | `0x788f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x788f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x788f50` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x788f50` | **PTRADD** | `(unique, 0x10000aad, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x788f50` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x788f50` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000ab5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x788f50` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(unique, 0x10000e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x788f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x788f50` | **CAST** | `(unique, 0x100014ff, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1149 | `0x788f54` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1150 | `0x788f54` | **CBRANCH** | `` | `(ram, 0x788fe4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x788f58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1152 | `0x788f58` | **PTRADD** | `(unique, 0x10000ac5, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x788f58` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000ac5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x788f58` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x788f58` | **PTRSUB** | `(unique, 0x100010f6, 8)` | `(unique, 0x10000e8d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x788f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010f6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x788f60` | **CBRANCH** | `` | `(ram, 0x788fe4, 1), (unique, 0x10000445, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x788f60` | **FLOAT_LESS** | `(unique, 0x10000445, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1159 | `0x788f64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x788f64` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x788f64` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x788f64` | **PTRSUB** | `(unique, 0x10001106, 8)` | `(unique, 0x10000e9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x788f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001106, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x788f68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1165 | `0x788f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x788f70` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1167 | `0x788f70` | **CBRANCH** | `` | `(ram, 0x788fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x788f74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1169 | `0x788f74` | **PTRADD** | `(unique, 0x10000af5, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x788f74` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0x10000af5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x788f74` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000afd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x788f74` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(unique, 0x10000ead, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x788f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001116, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x788f7c` | **CBRANCH** | `` | `(ram, 0x788f8c, 1), (unique, 0x10000446, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x788f7c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000446, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1176 | `0x788f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1177 | `0x788f80` | **PTRADD** | `(unique, 0x10000b0d, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x788f80` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b0d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x788f80` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x788f80` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(unique, 0x10000ebd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x788f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001126, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x788f88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1183 | `0x788f88` | **CBRANCH** | `` | `(ram, 0x788fe4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x788f8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1185 | `0x788f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x788f94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1187 | `0x788f98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1188 | `0x788f9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1189 | `0x788fa0` | **CBRANCH** | `` | `(ram, 0x789098, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x788fa4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1191 | `0x788fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000150f, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1192 | `0x788fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x788fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x788fa8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x788fa8` | **PTRADD** | `(unique, 0x10000b2d, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x788fa8` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x788fa8` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000b35, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x788fa8` | **PTRSUB** | `(unique, 0x10001136, 8)` | `(unique, 0x10000ecd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x788fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001136, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x788fa8` | **CAST** | `(unique, 0x1000150f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1201 | `0x788fac` | **BRANCH** | `` | `(ram, 0x789098, 1)` | Unconditional jump to target address |
| 1202 | `0x788fb0` | **LOAD** | `(unique, 0x1000151b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1203 | `0x788fb0` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x788fb0` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x10000b45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x788fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000edd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x788fb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000151b, 8)` | Type cast without changing bit representation |
| 1207 | `0x788fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b55, 8)` | Load value from memory address |
| 1208 | `0x788fb4` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x788fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1210 | `0x788fbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x788fbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x788fbc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x788fbc` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x788fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x788fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x788fbc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x788fc8` | **INT_EQUAL** | `(unique, 0x10000503, 1)` | `(stack, 0xfffffffffffffe98, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1218 | `0x788fc8` | **CBRANCH** | `` | `(ram, 0x788d3c, 1), (unique, 0x10000503, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x788fc8` | **MULTIEQUAL** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x788fc8` | **MULTIEQUAL** | `(unique, 0x1000050c, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x788fc8` | **MULTIEQUAL** | `(unique, 0x10000514, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x788fc8` | **MULTIEQUAL** | `(unique, 0x10000518, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x788fc8` | **MULTIEQUAL** | `(unique, 0x10000520, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x788fc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x788fc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x788fc8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x788fcc` | **LOAD** | `(unique, 0x10001523, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1228 | `0x788fcc` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x788fcc` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x788fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x788fcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001523, 8)` | Type cast without changing bit representation |
| 1232 | `0x788fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b6d, 8)` | Load value from memory address |
| 1233 | `0x788fd0` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x788fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 1235 | `0x788fd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 8)` | `(unique, 0x1000050c, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x788fd8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000514, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x788fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(unique, 0x10000518, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x788fd8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000520, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x788fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x788fd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x788fd8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x788fe0` | **BRANCH** | `` | `(ram, 0x788d3c, 1)` | Unconditional jump to target address |
| 1243 | `0x788fe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1244 | `0x788fe4` | **PTRADD** | `(unique, 0x10000b75, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x788fe4` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b75, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x788fe4` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x788fe4` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(unique, 0x10000efd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x788fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001156, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x788fec` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x10000447, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x788fec` | **FLOAT_LESSEQUAL** | `(unique, 0x10000447, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1251 | `0x788ff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1252 | `0x788ff0` | **PTRADD** | `(unique, 0x10000b8d, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x788ff0` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000b8d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x788ff0` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000b95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x788ff0` | **PTRSUB** | `(unique, 0x10001166, 8)` | `(unique, 0x10000f0d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x788ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001166, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x788ff8` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x10000448, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x788ff8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000448, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1259 | `0x788ffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1260 | `0x788ffc` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x788ffc` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x788ffc` | **PTRSUB** | `(unique, 0x10001176, 8)` | `(unique, 0x10000f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x788ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001176, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x789000` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1265 | `0x789000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x789004` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1267 | `0x789008` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x789010` | **CBRANCH** | `` | `(ram, 0x789020, 1), (unique, 0x10000449, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x789010` | **FLOAT_LESS** | `(unique, 0x10000449, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1270 | `0x789014` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1271 | `0x789014` | **PTRADD** | `(unique, 0x10000bbd, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x789014` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bbd, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x789014` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x789014` | **PTRSUB** | `(unique, 0x10001186, 8)` | `(unique, 0x10000f2d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x789014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001186, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x78901c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1277 | `0x78901c` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x789024` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1279 | `0x789024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x78902c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1281 | `0x789030` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1282 | `0x789038` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1283 | `0x789038` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x78903c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 1285 | `0x789040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001507, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1286 | `0x789040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x789040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x789040` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x789040` | **PTRADD** | `(unique, 0x10000bdd, 8)` | `(stack, 0xfffffffffffffea0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x789040` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x789040` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x10000be5, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x789040` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x789040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x789040` | **CAST** | `(unique, 0x10001507, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1295 | `0x789044` | **BRANCH** | `` | `(ram, 0x7890b0, 1)` | Unconditional jump to target address |
| 1296 | `0x78904c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1297 | `0x78904c` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x789050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014cf, 8)` | Load value from memory address |
| 1299 | `0x789050` | **PTRADD** | `(unique, 0x10000bf5, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x789050` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000bf5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x789050` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000bfd, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x789050` | **PTRADD** | `(unique, 0x100011a6, 8)` | `(unique, 0x10000f4d, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x789050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x789050` | **CAST** | `(unique, 0x100014cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1305 | `0x789058` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x1000044a, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x789058` | **FLOAT_LESSEQUAL** | `(unique, 0x1000044a, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1307 | `0x78905c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1308 | `0x78905c` | **PTRADD** | `(unique, 0x10000c0d, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x78905c` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000c0d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x78905c` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x10000c15, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x78905c` | **PTRADD** | `(unique, 0x100011b6, 8)` | `(unique, 0x10000f5d, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x78905c` | **PTRSUB** | `(unique, 0x100011be, 8)` | `(unique, 0x100011b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x78905c` | **INT_ADD** | `(unique, 0x100014df, 8)` | `(unique, 0x100014d7, 8), (const, 0x4, 8)` | Integer addition |
| 1314 | `0x78905c` | **CAST** | `(unique, 0x100014d7, 8)` | `(unique, 0x100011be, 8)` | Type cast without changing bit representation |
| 1315 | `0x78905c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100014df, 8)` | Type cast without changing bit representation |
| 1316 | `0x789064` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x1000044b, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x789064` | **FLOAT_LESSEQUAL** | `(unique, 0x1000044b, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1318 | `0x789068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1319 | `0x789068` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x789068` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x789068` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(unique, 0x10000f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x789068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x78906c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1324 | `0x78906c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x789074` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1326 | `0x789074` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x789078` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014e7, 8)` | Load value from memory address |
| 1328 | `0x789078` | **PTRADD** | `(unique, 0x10000c3d, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x789078` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c3d, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x789078` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(unique, 0x10000c45, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x789078` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f7d, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x789078` | **CAST** | `(unique, 0x100014e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1333 | `0x789080` | **CBRANCH** | `` | `(ram, 0x789090, 1), (unique, 0x1000044c, 1)` | Conditional branch based on boolean condition |
| 1334 | `0x789080` | **FLOAT_LESS** | `(unique, 0x1000044c, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1335 | `0x789084` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100014ef, 8)` | Load value from memory address |
| 1336 | `0x789084` | **PTRADD** | `(unique, 0x10000c55, 8)` | `(stack, 0xfffffffffffffe88, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x789084` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x789084` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x10000c5d, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x789084` | **PTRADD** | `(unique, 0x100011e6, 8)` | `(unique, 0x10000f8d, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1340 | `0x789084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x789084` | **CAST** | `(unique, 0x100014ef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1342 | `0x78908c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1343 | `0x78908c` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x789090` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1345 | `0x789090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x789094` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1347 | `0x789098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x789098` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x789098` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x789098` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x7890a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e19999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1352 | `0x7890a4` | **CBRANCH** | `` | `(ram, 0x7890b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x7890a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 1354 | `0x7890ac` | **BRANCH** | `` | `(ram, 0x7890d8, 1)` | Unconditional jump to target address |
| 1355 | `0x7890b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x7890b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x7890b0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x7890bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1359 | `0x7890bc` | **CBRANCH** | `` | `(ram, 0x789118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x7890c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1361 | `0x7890c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7890cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1363 | `0x7890cc` | **CBRANCH** | `` | `(ram, 0x789118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x7890d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 1365 | `0x7890d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1366 | `0x7890d8` | **CBRANCH** | `` | `(ram, 0x7890dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x7890d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7890d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7890d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7890d8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x7890d8` | **COPY** | `(unique, 0x1000139f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1372 | `0x7890d8` | **COPY** | `(unique, 0x100013a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1373 | `0x7890dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Floating-point absolute value |
| 1374 | `0x7890dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000139f, 4), (unique, 0x100013a3, 4), (register, 0x5160, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x7890dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x7890dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x7890dc` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x7890e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1379 | `0x7890e4` | **CBRANCH** | `` | `(ram, 0x788cb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x7890fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 1381 | `0x789100` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe851eb8, 4)` | Floating-point division |
| 1382 | `0x789104` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1383 | `0x78910c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1384 | `0x78910c` | **CBRANCH** | `` | `(ram, 0x789110, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x78910c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1386 | `0x789110` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1387 | `0x789110` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x789114` | **BRANCH** | `` | `(ram, 0x788cb8, 1)` | Unconditional jump to target address |
| 1389 | `0x78911c` | **CBRANCH** | `` | `(ram, 0x7890dc, 1), (unique, 0x1000044d, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x78911c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000044d, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1391 | `0x789120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1392 | `0x789120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x78912c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1394 | `0x78912c` | **CBRANCH** | `` | `(ram, 0x7890dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x789130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1396 | `0x789130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x789134` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1398 | `0x789134` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x789134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x789138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 1401 | `0x78913c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1402 | `0x789140` | **CBRANCH** | `` | `(ram, 0x7890dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1403 | `0x78914c` | **CALLOTHER** | `(unique, 0x10001517, 4)` | `(const, 0xa9, 4), (register, 0x5160, 4), (const, 0xbe99999a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1404 | `0x78914c` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10001517, 4)` | Type cast without changing bit representation |
| 1405 | `0x789150` | **BRANCH** | `` | `(ram, 0x7890dc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 13010 | 13525 | 515 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 2838 | 13010 | 10172 |
| cVar1 | (unique, 0x10000549, 1) | ? | — | 2315 | 13010 | 10695 |
| cVar1 | (unique, 0x1000054a, 1) | ? | — | 13010 | 13012 | 2 |
| pCVar5 | (unique, 0x10001325, 8) | ? | — | 2680 | 13511 | 10831 |
| pCVar5 | (unique, 0x10001367, 8) | ? | — | 5095 | 13533 | 8438 |
| pCVar5 | (unique, 0x1000136f, 8) | ? | — | 5095 | 13534 | 8439 |
| pCVar5 | (unique, 0x10001377, 8) | ? | — | 5100 | 13535 | 8435 |
| pCVar5 | (unique, 0x1000137f, 8) | ? | — | 5100 | 13536 | 8436 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 114 | 13511 | 13397 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 567 | 13511 | 12944 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 5095 | 13190 | 8095 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 5100 | 13180 | 8080 |
| pCVar5 | (register, 0x40e0, 8) | ? | — | 5245 | 13147 | 7902 |
| this_00 | (register, 0x4000, 8) | ? | — | 107 | 5215 | 5108 |
| this_00 | (register, 0x4000, 8) | ? | — | 1060 | 5215 | 4155 |
| this_00 | (register, 0x40b0, 8) | ? | — | 1333 | 13537 | 12204 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 148 | 5237 | 5089 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 156 | 5237 | 5081 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 164 | 5237 | 5073 |
| pCVar7 | (register, 0x40c8, 8) | ? | — | 497 | 13149 | 12652 |
| pCVar6 | (unique, 0x1000132d, 8) | ? | — | 5240 | 13512 | 8272 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 141 | 13512 | 13371 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 2672 | 13512 | 10840 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 632 | 13151 | 12519 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 5240 | 5241 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 63 | 13273 | 13210 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1488 | 10259 | 8771 |
| this | (unique, 0x10000525, 8) | ? | — | 1113 | 13535 | 12422 |
| this | (unique, 0x10001387, 8) | ? | — | 5212 | 13537 | 8325 |
| this | (register, 0x4000, 8) | ? | — | 1049 | 12730 | 11681 |
| this | (register, 0x4000, 8) | ? | — | 100 | 12730 | 12630 |
| this | (register, 0x40a8, 8) | ? | — | 5212 | 13181 | 7969 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1158 | 1174 | 16 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1198 | 1202 | 4 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1491 | 10673 | 9182 |
| fVar10 | (unique, 0x100011f7, 4) | ? | — | 13461 | 13513 | 52 |
| fVar10 | (unique, 0x10001335, 4) | ? | — | 9762 | 13513 | 3751 |
| fVar10 | (unique, 0x10001397, 4) | ? | — | 9762 | 13539 | 3777 |
| fVar10 | (unique, 0x1000139b, 4) | ? | — | 9762 | 13540 | 3778 |
| fVar10 | (unique, 0x1000139f, 4) | ? | — | 9766 | 13541 | 3775 |
| fVar10 | (unique, 0x100013a3, 4) | ? | — | 9766 | 13542 | 3776 |
| fVar10 | (unique, 0x100013a7, 4) | ? | — | 9776 | 13543 | 3767 |
| fVar10 | (unique, 0x100013ab, 4) | ? | — | 9776 | 13544 | 3768 |
| fVar10 | (unique, 0x100013af, 4) | ? | — | 9826 | 13545 | 3719 |
| fVar10 | (unique, 0x100013b3, 4) | ? | — | 9826 | 13546 | 3720 |
| fVar10 | (unique, 0x100013ef, 4) | ? | — | 13513 | 13559 | 46 |
| fVar10 | (unique, 0x100013f3, 4) | ? | — | 13513 | 13560 | 47 |
| fVar10 | (unique, 0x100013f7, 4) | ? | — | 13513 | 13561 | 48 |
| fVar10 | (unique, 0x100013fb, 4) | ? | — | 13513 | 13562 | 49 |
| fVar10 | (unique, 0x100013ff, 4) | ? | — | 13513 | 13563 | 50 |
| fVar10 | (register, 0x5000, 4) | ? | — | 182 | 235 | 53 |
| fVar10 | (register, 0x5000, 4) | ? | — | 238 | 269 | 31 |
| fVar10 | (register, 0x5000, 4) | ? | — | 270 | 275 | 5 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2247 | 2258 | 11 |
| fVar10 | (register, 0x5020, 4) | ? | — | 2293 | 9826 | 7533 |
| fVar10 | (register, 0x5020, 4) | ? | — | 921 | 10065 | 9144 |
| fVar10 | (register, 0x5020, 4) | ? | — | 877 | 10065 | 9188 |
| fVar10 | (register, 0x5020, 4) | ? | — | 10065 | 10066 | 1 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1190 | 1212 | 22 |
| fVar10 | (register, 0x5160, 4) | ? | — | 876 | 9764 | 8888 |
| fVar10 | (register, 0x5160, 4) | ? | — | 8802 | 9764 | 962 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1477 | 10004 | 8527 |
| fVar10 | (register, 0x5160, 4) | ? | — | 9762 | 9763 | 1 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1762 | 9766 | 8004 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1762 | 9764 | 8002 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1480 | 13541 | 12061 |
| fVar10 | (register, 0x5160, 4) | ? | — | 9766 | 13600 | 3834 |
| fVar10 | (register, 0x5160, 4) | ? | — | 8792 | 13461 | 4669 |
| fVar10 | (register, 0x5160, 4) | ? | — | 9776 | 13461 | 3685 |
| fVar10 | (register, 0x5160, 4) | ? | — | 9776 | 9777 | 1 |
| fVar13 | (unique, 0x1000057e, 4) | ? | — | 1082 | 13032 | 11950 |
| fVar13 | (unique, 0x10001363, 4) | ? | — | 853 | 13532 | 12679 |
| fVar13 | (unique, 0x100013d7, 4) | ? | — | 13032 | 13553 | 521 |
| fVar13 | (unique, 0x100013db, 4) | ? | — | 13032 | 13554 | 522 |
| fVar13 | (unique, 0x100013df, 4) | ? | — | 13032 | 13555 | 523 |
| fVar13 | (register, 0x5000, 4) | ? | — | 853 | 871 | 18 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2259 | 13546 | 11287 |
| fVar13 | (register, 0x5040, 4) | ? | — | 168 | 223 | 55 |
| fVar13 | (register, 0x5040, 4) | ? | — | 241 | 271 | 30 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1401 | 1431 | 30 |
| fVar13 | (register, 0x5100, 4) | ? | — | 10084 | 13032 | 2948 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2261 | 9922 | 7661 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2218 | 9756 | 7538 |
| fVar12 | (register, 0x5000, 4) | ? | — | 502 | 9786 | 9284 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2185 | 9756 | 7571 |
| fVar12 | (register, 0x5000, 4) | ? | — | 2225 | 13586 | 11361 |
| fVar12 | (register, 0x5020, 4) | ? | — | 203 | 235 | 32 |
| fVar12 | (register, 0x5020, 4) | ? | — | 247 | 264 | 17 |
| fVar12 | (register, 0x5180, 4) | ? | — | 994 | 9806 | 8812 |
| fVar12 | (register, 0x5180, 4) | ? | — | 669 | 9806 | 9137 |
| fVar12 | (register, 0x5180, 4) | ? | — | 624 | 9958 | 9334 |
| fVar12 | (register, 0x5180, 4) | ? | — | 625 | 9805 | 9180 |
| fVar12 | (register, 0x5180, 4) | ? | — | 670 | 9806 | 9136 |
| fVar12 | (register, 0x5180, 4) | ? | — | 9099 | 9958 | 859 |
| fVar12 | (register, 0x5180, 4) | ? | — | 2225 | 9958 | 7733 |
| pPed | (register, 0x4000, 8) | ? | — | 63 | 13227 | 13164 |
| quat | (register, 0x40a0, 8) | ? | — | 1156 | 13607 | 12451 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 174 | 13081 | 12907 |
| pRideData | (register, 0x4010, 8) | ? | — | 13110 | 13229 | 119 |
| pfVar9 | (register, 0x40c0, 8) | ? | — | 976 | 13165 | 12189 |
| pVehicle | (register, 0x4008, 8) | ? | — | 345 | 13552 | 13207 |
| vecSpeed | (register, 0x40c0, 8) | ? | — | 345 | 13298 | 12953 |
| local_178 | (unique, 0x100013c7, 8) | ? | — | 10861 | 13551 | 2690 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 87 | 10861 | 10774 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 2830 | 10861 | 8031 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 2056 | 13258 | 11202 |
| nFlags | (register, 0x4020, 2) | ? | — | — | — | — |
| pBikeHandData | (register, 0x4018, 8) | ? | — | 13153 | 13261 | 108 |
| fVar15 | (register, 0x5080, 4) | ? | — | 197 | 218 | 21 |
| fVar15 | (register, 0x5120, 4) | ? | — | 236 | 10547 | 10311 |
| local_158 | (unique, 0x10000504, 8) | ? | — | 1360 | 13538 | 12178 |
| local_158 | (register, 0x4000, 8) | ? | — | 1379 | 12724 | 11345 |
| local_158 | (register, 0x4000, 8) | ? | — | 125 | 11107 | 10982 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 2821 | 11107 | 8286 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 969 | 12724 | 11755 |
| fVar14 | (unique, 0x100002d6, 4) | ? | — | 749 | 13548 | 12799 |
| fVar14 | (unique, 0x10000582, 4) | ? | — | 994 | 13033 | 12039 |
| fVar14 | (unique, 0x100013bf, 4) | ? | — | 10011 | 13549 | 3538 |
| fVar14 | (unique, 0x100013c3, 4) | ? | — | 10011 | 13550 | 3539 |
| fVar14 | (unique, 0x100013e3, 4) | ? | — | 13033 | 13556 | 523 |
| fVar14 | (unique, 0x100013e7, 4) | ? | — | 13033 | 13557 | 524 |
| fVar14 | (unique, 0x100013eb, 4) | ? | — | 13033 | 13558 | 525 |
| fVar14 | (register, 0x5000, 4) | ? | — | 625 | 13587 | 12962 |
| fVar14 | (register, 0x5000, 4) | ? | — | 670 | 13588 | 12918 |
| fVar14 | (register, 0x5000, 4) | ? | — | 791 | 803 | 12 |
| fVar14 | (register, 0x5000, 4) | ? | — | 10323 | 10455 | 132 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1621 | 10329 | 8708 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2179 | 10323 | 8144 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2107 | 2179 | 72 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1683 | 13542 | 11859 |
| fVar14 | (register, 0x5000, 4) | ? | — | 5722 | 10459 | 4737 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1818 | 10459 | 8641 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1762 | 10517 | 8755 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1739 | 10517 | 8778 |
| fVar14 | (register, 0x5000, 4) | ? | — | 10517 | 10518 | 1 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1544 | 1621 | 77 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1951 | 10358 | 8407 |
| fVar14 | (register, 0x5060, 4) | ? | — | 191 | 223 | 32 |
| fVar14 | (register, 0x5060, 4) | ? | — | 259 | 273 | 14 |
| fVar14 | (register, 0x5160, 4) | ? | — | 10095 | 13033 | 2938 |
| fVar14 | (register, 0x5160, 4) | ? | — | 10092 | 13556 | 3464 |
| fVar14 | (register, 0x5160, 4) | ? | — | 933 | 10092 | 9159 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1426 | 10092 | 8666 |
| local_150 | (unique, 0x1000050c, 8) | ? | — | 11137 | 12725 | 1588 |
| local_150 | (unique, 0x10000531, 8) | ? | — | 11141 | 12732 | 1591 |
| local_150 | (unique, 0x10000555, 8) | ? | — | 11140 | 13020 | 1880 |
| local_150 | (unique, 0x100011ff, 8) | ? | — | 13463 | 13514 | 51 |
| local_150 | (unique, 0x10001339, 8) | ? | — | 11163 | 13514 | 2351 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11108 | 11108 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11108 | 11109 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11109 | 11110 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11110 | 11111 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11111 | 11168 | 57 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11112 | 11113 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11113 | 11168 | 55 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11114 | 11168 | 54 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11114 | 11115 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11115 | 11167 | 52 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11116 | 11167 | 51 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11117 | 11167 | 50 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11118 | 11167 | 49 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11118 | 11166 | 48 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11119 | 11120 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11120 | 11165 | 45 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11121 | 13526 | 2405 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11121 | 11122 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11122 | 11123 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11123 | 11165 | 42 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11124 | 11165 | 41 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11124 | 11166 | 42 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11125 | 13463 | 2338 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11133 | 13514 | 2381 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11125 | 13514 | 2389 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11127 | 11128 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11128 | 11159 | 31 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11129 | 13529 | 2400 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11129 | 11130 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11130 | 11131 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11131 | 11159 | 28 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11132 | 11159 | 27 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11132 | 13514 | 2382 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11126 | 13514 | 2388 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11163 | 11164 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11134 | 11163 | 29 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11134 | 11160 | 26 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11135 | 11160 | 25 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11136 | 13020 | 1884 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11138 | 11153 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11139 | 11149 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11142 | 11158 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11143 | 11152 | 9 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11142 | 11152 | 10 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11144 | 11152 | 8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11144 | 11145 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11145 | 11146 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11146 | 11147 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11147 | 11147 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11138 | 11149 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11149 | 13020 | 1871 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11140 | 12732 | 1592 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11141 | 11158 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11136 | 12725 | 1589 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 11137 | 11153 | 16 |
| local_168 | (unique, 0x1000138f, 8) | ? | — | 5223 | 13538 | 8315 |
| local_168 | (register, 0x4000, 8) | ? | — | 1369 | 5226 | 3857 |
| local_168 | (register, 0x4000, 8) | ? | — | 133 | 10984 | 10851 |
| local_168 | (register, 0x40b8, 8) | ? | — | 5223 | 13191 | 7968 |
| local_168 | (register, 0x40b8, 8) | ? | — | 1025 | 13533 | 12508 |
| local_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 2824 | 10984 | 8160 |
| local_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 1383 | 10984 | 9601 |
| fVar16 | (unique, 0x100013b7, 4) | ? | — | 9992 | 13547 | 3555 |
| fVar16 | (unique, 0x100013bb, 4) | ? | — | 9992 | 13548 | 3556 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1436 | 10071 | 8635 |
| fVar16 | (register, 0x5000, 4) | ? | — | 880 | 10071 | 9191 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1431 | 10071 | 8640 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 176 | 218 | 42 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 808 | 9992 | 9184 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 9991 | 9992 | 1 |
| local_160 | (unique, 0x100013cf, 8) | ? | — | 11046 | 13552 | 2506 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 2836 | 11046 | 8210 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 2833 | 11046 | 8213 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 821 | 13243 | 12422 |
| local_140 | (unique, 0x10000518, 8) | ? | — | 11259 | 12727 | 1468 |
| local_140 | (unique, 0x1000053d, 8) | ? | — | 11263 | 12734 | 1471 |
| local_140 | (unique, 0x10000561, 8) | ? | — | 11262 | 13022 | 1760 |
| local_140 | (unique, 0x1000120b, 8) | ? | — | 13465 | 13516 | 51 |
| local_140 | (unique, 0x10001345, 8) | ? | — | 11285 | 13516 | 2231 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11230 | 11230 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11230 | 11231 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11231 | 11232 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11232 | 11233 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11233 | 11290 | 57 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11234 | 11235 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11235 | 11290 | 55 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11236 | 11290 | 54 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11236 | 11237 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11237 | 11289 | 52 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11238 | 11289 | 51 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11239 | 11289 | 50 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11240 | 11289 | 49 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11240 | 11288 | 48 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 336 | 11241 | 10905 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11241 | 11242 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11242 | 11287 | 45 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11243 | 11244 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11244 | 11245 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11245 | 11287 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11246 | 11287 | 41 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11246 | 11288 | 42 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11247 | 13465 | 2218 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11255 | 13516 | 2261 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11247 | 13516 | 2269 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2358 | 11249 | 8891 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11249 | 11250 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11250 | 11281 | 31 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11251 | 11252 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11252 | 11253 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11253 | 11281 | 28 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11254 | 11281 | 27 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11254 | 13516 | 2262 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11248 | 13516 | 2268 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11285 | 11286 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11256 | 11285 | 29 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11256 | 11282 | 26 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11257 | 11282 | 25 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11258 | 13022 | 1764 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11260 | 11275 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11261 | 11271 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11264 | 11280 | 16 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11265 | 11274 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11264 | 11274 | 10 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11266 | 11274 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11266 | 11267 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11267 | 11268 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11268 | 11269 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11269 | 11269 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11260 | 11271 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11271 | 13022 | 1751 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11262 | 12734 | 1472 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11263 | 11280 | 17 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11258 | 12727 | 1469 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 11259 | 11275 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pRideData | CRideAnimData * | 1 |
| pVehicle | CVehicle * | 1 |
| nFlags | typedef int16 sword | 1 |
| pBikeHandData | tBikeHandlingData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x10000549, 1) | 0x788700 | INT_EQUAL@0x78899c |
| pCVar5 | (unique, 0x10001325, 8) | 0x788b34 | INT_NOTEQUAL@0x788b34, PTRSUB@0x788b94, MULTIEQUAL@0x788b98 |
| pCVar5 | (register, 0x4040, 8) | 0x788ee8 | PTRSUB@0x788ee8, PTRSUB@0x788ef0 |
| pCVar5 | (register, 0x4040, 8) | 0x788e04 | PTRSUB@0x788e04, PTRSUB@0x788e10 |
| pCVar5 | (register, 0x40e0, 8) | 0x788b98 | PTRSUB@0x788ba8 |
| this_00 | (register, 0x40b0, 8) | 0x788dac | PTRSUB@0x788de4, PTRSUB@0x788de8, CALL@0x788dfc, COPY@0x788e00, COPY@0x788de0 |
| pCVar7 | (register, 0x40c8, 8) | 0x7887b8 | INT_NOTEQUAL@0x7887e8, INT_NOTEQUAL@0x78890c, INT_NOTEQUAL@0x788bcc, PTRSUB@0x788be0, P... |
| pCVar6 | (unique, 0x1000132d, 8) | 0x788b34 | MULTIEQUAL@0x788b98, MULTIEQUAL@0x788bc4 |
| pCVar6 | (register, 0x40d8, 8) | 0x788bc4 | INT_NOTEQUAL@0x788bfc, PTRSUB@0x788c10, PTRSUB@0x788c10 |
| pCVar6 | (register, 0x40d8, 8) | 0x788b98 | MULTIEQUAL@0x788bc4 |
| this | (unique, 0x10000525, 8) | 0x788f10 | PTRSUB@0x788dbc, PTRSUB@0x788dc0, CALL@0x788dd4, COPY@0x788de0, MULTIEQUAL@0x788e04 |
| this | (register, 0x40a8, 8) | 0x788e04 | PTRSUB@0x788e14 |
| fVar10 | (unique, 0x100011f7, 4) | 0x788a98 | MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34 |
| fVar10 | (unique, 0x10001335, 4) | 0x788b34 | MULTIEQUAL@0x788b98, MULTIEQUAL@0x788bc4 |
| fVar10 | (register, 0x5020, 4) | 0x78898c | FLOAT_MULT@0x78898c |
| fVar10 | (register, 0x5020, 4) | 0x788cec | STORE@0x788d08, FLOAT_ABS@0x788d18, FLOAT_MULT@0x788d80, FLOAT_MULT@0x788d80, FLOAT_DIV... |
| fVar10 | (register, 0x5160, 4) | 0x788cb8 | FLOAT_MULT@0x788cdc |
| fVar10 | (register, 0x5160, 4) | 0x788bc4 | FLOAT_NOTEQUAL@0x788c38, FLOAT_LESS@0x788f34, MULTIEQUAL@0x788cb8 |
| fVar10 | (register, 0x5160, 4) | 0x788b98 | MULTIEQUAL@0x788bc4 |
| fVar10 | (register, 0x5160, 4) | 0x7890dc | FLOAT_MULT@0x789110, MULTIEQUAL@0x788cb8 |
| fVar10 | (register, 0x5160, 4) | 0x788b60 | MULTIEQUAL@0x788a98, MULTIEQUAL@0x788a98, MULTIEQUAL@0x788a98 |
| fVar13 | (unique, 0x1000057e, 4) | 0x788d2c | FLOAT_MULT@0x788db4 |
| fVar12 | (register, 0x5000, 4) | 0x788b98 | FLOAT_ADD@0x788bb4 |
| fVar12 | (register, 0x5180, 4) | 0x788c28 | FLOAT_MULT@0x788d44, FLOAT_MULT@0x788db4 |
| fVar12 | (register, 0x5180, 4) | 0x788bf8 | CALLOTHER@0x788c20, FLOAT_SUB@0x788c24, MULTIEQUAL@0x788c28 |
| fVar12 | (register, 0x5180, 4) | 0x788bc4 | CALLOTHER@0x788bf0, FLOAT_SUB@0x788bf4, MULTIEQUAL@0x788bf8 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | 0x788700 | INT_NOTEQUAL@0x78904c, PTRADD@0x789050, PTRADD@0x78905c, PTRSUB@0x789068, PTRADD@0x7890... |
| local_158 | (unique, 0x10000504, 8) | 0x788fc8 | PTRSUB@0x788ec8, PTRSUB@0x788ecc, CALL@0x788ee0, COPY@0x788ee4, COPY@0x788d70 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | 0x78876c | INT_EQUAL@0x788d30, MULTIEQUAL@0x788fc8 |
| fVar14 | (unique, 0x100002d6, 4) | 0x788c44 | FLOAT_LESSEQUAL@0x788c50, FLOAT_LESS@0x788c54, COPY@0x788c5c |
| fVar14 | (unique, 0x10000582, 4) | 0x788d2c | FLOAT_MULT@0x788d44 |
| fVar14 | (register, 0x5000, 4) | 0x789098 | FLOAT_LESSEQUAL@0x7890a0 |
| fVar14 | (register, 0x5000, 4) | 0x7890d8 | FLOAT_LESSEQUAL@0x7890d8, COPY@0x7890d8 |
| fVar14 | (register, 0x5000, 4) | 0x789110 | FLOAT_MULT@0x789110 |
| fVar14 | (register, 0x5160, 4) | 0x788d9c | COPY@0x788da0 |
| local_150 | (unique, 0x1000050c, 8) | 0x788fc8 | INDIRECT@0x788fd8, MULTIEQUAL@0x788d3c |
| local_150 | (unique, 0x10000531, 8) | 0x788f10 | INDIRECT@0x788f20, MULTIEQUAL@0x788dac |
| local_150 | (unique, 0x10000555, 8) | 0x788da4 | INDIRECT@0x788f08, MULTIEQUAL@0x788f10 |
| local_150 | (unique, 0x100011ff, 8) | 0x788a98 | MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34 |
| local_150 | (unique, 0x10001339, 8) | 0x788b34 | MULTIEQUAL@0x788b98, MULTIEQUAL@0x788bc4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x78876c | INDIRECT@0x788774 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7887b8 | INDIRECT@0x7887f8 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7888f0 | INDIRECT@0x7888f4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x7888f8 | INDIRECT@0x788968, MULTIEQUAL@0x788a98, INDIRECT@0x788944, MULTIEQUAL@0x788b98, MULTIEQ... |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788a6c | INDIRECT@0x788a70 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788b98 | MULTIEQUAL@0x788bc4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788bc4 | INDIRECT@0x788c7c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788cec | INDIRECT@0x788fbc, MULTIEQUAL@0x788fc8, MULTIEQUAL@0x788da4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788d3c | INDIRECT@0x788ee0, INDIRECT@0x788d64 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788dac | INDIRECT@0x788dfc, INDIRECT@0x788dd4 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788e04 | INDIRECT@0x788e2c |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | 0x788ee8 | MULTIEQUAL@0x788da4 |
| local_168 | (register, 0x40b8, 8) | 0x788ee8 | PTRSUB@0x788ef4 |
| local_168 | (register, 0x40b8, 8) | 0x788d3c | PTRSUB@0x788d4c, PTRSUB@0x788d50, CALL@0x788d64, COPY@0x788d70, MULTIEQUAL@0x788ee8 |
| local_168 | (stack, 0xfffffffffffffe98, 8) | 0x78876c | INT_EQUAL@0x788fc8, MULTIEQUAL@0x788d3c |
| fVar16 | (register, 0x5000, 4) | 0x788d9c | FLOAT_ABS@0x788d9c |
| fVar16 | (register, 0x51a0, 4) | 0x788c64 | FLOAT_MULT@0x788c8c, FLOAT_ABS@0x7890dc |
| local_160 | (stack, 0xfffffffffffffea0, 8) | 0x788700 | INT_NOTEQUAL@0x788ca0, PTRADD@0x788ca4, PTRADD@0x788cac, INT_EQUAL@0x788f3c, PTRADD@0x7... |
| local_140 | (unique, 0x10000518, 8) | 0x788fc8 | INDIRECT@0x788fd8, MULTIEQUAL@0x788d3c |
| local_140 | (unique, 0x1000053d, 8) | 0x788f10 | INDIRECT@0x788f20, MULTIEQUAL@0x788dac |
| local_140 | (unique, 0x10000561, 8) | 0x788da4 | INDIRECT@0x788f08, MULTIEQUAL@0x788f10 |
| local_140 | (unique, 0x1000120b, 8) | 0x788a98 | MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34, MULTIEQUAL@0x788b34 |
| local_140 | (unique, 0x10001345, 8) | 0x788b34 | MULTIEQUAL@0x788b98, MULTIEQUAL@0x788bc4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x78876c | INDIRECT@0x788774 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7887b8 | INDIRECT@0x7887f8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7888f0 | INDIRECT@0x7888f4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x7888f8 | INDIRECT@0x788968, MULTIEQUAL@0x788a98, INDIRECT@0x788944, MULTIEQUAL@0x788b98, MULTIEQ... |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788a6c | INDIRECT@0x788a70 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788b98 | MULTIEQUAL@0x788bc4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788bc4 | INDIRECT@0x788c7c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788cec | INDIRECT@0x788fbc, MULTIEQUAL@0x788fc8, MULTIEQUAL@0x788da4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788d3c | INDIRECT@0x788ee0, INDIRECT@0x788d64 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788dac | INDIRECT@0x788dfc, INDIRECT@0x788dd4 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788e04 | INDIRECT@0x788e2c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x788ee8 | MULTIEQUAL@0x788da4 |

### SSA Def-Use Graph

Nodes: 283 | Edges: 848

## Decompiler AST

Nodes: 2952 | Edges: 2951

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x788670 | — |
| block_1 | BlockNode | B1 | 0x7886e0 | — |
| block_2 | BlockNode | B2 | 0x7886c4 | — |
| block_3 | BlockNode | B3 | 0x7886f4 | — |
| block_4 | BlockNode | B4 | 0x7886cc | — |
| block_5 | BlockNode | B5 | 0x788700 | — |
| block_6 | BlockNode | B6 | 0x788764 | — |
| block_7 | BlockNode | B7 | 0x78873c | — |
| block_8 | BlockNode | B8 | 0x78876c | — |
| block_9 | BlockNode | B9 | 0x788794 | — |
| block_10 | BlockNode | B10 | 0x7887a8 | — |
| block_11 | BlockNode | B11 | 0x7887b8 | — |
| block_12 | BlockNode | B12 | 0x7887e4 | — |
| block_13 | BlockNode | B13 | 0x7887ec | — |
| block_14 | BlockNode | B14 | 0x7887f0 | — |
| block_15 | BlockNode | B15 | 0x788828 | — |
| block_16 | BlockNode | B16 | 0x788888 | — |
| block_17 | BlockNode | B17 | 0x788890 | — |
| block_18 | BlockNode | B18 | 0x7888f0 | — |
| block_19 | BlockNode | B19 | 0x7888f8 | — |
| block_20 | BlockNode | B20 | 0x78890c | — |
| block_21 | BlockNode | B21 | 0x78895c | — |
| block_22 | BlockNode | B22 | 0x788a7c | — |
| block_23 | BlockNode | B23 | 0x788a80 | — |
| block_24 | BlockNode | B24 | 0x788a8c | — |
| block_25 | BlockNode | B25 | 0x788a94 | — |
| block_26 | BlockNode | B26 | 0x788964 | — |
| block_27 | BlockNode | B27 | 0x788988 | — |
| block_28 | BlockNode | B28 | 0x78898c | — |
| block_29 | BlockNode | B29 | 0x788998 | — |
| block_30 | BlockNode | B30 | 0x788aa0 | — |
| block_31 | BlockNode | B31 | 0x788ab4 | — |
| block_32 | BlockNode | B32 | 0x7889a0 | — |
| block_33 | BlockNode | B33 | 0x788a04 | — |
| block_34 | BlockNode | B34 | 0x788a0c | — |
| block_35 | BlockNode | B35 | 0x788a6c | — |
| block_36 | BlockNode | B36 | 0x788ad0 | — |
| block_37 | BlockNode | B37 | 0x788adc | — |
| block_38 | BlockNode | B38 | 0x788b3c | — |
| block_39 | BlockNode | B39 | 0x788b44 | — |
| block_40 | BlockNode | B40 | 0x788b5c | — |
| block_41 | BlockNode | B41 | 0x788b60 | — |
| block_42 | BlockNode | B42 | 0x788b64 | — |
| block_43 | BlockNode | B43 | 0x788b70 | — |
| block_44 | BlockNode | B44 | 0x788a98 | — |
| block_45 | BlockNode | B45 | 0x788b7c | — |
| block_46 | BlockNode | B46 | 0x788b88 | — |
| block_47 | BlockNode | B47 | 0x788af4 | — |
| block_48 | BlockNode | B48 | 0x788af8 | — |
| block_49 | BlockNode | B49 | 0x788b0c | — |
| block_50 | BlockNode | B50 | 0x788b18 | — |
| block_51 | BlockNode | B51 | 0x788910 | — |
| block_52 | BlockNode | B52 | 0x788914 | — |
| block_53 | BlockNode | B53 | 0x788928 | — |
| block_54 | BlockNode | B54 | 0x788934 | — |
| block_55 | BlockNode | B55 | 0x788b34 | — |
| block_56 | BlockNode | B56 | 0x788b94 | — |
| block_57 | BlockNode | B57 | 0x788954 | — |
| block_58 | BlockNode | B58 | 0x788b98 | — |
| block_59 | BlockNode | B59 | 0x788bc4 | — |
| block_60 | BlockNode | B60 | 0x788bd0 | — |
| block_61 | BlockNode | B61 | 0x788bf8 | — |
| block_62 | BlockNode | B62 | 0x788c00 | — |
| block_63 | BlockNode | B63 | 0x788c28 | — |
| block_64 | BlockNode | B64 | 0x788c40 | — |
| block_65 | BlockNode | B65 | 0x788c44 | — |
| block_66 | BlockNode | B66 | 0x788c54 | — |
| block_67 | BlockNode | B67 | 0x788c60 | — |
| block_68 | BlockNode | B68 | 0x788c64 | — |
| block_69 | BlockNode | B69 | 0x788c98 | — |
| block_70 | BlockNode | B70 | 0x788ca0 | — |
| block_71 | BlockNode | B71 | 0x788ca4 | — |
| block_72 | BlockNode | B72 | 0x788cb0 | — |
| block_73 | BlockNode | B73 | 0x788ce4 | — |
| block_74 | BlockNode | B74 | 0x788f2c | — |
| block_75 | BlockNode | B75 | 0x788f38 | — |
| block_76 | BlockNode | B76 | 0x789048 | — |
| block_77 | BlockNode | B77 | 0x789050 | — |
| block_78 | BlockNode | B78 | 0x78905c | — |
| block_79 | BlockNode | B79 | 0x789068 | — |
| block_80 | BlockNode | B80 | 0x789078 | — |
| block_81 | BlockNode | B81 | 0x789084 | — |
| block_82 | BlockNode | B82 | 0x789090 | — |
| block_83 | BlockNode | B83 | 0x788f40 | — |
| block_84 | BlockNode | B84 | 0x788f58 | — |
| block_85 | BlockNode | B85 | 0x788f64 | — |
| block_86 | BlockNode | B86 | 0x788f74 | — |
| block_87 | BlockNode | B87 | 0x788f80 | — |
| block_88 | BlockNode | B88 | 0x788fe4 | — |
| block_89 | BlockNode | B89 | 0x788ff0 | — |
| block_90 | BlockNode | B90 | 0x788ffc | — |
| block_91 | BlockNode | B91 | 0x78900c | — |
| block_92 | BlockNode | B92 | 0x789014 | — |
| block_93 | BlockNode | B93 | 0x789020 | — |
| block_94 | BlockNode | B94 | 0x78903c | — |
| block_95 | BlockNode | B95 | 0x788f8c | — |
| block_96 | BlockNode | B96 | 0x788fa4 | — |
| block_97 | BlockNode | B97 | 0x789098 | — |
| block_98 | BlockNode | B98 | 0x7890b0 | — |
| block_99 | BlockNode | B99 | 0x7890c0 | — |
| block_100 | BlockNode | B100 | 0x7890d0 | — |
| block_101 | BlockNode | B101 | 0x789118 | — |
| block_102 | BlockNode | B102 | 0x789120 | — |
| block_103 | BlockNode | B103 | 0x789130 | — |
| block_104 | BlockNode | B104 | 0x789144 | — |
| block_105 | BlockNode | B105 | 0x7890a8 | — |
| block_106 | BlockNode | B106 | 0x7890d8 | — |
| block_107 | BlockNode | B107 | 0x7890d8 | — |
| block_108 | BlockNode | B108 | 0x7890dc | — |
| block_109 | BlockNode | B109 | 0x7890e8 | — |
| block_110 | BlockNode | B110 | 0x78910c | — |
| block_111 | BlockNode | B111 | 0x789110 | — |
| block_112 | BlockNode | B112 | 0x788cb8 | — |
| block_113 | BlockNode | B113 | 0x788cec | — |
| block_114 | BlockNode | B114 | 0x788d10 | — |
| block_115 | BlockNode | B115 | 0x788d18 | — |
| block_116 | BlockNode | B116 | 0x788d74 | — |
| block_117 | BlockNode | B117 | 0x788d90 | — |
| block_118 | BlockNode | B118 | 0x788d9c | — |
| block_119 | BlockNode | B119 | 0x788d24 | — |
| block_120 | BlockNode | B120 | 0x788d2c | — |
| block_121 | BlockNode | B121 | 0x788d30 | — |
| block_122 | BlockNode | B122 | 0x788fb0 | — |
| block_123 | BlockNode | B123 | 0x788fc8 | — |
| block_124 | BlockNode | B124 | 0x788fcc | — |
| block_125 | BlockNode | B125 | 0x788d3c | — |
| block_126 | BlockNode | B126 | 0x788ec8 | — |
| block_127 | BlockNode | B127 | 0x788d4c | — |
| block_128 | BlockNode | B128 | 0x788ee8 | — |
| block_129 | BlockNode | B129 | 0x788da4 | — |
| block_130 | BlockNode | B130 | 0x788efc | — |
| block_131 | BlockNode | B131 | 0x788f10 | — |
| block_132 | BlockNode | B132 | 0x788f14 | — |
| block_133 | BlockNode | B133 | 0x788dac | — |
| block_134 | BlockNode | B134 | 0x788de4 | — |
| block_135 | BlockNode | B135 | 0x788dbc | — |
| block_136 | BlockNode | B136 | 0x788e04 | — |
| block_137 | BlockNode | B137 | 0x788e1c | — |
| block_138 | BlockNode | B138 | 0x788e98 | — |
| stmt_0 | StmtNode | call | 0x7886b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7886b0 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x3f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7886b0 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x3f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7886b0 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x3f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7886b0 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7886b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7886b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7886b0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | load | 0x7886b4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7886b4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7886c0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7886c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7886e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7886c4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7886c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x7886f4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7886cc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe88, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7886d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10001361, 2) (const, 0x1b1, 4), (unique, 0x100005bd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7886d0 | 16 |
| expr_33 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_34 | StmtNode | assignment | 0x7886d0 | 17 |
| expr_35 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005a5, 8), (const, 0x198, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7886d0 | 18 |
| expr_37 | ExprNode | (unique, 0x100005bd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7886d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x100005ad, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7886d0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ca5, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7886d0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10001361, 2), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7886dc | 22 |
| expr_45 | ExprNode | None (ram, 0x788700, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7886dc | 23 |
| expr_47 | ExprNode | (unique, 0x100013cf, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7886e0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffea0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7886e4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10001403, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7886e4 | 26 |
| expr_53 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_54 | StmtNode | assignment | 0x7886e4 | 27 |
| expr_55 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (const, 0x198, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7886e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000cb5, 8) (unique, 0x100005cd, 8), (const, 0x228, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7886e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000fbe, 8) (unique, 0x10000cb5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7886e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10001258, 8) (unique, 0x10000fbe, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7886e4 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001258, 8), (const, 0x6c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7886e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10001403, 8) (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7886f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x788700, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7886f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100013c7, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7886f4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000054a, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7886f8 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe88, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7886fc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffea0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x788700 | 38 |
| expr_77 | ExprNode | (unique, 0x1000140b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x788700 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe88, 8) (stack, 0xfffffffffffffe88, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x788700 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffea0, 8) (unique, 0x100013cf, 8), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x788700 | 41 |
| expr_83 | ExprNode | (unique, 0x10000549, 1) (unique, 0x4a100, 1), (unique, 0x1000054a, 1), (uniqu... | — | — |
| stmt_84 | StmtNode | assignment | 0x788700 | 42 |
| expr_85 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x788700 | 43 |
| expr_87 | ExprNode | (unique, 0x10000cc5, 8) (unique, 0x100005dd, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x788700 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cc5, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x788700 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x1000140b, 8) | — | — |
| stmt_92 | StmtNode | call | 0x788708 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc4... | — | — |
| stmt_94 | StmtNode | assignment | 0x788708 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x788708 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x788708 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x788708 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x788708 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x788708 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x788708 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | load | 0x78870c | 54 |
| expr_109 | ExprNode | (unique, 0x10001413, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78870c | 55 |
| expr_111 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78870c | 56 |
| expr_113 | ExprNode | (unique, 0x10000cd5, 8) (unique, 0x100005ed, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78870c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cd5, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78870c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10001413, 8) | — | — |
| stmt_118 | StmtNode | call | 0x78871c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5... | — | — |
| stmt_120 | StmtNode | assignment | 0x78871c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78871c | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78871c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78871c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78871c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78871c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78871c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | load | 0x788720 | 67 |
| expr_135 | ExprNode | (unique, 0x1000141b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x788720 | 68 |
| expr_137 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x788720 | 69 |
| expr_139 | ExprNode | (unique, 0x10000ce5, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x788720 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ce5, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x788720 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x1000141b, 8) | — | — |
| stmt_144 | StmtNode | call | 0x788730 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc3... | — | — |
| stmt_146 | StmtNode | assignment | 0x788730 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x72, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x788730 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x72, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x788730 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x72, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x788730 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x72, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x788730 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x788730 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x788730 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x788738 | 80 |
| expr_161 | ExprNode | None (ram, 0x788764, 1), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | load | 0x78873c | 81 |
| expr_163 | ExprNode | (unique, 0x10001423, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78873c | 82 |
| expr_165 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78873c | 83 |
| expr_167 | ExprNode | (unique, 0x10000cf5, 8) (unique, 0x1000060d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78873c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cf5, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78873c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (unique, 0x10001423, 8) | — | — |
| stmt_172 | StmtNode | call | 0x788744 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc7... | — | — |
| stmt_174 | StmtNode | assignment | 0x788744 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x788744 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x788744 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x788744 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x788744 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x788744 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x788744 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x7d, 4) | — | — |
| stmt_188 | StmtNode | load | 0x788748 | 94 |
| expr_189 | ExprNode | (unique, 0x1000142b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x788748 | 95 |
| expr_191 | ExprNode | (unique, 0x1000061d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x788748 | 96 |
| expr_193 | ExprNode | (unique, 0x10000d05, 8) (unique, 0x1000061d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x788748 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d05, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x788748 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x1000142b, 8) | — | — |
| stmt_198 | StmtNode | call | 0x788758 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc6... | — | — |
| stmt_200 | StmtNode | assignment | 0x788758 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x85, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x788758 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x788758 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x788758 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x788758 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x788758 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x788758 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x85, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x788760 | 107 |
| expr_215 | ExprNode | None (ram, 0x78876c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x788764 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffea8, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x788768 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe98, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x78876c | 110 |
| expr_221 | ExprNode | (unique, 0x10001433, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78876c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe98, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x78876c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffea8, 8) (register, 0x4000, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x78876c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x78876c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x78876c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x78876c | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x78876c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78876c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78876c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78876c | 120 |
| expr_241 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78876c | 121 |
| expr_243 | ExprNode | (unique, 0x10000d15, 8) (unique, 0x1000062d, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78876c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d15, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78876c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x10001433, 8) | — | — |
| stmt_248 | StmtNode | call | 0x788774 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc8... | — | — |
| stmt_250 | StmtNode | assignment | 0x788774 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x8d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x788774 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x788774 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x788774 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x788774 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x788774 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x788774 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x8d, 4) | — | — |
| stmt_264 | StmtNode | load | 0x788778 | 132 |
| expr_265 | ExprNode | (unique, 0x1000143b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x788778 | 133 |
| expr_267 | ExprNode | (unique, 0x1000063d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x788778 | 134 |
| expr_269 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x1000063d, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x788778 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d25, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x788778 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x1000143b, 8) | — | — |
| stmt_274 | StmtNode | call | 0x788788 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca... | — | — |
| stmt_276 | StmtNode | assignment | 0x788788 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x788788 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x788788 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x94, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x788788 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x788788 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x788788 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x94, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x788788 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x94, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x788790 | 145 |
| expr_291 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x788790 | 146 |
| expr_293 | ExprNode | None (ram, 0x7887b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_294 | StmtNode | load | 0x788794 | 147 |
| expr_295 | ExprNode | (unique, 0x10001443, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x788794 | 148 |
| expr_297 | ExprNode | (unique, 0x1000064d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x788794 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d35, 8) (unique, 0x1000064d, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x788794 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d35, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x788794 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10001443, 8) | — | — |
| stmt_304 | StmtNode | call | 0x78879c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb... | — | — |
| stmt_306 | StmtNode | assignment | 0x78879c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78879c | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x78879c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78879c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x9c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78879c | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78879c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78879c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x9c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7887a4 | 160 |
| expr_321 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x7887a4 | 161 |
| expr_323 | ExprNode | None (ram, 0x7887b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_324 | StmtNode | load | 0x7887a8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000144b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7887a8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7887a8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x1000065d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7887a8 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d45, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7887a8 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (unique, 0x1000144b, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7887b0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc... | — | — |
| stmt_336 | StmtNode | assignment | 0x7887b0 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7887b0 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7887b0 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xa4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7887b0 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7887b0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7887b0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7887b0 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xa4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7887b8 | 175 |
| expr_351 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x7887b8 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (stack, 0xfffffffffffffeb0, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7887b8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7887b8 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7887b8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7886b0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7886b0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x3f, 4) | inferred |
| 2 | 0x7886b0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x3f, 4) | inferred |
| 3 | 0x7886b0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x3f, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x3f, 4) | inferred |
| 4 | 0x7886b0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x3f, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x3f, 4) | inferred |
| 5 | 0x7886b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 6 | 0x7886b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f, 4) | inferred |
| 7 | 0x7886b0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3f, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x7886b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7886b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 10 | 0x7886c0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7886c0 | if ((unique, 0x31500, 1)) goto (ram, 0x7886e0, 1) |  | (ram, 0x7886e0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7886c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 13 | 0x7886c8 | if ((register, 0x108, 1)) goto (ram, 0x7886f4, 1) |  | (ram, 0x7886f4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7886cc | (stack, 0xfffffffffffffe88, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe88, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7886d0 | (unique, 0x10001361, 2) = *((const, 0x1b1, 4)) | (unique, 0x10001361, 2) | (const, 0x1b1, 4), (unique, 0x100005bd, 8) | exact |
| 16 | 0x7886d0 | (unique, 0x100005a5, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005a5, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 17 | 0x7886d0 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x198, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0x198, 8) | inferred |
| 18 | 0x7886d0 | (unique, 0x100005bd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7886d0 | (unique, 0x10000ca5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0xf8, 8)) | (unique, 0x10000ca5, 8) | (unique, 0x100005ad, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x7886d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000ca5, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ca5, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 21 | 0x7886d0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001361, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001361, 2), (const, 0x0, 4) | inferred |
| 22 | 0x7886dc | branch((ram, 0x788700, 1)) |  | (ram, 0x788700, 1) | inferred |
| 23 | 0x7886dc | (unique, 0x100013cf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100013cf, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x7886e0 | (stack, 0xfffffffffffffea0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x7886e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001403, 8) | exact |
| 26 | 0x7886e4 | (unique, 0x100005c5, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005c5, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 27 | 0x7886e4 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x198, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x198, 8) | inferred |
| 28 | 0x7886e4 | (unique, 0x10000cb5, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x228, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x100005cd, 8), (const, 0x228, 8) | inferred |
| 29 | 0x7886e4 | (unique, 0x10000fbe, 8) = ptrsub((unique, 0x10000cb5, 8), (const, 0x0, 8)) | (unique, 0x10000fbe, 8) | (unique, 0x10000cb5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7886e4 | (unique, 0x10001258, 8) = ptrsub((unique, 0x10000fbe, 8), (const, 0x10, 8)) | (unique, 0x10001258, 8) | (unique, 0x10000fbe, 8), (const, 0x10, 8) | inferred |
| 31 | 0x7886e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001258, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001258, 8), (const, 0x6c, 8) | inferred |
| 32 | 0x7886e4 | (unique, 0x10001403, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001403, 8) | (unique, 0xbc00, 8) | inferred |
| 33 | 0x7886f0 | branch((ram, 0x788700, 1)) |  | (ram, 0x788700, 1) | inferred |
| 34 | 0x7886f0 | (unique, 0x100013c7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100013c7, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x7886f4 | (unique, 0x1000054a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000054a, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7886f8 | (stack, 0xfffffffffffffe88, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe88, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x7886fc | (stack, 0xfffffffffffffea0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffea0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x788700 | (unique, 0x1000140b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000140b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x788700 | (stack, 0xfffffffffffffe88, 8) = phi((stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (unique, 0x100013c7, 8)) | (stack, 0xfffffffffffffe88, 8) | (stack, 0xfffffffffffffe88, 8), (stack, 0xfffffffffffffe88, 8), (un... | inferred |
| 40 | 0x788700 | (stack, 0xfffffffffffffea0, 8) = phi((unique, 0x100013cf, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)) | (stack, 0xfffffffffffffea0, 8) | (unique, 0x100013cf, 8), (stack, 0xfffffffffffffea0, 8), (stack, 0x... | inferred |
| 41 | 0x788700 | (unique, 0x10000549, 1) = phi((unique, 0x4a100, 1), (unique, 0x1000054a, 1), (unique, 0x4a100, 1)) | (unique, 0x10000549, 1) | (unique, 0x4a100, 1), (unique, 0x1000054a, 1), (unique, 0x4a100, 1) | inferred |
| 42 | 0x788700 | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x788700 | (unique, 0x10000cc5, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x0, 8)) | (unique, 0x10000cc5, 8) | (unique, 0x100005dd, 8), (const, 0x0, 8) | inferred |
| 44 | 0x788700 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cc5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cc5, 8), (const, 0x20, 8) | inferred |
| 45 | 0x788700 | (register, 0x4000, 8) = cast((unique, 0x1000140b, 8)) | (register, 0x4000, 8) | (unique, 0x1000140b, 8) | inferred |
| 46 | 0x788708 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xc4, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc4, 4) | inferred |
| 47 | 0x788708 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x64, 4) | inferred |
| 48 | 0x788708 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x64, 4) | inferred |
| 49 | 0x788708 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x64, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x64, 4) | inferred |
| 50 | 0x788708 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x64, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x64, 4) | inferred |
| 51 | 0x788708 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 52 | 0x788708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x64, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x64, 4) | inferred |
| 53 | 0x788708 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x64, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x64, 4) | inferred |
| 54 | 0x78870c | (unique, 0x10001413, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001413, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x78870c | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x78870c | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78870c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cd5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cd5, 8), (const, 0x20, 8) | inferred |
| 58 | 0x78870c | (register, 0x4040, 8) = cast((unique, 0x10001413, 8)) | (register, 0x4040, 8) | (unique, 0x10001413, 8) | inferred |
| 59 | 0x78871c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc5, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc5, 4) | inferred |
| 60 | 0x78871c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x6b, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x6b, 4) | inferred |
| 61 | 0x78871c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x78871c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x6b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x6b, 4) | inferred |
| 63 | 0x78871c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x6b, 4) | inferred |
| 64 | 0x78871c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 65 | 0x78871c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 66 | 0x78871c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x6b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x6b, 4) | inferred |
| 67 | 0x788720 | (unique, 0x1000141b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000141b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x788720 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x788720 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 70 | 0x788720 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ce5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ce5, 8), (const, 0x20, 8) | inferred |
| 71 | 0x788720 | (register, 0x4040, 8) = cast((unique, 0x1000141b, 8)) | (register, 0x4040, 8) | (unique, 0x1000141b, 8) | inferred |
| 72 | 0x788730 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc3, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc3, 4) | inferred |
| 73 | 0x788730 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x72, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x72, 4) | inferred |
| 74 | 0x788730 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x72, 4) | inferred |
| 75 | 0x788730 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x72, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x72, 4) | inferred |
| 76 | 0x788730 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x72, 4) | inferred |
| 77 | 0x788730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 78 | 0x788730 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 79 | 0x788730 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x72, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x72, 4) | inferred |
| 80 | 0x788738 | if ((register, 0x4000, 1)) goto (ram, 0x788764, 1) |  | (ram, 0x788764, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x78873c | (unique, 0x10001423, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001423, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x78873c | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78873c | (unique, 0x10000cf5, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x0, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x1000060d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78873c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cf5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cf5, 8), (const, 0x20, 8) | inferred |
| 85 | 0x78873c | (register, 0x4000, 8) = cast((unique, 0x10001423, 8)) | (register, 0x4000, 8) | (unique, 0x10001423, 8) | inferred |
| 86 | 0x788744 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xc7, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc7, 4) | inferred |
| 87 | 0x788744 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x7d, 4) | inferred |
| 88 | 0x788744 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x7d, 4) | inferred |
| 89 | 0x788744 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x7d, 4) | inferred |
| 90 | 0x788744 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x7d, 4) | inferred |
| 91 | 0x788744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 92 | 0x788744 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d, 4) | inferred |
| 93 | 0x788744 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x7d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x7d, 4) | inferred |
| 94 | 0x788748 | (unique, 0x1000142b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000142b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x788748 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x788748 | (unique, 0x10000d05, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x0, 8)) | (unique, 0x10000d05, 8) | (unique, 0x1000061d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x788748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d05, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d05, 8), (const, 0x20, 8) | inferred |
| 98 | 0x788748 | (register, 0x4040, 8) = cast((unique, 0x1000142b, 8)) | (register, 0x4040, 8) | (unique, 0x1000142b, 8) | inferred |
| 99 | 0x788758 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xc6, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xc6, 4) | inferred |
| 100 | 0x788758 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x85, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x85, 4) | inferred |
| 101 | 0x788758 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4) | inferred |
| 102 | 0x788758 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x85, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x85, 4) | inferred |
| 103 | 0x788758 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x85, 4) | inferred |
| 104 | 0x788758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 105 | 0x788758 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x85, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x85, 4) | inferred |
| 106 | 0x788758 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x85, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x85, 4) | inferred |
| 107 | 0x788760 | branch((ram, 0x78876c, 1)) |  | (ram, 0x78876c, 1) | inferred |
| 108 | 0x788764 | (stack, 0xfffffffffffffea8, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffea8, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x788768 | (stack, 0xfffffffffffffe98, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffe98, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x78876c | (unique, 0x10001433, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001433, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x78876c | (stack, 0xfffffffffffffe98, 8) = phi((register, 0x4000, 8), (stack, 0xfffffffffffffe98, 8)) | (stack, 0xfffffffffffffe98, 8) | (register, 0x4000, 8), (stack, 0xfffffffffffffe98, 8) | inferred |
| 112 | 0x78876c | (stack, 0xfffffffffffffea8, 8) = phi((register, 0x4000, 8), (stack, 0xfffffffffffffea8, 8)) | (stack, 0xfffffffffffffea8, 8) | (register, 0x4000, 8), (stack, 0xfffffffffffffea8, 8) | inferred |
| 113 | 0x78876c | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 114 | 0x78876c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 115 | 0x78876c | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 116 | 0x78876c | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 117 | 0x78876c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 118 | 0x78876c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 119 | 0x78876c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 120 | 0x78876c | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x78876c | (unique, 0x10000d15, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x10000d15, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 122 | 0x78876c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d15, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d15, 8), (const, 0x20, 8) | inferred |
| 123 | 0x78876c | (register, 0x4000, 8) = cast((unique, 0x10001433, 8)) | (register, 0x4000, 8) | (unique, 0x10001433, 8) | inferred |
| 124 | 0x788774 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xc8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc8, 4) | inferred |
| 125 | 0x788774 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x8d, 4) | inferred |
| 126 | 0x788774 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x8d, 4) | inferred |
| 127 | 0x788774 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x8d, 4) | inferred |
| 128 | 0x788774 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x8d, 4) | inferred |
| 129 | 0x788774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 130 | 0x788774 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8d, 4) | inferred |
| 131 | 0x788774 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x8d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x8d, 4) | inferred |
| 132 | 0x788778 | (unique, 0x1000143b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000143b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x788778 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x788778 | (unique, 0x10000d25, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x10000d25, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 135 | 0x788778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d25, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d25, 8), (const, 0x20, 8) | inferred |
| 136 | 0x788778 | (register, 0x4040, 8) = cast((unique, 0x1000143b, 8)) | (register, 0x4040, 8) | (unique, 0x1000143b, 8) | inferred |
| 137 | 0x788788 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xca, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xca, 4) | inferred |
| 138 | 0x788788 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x94, 4) | inferred |
| 139 | 0x788788 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x94, 4) | inferred |
| 140 | 0x788788 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x94, 4) | inferred |
| 141 | 0x788788 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x94, 4) | inferred |
| 142 | 0x788788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 143 | 0x788788 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x94, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x94, 4) | inferred |
| 144 | 0x788788 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x94, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x94, 4) | inferred |
| 145 | 0x788790 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x788790 | if ((unique, 0x31400, 1)) goto (ram, 0x7887b8, 1) |  | (ram, 0x7887b8, 1), (unique, 0x31400, 1) | inferred |
| 147 | 0x788794 | (unique, 0x10001443, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001443, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x788794 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x788794 | (unique, 0x10000d35, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x10000d35, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 150 | 0x788794 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d35, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d35, 8), (const, 0x20, 8) | inferred |
| 151 | 0x788794 | (register, 0x4000, 8) = cast((unique, 0x10001443, 8)) | (register, 0x4000, 8) | (unique, 0x10001443, 8) | inferred |
| 152 | 0x78879c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcb, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb, 4) | inferred |
| 153 | 0x78879c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x9c, 4) | inferred |
| 154 | 0x78879c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x9c, 4) | inferred |
| 155 | 0x78879c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9c, 4) | inferred |
| 156 | 0x78879c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9c, 4) | inferred |
| 157 | 0x78879c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 158 | 0x78879c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 159 | 0x78879c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x9c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x9c, 4) | inferred |
| 160 | 0x7887a4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7887a4 | if ((unique, 0x31400, 1)) goto (ram, 0x7887b8, 1) |  | (ram, 0x7887b8, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x7887a8 | (unique, 0x1000144b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000144b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x7887a8 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7887a8 | (unique, 0x10000d45, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x10000d45, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7887a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d45, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d45, 8), (const, 0x20, 8) | inferred |
| 166 | 0x7887a8 | (register, 0x4000, 8) = cast((unique, 0x1000144b, 8)) | (register, 0x4000, 8) | (unique, 0x1000144b, 8) | inferred |
| 167 | 0x7887b0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcc, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc, 4) | inferred |
| 168 | 0x7887b0 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xa4, 4) | inferred |
| 169 | 0x7887b0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xa4, 4) | inferred |
| 170 | 0x7887b0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xa4, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xa4, 4) | inferred |
| 171 | 0x7887b0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xa4, 4) | inferred |
| 172 | 0x7887b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 173 | 0x7887b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa4, 4) | inferred |
| 174 | 0x7887b0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xa4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xa4, 4) | inferred |
| 175 | 0x7887b8 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x7887b8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 177 | 0x7887b8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 178 | 0x7887b8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 179 | 0x7887b8 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 180 | 0x7887b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 181 | 0x7887b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x7887b8 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 183 | 0x7887bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d55, 8) | exact |
| 184 | 0x7887bc | (unique, 0x1000066d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7887bc | (unique, 0x1000067d, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7887bc | (unique, 0x10000d55, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x10000d55, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7887bc | (register, 0x40c0, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x68, 8)) | (register, 0x40c0, 8) | (unique, 0x1000066d, 8), (const, 0x68, 8) | inferred |
| 188 | 0x7887c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 189 | 0x7887c0 | (unique, 0x10000685, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7887c0 | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7887c0 | (unique, 0x10001016, 8) = ptrsub((unique, 0x10000d65, 8), (const, 0x0, 8)) | (unique, 0x10001016, 8) | (unique, 0x10000d65, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7887c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001016, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001016, 8), (const, 0x18, 8) | inferred |
| 193 | 0x7887c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 194 | 0x7887c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 195 | 0x7887c4 | (unique, 0x10000695, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7887c4 | (unique, 0x100006a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006a5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7887c4 | (unique, 0x10000d75, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x68, 8)) | (unique, 0x10000d75, 8) | (unique, 0x10000695, 8), (const, 0x68, 8) | inferred |
| 198 | 0x7887c4 | (unique, 0x10000d85, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x68, 8)) | (unique, 0x10000d85, 8) | (unique, 0x100006a5, 8), (const, 0x68, 8) | inferred |
| 199 | 0x7887c4 | (unique, 0x10001026, 8) = ptrsub((unique, 0x10000d75, 8), (const, 0x0, 8)) | (unique, 0x10001026, 8) | (unique, 0x10000d75, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7887c4 | (unique, 0x10001036, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0x0, 8)) | (unique, 0x10001036, 8) | (unique, 0x10000d85, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7887c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10001026, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10001026, 8), (const, 0x4, 8) | inferred |
| 202 | 0x7887c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001036, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001036, 8), (const, 0x8, 8) | inferred |
| 203 | 0x7887c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x7887c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 205 | 0x7887cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 206 | 0x7887cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 207 | 0x7887cc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 208 | 0x7887cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 209 | 0x7887d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x7887d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 211 | 0x7887d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 212 | 0x7887d8 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 213 | 0x7887dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x7887dc | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x7887e0 | if ((register, 0x108, 1)) goto (ram, 0x7887f0, 1) |  | (ram, 0x7887f0, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7887e8 | if ((unique, 0x10000451, 1)) goto (ram, 0x7887f0, 1) |  | (ram, 0x7887f0, 1), (unique, 0x10000451, 1) | inferred |
| 217 | 0x7887e8 | (unique, 0x1000019c, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7887e8 | (unique, 0x1000019d, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7887e8 | (unique, 0x10000451, 1) = bool_or((unique, 0x1000019c, 1), (unique, 0x1000019d, 1)) | (unique, 0x10000451, 1) | (unique, 0x1000019c, 1), (unique, 0x1000019d, 1) | inferred |
| 220 | 0x7887ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 221 | 0x7887ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 222 | 0x7887ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe9, 4) | inferred |
| 223 | 0x7887ec | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xe9, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xe9, 4) | inferred |
| 224 | 0x7887ec | (unique, 0x100006d5, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100006d5, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 225 | 0x7887ec | (unique, 0x100006dd, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x198, 8)) | (unique, 0x100006dd, 8) | (unique, 0x100006d5, 8), (const, 0x198, 8) | inferred |
| 226 | 0x7887ec | (unique, 0x10000d95, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x94, 8)) | (unique, 0x10000d95, 8) | (unique, 0x100006dd, 8), (const, 0x94, 8) | inferred |
| 227 | 0x7887ec | (unique, 0x10001046, 8) = ptrsub((unique, 0x10000d95, 8), (const, 0x20, 8)) | (unique, 0x10001046, 8) | (unique, 0x10000d95, 8), (const, 0x20, 8) | inferred |
| 228 | 0x7887ec | (unique, 0x1000145b, 8) = (unique, 0x10001453, 8) + (const, 0x1, 8) | (unique, 0x1000145b, 8) | (unique, 0x10001453, 8), (const, 0x1, 8) | exact |
| 229 | 0x7887ec | (unique, 0x10001453, 8) = cast((unique, 0x10001046, 8)) | (unique, 0x10001453, 8) | (unique, 0x10001046, 8) | inferred |
| 230 | 0x7887ec | (unique, 0xbc00, 8) = cast((unique, 0x1000145b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000145b, 8) | inferred |
| 231 | 0x7887f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 232 | 0x7887f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 233 | 0x7887f0 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 234 | 0x7887f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 235 | 0x7887f4 | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x7887f8 | (register, 0x5000, 4) = (ram, 0x31d7a0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31d7a0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x7887f8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0xee, 4) | inferred |
| 238 | 0x7887f8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0xee, 4) | inferred |
| 239 | 0x7887f8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xee, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xee, 4) | inferred |
| 240 | 0x7887f8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xee, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xee, 4) | inferred |
| 241 | 0x7887f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 242 | 0x7887f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xee, 4) | inferred |
| 243 | 0x7887f8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xee, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xee, 4) | inferred |
| 244 | 0x788800 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000da5, 8) | exact |
| 245 | 0x788800 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x788800 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x788800 | (unique, 0x100006fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 248 | 0x788800 | (unique, 0x10000705, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x788800 | (unique, 0x10000da5, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000da5, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 250 | 0x788800 | (unique, 0xef00, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ed, 8), (const, 0x74, 8) | inferred |
| 251 | 0x788800 | (unique, 0x10000db5, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x74, 8)) | (unique, 0x10000db5, 8) | (unique, 0x10000705, 8), (const, 0x74, 8) | inferred |
| 252 | 0x788800 | (unique, 0x10001056, 8) = ptrsub((unique, 0x10000db5, 8), (const, 0x0, 8)) | (unique, 0x10001056, 8) | (unique, 0x10000db5, 8), (const, 0x0, 8) | inferred |
| 253 | 0x788800 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001056, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001056, 8), (const, 0x4, 8) | inferred |
| 254 | 0x788808 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x788808 | (unique, 0x10000715, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x788808 | (unique, 0x10000dc5, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x74, 8)) | (unique, 0x10000dc5, 8) | (unique, 0x10000715, 8), (const, 0x74, 8) | inferred |
| 257 | 0x788808 | (unique, 0x10001066, 8) = ptrsub((unique, 0x10000dc5, 8), (const, 0x0, 8)) | (unique, 0x10001066, 8) | (unique, 0x10000dc5, 8), (const, 0x0, 8) | inferred |
| 258 | 0x788808 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001066, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001066, 8), (const, 0x8, 8) | inferred |
| 259 | 0x78880c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 260 | 0x788810 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 261 | 0x788810 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 262 | 0x788814 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x788814 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x788818 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 265 | 0x788818 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x78881c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 267 | 0x788824 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x788824 | if ((unique, 0x2b00, 1)) goto (ram, 0x7888f8, 1) |  | (ram, 0x7888f8, 1), (unique, 0x2b00, 1) | inferred |
| 269 | 0x78882c | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x3f800000, 4) | inferred |
| 270 | 0x788834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 271 | 0x788838 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 272 | 0x78885c | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x788868 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8), (unique, 0x10001463, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x36, 4), (const, 0x2, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 274 | 0x788868 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x159, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x159, 4) | inferred |
| 275 | 0x788868 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x159, 4) | inferred |
| 276 | 0x788868 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x159, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x159, 4) | inferred |
| 277 | 0x788868 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x159, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x159, 4) | inferred |
| 278 | 0x788868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 279 | 0x788868 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 280 | 0x788868 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x159, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x159, 4) | inferred |
| 281 | 0x788868 | (unique, 0x10001463, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001463, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x78886c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x78886c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 284 | 0x788870 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 285 | 0x788878 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 286 | 0x78887c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000146b, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000146b, 8), ... | inferred |
| 287 | 0x78887c | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x16d, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x16d, 4) | inferred |
| 288 | 0x78887c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x16d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x16d, 4) | inferred |
| 289 | 0x78887c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x16d, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x16d, 4) | inferred |
| 290 | 0x78887c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x16d, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x16d, 4) | inferred |
| 291 | 0x78887c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 292 | 0x78887c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 293 | 0x78887c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x16d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x16d, 4) | inferred |
| 294 | 0x78887c | (unique, 0x1000146b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000146b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 295 | 0x788880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x788880 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 297 | 0x788884 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 298 | 0x788884 | if ((unique, 0x31600, 1)) goto (ram, 0x7888f0, 1) |  | (ram, 0x7888f0, 1), (unique, 0x31600, 1) | inferred |
| 299 | 0x788888 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x78888c | if ((register, 0x108, 1)) goto (ram, 0x7888f0, 1) |  | (ram, 0x7888f0, 1), (register, 0x108, 1) | inferred |
| 301 | 0x788894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 302 | 0x788898 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 303 | 0x7888bc | (stack, 0xfffffffffffffeb0, 8) = piece((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 304 | 0x7888bc | (stack, 0xfffffffffffffeb0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (const, 0x0, 4) | inferred |
| 305 | 0x7888bc | (stack, 0xfffffffffffffeb4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeb4, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x7888c0 | (stack, 0xfffffffffffffeb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffeb8, 4) | (const, 0x3f800000, 4) | inferred |
| 307 | 0x7888cc | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8), (unique, 0x10001473, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x36, 4), (const, 0x2, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 308 | 0x7888cc | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1ae, 4) | inferred |
| 309 | 0x7888cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1ae, 4) | inferred |
| 310 | 0x7888cc | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1ae, 4) | inferred |
| 311 | 0x7888cc | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1ae, 4) | inferred |
| 312 | 0x7888cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 313 | 0x7888cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ae, 4) | inferred |
| 314 | 0x7888cc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1ae, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1ae, 4) | inferred |
| 315 | 0x7888cc | (unique, 0x10001473, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001473, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x7888d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x7888d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 318 | 0x7888d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 319 | 0x7888dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x7888dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 321 | 0x7888e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 322 | 0x7888e4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000147b, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000147b, 8), ... | inferred |
| 323 | 0x7888e4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1c4, 4) | inferred |
| 324 | 0x7888e4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1c4, 4) | inferred |
| 325 | 0x7888e4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1c4, 4) | inferred |
| 326 | 0x7888e4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1c4, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1c4, 4) | inferred |
| 327 | 0x7888e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 328 | 0x7888e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c4, 4) | inferred |
| 329 | 0x7888e4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c4, 4) | inferred |
| 330 | 0x7888e4 | (unique, 0x1000147b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000147b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 331 | 0x7888e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 332 | 0x7888ec | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x7888ec | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1cd, 4) | inferred |
| 334 | 0x7888ec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1cd, 4) | inferred |
| 335 | 0x7888ec | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1cd, 4) | inferred |
| 336 | 0x7888ec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1cd, 4) | inferred |
| 337 | 0x7888ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 338 | 0x7888ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cd, 4) | inferred |
| 339 | 0x7888ec | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1cd, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1cd, 4) | inferred |
| 340 | 0x7888f0 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8), (st... | inferred |
| 341 | 0x7888f0 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 342 | 0x7888f0 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8), (st... | inferred |
| 343 | 0x7888f0 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4), (st... | inferred |
| 344 | 0x7888f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 345 | 0x7888f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 346 | 0x7888f0 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 347 | 0x7888f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 348 | 0x7888f4 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 349 | 0x7888f4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x1d6, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x1d6, 4) | inferred |
| 350 | 0x7888f4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1d6, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1d6, 4) | inferred |
| 351 | 0x7888f4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d6, 4) | inferred |
| 352 | 0x7888f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d6, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d6, 4) | inferred |
| 353 | 0x7888f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 354 | 0x7888f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d6, 4) | inferred |
| 355 | 0x7888f4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1d6, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1d6, 4) | inferred |
| 356 | 0x7888f8 | (stack, 0xfffffffffffffeb0, 8) = phi((stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8) | inferred |
| 357 | 0x7888f8 | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 358 | 0x7888f8 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 359 | 0x7888f8 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 360 | 0x7888f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 361 | 0x7888f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 362 | 0x7888f8 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 363 | 0x788900 | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 364 | 0x788904 | (register, 0x100, 1) = float_lessequal((const, 0x3ca3d70a, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3ca3d70a, 4), (register, 0x5020, 4) | inferred |
| 365 | 0x788908 | if ((register, 0x100, 1)) goto (ram, 0x78895c, 1) |  | (ram, 0x78895c, 1), (register, 0x100, 1) | inferred |
| 366 | 0x78890c | (unique, 0x31400, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 367 | 0x78890c | if ((unique, 0x31400, 1)) goto (ram, 0x78895c, 1) |  | (ram, 0x78895c, 1), (unique, 0x31400, 1) | inferred |
| 368 | 0x788910 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x788910 | if ((unique, 0x31600, 1)) goto (ram, 0x788934, 1) |  | (ram, 0x788934, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x788914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x788914 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 372 | 0x78891c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 373 | 0x78891c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 374 | 0x788920 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 375 | 0x788924 | if ((register, 0x100, 1)) goto (ram, 0x788b98, 1) |  | (ram, 0x788b98, 1), (register, 0x100, 1) | inferred |
| 376 | 0x788924 | (unique, 0x10001397, 4) = copy((register, 0x5160, 4)) | (unique, 0x10001397, 4) | (register, 0x5160, 4) | inferred |
| 377 | 0x788928 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x788928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 379 | 0x788930 | if ((unique, 0x10000443, 1)) goto (ram, 0x788b98, 1) |  | (ram, 0x788b98, 1), (unique, 0x10000443, 1) | inferred |
| 380 | 0x788930 | (unique, 0x10000443, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000443, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 381 | 0x788930 | (unique, 0x1000139b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000139b, 4) | (register, 0x5160, 4) | inferred |
| 382 | 0x788934 | (unique, 0x100014ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100014ab, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x788934 | (unique, 0x100007a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x788934 | (unique, 0x10000dd5, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x0, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x100007a5, 8), (const, 0x0, 8) | inferred |
| 385 | 0x788934 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dd5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dd5, 8), (const, 0x20, 8) | inferred |
| 386 | 0x788934 | (register, 0x4000, 8) = cast((unique, 0x100014ab, 8)) | (register, 0x4000, 8) | (unique, 0x100014ab, 8) | inferred |
| 387 | 0x788938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007b5, 8) | exact |
| 388 | 0x788938 | (unique, 0x100007b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100007b5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 389 | 0x788944 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xc3, 4), (const, 0x40000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 390 | 0x788944 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x237, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x237, 4) | inferred |
| 391 | 0x788944 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x237, 4) | inferred |
| 392 | 0x788944 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x237, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x237, 4) | inferred |
| 393 | 0x788944 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x237, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x237, 4) | inferred |
| 394 | 0x788944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x237, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x237, 4) | inferred |
| 395 | 0x788944 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x237, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x237, 4) | inferred |
| 396 | 0x788944 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x237, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x237, 4) | inferred |
| 397 | 0x78894c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 398 | 0x788950 | (unique, 0x100013f7, 4) = copy((register, 0x5160, 4)) | (unique, 0x100013f7, 4) | (register, 0x5160, 4) | inferred |
| 399 | 0x788954 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 400 | 0x788958 | branch((ram, 0x788bc4, 1)) |  | (ram, 0x788bc4, 1) | inferred |
| 401 | 0x78895c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 402 | 0x788960 | if ((register, 0x100, 1)) goto (ram, 0x788a7c, 1) |  | (ram, 0x788a7c, 1), (register, 0x100, 1) | inferred |
| 403 | 0x788968 | (register, 0x5000, 4) = (ram, 0x31d7a0, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31d7a0, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x788968 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x8c7, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x8c7, 4) | inferred |
| 405 | 0x788968 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x8c7, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x8c7, 4) | inferred |
| 406 | 0x788968 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x8c7, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x8c7, 4) | inferred |
| 407 | 0x788968 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x8c7, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x8c7, 4) | inferred |
| 408 | 0x788968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c7, 4) | inferred |
| 409 | 0x788968 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c7, 4) | inferred |
| 410 | 0x788968 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x8c7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x8c7, 4) | inferred |
| 411 | 0x78896c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x78896c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 413 | 0x788970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x788970 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 415 | 0x788978 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40600000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40600000, 4) | inferred |
| 416 | 0x788978 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x40600000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x40600000, 4) | inferred |
| 417 | 0x78897c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 418 | 0x78897c | (unique, 0x100007cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x100007cd, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 419 | 0x78897c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007cd, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cd, 8), (const, 0x60, 8) | inferred |
| 420 | 0x788980 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x788984 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 422 | 0x788988 | if ((register, 0x108, 1)) goto (ram, 0x78898c, 1) |  | (ram, 0x78898c, 1), (register, 0x108, 1) | inferred |
| 423 | 0x788988 | (unique, 0x100013af, 4) = copy((register, 0x5040, 4)) | (unique, 0x100013af, 4) | (register, 0x5040, 4) | inferred |
| 424 | 0x788988 | (unique, 0x100013b3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100013b3, 4) | (register, 0x5020, 4) | inferred |
| 425 | 0x78898c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x78898c | (register, 0x5020, 4) = phi((unique, 0x100013af, 4), (unique, 0x100013b3, 4)) | (register, 0x5020, 4) | (unique, 0x100013af, 4), (unique, 0x100013b3, 4) | inferred |
| 427 | 0x788990 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 428 | 0x788994 | if ((register, 0x100, 1)) goto (ram, 0x788ad0, 1) |  | (ram, 0x788ad0, 1), (register, 0x100, 1) | inferred |
| 429 | 0x78899c | (unique, 0x31500, 1) = int_equal((unique, 0x10000549, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000549, 1), (const, 0x0, 1) | inferred |
| 430 | 0x78899c | if ((unique, 0x31500, 1)) goto (ram, 0x788aa0, 1) |  | (ram, 0x788aa0, 1), (unique, 0x31500, 1) | inferred |
| 431 | 0x7889a4 | (stack, 0xfffffffffffffec8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffec8, 4) | (const, 0x3f800000, 4) | inferred |
| 432 | 0x7889ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 433 | 0x7889b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 434 | 0x7889d4 | (stack, 0xfffffffffffffec0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffec0, 8) | (const, 0x0, 8) | inferred |
| 435 | 0x7889e0 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x7889e4 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8), (unique, 0x10001483, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x36, 4), (const, 0x2, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 437 | 0x7889e4 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x945, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x945, 4) | inferred |
| 438 | 0x7889e4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x945, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x945, 4) | inferred |
| 439 | 0x7889e4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x945, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x945, 4) | inferred |
| 440 | 0x7889e4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x945, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x945, 4) | inferred |
| 441 | 0x7889e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x945, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x945, 4) | inferred |
| 442 | 0x7889e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x945, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x945, 4) | inferred |
| 443 | 0x7889e4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x945, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x945, 4) | inferred |
| 444 | 0x7889e4 | (unique, 0x10001483, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001483, 8) | (unique, 0x23700, 8) | inferred |
| 445 | 0x7889e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x7889e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 447 | 0x7889ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 448 | 0x7889f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 449 | 0x7889f8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000148b, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000148b, 8), ... | inferred |
| 450 | 0x7889f8 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x959, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x959, 4) | inferred |
| 451 | 0x7889f8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x959, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x959, 4) | inferred |
| 452 | 0x7889f8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x959, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x959, 4) | inferred |
| 453 | 0x7889f8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x959, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x959, 4) | inferred |
| 454 | 0x7889f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x959, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x959, 4) | inferred |
| 455 | 0x7889f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x959, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x959, 4) | inferred |
| 456 | 0x7889f8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x959, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x959, 4) | inferred |
| 457 | 0x7889f8 | (unique, 0x1000148b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000148b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 458 | 0x7889fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x7889fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 460 | 0x788a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x788a00 | if ((unique, 0x31600, 1)) goto (ram, 0x788a6c, 1) |  | (ram, 0x788a6c, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x788a04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x788a08 | if ((register, 0x108, 1)) goto (ram, 0x788a6c, 1) |  | (ram, 0x788a6c, 1), (register, 0x108, 1) | inferred |
| 464 | 0x788a10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 465 | 0x788a14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 466 | 0x788a38 | (stack, 0xfffffffffffffeb0, 8) = piece((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 467 | 0x788a38 | (stack, 0xfffffffffffffeb0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x788a38 | (stack, 0xfffffffffffffeb4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeb4, 4) | (const, 0x0, 4) | inferred |
| 469 | 0x788a3c | (stack, 0xfffffffffffffeb8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffeb8, 4) | (const, 0x3f800000, 4) | inferred |
| 470 | 0x788a48 | (ram, 0x322ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8), (unique, 0x10001493, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x36, 4), (const, 0x2, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 471 | 0x788a48 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x99a, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x99a, 4) | inferred |
| 472 | 0x788a48 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x99a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x99a, 4) | inferred |
| 473 | 0x788a48 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x99a, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x99a, 4) | inferred |
| 474 | 0x788a48 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x99a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x99a, 4) | inferred |
| 475 | 0x788a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99a, 4) | inferred |
| 476 | 0x788a48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x99a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x99a, 4) | inferred |
| 477 | 0x788a48 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x99a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x99a, 4) | inferred |
| 478 | 0x788a48 | (unique, 0x10001493, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001493, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x788a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x788a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 481 | 0x788a50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 482 | 0x788a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x788a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 484 | 0x788a5c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 485 | 0x788a60 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000149b, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000149b, 8), ... | inferred |
| 486 | 0x788a60 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x9b0, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x9b0, 4) | inferred |
| 487 | 0x788a60 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x9b0, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x9b0, 4) | inferred |
| 488 | 0x788a60 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9b0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9b0, 4) | inferred |
| 489 | 0x788a60 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9b0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9b0, 4) | inferred |
| 490 | 0x788a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b0, 4) | inferred |
| 491 | 0x788a60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9b0, 4) | inferred |
| 492 | 0x788a60 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x9b0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x9b0, 4) | inferred |
| 493 | 0x788a60 | (unique, 0x1000149b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000149b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 494 | 0x788a64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 495 | 0x788a68 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 496 | 0x788a68 | (stack, 0xfffffffffffffeb0, 8) = indirect((stack, 0xfffffffffffffeb0, 8), (const, 0x9b9, 4)) | (stack, 0xfffffffffffffeb0, 8) | (stack, 0xfffffffffffffeb0, 8), (const, 0x9b9, 4) | inferred |
| 497 | 0x788a68 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x9b9, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x9b9, 4) | inferred |
| 498 | 0x788a68 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9b9, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9b9, 4) | inferred |
| 499 | 0x788a68 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9b9, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9b9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined1 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 139 | **Edges:** 225

```mermaid
flowchart TD
    BB0["Block 0\n0x788670\n0x7886c0"]
    BB1["Block 1\n0x7886e0\n0x7886f0"]
    BB2["Block 2\n0x7886c4\n0x7886c8"]
    BB3["Block 3\n0x7886f4\n0x7886fc"]
    BB4["Block 4\n0x7886cc\n0x7886dc"]
    BB5["Block 5\n0x788700\n0x788738"]
    BB6["Block 6\n0x788764\n0x788768"]
    BB7["Block 7\n0x78873c\n0x788760"]
    BB8["Block 8\n0x78876c\n0x788790"]
    BB9["Block 9\n0x788794\n0x7887a4"]
    BB10["Block 10\n0x7887a8\n0x7887b4"]
    BB11["Block 11\n0x7887b8\n0x7887e0"]
    BB12["Block 12\n0x7887e4\n0x7887e8"]
    BB13["Block 13\n0x7887ec\n0x7887ec"]
    BB14["Block 14\n0x7887f0\n0x788824"]
    BB15["Block 15\n0x788828\n0x788884"]
    BB16["Block 16\n0x788888\n0x78888c"]
    BB17["Block 17\n0x788890\n0x7888ec"]
    BB18["Block 18\n0x7888f0\n0x7888f4"]
    BB19["Block 19\n0x7888f8\n0x788908"]
    BB20["Block 20\n0x78890c\n0x78890c"]
    BB21["Block 21\n0x78895c\n0x788960"]
    BB22["Block 22\n0x788a7c\n0x788a7c"]
    BB23["Block 23\n0x788a80\n0x788a88"]
    BB24["Block 24\n0x788a8c\n0x788a90"]
    BB25["Block 25\n0x788a94\n0x788a98"]
    BB26["Block 26\n0x788964\n0x788988"]
    BB27["Block 27\n0x788988\n0x788988"]
    BB28["Block 28\n0x78898c\n0x788994"]
    BB29["Block 29\n0x788998\n0x78899c"]
    BB30["Block 30\n0x788aa0\n0x788ab0"]
    BB31["Block 31\n0x788ab4\n0x788acc"]
    BB32["Block 32\n0x7889a0\n0x788a00"]
    BB33["Block 33\n0x788a04\n0x788a08"]
    BB34["Block 34\n0x788a0c\n0x788a68"]
    BB35["Block 35\n0x788a6c\n0x788a74"]
    BB36["Block 36\n0x788ad0\n0x788ad8"]
    BB37["Block 37\n0x788adc\n0x788af0"]
    BB38["Block 38\n0x788b3c\n0x788b40"]
    BB39["Block 39\n0x788b44\n0x788b58"]
    BB40["Block 40\n0x788b5c\n0x788b5c"]
    BB41["Block 41\n0x788b60\n0x788b60"]
    BB42["Block 42\n0x788b64\n0x788b6c"]
    BB43["Block 43\n0x788b70\n0x788b74"]
    BB44["Block 44\n0x788a98\n0x788a98"]
    BB45["Block 45\n0x788b7c\n0x788b84"]
    BB46["Block 46\n0x788b88\n0x788b8c"]
    BB47["Block 47\n0x788af4\n0x788af4"]
    BB48["Block 48\n0x788af8\n0x788b08"]
    BB49["Block 49\n0x788b0c\n0x788b14"]
    BB50["Block 50\n0x788b18\n0x788b34"]
    BB51["Block 51\n0x788910\n0x788910"]
    BB52["Block 52\n0x788914\n0x788924"]
    BB53["Block 53\n0x788928\n0x788930"]
    BB54["Block 54\n0x788934\n0x788950"]
    BB55["Block 55\n0x788b34\n0x788b34"]
    BB56["Block 56\n0x788b94\n0x788b94"]
    BB57["Block 57\n0x788954\n0x788958"]
    BB58["Block 58\n0x788b98\n0x788bc0"]
    BB59["Block 59\n0x788bc4\n0x788bcc"]
    BB60["Block 60\n0x788bd0\n0x788bf4"]
    BB61["Block 61\n0x788bf8\n0x788bfc"]
    BB62["Block 62\n0x788c00\n0x788c24"]
    BB63["Block 63\n0x788c28\n0x788c40"]
    BB64["Block 64\n0x788c40\n0x788c40"]
    BB65["Block 65\n0x788c44\n0x788c50"]
    BB66["Block 66\n0x788c54\n0x788c5c"]
    BB67["Block 67\n0x788c60\n0x788c60"]
    BB68["Block 68\n0x788c64\n0x788c94"]
    BB69["Block 69\n0x788c98\n0x788c9c"]
    BB70["Block 70\n0x788ca0\n0x788ca0"]
    BB71["Block 71\n0x788ca4\n0x788cac"]
    BB72["Block 72\n0x788cb0\n0x788cb4"]
    BB73["Block 73\n0x788ce4\n0x788ce8"]
    BB74["Block 74\n0x788f2c\n0x788f34"]
    BB75["Block 75\n0x788f38\n0x788f3c"]
    BB76["Block 76\n0x789048\n0x78904c"]
    BB77["Block 77\n0x789050\n0x789058"]
    BB78["Block 78\n0x78905c\n0x789064"]
    BB79["Block 79\n0x789068\n0x789074"]
    BB80["Block 80\n0x789078\n0x789080"]
    BB81["Block 81\n0x789084\n0x78908c"]
    BB82["Block 82\n0x789090\n0x789094"]
    BB83["Block 83\n0x788f40\n0x788f54"]
    BB84["Block 84\n0x788f58\n0x788f60"]
    BB85["Block 85\n0x788f64\n0x788f70"]
    BB86["Block 86\n0x788f74\n0x788f7c"]
    BB87["Block 87\n0x788f80\n0x788f88"]
    BB88["Block 88\n0x788fe4\n0x788fec"]
    BB89["Block 89\n0x788ff0\n0x788ff8"]
    BB90["Block 90\n0x788ffc\n0x789008"]
    BB91["Block 91\n0x78900c\n0x789010"]
    BB92["Block 92\n0x789014\n0x78901c"]
    BB93["Block 93\n0x789020\n0x789038"]
    BB94["Block 94\n0x78903c\n0x789044"]
    BB95["Block 95\n0x788f8c\n0x788fa0"]
    BB96["Block 96\n0x788fa4\n0x788fac"]
    BB97["Block 97\n0x789098\n0x7890a4"]
    BB98["Block 98\n0x7890b0\n0x7890bc"]
    BB99["Block 99\n0x7890c0\n0x7890cc"]
    BB100["Block 100\n0x7890d0\n0x7890d4"]
    BB101["Block 101\n0x789118\n0x78911c"]
    BB102["Block 102\n0x789120\n0x78912c"]
    BB103["Block 103\n0x789130\n0x789140"]
    BB104["Block 104\n0x789144\n0x789150"]
    BB105["Block 105\n0x7890a8\n0x7890ac"]
    BB106["Block 106\n0x7890d8\n0x7890d8"]
    BB107["Block 107\n0x7890d8\n0x7890d8"]
    BB108["Block 108\n0x7890dc\n0x7890e4"]
    BB109["Block 109\n0x7890e8\n0x78910c"]
    BB110["Block 110\n0x78910c\n0x78910c"]
    BB111["Block 111\n0x789110\n0x789114"]
    BB112["Block 112\n0x788cb8\n0x788ce0"]
    BB113["Block 113\n0x788cec\n0x788d0c"]
    BB114["Block 114\n0x788d10\n0x788d14"]
    BB115["Block 115\n0x788d18\n0x788d20"]
    BB116["Block 116\n0x788d74\n0x788d8c"]
    BB117["Block 117\n0x788d90\n0x788d98"]
    BB118["Block 118\n0x788d9c\n0x788da0"]
    BB119["Block 119\n0x788d24\n0x788d28"]
    BB120["Block 120\n0x788d2c\n0x788d2c"]
    BB121["Block 121\n0x788d30\n0x788d30"]
    BB122["Block 122\n0x788fb0\n0x788fc8"]
    BB123["Block 123\n0x788fc8\n0x788fc8"]
    BB124["Block 124\n0x788fcc\n0x788fe0"]
    BB125["Block 125\n0x788d3c\n0x788d48"]
    BB126["Block 126\n0x788ec8\n0x788ee4"]
    BB127["Block 127\n0x788d4c\n0x788d70"]
    BB128["Block 128\n0x788ee8\n0x788ef8"]
    BB129["Block 129\n0x788da4\n0x788da4"]
    BB130["Block 130\n0x788efc\n0x788f10"]
    BB131["Block 131\n0x788f10\n0x788f10"]
    BB132["Block 132\n0x788f14\n0x788f28"]
    BB133["Block 133\n0x788dac\n0x788db8"]
    BB134["Block 134\n0x788de4\n0x788e00"]
    BB135["Block 135\n0x788dbc\n0x788de0"]
    BB136["Block 136\n0x788e04\n0x788e18"]
    BB137["Block 137\n0x788e1c\n0x788e94"]
    BB138["Block 138\n0x788e98\n0x788ec4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB51
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB44
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB55
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB55
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB55
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB55
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB55
    BB50 -->|"fallthrough"| BB55
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB112
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB113
    BB74 -->|"branch false"| BB112
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB83
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB98
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB98
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB98
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB98
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB98
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB97
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB88
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB88
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB88
    BB86 -->|"branch false"| BB95
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB95
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB98
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB98
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB98
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB98
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB98
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB98
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB105
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB107
    BB101 -->|"branch false"| BB108
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB108
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB108
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB108
    BB105 -->|"fallthrough"| BB107
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB112
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB120
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB120
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB119
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB129
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788670 | 0x7886c0 | 0 | 2 |
| 1 | 0x7886e0 | 0x7886f0 | 1 | 1 |
| 2 | 0x7886c4 | 0x7886c8 | 1 | 2 |
| 3 | 0x7886f4 | 0x7886fc | 1 | 1 |
| 4 | 0x7886cc | 0x7886dc | 1 | 1 |
| 5 | 0x788700 | 0x788738 | 3 | 2 |
| 6 | 0x788764 | 0x788768 | 1 | 1 |
| 7 | 0x78873c | 0x788760 | 1 | 1 |
| 8 | 0x78876c | 0x788790 | 2 | 2 |
| 9 | 0x788794 | 0x7887a4 | 1 | 2 |
| 10 | 0x7887a8 | 0x7887b4 | 1 | 1 |
| 11 | 0x7887b8 | 0x7887e0 | 3 | 2 |
| 12 | 0x7887e4 | 0x7887e8 | 1 | 2 |
| 13 | 0x7887ec | 0x7887ec | 1 | 1 |
| 14 | 0x7887f0 | 0x788824 | 3 | 2 |
| 15 | 0x788828 | 0x788884 | 1 | 2 |
| 16 | 0x788888 | 0x78888c | 1 | 2 |
| 17 | 0x788890 | 0x7888ec | 1 | 1 |
| 18 | 0x7888f0 | 0x7888f4 | 3 | 1 |
| 19 | 0x7888f8 | 0x788908 | 2 | 2 |
| 20 | 0x78890c | 0x78890c | 1 | 2 |
| 21 | 0x78895c | 0x788960 | 2 | 2 |
| 22 | 0x788a7c | 0x788a7c | 1 | 2 |
| 23 | 0x788a80 | 0x788a88 | 1 | 2 |
| 24 | 0x788a8c | 0x788a90 | 1 | 1 |
| 25 | 0x788a94 | 0x788a98 | 3 | 1 |
| 26 | 0x788964 | 0x788988 | 1 | 2 |
| 27 | 0x788988 | 0x788988 | 1 | 1 |
| 28 | 0x78898c | 0x788994 | 2 | 2 |
| 29 | 0x788998 | 0x78899c | 1 | 2 |
| 30 | 0x788aa0 | 0x788ab0 | 1 | 2 |
| 31 | 0x788ab4 | 0x788acc | 1 | 2 |
| 32 | 0x7889a0 | 0x788a00 | 2 | 2 |
| 33 | 0x788a04 | 0x788a08 | 1 | 2 |
| 34 | 0x788a0c | 0x788a68 | 1 | 1 |
| 35 | 0x788a6c | 0x788a74 | 3 | 1 |
| 36 | 0x788ad0 | 0x788ad8 | 3 | 2 |
| 37 | 0x788adc | 0x788af0 | 1 | 2 |
| 38 | 0x788b3c | 0x788b40 | 2 | 2 |
| 39 | 0x788b44 | 0x788b58 | 1 | 2 |
| 40 | 0x788b5c | 0x788b5c | 1 | 1 |
| 41 | 0x788b60 | 0x788b60 | 3 | 2 |
| 42 | 0x788b64 | 0x788b6c | 1 | 2 |
| 43 | 0x788b70 | 0x788b74 | 1 | 1 |
| 44 | 0x788a98 | 0x788a98 | 4 | 2 |
| 45 | 0x788b7c | 0x788b84 | 1 | 2 |
| 46 | 0x788b88 | 0x788b8c | 1 | 1 |
| 47 | 0x788af4 | 0x788af4 | 1 | 2 |
| 48 | 0x788af8 | 0x788b08 | 1 | 2 |
| 49 | 0x788b0c | 0x788b14 | 1 | 2 |
| 50 | 0x788b18 | 0x788b34 | 2 | 1 |
| 51 | 0x788910 | 0x788910 | 1 | 2 |
| 52 | 0x788914 | 0x788924 | 1 | 2 |
| 53 | 0x788928 | 0x788930 | 1 | 2 |
| 54 | 0x788934 | 0x788950 | 2 | 1 |
| 55 | 0x788b34 | 0x788b34 | 8 | 2 |
| 56 | 0x788b94 | 0x788b94 | 1 | 1 |
| 57 | 0x788954 | 0x788958 | 1 | 1 |
| 58 | 0x788b98 | 0x788bc0 | 3 | 1 |
| 59 | 0x788bc4 | 0x788bcc | 2 | 2 |
| 60 | 0x788bd0 | 0x788bf4 | 1 | 1 |
| 61 | 0x788bf8 | 0x788bfc | 2 | 2 |
| 62 | 0x788c00 | 0x788c24 | 1 | 1 |
| 63 | 0x788c28 | 0x788c40 | 2 | 2 |
| 64 | 0x788c40 | 0x788c40 | 1 | 1 |
| 65 | 0x788c44 | 0x788c50 | 2 | 2 |
| 66 | 0x788c54 | 0x788c5c | 1 | 2 |
| 67 | 0x788c60 | 0x788c60 | 1 | 1 |
| 68 | 0x788c64 | 0x788c94 | 3 | 2 |
| 69 | 0x788c98 | 0x788c9c | 1 | 2 |
| 70 | 0x788ca0 | 0x788ca0 | 2 | 2 |
| 71 | 0x788ca4 | 0x788cac | 1 | 1 |
| 72 | 0x788cb0 | 0x788cb4 | 2 | 2 |
| 73 | 0x788ce4 | 0x788ce8 | 1 | 1 |
| 74 | 0x788f2c | 0x788f34 | 1 | 2 |
| 75 | 0x788f38 | 0x788f3c | 1 | 2 |
| 76 | 0x789048 | 0x78904c | 1 | 2 |
| 77 | 0x789050 | 0x789058 | 1 | 2 |
| 78 | 0x78905c | 0x789064 | 1 | 2 |
| 79 | 0x789068 | 0x789074 | 1 | 2 |
| 80 | 0x789078 | 0x789080 | 1 | 2 |
| 81 | 0x789084 | 0x78908c | 1 | 2 |
| 82 | 0x789090 | 0x789094 | 2 | 1 |
| 83 | 0x788f40 | 0x788f54 | 1 | 2 |
| 84 | 0x788f58 | 0x788f60 | 1 | 2 |
| 85 | 0x788f64 | 0x788f70 | 1 | 2 |
| 86 | 0x788f74 | 0x788f7c | 1 | 2 |
| 87 | 0x788f80 | 0x788f88 | 1 | 2 |
| 88 | 0x788fe4 | 0x788fec | 4 | 2 |
| 89 | 0x788ff0 | 0x788ff8 | 1 | 2 |
| 90 | 0x788ffc | 0x789008 | 1 | 2 |
| 91 | 0x78900c | 0x789010 | 1 | 2 |
| 92 | 0x789014 | 0x78901c | 1 | 2 |
| 93 | 0x789020 | 0x789038 | 2 | 2 |
| 94 | 0x78903c | 0x789044 | 1 | 1 |
| 95 | 0x788f8c | 0x788fa0 | 2 | 2 |
| 96 | 0x788fa4 | 0x788fac | 1 | 1 |
| 97 | 0x789098 | 0x7890a4 | 3 | 2 |
| 98 | 0x7890b0 | 0x7890bc | 12 | 2 |
| 99 | 0x7890c0 | 0x7890cc | 1 | 2 |
| 100 | 0x7890d0 | 0x7890d4 | 1 | 1 |
| 101 | 0x789118 | 0x78911c | 2 | 2 |
| 102 | 0x789120 | 0x78912c | 1 | 2 |
| 103 | 0x789130 | 0x789140 | 1 | 2 |
| 104 | 0x789144 | 0x789150 | 1 | 1 |
| 105 | 0x7890a8 | 0x7890ac | 1 | 1 |
| 106 | 0x7890d8 | 0x7890d8 | 2 | 2 |
| 107 | 0x7890d8 | 0x7890d8 | 1 | 1 |
| 108 | 0x7890dc | 0x7890e4 | 6 | 2 |
| 109 | 0x7890e8 | 0x78910c | 1 | 2 |
| 110 | 0x78910c | 0x78910c | 1 | 1 |
| 111 | 0x789110 | 0x789114 | 2 | 1 |
| 112 | 0x788cb8 | 0x788ce0 | 4 | 1 |
| 113 | 0x788cec | 0x788d0c | 2 | 2 |
| 114 | 0x788d10 | 0x788d14 | 1 | 2 |
| 115 | 0x788d18 | 0x788d20 | 1 | 2 |
| 116 | 0x788d74 | 0x788d8c | 1 | 2 |
| 117 | 0x788d90 | 0x788d98 | 1 | 1 |
| 118 | 0x788d9c | 0x788da0 | 2 | 1 |
| 119 | 0x788d24 | 0x788d28 | 1 | 1 |
| 120 | 0x788d2c | 0x788d2c | 4 | 2 |
| 121 | 0x788d30 | 0x788d30 | 1 | 2 |
| 122 | 0x788fb0 | 0x788fc8 | 1 | 1 |
| 123 | 0x788fc8 | 0x788fc8 | 2 | 2 |
| 124 | 0x788fcc | 0x788fe0 | 1 | 1 |
| 125 | 0x788d3c | 0x788d48 | 2 | 2 |
| 126 | 0x788ec8 | 0x788ee4 | 1 | 1 |
| 127 | 0x788d4c | 0x788d70 | 1 | 1 |
| 128 | 0x788ee8 | 0x788ef8 | 2 | 1 |
| 129 | 0x788da4 | 0x788da4 | 2 | 2 |
| 130 | 0x788efc | 0x788f10 | 1 | 1 |
| 131 | 0x788f10 | 0x788f10 | 2 | 2 |
| 132 | 0x788f14 | 0x788f28 | 1 | 1 |
| 133 | 0x788dac | 0x788db8 | 2 | 2 |
| 134 | 0x788de4 | 0x788e00 | 1 | 1 |
| 135 | 0x788dbc | 0x788de0 | 1 | 1 |
| 136 | 0x788e04 | 0x788e18 | 2 | 2 |
| 137 | 0x788e1c | 0x788e94 | 1 | 1 |
| 138 | 0x788e98 | 0x788ec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 135 | **Edges:** 225

```mermaid
flowchart TD
    BB0["Block 0\n0x788670\n0x7886c3"]
    BB1["Block 1\n0x7886c4\n0x7886cb"]
    BB2["Block 2\n0x7886cc\n0x7886df"]
    BB3["Block 3\n0x7886e0\n0x7886f3"]
    BB4["Block 4\n0x7886f4\n0x7886ff"]
    BB5["Block 5\n0x788700\n0x78873b"]
    BB6["Block 6\n0x78873c\n0x788763"]
    BB7["Block 7\n0x788764\n0x78876b"]
    BB8["Block 8\n0x78876c\n0x788793"]
    BB9["Block 9\n0x788794\n0x7887a7"]
    BB10["Block 10\n0x7887a8\n0x7887b7"]
    BB11["Block 11\n0x7887b8\n0x7887e3"]
    BB12["Block 12\n0x7887e4\n0x7887eb"]
    BB13["Block 13\n0x7887ec\n0x7887ef"]
    BB14["Block 14\n0x7887f0\n0x788827"]
    BB15["Block 15\n0x788828\n0x788887"]
    BB16["Block 16\n0x788888\n0x78888f"]
    BB17["Block 17\n0x788890\n0x7888ef"]
    BB18["Block 18\n0x7888f0\n0x7888f7"]
    BB19["Block 19\n0x7888f8\n0x78890b"]
    BB20["Block 20\n0x78890c\n0x78890f"]
    BB21["Block 21\n0x788910\n0x788913"]
    BB22["Block 22\n0x788914\n0x788927"]
    BB23["Block 23\n0x788928\n0x788933"]
    BB24["Block 24\n0x788934\n0x788953"]
    BB25["Block 25\n0x788954\n0x78895b"]
    BB26["Block 26\n0x78895c\n0x788963"]
    BB27["Block 27\n0x788964\n0x788997"]
    BB28["Block 28\n0x788998\n0x78899f"]
    BB29["Block 29\n0x7889a0\n0x788a03"]
    BB30["Block 30\n0x788a04\n0x788a0b"]
    BB31["Block 31\n0x788a0c\n0x788a6b"]
    BB32["Block 32\n0x788a6c\n0x788a77"]
    BB33["Block 33\n0x788a78\n0x788a7b"]
    BB34["Block 34\n0x788a7c\n0x788a7f"]
    BB35["Block 35\n0x788a80\n0x788a8b"]
    BB36["Block 36\n0x788a8c\n0x788a93"]
    BB37["Block 37\n0x788a94\n0x788a9b"]
    BB38["Block 38\n0x788a9c\n0x788a9f"]
    BB39["Block 39\n0x788aa0\n0x788ab3"]
    BB40["Block 40\n0x788ab4\n0x788acf"]
    BB41["Block 41\n0x788ad0\n0x788adb"]
    BB42["Block 42\n0x788adc\n0x788af3"]
    BB43["Block 43\n0x788af4\n0x788af7"]
    BB44["Block 44\n0x788af8\n0x788b0b"]
    BB45["Block 45\n0x788b0c\n0x788b17"]
    BB46["Block 46\n0x788b18\n0x788b37"]
    BB47["Block 47\n0x788b38\n0x788b3b"]
    BB48["Block 48\n0x788b3c\n0x788b43"]
    BB49["Block 49\n0x788b44\n0x788b5b"]
    BB50["Block 50\n0x788b5c\n0x788b5f"]
    BB51["Block 51\n0x788b60\n0x788b63"]
    BB52["Block 52\n0x788b64\n0x788b6f"]
    BB53["Block 53\n0x788b70\n0x788b77"]
    BB54["Block 54\n0x788b78\n0x788b7b"]
    BB55["Block 55\n0x788b7c\n0x788b87"]
    BB56["Block 56\n0x788b88\n0x788b8f"]
    BB57["Block 57\n0x788b90\n0x788b93"]
    BB58["Block 58\n0x788b94\n0x788b97"]
    BB59["Block 59\n0x788b98\n0x788bc3"]
    BB60["Block 60\n0x788bc4\n0x788bcf"]
    BB61["Block 61\n0x788bd0\n0x788bf7"]
    BB62["Block 62\n0x788bf8\n0x788bff"]
    BB63["Block 63\n0x788c00\n0x788c27"]
    BB64["Block 64\n0x788c28\n0x788c53"]
    BB65["Block 65\n0x788c54\n0x788c5f"]
    BB66["Block 66\n0x788c60\n0x788c63"]
    BB67["Block 67\n0x788c64\n0x788c97"]
    BB68["Block 68\n0x788c98\n0x788c9f"]
    BB69["Block 69\n0x788ca0\n0x788ca3"]
    BB70["Block 70\n0x788ca4\n0x788caf"]
    BB71["Block 71\n0x788cb0\n0x788cb7"]
    BB72["Block 72\n0x788cb8\n0x788ce3"]
    BB73["Block 73\n0x788ce4\n0x788ceb"]
    BB74["Block 74\n0x788cec\n0x788d0f"]
    BB75["Block 75\n0x788d10\n0x788d17"]
    BB76["Block 76\n0x788d18\n0x788d23"]
    BB77["Block 77\n0x788d24\n0x788d2b"]
    BB78["Block 78\n0x788d2c\n0x788d2f"]
    BB79["Block 79\n0x788d30\n0x788d33"]
    BB80["Block 80\n0x788d34\n0x788d3b"]
    BB81["Block 81\n0x788d3c\n0x788d4b"]
    BB82["Block 82\n0x788d4c\n0x788d73"]
    BB83["Block 83\n0x788d74\n0x788d8f"]
    BB84["Block 84\n0x788d90\n0x788d9b"]
    BB85["Block 85\n0x788d9c\n0x788da3"]
    BB86["Block 86\n0x788da4\n0x788da7"]
    BB87["Block 87\n0x788da8\n0x788dab"]
    BB88["Block 88\n0x788dac\n0x788dbb"]
    BB89["Block 89\n0x788dbc\n0x788de3"]
    BB90["Block 90\n0x788de4\n0x788e03"]
    BB91["Block 91\n0x788e04\n0x788e1b"]
    BB92["Block 92\n0x788e1c\n0x788e97"]
    BB93["Block 93\n0x788e98\n0x788ec7"]
    BB94["Block 94\n0x788ec8\n0x788ee7"]
    BB95["Block 95\n0x788ee8\n0x788efb"]
    BB96["Block 96\n0x788efc\n0x788f13"]
    BB97["Block 97\n0x788f14\n0x788f2b"]
    BB98["Block 98\n0x788f2c\n0x788f37"]
    BB99["Block 99\n0x788f38\n0x788f3f"]
    BB100["Block 100\n0x788f40\n0x788f57"]
    BB101["Block 101\n0x788f58\n0x788f63"]
    BB102["Block 102\n0x788f64\n0x788f73"]
    BB103["Block 103\n0x788f74\n0x788f7f"]
    BB104["Block 104\n0x788f80\n0x788f8b"]
    BB105["Block 105\n0x788f8c\n0x788fa3"]
    BB106["Block 106\n0x788fa4\n0x788faf"]
    BB107["Block 107\n0x788fb0\n0x788fcb"]
    BB108["Block 108\n0x788fcc\n0x788fe3"]
    BB109["Block 109\n0x788fe4\n0x788fef"]
    BB110["Block 110\n0x788ff0\n0x788ffb"]
    BB111["Block 111\n0x788ffc\n0x78900b"]
    BB112["Block 112\n0x78900c\n0x789013"]
    BB113["Block 113\n0x789014\n0x78901f"]
    BB114["Block 114\n0x789020\n0x78903b"]
    BB115["Block 115\n0x78903c\n0x789047"]
    BB116["Block 116\n0x789048\n0x78904f"]
    BB117["Block 117\n0x789050\n0x78905b"]
    BB118["Block 118\n0x78905c\n0x789067"]
    BB119["Block 119\n0x789068\n0x789077"]
    BB120["Block 120\n0x789078\n0x789083"]
    BB121["Block 121\n0x789084\n0x78908f"]
    BB122["Block 122\n0x789090\n0x789097"]
    BB123["Block 123\n0x789098\n0x7890a7"]
    BB124["Block 124\n0x7890a8\n0x7890af"]
    BB125["Block 125\n0x7890b0\n0x7890bf"]
    BB126["Block 126\n0x7890c0\n0x7890cf"]
    BB127["Block 127\n0x7890d0\n0x7890d7"]
    BB128["Block 128\n0x7890d8\n0x7890db"]
    BB129["Block 129\n0x7890dc\n0x7890e7"]
    BB130["Block 130\n0x7890e8\n0x789117"]
    BB131["Block 131\n0x789118\n0x78911f"]
    BB132["Block 132\n0x789120\n0x78912f"]
    BB133["Block 133\n0x789130\n0x789143"]
    BB134["Block 134\n0x789144\n0x789153"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB59
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB59
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB58
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB60
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB58
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB25
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB57
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB29
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB57
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB57
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB25
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB25
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB98
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB83
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB86
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB107
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB108
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB94
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB95
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB79
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB96
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB97
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB91
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB87
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB88
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB88
    BB98 -->|"CONDITIONAL JUMP"| BB72
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB116
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB109
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB109
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB109
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB109
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB123
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB123
    BB107 -->|"CONDITIONAL JUMP"| BB81
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB81
    BB109 -->|"CONDITIONAL JUMP"| BB125
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB125
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB125
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB125
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB125
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB125
    BB116 -->|"CONDITIONAL JUMP"| BB125
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB125
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB125
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB125
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB125
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB128
    BB125 -->|"CONDITIONAL JUMP"| BB131
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB131
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB72
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB72
    BB131 -->|"CONDITIONAL JUMP"| BB129
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB129
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB129
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB129
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x788670 | 0x7886c3 | 21 |
| 1 | 0x7886c4 | 0x7886cb | 2 |
| 2 | 0x7886cc | 0x7886df | 5 |
| 3 | 0x7886e0 | 0x7886f3 | 5 |
| 4 | 0x7886f4 | 0x7886ff | 3 |
| 5 | 0x788700 | 0x78873b | 15 |
| 6 | 0x78873c | 0x788763 | 10 |
| 7 | 0x788764 | 0x78876b | 2 |
| 8 | 0x78876c | 0x788793 | 10 |
| 9 | 0x788794 | 0x7887a7 | 5 |
| 10 | 0x7887a8 | 0x7887b7 | 4 |
| 11 | 0x7887b8 | 0x7887e3 | 11 |
| 12 | 0x7887e4 | 0x7887eb | 2 |
| 13 | 0x7887ec | 0x7887ef | 1 |
| 14 | 0x7887f0 | 0x788827 | 14 |
| 15 | 0x788828 | 0x788887 | 24 |
| 16 | 0x788888 | 0x78888f | 2 |
| 17 | 0x788890 | 0x7888ef | 24 |
| 18 | 0x7888f0 | 0x7888f7 | 2 |
| 19 | 0x7888f8 | 0x78890b | 5 |
| 20 | 0x78890c | 0x78890f | 1 |
| 21 | 0x788910 | 0x788913 | 1 |
| 22 | 0x788914 | 0x788927 | 5 |
| 23 | 0x788928 | 0x788933 | 3 |
| 24 | 0x788934 | 0x788953 | 8 |
| 25 | 0x788954 | 0x78895b | 2 |
| 26 | 0x78895c | 0x788963 | 2 |
| 27 | 0x788964 | 0x788997 | 13 |
| 28 | 0x788998 | 0x78899f | 2 |
| 29 | 0x7889a0 | 0x788a03 | 25 |
| 30 | 0x788a04 | 0x788a0b | 2 |
| 31 | 0x788a0c | 0x788a6b | 24 |
| 32 | 0x788a6c | 0x788a77 | 3 |
| 33 | 0x788a78 | 0x788a7b | 1 |
| 34 | 0x788a7c | 0x788a7f | 1 |
| 35 | 0x788a80 | 0x788a8b | 3 |
| 36 | 0x788a8c | 0x788a93 | 2 |
| 37 | 0x788a94 | 0x788a9b | 2 |
| 38 | 0x788a9c | 0x788a9f | 1 |
| 39 | 0x788aa0 | 0x788ab3 | 5 |
| 40 | 0x788ab4 | 0x788acf | 7 |
| 41 | 0x788ad0 | 0x788adb | 3 |
| 42 | 0x788adc | 0x788af3 | 6 |
| 43 | 0x788af4 | 0x788af7 | 1 |
| 44 | 0x788af8 | 0x788b0b | 5 |
| 45 | 0x788b0c | 0x788b17 | 3 |
| 46 | 0x788b18 | 0x788b37 | 8 |
| 47 | 0x788b38 | 0x788b3b | 1 |
| 48 | 0x788b3c | 0x788b43 | 2 |
| 49 | 0x788b44 | 0x788b5b | 6 |
| 50 | 0x788b5c | 0x788b5f | 1 |
| 51 | 0x788b60 | 0x788b63 | 1 |
| 52 | 0x788b64 | 0x788b6f | 3 |
| 53 | 0x788b70 | 0x788b77 | 2 |
| 54 | 0x788b78 | 0x788b7b | 1 |
| 55 | 0x788b7c | 0x788b87 | 3 |
| 56 | 0x788b88 | 0x788b8f | 2 |
| 57 | 0x788b90 | 0x788b93 | 1 |
| 58 | 0x788b94 | 0x788b97 | 1 |
| 59 | 0x788b98 | 0x788bc3 | 11 |
| 60 | 0x788bc4 | 0x788bcf | 3 |
| 61 | 0x788bd0 | 0x788bf7 | 10 |
| 62 | 0x788bf8 | 0x788bff | 2 |
| 63 | 0x788c00 | 0x788c27 | 10 |
| 64 | 0x788c28 | 0x788c53 | 11 |
| 65 | 0x788c54 | 0x788c5f | 3 |
| 66 | 0x788c60 | 0x788c63 | 1 |
| 67 | 0x788c64 | 0x788c97 | 13 |
| 68 | 0x788c98 | 0x788c9f | 2 |
| 69 | 0x788ca0 | 0x788ca3 | 1 |
| 70 | 0x788ca4 | 0x788caf | 3 |
| 71 | 0x788cb0 | 0x788cb7 | 2 |
| 72 | 0x788cb8 | 0x788ce3 | 11 |
| 73 | 0x788ce4 | 0x788ceb | 2 |
| 74 | 0x788cec | 0x788d0f | 9 |
| 75 | 0x788d10 | 0x788d17 | 2 |
| 76 | 0x788d18 | 0x788d23 | 3 |
| 77 | 0x788d24 | 0x788d2b | 2 |
| 78 | 0x788d2c | 0x788d2f | 1 |
| 79 | 0x788d30 | 0x788d33 | 1 |
| 80 | 0x788d34 | 0x788d3b | 2 |
| 81 | 0x788d3c | 0x788d4b | 4 |
| 82 | 0x788d4c | 0x788d73 | 10 |
| 83 | 0x788d74 | 0x788d8f | 7 |
| 84 | 0x788d90 | 0x788d9b | 3 |
| 85 | 0x788d9c | 0x788da3 | 2 |
| 86 | 0x788da4 | 0x788da7 | 1 |
| 87 | 0x788da8 | 0x788dab | 1 |
| 88 | 0x788dac | 0x788dbb | 4 |
| 89 | 0x788dbc | 0x788de3 | 10 |
| 90 | 0x788de4 | 0x788e03 | 8 |
| 91 | 0x788e04 | 0x788e1b | 6 |
| 92 | 0x788e1c | 0x788e97 | 31 |
| 93 | 0x788e98 | 0x788ec7 | 12 |
| 94 | 0x788ec8 | 0x788ee7 | 8 |
| 95 | 0x788ee8 | 0x788efb | 5 |
| 96 | 0x788efc | 0x788f13 | 6 |
| 97 | 0x788f14 | 0x788f2b | 6 |
| 98 | 0x788f2c | 0x788f37 | 3 |
| 99 | 0x788f38 | 0x788f3f | 2 |
| 100 | 0x788f40 | 0x788f57 | 6 |
| 101 | 0x788f58 | 0x788f63 | 3 |
| 102 | 0x788f64 | 0x788f73 | 4 |
| 103 | 0x788f74 | 0x788f7f | 3 |
| 104 | 0x788f80 | 0x788f8b | 3 |
| 105 | 0x788f8c | 0x788fa3 | 6 |
| 106 | 0x788fa4 | 0x788faf | 3 |
| 107 | 0x788fb0 | 0x788fcb | 7 |
| 108 | 0x788fcc | 0x788fe3 | 6 |
| 109 | 0x788fe4 | 0x788fef | 3 |
| 110 | 0x788ff0 | 0x788ffb | 3 |
| 111 | 0x788ffc | 0x78900b | 4 |
| 112 | 0x78900c | 0x789013 | 2 |
| 113 | 0x789014 | 0x78901f | 3 |
| 114 | 0x789020 | 0x78903b | 7 |
| 115 | 0x78903c | 0x789047 | 3 |
| 116 | 0x789048 | 0x78904f | 2 |
| 117 | 0x789050 | 0x78905b | 3 |
| 118 | 0x78905c | 0x789067 | 3 |
| 119 | 0x789068 | 0x789077 | 4 |
| 120 | 0x789078 | 0x789083 | 3 |
| 121 | 0x789084 | 0x78908f | 3 |
| 122 | 0x789090 | 0x789097 | 2 |
| 123 | 0x789098 | 0x7890a7 | 4 |
| 124 | 0x7890a8 | 0x7890af | 2 |
| 125 | 0x7890b0 | 0x7890bf | 4 |
| 126 | 0x7890c0 | 0x7890cf | 4 |
| 127 | 0x7890d0 | 0x7890d7 | 2 |
| 128 | 0x7890d8 | 0x7890db | 1 |
| 129 | 0x7890dc | 0x7890e7 | 3 |
| 130 | 0x7890e8 | 0x789117 | 12 |
| 131 | 0x789118 | 0x78911f | 2 |
| 132 | 0x789120 | 0x78912f | 4 |
| 133 | 0x789130 | 0x789143 | 5 |
| 134 | 0x789144 | 0x789153 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 14 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 28 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 21 | 44 |
| 44 | 45 |
| 45 | 46 |
| 37 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 20 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 19 | 55 |
| 55 | 56 |
| 55 | 57 |
| 19 | 58 |
| 19 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 69 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 75 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 83 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 86 | 95 |
| 95 | 96 |
| 75 | 97 |
| 75 | 98 |
| 98 | 99 |
| 99 | 100 |
| 98 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 97 | 105 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 116 | 118 |
| 115 | 119 |
| 113 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 125 | 127 |
| 125 | 128 |
| 120 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 133 | 135 |
| 133 | 136 |
| 136 | 137 |
| 136 | 138 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pRideData | CRideAnimData * |
| parameter | pVehicle | CVehicle * |
| parameter | nFlags | typedef int16 sword |
| parameter | pBikeHandData | tBikeHandlingData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d7a0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x31d7a0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessRiderAnims["ProcessRiderAnims"]
    ProcessDrivingAnims_caller["ProcessDrivingAnims"]
    ProcessDrivingAnims_caller --> ProcessRiderAnims
    ProcessRiderAnims_caller["ProcessRiderAnims"]
    ProcessRiderAnims_caller --> ProcessRiderAnims
    IsPlayer_callee["IsPlayer"]
    ProcessRiderAnims -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessRiderAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetBikeRidingSkill_callee["GetBikeRidingSkill"]
    ProcessRiderAnims -->|"call"| GetBikeRidingSkill_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessRiderAnims -->|"call"| Add_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessRiderAnims -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| _CEventKnockOffBike_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| _CEventKnockOffBike_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessRiderAnims -->|"call"| BlendAnimation_callee
    GetBikeRidingSkill_callee["GetBikeRidingSkill"]
    ProcessRiderAnims -->|"call"| GetBikeRidingSkill_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessRiderAnims -->|"call"| Add_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessRiderAnims -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| _CEventKnockOffBike_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessRiderAnims -->|"call"| _CEventKnockOffBike_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessRiderAnims -->|"call"| BlendAnimation_callee
    None_callee[""]
    ProcessRiderAnims -->|"call"| None_callee
    None_callee[""]
    ProcessRiderAnims -->|"call"| None_callee
    None_callee[""]
    ProcessRiderAnims -->|"call"| None_callee
    powf_callee["powf"]
    ProcessRiderAnims -->|"call"| powf_callee
    powf_callee["powf"]
    ProcessRiderAnims -->|"call"| powf_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessRiderAnims -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessRiderAnims -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessRiderAnims -->|"call"| SetCurrentTime_callee
    rand_callee["rand"]
    ProcessRiderAnims -->|"call"| rand_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ProcessRiderAnims -->|"call"| RtQuatRotate_callee
    rand_callee["rand"]
    ProcessRiderAnims -->|"call"| rand_callee
    RtQuatRotate_callee["RtQuatRotate"]
    ProcessRiderAnims -->|"call"| RtQuatRotate_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessRiderAnims -->|"call"| SetCurrentTime_callee
    AddAnimation_callee["AddAnimation"]
    ProcessRiderAnims -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    ProcessRiderAnims -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    ProcessRiderAnims -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    ProcessRiderAnims -->|"call"| AddAnimation_callee
    None_callee[""]
    ProcessRiderAnims -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDrivingAnims` | `CBike` | `0x788640` |
| `ProcessRiderAnims` | `CBike` | `0x319bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7886b0` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788708` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78871c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788730` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788744` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788758` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788774` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x788788` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78879c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7887b0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetBikeRidingSkill` | `CPed` | `0x31d7a0` | `0x7887f8` | No | Yes | GetBikeRidingSkill |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x788868` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x78887c` | No | Yes | Add |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x7888cc` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7888e4` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x7888ec` | No | Yes | ~CEventKnockOffBike |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x7888f4` | No | Yes | ~CEventKnockOffBike |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x788944` | No | Yes | BlendAnimation |
| `GetBikeRidingSkill` | `CPed` | `0x31d7a0` | `0x788968` | No | Yes | GetBikeRidingSkill |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x7889e4` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x7889f8` | No | Yes | Add |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x788a48` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x788a60` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x788a68` | No | Yes | ~CEventKnockOffBike |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x788a70` | No | Yes | ~CEventKnockOffBike |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x788b28` | No | Yes | BlendAnimation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x788bbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x788bf0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x788c20` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x788c7c` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x788cc4` | No | Yes | powf |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x788d64` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x788dd4` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x788dfc` | No | Yes | SetCurrentTime |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x788e2c` | No | Yes | rand |
| `RtQuatRotate` | `—` | `0x31d160` | `0x788e60` | No | Yes | RtQuatRotate |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x788e64` | No | Yes | rand |
| `RtQuatRotate` | `—` | `0x31d160` | `0x788e84` | No | Yes | RtQuatRotate |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x788ee0` | No | Yes | SetCurrentTime |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x788f08` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x788f20` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x788fbc` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x788fd8` | No | Yes | AddAnimation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78914c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dea8` | — | — | DATA | No | Yes |
| `0x319bfc` | CBike::ProcessRiderAnims | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884d70` | — | — | INDIRECTION | No | Yes |
| `0x903dc8` | — | — | DATA | No | Yes |
| `0x788668` | CBike::ProcessDrivingAnims | CBike | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
